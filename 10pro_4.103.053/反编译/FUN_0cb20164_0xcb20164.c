// FUN_0cb20164 @ 0xcb20164  (thumb)

undefined4 FUN_0cb20164(int param_1,int param_2)

{
  undefined4 uVar1;
  int aiStack_1c [2];
  
  if (param_1 == 0) {
    uVar1 = 0x2cbbcec4;
  }
  else {
    uVar1 = 0x2cbbcebc;
  }
  FUN_0cb2a138(0x2cd14954,0x2cbbff2c,0x2cd13724,0x2ce92aac,0x812,uVar1);
  if (param_2 == 1) {
    FUN_0cb2a138(0x2cd137dc,0x2cbbff2c,0x2cd13724,0x2ce92aac,0x815,uVar1);
    uVar1 = 0;
  }
  else {
    if (param_1 != 0) {
      FUN_0cb2a138(0x2cd1497c,0x2cbbff2c,0x2cd13724,0x2ce92aac,0x81b,uVar1);
      FUN_0cb36818(0x10);
      FUN_0cb2a138(0x2cd149a8,0x2cbbff2c,0x2cd13724,0x2ce92aac,0x81e);
      FUN_0cb1dd64(2);
    }
    aiStack_1c[0] = param_1;
    if (pcRam2014a028 != (code *)0x0) {
      (*pcRam2014a028)(param_1);
    }
    uVar1 = FUN_0cb367f8(0xf,aiStack_1c,4);
  }
  return uVar1;
}


