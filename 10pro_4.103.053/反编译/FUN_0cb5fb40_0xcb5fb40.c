// FUN_0cb5fb40 @ 0xcb5fb40  (thumb)

void FUN_0cb5fb40(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_3 != 0) {
    FUN_0ca4ee80(param_1,0x2ccf4404,param_3,param_4,param_4);
  }
  uVar1 = param_2 - 1U & 0xff;
  if (param_2 != 0) {
    do {
      uVar1 = uVar1 - 1 & 0xff;
      FUN_0ca4ee80(param_1,0x2cbe4074);
    } while (uVar1 != 0xff);
  }
  return;
}


