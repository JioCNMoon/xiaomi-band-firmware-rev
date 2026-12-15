// FUN_0c6d68ec @ 0xc6d68ec  (thumb)

void FUN_0c6d68ec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x164);
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
    if (iVar1 != 0) {
      if (*(short *)(iVar4 + 8) != 0) {
        iVar3 = 0;
        do {
          FUN_0ca57f88(*(undefined4 *)(iVar1 + iVar3 * 0x20 + 8));
          iVar3 = iVar3 + 1;
          iVar1 = *(int *)(iVar4 + 0xc);
        } while (iVar3 < (int)(uint)*(ushort *)(iVar4 + 8));
      }
      FUN_0ca57f88();
    }
    FUN_0ca57f88(iVar4);
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  uVar2 = FUN_0c6d6000(param_2);
  *(undefined4 *)(param_1 + 0x164) = uVar2;
  (*(code *)0x1c0658c5)(param_1 + 0xc0);
  return;
}


