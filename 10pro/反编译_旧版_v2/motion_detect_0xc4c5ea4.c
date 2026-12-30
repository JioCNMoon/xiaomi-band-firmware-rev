// motion_detect @ 0xc4c5ea4  (FUN_0c3a2658)

void motion_detect(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (359999 < param_1) {
    param_1 = 360000;
  }
  func_0x0c12a8bc(param_2,0x14,0x2cbb02fc,param_1 / 0xe10,(param_1 % 0xe10) / 0x3c,param_1 % 0x3c);
  uVar1 = func_0x0c125c38(0x2cbb3ff0);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}


