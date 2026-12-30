// FUN_0c4b44bc @ 0xc4b44bc  (thumb)

float FUN_0c4b44bc(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = 0.0;
  pfVar1 = (float *)0x2c7ae680;
  pfVar2 = (float *)(iRam200ec1e8 + 0xdcc);
  pfVar3 = (float *)(iRam200ec1e8 + 0xf60);
  do {
    fVar5 = *pfVar2;
    *pfVar2 = fVar5 / 69.0;
    pfVar2 = pfVar2 + 1;
    fVar6 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar4 = fVar4 + ABS(fVar5 / 69.0 - fVar6);
  } while (pfVar2 != pfVar3);
  return fVar4;
}


