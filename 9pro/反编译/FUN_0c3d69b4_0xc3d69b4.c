// FUN_0c3d69b4 @ 0xc3d69b4  (thumb)

void FUN_0c3d69b4(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(uint *)(param_1 + 0x24) == 0) {
    if (*(uint *)(param_1 + 0x2c) != 0) {
      uVar2 = 0;
      if (iVar1 + 1U < *(uint *)(param_1 + 0x2c)) {
        uVar2 = iVar1 + 1U;
      }
      *(uint *)(param_1 + 0x1c) = uVar2;
      goto LAB_0c3d69ca;
    }
    if (iVar1 == -1) {
      return;
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = iVar1 + 1;
    if (*(uint *)(param_1 + 0x24) <= uVar2) {
      uVar2 = 0;
    }
  }
  *(uint *)(unaff_r4 + 0x1c) = uVar2;
LAB_0c3d69ca:
  FUN_0c3d68c4();
  FUN_0c3d2ba2();
  return;
}


