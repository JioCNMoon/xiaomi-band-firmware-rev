// FUN_0c6d68b0 @ 0xc6d68b0  (thumb)

void FUN_0c6d68b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x164);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0xc);
    if (iVar1 != 0) {
      if (*(short *)(iVar3 + 8) != 0) {
        iVar2 = 0;
        do {
          FUN_0ca57f88(*(undefined4 *)(iVar1 + iVar2 * 0x20 + 8));
          iVar2 = iVar2 + 1;
          iVar1 = *(int *)(iVar3 + 0xc);
        } while (iVar2 < (int)(uint)*(ushort *)(iVar3 + 8));
      }
      FUN_0ca57f88();
    }
    FUN_0ca57f88(iVar3);
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  return;
}


