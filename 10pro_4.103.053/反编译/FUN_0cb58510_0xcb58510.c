// FUN_0cb58510 @ 0xcb58510  (thumb)

int FUN_0cb58510(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  
  psVar6 = (short *)(param_1 + -2);
  sVar4 = 0;
  psVar3 = (short *)(param_2 + -2);
  iVar1 = 0;
  do {
    psVar3 = psVar3 + 1;
    psVar6 = psVar6 + 1;
    iVar5 = (int)*psVar6 * (int)*psVar3;
    iVar2 = iVar1 + iVar5;
    if (iVar5 < 1) {
      if ((iVar5 != 0) && (iVar1 < iVar2)) {
        sVar4 = sVar4 + -1;
      }
    }
    else if (iVar2 < iVar1) {
      sVar4 = sVar4 + 1;
    }
    iVar1 = iVar2;
  } while (psVar6 != (short *)(param_1 + 4));
  if (sVar4 < 1) {
    if (sVar4 != 0) {
      iVar2 = -0x80000000;
    }
  }
  else {
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}


