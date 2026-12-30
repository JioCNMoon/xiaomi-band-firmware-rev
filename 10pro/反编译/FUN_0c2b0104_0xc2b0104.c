// FUN_0c2b0104 @ 0xc2b0104  (thumb)

bool FUN_0c2b0104(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x28) != '\x03') {
    return false;
  }
  if (*(int *)(param_1 + 0x24) != 3) {
    return false;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x29);
  if (uVar2 != 2) {
    if (uVar2 == 0x10) {
      if (*(int *)(param_1 + 0x78) != 3) {
        return false;
      }
      goto LAB_0c2b013e;
    }
    if (9 < uVar2 - 6) {
      return false;
    }
  }
  if (*(int *)(param_1 + 0x78) != *(int *)(uVar2 * 4 + 0x2ccfccc0)) {
    return false;
  }
LAB_0c2b013e:
  iVar3 = *(int *)(param_1 + 0xd8);
  if (((((*(int *)(iVar3 + 8) == 2) && (*(int *)(iVar3 + 0x5c) == 1)) &&
       (*(int *)(iVar3 + 0xb0) == 1)) &&
      ((*(int *)(iVar3 + 0xc) < 3 && (*(int *)(iVar3 + 0x60) == 1)))) &&
     ((*(int *)(iVar3 + 0xb4) == 1 &&
      ((iVar1 = *(int *)(iVar3 + 0x24), iVar1 == *(int *)(param_1 + 0x13c) &&
       (iVar1 == *(int *)(iVar3 + 0x78))))))) {
    return *(int *)(iVar3 + 0xcc) == iVar1;
  }
  return false;
}


