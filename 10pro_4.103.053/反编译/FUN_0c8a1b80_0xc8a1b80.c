// FUN_0c8a1b80 @ 0xc8a1b80  (thumb)

undefined4 FUN_0c8a1b80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_58 [64];
  
  if (param_1 == 0) {
    return 0;
  }
  if (-1 < *(char *)(param_1 + 7)) {
    uVar4 = *(int *)(param_1 + 4) << 1 | (uint)(*(byte *)(param_1 + 3) >> 7);
    FUN_0ca46938(auStack_58,0x40,0x2ccc2e58,uVar4);
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_58,0);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff808(iVar1,0x2cbc9800);
      if (((iVar2 != 0) && (iVar3 = FUN_0c200264(), iVar3 != 0)) &&
         (iVar2 = FUN_0c200248(iVar2), iVar2 == 0)) {
        if (*(int *)(param_1 + 0xc) == 0) {
          FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70,0x2cdfb1b4,uVar4);
        }
        else {
          FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70,0x2cdfb1b4,*(int *)(param_1 + 0xc),uVar4);
        }
        FUN_0c1feff0(iVar1);
        return 0;
      }
      FUN_0c1feff0(iVar1);
    }
  }
  return 1;
}


