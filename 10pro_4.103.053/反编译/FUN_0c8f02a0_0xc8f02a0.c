// FUN_0c8f02a0 @ 0xc8f02a0  (thumb)

void FUN_0c8f02a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03248);
  }
  else {
    if (*(int *)(param_3 + 0x40) == 0) {
      FUN_0ca4ef40(6,0,0x2ccd1f10,0x2ccd1a58,0x2ce03248);
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccd1f2c,0x2ccd1a58,0x2ce03248);
    iVar1 = FUN_0c8efd84(param_3,*(undefined4 *)(param_3 + 0x40),0,*(undefined4 *)(param_3 + 0x10));
    if ((iVar1 != -1) || (iVar1 = FUN_0c8efbf0(param_3), iVar1 != -1)) {
      uVar2 = FUN_0c8f0128(param_3);
      *(undefined4 *)(param_3 + 0x44) = uVar2;
    }
    *(undefined4 *)(param_3 + 0x40) = 0;
  }
  return;
}


