import matplotlib.pyplot as plt
import numpy as np

plt.style.use("dark_background")

data1,data2 = np.random.randn(2,100)
fig,ax = plt.subplots(figsize=(5,2.7))
x = np.arange(len(data1))
ax.plot(x,np.cumsum(data1), color="blue", linewidth=3,linestyle="--")#sets line style as dashed while plotting cumulative sum of data1
l, = ax.plot(x,np.cumsum(data2), color="orange", linewidth=3)
l.set_linestyle(":")#sets the line style as dotted for the cumulative sum of data2 after plotting it
plt.savefig("cummalative_data.png", dpi=200)
plt.show()
