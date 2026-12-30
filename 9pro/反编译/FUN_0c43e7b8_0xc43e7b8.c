// FUN_0c43e7b8 @ 0xc43e7b8  (thumb)

void FUN_0c43e7b8(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (param_2 < 0x3c) {
    fRam200d7364 = 0.0;
    iVar3 = 0;
    piVar2 = (int *)0x200d7148;
    do {
      piVar2 = piVar2 + -1;
      iVar3 = iVar3 + 1;
      fRam200d7364 = fRam200d7364 + (float)(longlong)*piVar2;
    } while (iVar3 <= param_2);
    fRam200d7364 = fRam200d7364 / (float)(longlong)(param_2 + 1);
  }
  else {
    iVar3 = 0x3b;
    fRam200d7364 = 0.0;
    do {
      iVar1 = iVar3 * 4;
      bVar4 = iVar3 != 0;
      iVar3 = iVar3 + -1;
      fRam200d7364 = fRam200d7364 + (float)(longlong)*(int *)(iVar1 + 0x200d7058);
    } while (bVar4);
    fRam200d7364 = fRam200d7364 / 60.0;
  }
  return;
}


