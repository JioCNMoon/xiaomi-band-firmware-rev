// FUN_0c3247e4 @ 0xc3247e4  (thumb)

int FUN_0c3247e4(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = FUN_0c329990();
  if ((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 0x8005) == 0)) {
    uVar3 = 0;
    iVar4 = iRam200d5160;
    while (iVar4 != 0) {
      puVar1 = (uint *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + -8);
      if ((*puVar1 & 0x8005) != 0) {
        uVar3 = uVar3 + 1;
      }
    }
    if (0xe < uVar3) {
      FUN_0c324340(param_1,*(undefined1 *)(param_1 + 6),8);
      return 0;
    }
    if (iVar2 == 0) {
      iVar2 = FUN_0c324778(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c324834;
    }
  }
  *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffeff;
LAB_0c324834:
  *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 0x8000;
  return iVar2;
}


