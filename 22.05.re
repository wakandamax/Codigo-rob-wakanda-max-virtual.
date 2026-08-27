# Transforma texto em número

numero velocidade = 87

numero velocidade2 = 210

numero sensorD2 = 0

numero sensorE2 = 0

numero diferenca = 0

numero angulo = 4

numero velocidadeG1 = 70

#six-seven

numero velocidadeG2 = 67

 
 
tarefa LevantarGarra  {

TravarMotor("MotorGarra", falso)

Motor("MotorGarra", velocidadeG1)

}

tarefa FecharGarra  {

TravarMotor("MotorGarraE", falso)

TravarMotor("MotorGarraD", falso)

Motor("MotorGarraE", 0-velocidadeG2)

Motor("MotorGarraD", 0-velocidadeG2)

}

tarefa AbrirGarra  {

TravarMotor("MotorGarraE", falso)

TravarMotor("MotorGarraD", falso)

Motor("MotorGarraE", velocidadeG2)

Motor("MotorGarraD", velocidadeG2)

}

tarefa AbaixarGarra  {

TravarMotor("MotorGarra", falso)

Motor("MotorGarra", 0-velocidadeG1)

}

tarefa PararDeAbrirGarra {

TravarMotor("MotorGarraE", verdadeiro)

TravarMotor("MotorGarraD", verdadeiro)

}

tarefa PararGarra {

TravarMotor("MotorGarra", verdadeiro)

TravarMotor("MotorGarraE", verdadeiro)

TravarMotor("MotorGarraD", verdadeiro)

}

# Esta tarefa faz o robô Seguir Linha

tarefa SeguirLinha {

sensorD2 = Luz("sensorD2")-150

sensorE2 = Luz("sensorE2")-150

diferenca = (sensorD2 - sensorE2)*angulo

Motor("motorDfrente", velocidade+diferenca)

Motor("motorDmeio", velocidade+diferenca)

Motor("motorEfrente", velocidade-diferenca)

Motor("motorEmeio", velocidade-diferenca)

}

# Esta tarefa faz o robô Andar para Frente

tarefa AndarFrente {

Motor("motorDfrente", velocidade)

Motor("motorDmeio", velocidade)

Motor("motorEfrente", velocidade)

Motor("motorEmeio", velocidade)

}

# Esta tarefa faz o robô Andar para Frente com uma velocidade maior

tarefa AndarFrente2 {

Motor("motorDfrente", velocidade2)

Motor("motorDmeio", velocidade2)

Motor("motorEfrente", velocidade2)

Motor("motorEmeio", velocidade2)

}

tarefa VelocidadeL {

Motor("motorDfrente", 30)

Motor("motorDmeio", 30)

Motor("motorEfrente", 30)

Motor("motorEmeio", 30)

}

# Esta tarefa faz o robô Andar para Tras

tarefa AndarTras {

Motor("motorDfrente", 0-(100))

Motor("motorDmeio", 0-(100))

Motor("motorEfrente", 0-(100))

Motor("motorEmeio", 0-(100))

}

# Esta tarefa faz o robô Parar

tarefa Parar {

TravarMotor("motorDfrente", verdadeiro)

TravarMotor("motorDmeio", verdadeiro)

TravarMotor("motorEfrente", verdadeiro)

TravarMotor("motorEmeio", verdadeiro)

}

# Esta tarefa faz o robô virar para a Direita em uma intercessão marcada

tarefa InterDireita {

Motor("motorDfrente",0-(70))

Motor("motorDmeio", 0-(70))

Motor("motorEfrente",250)

Motor("motorEmeio", 250)

}

# Esta tarefa faz o robô virar para a Esquerda em uma intercessão marcada

tarefa InterEsquerda {

Motor("motorDfrente",250)

Motor("motorDmeio", 250)

Motor("motorEfrente",0-(100))

Motor("motorEmeio", 0-(100))

}

# Esta tarefa faz o robô Virar para a Direita

tarefa VirarDireita {

Motor("motorDfrente",0-(100))

Motor("motorDmeio", 0-(100))

Motor("motorEfrente",100)

Motor("motorEmeio", 100)

}

# Esta tarefa faz o robô virar para a esquerda

