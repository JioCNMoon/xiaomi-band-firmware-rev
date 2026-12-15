// FUN_0ca2efb4 @ 0xca2efb4  (thumb)

int FUN_0ca2efb4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x11c) == 0) {
    iVar1 = *(int *)(param_1 + 0x130);
    uVar2 = *(uint *)(param_1 + 0x120);
    if ((iVar1 != 0) && (uVar3 = 0, uVar2 != 0)) {
      while( true ) {
        iVar1 = *(int *)(iVar1 + uVar3 * 4);
        uVar3 = uVar3 + 1;
        if (iVar1 < 0) break;
        if ((((*(int *)(param_1 + 0xfc) <= iVar1) && (iVar1 <= *(int *)(param_1 + 0x100))) &&
            (iVar1 = *(int *)(param_1 + 0x144) + (iVar1 - *(int *)(param_1 + 0xfc)) * 8, iVar1 != 0)
            ) && ((*(byte *)(iVar1 + 2) & 0xf0) == 0x30)) {
          *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x70;
          uVar2 = *(uint *)(param_1 + 0x120);
        }
        if (uVar2 <= uVar3) break;
        iVar1 = *(int *)(param_1 + 0x130);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x114) != 0x10) {
      FUN_0ca2e874();
    }
    uVar2 = *(uint *)(param_1 + 0x120);
  }
  iVar1 = iRam200ee68c;
  *(uint *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) - uVar2;
  *(uint *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) - *(int *)(param_1 + 0xc) * uVar2;
  if (iVar1 << 0x10 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa718,*(undefined4 *)(param_1 + 0x110));
    iVar1 = *(int *)(param_1 + 0x118);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x118);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


