// FUN_0c186fa0 @ 0xc186fa0  (thumb)

undefined4 FUN_0c186fa0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x29) {
    uVar1 = 0x2c670dc2;
  }
  else if (param_2 == 0x2a) {
    uVar1 = 0x2c670de7;
  }
  else {
    uVar1 = 0x2c670e0b;
    if (param_2 != 0x2b) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