tarefa VirarEsquerda {

Motor("motorDfrente",260)

Motor("motorDmeio", 260)

Motor("motorEfrente",0-(220))

Motor("motorEmeio", 0-(220))

}

# Esta tarefa faz o robô virar para a Esquerda em 90°

tarefa Esquerda90 {

Motor("motorDfrente",250)

Motor("motorDmeio",250)

Motor("motorEfrente",0-250)

Motor("motorEmeio",0-250)

}

# Tarefa para virar para a direita no obstáculo

tarefa VirarDdesvio {

Motor("motorDfrente",0-250)

Motor("motorDmeio",0-250)

Motor("motorEfrente",250)

Motor("motorEmeio",250)

}

# Tarefa para virar à esquerda no obstáculo

tarefa VirarEdesvio {

Motor("motorDfrente",200)

Motor("motorDmeio",200)

Motor("motorEfrente",0-250)

Motor("motorEmeio",0-250)

}

# Tarefa para desviar de um obstáculo

tarefa DesvioObstaculo {

Motor("motorDfrente",40)

Motor("motorDmeio",40)

Motor("motorEfrente",250)

Motor("motorEmeio",250)

}


# Tarefa do código

tarefa CodigoCompleto {

# Faz o robô passar direto numa intercessão caso a linha preta apareça antes do verde

se(CorVermelho("sensorD2") < 10 e

CorVerde("sensorD2") < 10 e

CorAzul("sensorD2") < 10 e

CorVermelho("sensorM2") < 10 e

CorVerde("sensorM2") < 10 e

CorAzul("sensorM2") < 10 e

CorVermelho("sensorE2") < 10 e

CorVerde("sensorE2") < 10 e

CorAzul("sensorE2") < 10) entao {

Esperar(1)

AndarFrente()

Esperar(2500)

SeguirLinha()

}

# Faz o robô executar um beco sem saída

se(CorVermelho("sensorE2") > 10 e

CorVermelho("sensorE2") < 55 e

CorVerde("sensorE2") > 60 e

CorAzul("sensorE2") > 30 e

CorAzul("sensorE2") < 90 e

CorVermelho("sensorD2") > 10 e

CorVermelho("sensorD2") < 55 e

CorVerde("sensorD2") > 60 e

CorAzul("sensorD2") > 30 e

CorAzul("sensorD2") < 90 ou

CorVermelho("sensorD2") > 40 e

CorVermelho("sensorD2") < 90 e

CorVerde("sensorD2") > 90 e

CorAzul("sensorD2") > 75 e

CorAzul("sensorD2") < 130 e

CorVermelho("sensorE2") > 10 e

CorVermelho("sensorE2") < 55 e

CorVerde("sensorE2") > 60 e

CorAzul("sensorE2") > 30 e

CorAzul("sensorE2") < 90 ou

CorVermelho("sensorE2") > 40 e

CorVermelho("sensorE2") < 90 e

CorVerde("sensorE2") > 90 e

CorAzul("sensorE2") > 75 e

CorAzul("sensorE2") < 130 e

CorVermelho("sensorD2") > 10 e

CorVermelho("sensorD2") < 55 e

CorVerde("sensorD2") > 60 e

CorAzul("sensorD2") > 30 e

CorAzul("sensorD2") < 90 ou

Cor("sensorD2") == "Verde" e

Cor("sensorE2") == "Verde") entao {

Esperar(1)

AbrirConsole()

Escrever("Beco Sem saída")

Esquerda90()

Esperar(3000)

SeguirLinha()

}

# Faz o robô virar numa intercessão marcada para a direita

se(CorVermelho("sensorD2") > 10 e

CorVermelho("sensorD2") < 40 e

CorVerde("sensorD2") > 60 e

CorAzul("sensorD2") > 30 e

CorAzul("sensorD2") < 70 ou

CorVermelho("sensorD2") > 40 e

CorVermelho("sensorD2") < 90 e

CorVerde("sensorD2") > 90 e

CorAzul("sensorD2") > 70 e

CorAzul("sensorD2") < 100 ou

CorVermelho("sensorD2") > 10 e

CorVermelho("sensorD2") < 50 e

CorVerde("sensorD2") > 90 e

CorAzul("sensorD2") > 30 e

CorAzul("sensorD2") < 70) entao {

Esperar(1)

AbrirConsole()

Escrever("Intercessão Direita")

InterDireita()

Esperar(1700)

SeguirLinha()

}

# Faz o robô virar numa intercessão marcada para a esquerda

se(CorVermelho("sensorE2") > 10 e

CorVermelho("sensorE2") < 40 e

CorVerde("sensorE2") > 60 e

CorAzul("sensorE2") > 30 e

CorAzul("sensorE2") < 70 ou

CorVermelho("sensorE2") > 40 e

CorVermelho("sensorE2") < 90 e

CorVerde("sensorE2") > 90 e

CorAzul("sensorE2") > 75 e

CorAzul("sensorE2") < 100 ou

CorVermelho("sensorE2") > 10 e

CorVermelho("sensorE2") < 50 e

CorVerde("sensorE2") > 90 e

CorAzul("sensorE2") > 30 e

CorAzul("sensorE2") < 70) entao {

Esperar(1)

AbrirConsole()

Escrever("Intercessão Esquerda")

InterEsquerda()

Esperar(1700)

SeguirLinha()

}

# Desvio de obstáculo

se(Ultra("sensorUltra")> 0 e Ultra("sensorUltra")< 1 e Inclinacao() < 2 ou Inclinacao() > 330 e Ultra("sensorUltra")> 0 e Ultra("sensorUltra")< 1) entao {

AndarTras()

Esperar(500)

AbrirConsole()

Escrever("Desvio Obstáculo")

VirarEdesvio()

Esperar(1500)

AndarFrente2()

Esperar(700)

enquanto(Cor("sensorD2")=="Branco" ou Cor("sensorE2")=="Branco") farei {

DesvioObstaculo()

se(Cor("sensorD2")=="Preto" ou Cor("sensorE2")=="Preto") entao {

Esperar(350)

VirarEsquerda()

Esperar(1000)

SeguirLinha()

Interromper()

}

}

}

}

