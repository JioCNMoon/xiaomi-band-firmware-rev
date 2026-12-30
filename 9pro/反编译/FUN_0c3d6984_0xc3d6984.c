// FUN_0c3d6984 @ 0xc3d6984  (thumb)

void FUN_0c3d6984(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6c7e1a,0x2c69dc67,0x2c754174);
    return;
  }
  iVar1 = FUN_0c3d393c();
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 0x93) == '\0') {
    return;
  }
  iVar1 = FUN_0c3d5d80(param_1);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x1c);
  if (*(uint *)(iVar1 + 0x24) == 0) {
    if (*(uint *)(iVar1 + 0x2c) != 0) {
      uVar3 = 0;
      if (iVar2 + 1U < *(uint *)(iVar1 + 0x2c)) {
        uVar3 = iVar2 + 1U;
      }
      *(uint *)(iVar1 + 0x1c) = uVar3;
      goto LAB_0c3d69ca;
    }
    if (iVar2 == -1) {
      return;
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = iVar2 + 1;
    if (*(uint *)(iVar1 + 0x24) <= uVar3) {
      uVar3 = 0;
    }
  }
  *(uint *)(iVar1 + 0x1c) = uVar3;
LAB_0c3d69ca:
  FUN_0c3d68c4(param_1,iVar1);
  FUN_0c3d2ba2(iVar1);
  return;
}


