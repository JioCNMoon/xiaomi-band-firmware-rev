// FUN_0cb2a628 @ 0xcb2a628  (thumb)

undefined4 FUN_0cb2a628(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xe000;
  FUN_0cb2a138(0x2cd174a8,0x2cbbff2c,0x2cd171e8,0x2ce93658,0x17b,param_1);
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else if ((param_1 - 1 & param_1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


