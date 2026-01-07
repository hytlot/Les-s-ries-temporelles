import numpy as np
import matplotlib.pyplot as plt



Données (exemple)

Remplacer par les vrais 210 passagers
x = np.array([30, 28, 18, 18])      
y = np.array([0, 1, 0, 0])


a = 0.0
b = 0.0
eta = 0.001      # learning rate
niter = 10000   
N = len(x)

=======================
Fonction sigmoïde
=======================
def sigmoid(z):
    return 1 / (1 + np.exp(-z))

=======================
Descente de gradient
=======================
for  in range(n_iter):
    pi = sigmoid(a * x + b)           # probabilités prédites
    da = np.sum((pi - y) * x)         # gradient par rapport à a
    db = np.sum(pi - y)               # gradient par rapport à b

    a -= eta * da                     # mise à jour a
    b -= eta * db                     # mise à jour b

=======================
Affichage des résultats
=======================
print(f"Paramètres estimés : a = {a:.4f}, b = {b:.4f}")

=======================
Probabilités prédites
=======================
pi_final = sigmoid(a * x + b)
print("Probabilités prédites :", pi_final)