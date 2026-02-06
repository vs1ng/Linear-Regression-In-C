import matplotlib.pyplot as plt
import os

iterations = list(range(401))
perf = []

for k in range(401):
    result = os.popen("./output").read().strip()
    perf.append(float(result))

plt.plot(iterations, perf)
plt.show()
