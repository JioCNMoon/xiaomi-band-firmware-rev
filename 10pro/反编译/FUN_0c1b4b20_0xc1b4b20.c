// FUN_0c1b4b20 @ 0xc1b4b20  (thumb)

uint FUN_0c1b4b20(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x7c);
  if (0 < iVar3) {
    uVar1 = iVar3 - 1;
    iVar3 = *(int *)(param_1 + 0x74) + iVar3 * 0x10;
    do {
      if ((*(int *)(iVar3 + -0x10) == param_2) && (*(int *)(iVar3 + -0xc) == 0)) {
        return uVar1;
      }
      uVar1 = uVar1 - 1;
      iVar3 = iVar3 + -0x10;
    } while (uVar1 != 0xffffffff);
  }
  uVar1 = *(uint *)(param_1 + 0x88);
  do {
    uVar2 = uVar1 - 1;
    if ((int)uVar1 < 1) {
      return 0xffffffff;
    }
    uVar1 = uVar2;
  } while (param_2 != *(int *)(*(int *)(param_1 + 0x80) + uVar2 * 0x10));
  return uVar2 | 0x20000000;
}


