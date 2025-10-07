import matplotlib.pyplot as plt


def model(x):
    return (x+2)/(1-2*x)


def f(x, y):
    return (1+y ** 2)/(1+x ** 2)


def euler(x, y, h):
    return y+f(x, y)*h


def runge(x, y, h):
    k1 = f(x, y)
    k2 = f(x+h/2, y+h/2*k1)
    k3 = f(x+h/2, y+h/2*k2)
    k4 = f(x+h, y+h*k3)
    return y+(k1+2*k2+2*k3+k4)*h/6


def main():
    h = 0.100001
    harr = []
    runge_err = []
    euler_err = []

    aim = 0.2
    for _ in range(0, 1000000):

        curx = 0.0
        h -= 0.000001
        harr.append(h)
        x = [0]
        model_result = [2.0]
        euler_result = [2.0]
        runge_result = [2]
        while(curx < aim):
            curx += h
            x.append(curx)
            model_result.append(model(curx))
            euler_result.append(euler(curx, euler_result[-1], h))
            runge_result.append(runge(curx, runge_result[-1], h))
        euler_err.append(abs(euler_result[-1]-model_result[-1]))
        runge_err.append(abs(runge_result[-1]-model_result[-1]))

    plt.plot(harr, euler_err, color="blue", label="euler")
    plt.plot(harr, runge_err, color="orange", label="runge-kutta")
    plt.xscale("log")
    plt.xlabel("Δx", size="large")
    plt.ylabel("err", size="large")
    plt.legend()
    plt.savefig("aimis2.png")
    plt.show()
    h = 0.1001
    harr = []
    runge_err = []
    euler_err = []

    aim = 0.3
    for _ in range(0, 1000):

        curx = 0.0
        h -= 0.0001
        harr.append(h)
        x = [0]
        model_result = [2.0]
        euler_result = [2.0]
        runge_result = [2]
        while(curx < aim):
            curx += h
            x.append(curx)
            model_result.append(model(curx))
            euler_result.append(euler(curx, euler_result[-1], h))
            runge_result.append(runge(curx, runge_result[-1], h))
        euler_err.append(abs(euler_result[-1]-model_result[-1]))
        runge_err.append(abs(runge_result[-1]-model_result[-1]))

    plt.plot(harr, euler_err, color="blue", label="euler")
    plt.plot(harr, runge_err, color="orange", label="runge-kutta")
    plt.xscale("log")
    plt.xlabel("Δx", size="large")
    plt.ylabel("err", size="large")
    plt.legend()
    plt.savefig("aimis3.png")
    plt.show()
    h = 0.1001
    harr = []
    runge_err = []
    euler_err = []

    aim = 0.4
    for _ in range(0, 1000):

        curx = 0.0
        h -= 0.0001
        harr.append(h)
        x = [0]
        model_result = [2.0]
        euler_result = [2.0]
        runge_result = [2]
        while(curx < aim):
            curx += h
            x.append(curx)
            model_result.append(model(curx))
            euler_result.append(euler(curx, euler_result[-1], h))
            runge_result.append(runge(curx, runge_result[-1], h))
        euler_err.append(abs(euler_result[-1]-model_result[-1]))
        runge_err.append(abs(runge_result[-1]-model_result[-1]))

    plt.plot(harr, euler_err, color="blue", label="euler")
    plt.plot(harr, runge_err, color="orange", label="runge-kutta")
    plt.xscale("log")
    plt.xlabel("Δx", size="large")
    plt.ylabel("err", size="large")
    plt.legend()
    plt.savefig("aimis4.png")
    plt.show()


main()
