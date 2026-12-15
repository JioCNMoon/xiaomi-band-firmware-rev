// FUN_0cb1dcec @ 0xcb1dcec  (thumb)

undefined4 FUN_0cb1dcec(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 auStack_14 [2];
  
  uVar1 = param_1;
  FUN_0cb2a138(0x2cd137b4,0x2cbbff2c,0x2cd13724,0x2ce92d2c,0x7ed,param_1);
  if (param_2 == 1) {
    FUN_0cb2a138(0x2cd137dc,0x2cbbff2c,0x2cd13724,0x2ce92d2c,0x7f0,uVar1);
    uVar1 = 0;
  }
  else {
    auStack_14[0] = param_1;
    uVar1 = FUN_0cb367f8(0xd,auStack_14,4);
    FUN_0cb2a138(0x2cd13810,0x2cbbff2c,0x2cd13724,0x2ce92d2c,0x7f7,uVar1,param_1);
  }
  return uVar1;
}