inicio

# O esperar faz o sbotics evitar erros

Esperar(100)

# Faz a garra levantar para evitar problemas com o peso

LevantarGarra()

Esperar(2300)

PararGarra()

# Destrava os motores inferiores do robô

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

# Faz o robô Seguir Linha

Esperar(150)

enquanto(verdadeiro) farei {

SeguirLinha()

# Serve para o robô seguir linha e passar por gaps com uma maior precisão

se(Cor("sensorD2")=="Branco" e

Cor("sensorE2")=="Branco") entao {

AndarFrente()

}

senao se(Cor("sensorD2")=="Branco" e

Cor("sensorE2")=="Branco" e

Inclinacao() > 5 e Inclinacao() < 30) entao {

VelocidadeL()

}

se(verdadeiro) entao {

CodigoCompleto()

}

# Faz o robô entrar e sair da área de resgate

se(Cor("sensorM2") == "Preto" e Cor("sensorD2") == "Preto" e Cor("sensorE2") == "Preto" e CorVerde("sensorE2") < 110 e CorVerde("sensorE2") > 70) entao {

AbrirConsole()

Escrever("Achei a sala de resgate!!")

Parar()

Esperar(2000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)AndarFrente2()

Esperar(10500)

Parar()

se(Cor("sensorF2") == "Verde" ou Cor("sensorF2") == "Preto" ) entao {

AbrirConsole()

Escrever("VERDE, está no lado superior esquerdo, está decorado para resgate das vítimas")

}

senao {

Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterDireita()

Esperar(2250)

Parar()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarFrente2()

Esperar(8200)

Parar()

se(Cor("sensorF2") == "Verde" ou Cor("sensorF2") == "Preto") entao {

Parar()

AbrirConsole()

Escrever("VERDE, está no lado superior direito, está decorado para resgate das vítimas")

}

senao {

Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

Esperar(3000)

Parar()

Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterDireita()

Esperar(2550)

Parar()

Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarFrente2()

Esperar(8500)

Parar()

se(Cor("sensorF2") == "Verde" ou Cor("sensorF2") == "Preto") entao {

Parar()

AbrirConsole()

Escrever("VERDE, está no lado inferior direito, está decorado para resgate das vítimas")

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

Esperar(3000)

Parar()

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

enquanto(Ultra("SensorUltraT") > 10 ou Ultra("SensorUltraT") < 0 ou Ultra("SensorUltraT") > 30 ) farei {

AbrirConsole()

Escrever("Procurando vítimas")

InterEsquerda()

}

enquanto(Ultra("SensorUltraT") < 15 e Ultra("SensorUltraT") > 0) farei {

Parar()

 
 
enquanto(Ultra("SensorUltraT") > 1) farei {

AbrirConsole()

Escrever("Indo atrás da vítima")

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

AndarTras()

}

se(Ultra("SensorUltraT") < 1 e Ultra("SensorUltraT") > 0-1

) entao {

Parar()

}

se(CorVerde("SensorCabeca") > 50) entao {

AbrirGarra()

Esperar(1000)

PararGarra()

Esperar(2150)

AbrirConsole()

AbaixarGarra()

Esperar(1700)

PararGarra()

Esperar(100)

Escrever("Viva")

Esperar(100)

FecharGarra()

Esperar(1600)

PararGarra()

Esperar(10)

LevantarGarra()

Esperar(1500)

PararGarra()

InterEsquerda()

Esperar(2300)

Parar()

Esperar(100)


TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(4000)

Parar() ## Giro180

Esperar(1000)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

enquanto(Ultra("SensorUltraT") > 1) farei {

AndarTras()

}

se(Ultra("SensorUltraT") < 1) entao {

Parar()

AbrirGarra()

Esperar(1000)PararGarra()Esperar(100)TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)Esperar(2000)Parar()Esperar(10)TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)InterEsquerda()Esperar(4000)Parar()##GIRO
 
Esperar(100)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)Esperar(200)

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

se(Ultra("SensorUltraT") < 15) entao {Escrever("Achei")} senao {

Esperar(10)

TravarMotor("motorDfrente", falso)

TravarMotor("motorDmeio", falso)

TravarMotor("motorEfrente", falso)

TravarMotor("motorEmeio", falso)

InterEsquerda()

Esperar(150)

Parar()

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


}

}

## IDENTIFICAR AS VITIMAS


# Se a saída estiver em outro posicionamento

se(Ultra("sensorUltra") < 31) entao {

VirarDireita()

Esperar(2500)

AndarFrente2()

Esperar(12000)

VirarEsquerda()

Esperar(2000)

enquanto(Ultra("sensorUltra") < 31) farei {

VirarDireita()

se(Ultra("sensorUltra") == 0-1) entao {

Esperar(600)

enquanto(Cor("sensorD2")=="Branco" ou Cor("sensorE2")=="Branco") farei {

AndarFrente2()

se(Cor("sensorE2")=="Preto") entao {

Esperar(150)

AndarFrente2()

Esperar(2600)

# Faz o robô seguir linha

enquanto(verdadeiro) farei {

SeguirLinha()

CodigoCompleto()

# Serve para o robô seguir linha e passar por gaps com uma maior precisão

se(Cor("sensorD2")=="Branco" e

Cor("sensorE2")=="Branco") entao {

AndarFrente()

}

}

}

}

}

}

}

}

}

# Faz o robô parar quando chega na linha vermelha

se(CorVermelho("sensorE2") > 170 e

CorVermelho("sensorE2") < 200 e

CorVerde("sensorE2") > 10 e

CorVerde("sensorE2") < 30 e

CorAzul("sensorE2") > 15 e

CorAzul("sensorE2") < 30 e

CorVermelho("sensorM2") > 170 e

CorVermelho("sensorM2") < 200 e

CorVerde("sensorM2") > 10 e

CorVerde("sensorM2") < 30 e

CorAzul("sensorM2") > 15 e

CorAzul("sensorM2") < 30 e

CorVermelho("sensorD2") > 170 e

CorVermelho("sensorD2") < 200 e

CorVerde("sensorD2") > 10 e

CorVerde("sensorD2") < 30 e

CorAzul("sensorD2") > 15 e

CorAzul("sensorD2") < 30) entao {

Esperar(1000)

AbrirConsole()

Escrever("Fim da Arena")

Parar()

}

}}}

fim
 