n = int(input("Quantos Pokemon deseja cadastrar? "))

pokemon = {}

for i in range(n):

    if i == 0:
        print("Cadastre o primeiro Pokemon:")
    elif i == 1:
        print("Cadastre o segundo Pokemon:")
    elif i == 2:
        print("Cadastre o terceiro Pokemon:")
    else:
        print("Cadastre o", i + 1, "Pokemon:")

    nome, tipo, ataque = input().split()
    ataque = int(ataque)

    pokemon[nome] = {
        "tipo": tipo,
        "ataque": ataque
    }

maiores = {}

for nome, atributos in pokemon.items():

    tipo = atributos["tipo"]
    ataque = atributos["ataque"]

    if tipo not in maiores:
        maiores[tipo] = {
            "nome": nome,
            "ataque": ataque
        }

    elif ataque > maiores[tipo]["ataque"]:
        maiores[tipo] = {
            "nome": nome,
            "ataque": ataque
        }

print("\nMaior ataque por categoria:")

for tipo, dados in maiores.items():

    print(tipo, ":", dados["nome"],
          "- Ataque:", dados["ataque"])


