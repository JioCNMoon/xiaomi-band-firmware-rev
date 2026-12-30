// FUN_0c346c5c @ 0xc346c5c  (thumb)

void FUN_0c346c5c(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  
  sVar2 = param_1[2];
  if (*param_1 == -0x8000) {
    sVar3 = 0x7fff;
  }
  else {
    sVar3 = -*param_1;
  }
  bVar4 = sVar2 == -0x8000;
  if (bVar4) {
    sVar2 = 0x7fff;
  }
  sVar1 = param_1[1];
  if (!bVar4) {
    sVar2 = -sVar2;
  }
  *param_2 = sVar3;
  param_2[1] = sVar1;
  param_2[2] = sVar2;
  return;
}


