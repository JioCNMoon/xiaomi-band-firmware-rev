// FUN_0c002e00 @ 0xc002e00  (thumb)

void FUN_0c002e00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (param_2 == 4) {
    iVar2 = *(int *)(param_1 * 4 + 0x2007fa20);
    iVar1 = 4;
    do {
      iVar3 = iVar2 + iVar1;
      bVar4 = iVar3 != iVar2 + 8;
      if (bVar4) {
        iVar3 = *(int *)(param_1 * 900 + 0x20081250 + iVar1);
      }
      if (bVar4) {
        *(int *)(iVar2 + iVar1) = iVar3;
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 900);
  }
  return;
}


