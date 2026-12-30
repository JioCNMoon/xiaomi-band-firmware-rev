// FUN_0c0de69c @ 0xc0de69c  (thumb)

bool FUN_0c0de69c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    return false;
  }
  if (*(int *)(param_1 + 300) != 0) {
    return false;
  }
  bVar5 = false;
  if (*(char *)(param_1 + 0x28) != '\x03') {
    return false;
  }
  if (*(int *)(param_1 + 0x24) != 3) {
    return false;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x29);
  if (uVar1 != 2) {
    if (uVar1 == 0x10) {
      bVar4 = *(int *)(param_1 + 0x78) == 3;
      goto LAB_0c0de6e0;
    }
    if (9 < uVar1 - 6) {
      return false;
    }
  }
  bVar4 = *(int *)(param_1 + 0x78) == *(int *)(uVar1 * 4 + 0x2c63f218);
LAB_0c0de6e0:
  if ((((((bVar4) && (iVar2 = *(int *)(param_1 + 0xd8), *(int *)(iVar2 + 8) == 2)) &&
        (*(int *)(iVar2 + 0x5c) == 1)) &&
       ((*(int *)(iVar2 + 0xb0) == 1 && (*(int *)(iVar2 + 0xc) < 3)))) &&
      ((*(int *)(iVar2 + 0x60) == 1 &&
       ((*(int *)(iVar2 + 0xb4) == 1 &&
        (iVar3 = *(int *)(iVar2 + 0x24), iVar3 == *(int *)(param_1 + 0x13c))))))) &&
     (iVar3 == *(int *)(iVar2 + 0x78))) {
    bVar5 = *(int *)(iVar2 + 0xcc) == iVar3;
  }
  return bVar5;
}


