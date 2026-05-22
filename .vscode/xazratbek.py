def teskari_qil(matn):
    if len(matn) == 0:
        return matn
    
    return teskari_qil(matn[1:]) + matn[0]

soz = "ulugbek"
print(teskari_qil(soz))  