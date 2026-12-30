// FUN_0c4d7c3c @ 0xc4d7c3c  (thumb)

void FUN_0c4d7c3c(undefined2 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 unaff_r4;
  uint uVar1;
  int unaff_r7;
  
  *(undefined2 *)(param_4 + 0x36) = param_1;
  *(undefined2 *)(unaff_r7 + 0x32) = unaff_r4;
  uVar1 = (uint)bRam00000019;
  FUN_0c130d20(6,0x2cbb8700,0x2cb96350,0x2cd29da8,uVar1);
  if ((bRam00000019 & 0xfd) == 0x31) {
    if (iRam0000001d == 0) {
      uRam20114b48 = uRam00000015;
      FUN_0c130d20(6,0x2cbb8728,0x2cb96350,0x2cd29da8,uVar1);
      return;
    }
  }
  else if (bRam00000019 == 0x38) {
    uRam20114b45 = 0;
    return;
  }
  return;
}


