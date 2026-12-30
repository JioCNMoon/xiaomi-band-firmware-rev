// FUN_0c186f74 @ 0xc186f74  (thumb)

undefined4 FUN_0c186f74(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x29) {
    uVar1 = 0x2c6405ce;
  }
  else if (param_2 == 0x2a) {
    uVar1 = 0x2c670d60;
  }
  else {
    uVar1 = 0x2c670d8c;
    if (param_2 != 0x2b) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


