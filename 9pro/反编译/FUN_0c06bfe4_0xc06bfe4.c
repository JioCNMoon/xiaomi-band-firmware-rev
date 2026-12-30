// FUN_0c06bfe4 @ 0xc06bfe4  (thumb)

uint FUN_0c06bfe4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x4c) < 1) {
    uVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x50);
    uVar3 = **(uint **)(param_1 + 0x40) >> ((uVar1 & 0x1f) << 3) & 0xff;
    if (uVar1 == 0) {
      iVar2 = 3;
      *(uint **)(param_1 + 0x40) = *(uint **)(param_1 + 0x40) + 1;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    }
    else {
      iVar2 = uVar1 - 1;
    }
    *(int *)(param_1 + 0x50) = iVar2;
  }
  return uVar3;
}


