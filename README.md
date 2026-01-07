# Classification de séries temporelles avec KNN

Ce projet est un TP C++ dont l’objectif est de classifier des séries temporelles
(illustrées par des signaux ECG) à l’aide de l’algorithme des k plus proches
voisins (K-Nearest Neighbors, KNN) et de différentes mesures de similarité.

## Contenu du projet

- `TimeSeriesGenerator.h / .cpp`  
  Classe abstraite `TimeSeriesGenerator` et générateurs concrets :
  - `GaussianGenerator` : génère des séries suivant une loi gaussienne.
  - `StepGenerator` : génère des séries en « fonction de saut » (valeurs constantes avec changements aléatoires).
  - `SinWaveGenerator` : génère des séries sinusoïdales \( f(x) = A \sin(\omega x + \phi) \).

- `TimeSeriesDataset.h / .cpp`  
  Représente un jeu de données de séries temporelles.  
  Attributs principaux :
  - `data` : vecteur de séries (vecteur de `double`),
  - `labels` : vecteur de labels entiers,
  - `znormalize` : booléen indiquant si l’on applique la Z-normalisation.  
  La méthode `addTimeSeries` ajoute une série et son label, en normalisant éventuellement la série.

- `similarity.h / .cpp`  
  Implémente les mesures de similarité :
  - `euclidean_distance` : distance euclidienne classique entre deux séries alignées,
  - `dtw_distance` : Dynamic Time Warping, permet de comparer des séries désalignées dans le temps.

- `KNN.h / .cpp`  
  Implémentation de la classe `KNN` avec :
  - `k` : nombre de voisins,
  - `similarity_measure` : nom de la mesure de similarité à utiliser (`"euclidean_distance"` ou `"dtw"`),  
  - `predict_one` : prédit le label d’une série en utilisant le vote majoritaire des k voisins,
  - `evaluate` : renvoie l’accuracy (entre 0 et 1) sur un jeu de test.

- `main.cpp`  
  - Génère un jeu de données d’entraînement et de test à partir des générateurs de séries (`GaussianGenerator`, `StepGenerator`, `SinWaveGenerator`).
  - Construit un vecteur `ground_truth` avec les labels attendus pour les séries de test.
  - Crée plusieurs classifieurs KNN :
    - `k = 1` avec la distance `dtw`,
    - `k = 2` et `k = 3` avec la distance euclidienne.
  - Affiche l’accuracy pour chaque configuration (en général autour de 0.66 sur ce petit exemple).

## Compilation

Assurez-vous d’avoir un compilateur C++ (par exemple MinGW sous Windows) et placez-vous dans le dossier contenant tous les fichiers `.cpp` et `.h`, puis compilez :

g++ -std=c++11 main.cpp
TimeSeriesGenerator.cpp
GaussianGenerator.cpp
StepGenerator.cpp
SinWaveGenerator.cpp
TimeSeriesDataset.cpp
similarity.cpp
KNN.cpp
-o tp



Sous Windows (PowerShell), vous pouvez simplement taper en une seule ligne :

g++ -std=c++11 main.cpp TimeSeriesGenerator.cpp GaussianGenerator.cpp StepGenerator.cpp SinWaveGenerator.cpp TimeSeriesDataset.cpp similarity.cpp KNN.cpp -o tp.exe



## Exécution

Après compilation :

- Sous Linux / macOS :

./tp



- Sous Windows (PowerShell ou CMD) :

.\tp.exe



Le programme affiche trois valeurs correspondant aux accuracies obtenues pour chaque configuration de KNN.