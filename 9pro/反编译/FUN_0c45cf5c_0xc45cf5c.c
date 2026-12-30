// FUN_0c45cf5c @ 0xc45cf5c  (thumb)

void FUN_0c45cf5c(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  iVar3 = 2;
  param_2[2] = param_1[2];
  while( true ) {
    iVar4 = 0;
    psVar5 = param_2;
    while (iVar4 < iVar3) {
      sVar1 = *psVar5;
      sVar2 = psVar5[1];
      iVar4 = iVar4 + 1;
      if (sVar2 < sVar1) {
        *psVar5 = sVar2;
      }
      if (sVar2 < sVar1) {
        psVar5[1] = sVar1;
      }
      psVar5 = psVar5 + 1;
    }
    if (iVar3 == 1) break;
    iVar3 = 1;
  }
  return;
}


