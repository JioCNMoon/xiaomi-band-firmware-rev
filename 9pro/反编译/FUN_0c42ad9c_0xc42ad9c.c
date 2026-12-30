// FUN_0c42ad9c @ 0xc42ad9c  (thumb)

void FUN_0c42ad9c(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_38 [6];
  undefined4 uStack_32;
  
  if (param_2 == 0x16) {
    FUN_0c486028();
    FUN_0c068350(param_3,0x40,0x2c769fad);
  }
  else if (param_2 == 0x18) {
    uVar1 = FUN_0c0645e0(0x2c6b73a4);
    FUN_0c068350(param_3,0x40,0x2c647a6b,param_1,uVar1);
  }
  else if (param_4 == 0) {
    FUN_0c261f04();
  }
  else {
    func_0x0c4349c0(auStack_38,0,0x17);
    FUN_0c26082c(param_1,param_2,auStack_38);
    if ((param_2 < 0x1c) && ((int)((0x8100001U >> (param_2 & 0xff)) << 0x1f) < 0)) {
      uVar1 = FUN_0c2716f8((float)param_1 / 1000.0);
      uVar2 = FUN_0c486028((float)param_1 / 1000.0);
      FUN_0c068350(param_3,0x40,0x2c6b0074,uVar1,uVar2);
    }
    else {
      FUN_0c068350(param_3,0x40,0x2c69c717,uStack_32);
    }
  }
  return;
}


