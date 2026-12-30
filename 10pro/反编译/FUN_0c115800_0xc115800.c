// FUN_0c115800 @ 0xc115800  (thumb)

int FUN_0c115800(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x114) == 0) {
    iVar1 = *(int *)(param_1 + 0x128);
    uVar2 = *(uint *)(param_1 + 0x118);
    if ((iVar1 != 0) && (uVar3 = 0, uVar2 != 0)) {
      while( true ) {
        iVar1 = *(int *)(iVar1 + uVar3 * 4);
        uVar3 = uVar3 + 1;
        if (iVar1 < 0) break;
        if ((((*(int *)(param_1 + 0xf4) <= iVar1) && (iVar1 <= *(int *)(param_1 + 0xf8))) &&
            (iVar1 = *(int *)(param_1 + 0x13c) + (iVar1 - *(int *)(param_1 + 0xf4)) * 8, iVar1 != 0)
            ) && ((*(byte *)(iVar1 + 2) & 0xf0) == 0x30)) {
          *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x70;
          uVar2 = *(uint *)(param_1 + 0x118);
        }
        if (uVar2 <= uVar3) break;
        iVar1 = *(int *)(param_1 + 0x128);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x10c) != 0x10) {
      FUN_0c115118();
    }
    uVar2 = *(uint *)(param_1 + 0x118);
  }
  iVar1 = iRam200c8568;
  *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - uVar2;
  *(uint *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) - *(int *)(param_1 + 0xc) * uVar2;
  if (iVar1 << 0x10 < 0) {
    FUN_0c130d20(6,0x2cb278c8,*(undefined4 *)(param_1 + 0x108));
    iVar1 = *(int *)(param_1 + 0x110);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x110);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


