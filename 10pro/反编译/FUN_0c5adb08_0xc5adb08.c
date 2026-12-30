// FUN_0c5adb08 @ 0xc5adb08  (thumb)

void FUN_0c5adb08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (cRam2011ff0c != '\0') {
    FUN_0c130d20(6,0x2cbe80dc,0x2cbe6f9c,0x2cd3e8c0,param_4);
    *(undefined4 *)(iVar1 + 0x28) = 2;
    FUN_0c5ada0c(iVar1);
    return;
  }
  if (*(int *)(iVar1 + 0x2c) < 0x96) {
    *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
    return;
  }
  FUN_0c130d20(6,0x2cbe8100,0x2cbe6f9c,0x2cd3e8c0,param_4);
  *(undefined4 *)(iVar1 + 0x28) = 3;
  FUN_0c5ada0c(iVar1);
  return;
}


