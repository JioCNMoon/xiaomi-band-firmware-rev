// FUN_0c33ee50 @ 0xc33ee50  (thumb)

void FUN_0c33ee50(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  FUN_0c12a83c(param_1 + 0x5e1,0x2cb6839c,0x2cd079cc,param_2 + 1,param_3,param_4);
  FUN_0c342c00(param_1);
  uVar1 = (param_2 >> 1) - 0x2e & 0xff;
  if ((param_2 & 1) == 0) {
    FUN_0c340db4(param_1,uVar1,param_3,3,0);
  }
  else {
    FUN_0c340db4(param_1,uVar1,param_3,7,4);
  }
  FUN_0c340d98(param_1,0x5f,param_4);
  return;
}


