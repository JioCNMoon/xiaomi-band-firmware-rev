// FUN_0ca71b00 @ 0xca71b00  (thumb)

int FUN_0ca71b00(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = iVar1 + -1;
  if (iVar4 != 0) {
    puVar2 = *(uint **)(param_1 + 8) + iVar1;
    do {
      puVar2 = puVar2 + -1;
      uVar6 = *puVar2;
      if (uVar6 != 0) {
        iVar4 = (iVar4 + 1) * 0x20;
        iVar1 = iVar4 + -0x20;
        goto LAB_0ca74656;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar1 = 0;
  iVar4 = 0x20;
  uVar6 = **(uint **)(param_1 + 8);
LAB_0ca74656:
  if (-1 < (int)uVar6) {
    iVar5 = 0;
    uVar3 = 0x80000000;
    do {
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 >> 1;
      if (iVar5 == 0x20) {
        return iVar1;
      }
    } while ((uVar3 & uVar6) == 0);
    iVar4 = iVar4 - iVar5;
  }
  return iVar4;
}


