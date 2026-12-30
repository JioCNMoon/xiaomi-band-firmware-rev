// FUN_0c03e4ac @ 0xc03e4ac  (thumb)

void FUN_0c03e4ac(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  
  FUN_0c06b0e8(0,0x2c5d923f,0x2c5da3c0,param_1);
  FUN_0c06b0e8(0,0x2c5d924e,0x2c5da3c0,param_3);
  FUN_0c06b0e8(0,0x2c5d925e,0x2c5da3c0,param_4);
  if (param_2 == 0) {
    uVar1 = (param_4 - param_5) + param_3;
    param_4 = param_5 + uVar1;
  }
  else {
    FUN_0c06b0e8(0,0x2c5d9271,0x2c5da3c0,param_2);
    uVar1 = param_2 - 0x20;
    if (param_2 - 0x20 < param_3) {
      uVar1 = param_2;
    }
    param_4 = param_3 + param_4;
  }
  FUN_0c03e3f8(uVar1,param_4);
  return;
}


