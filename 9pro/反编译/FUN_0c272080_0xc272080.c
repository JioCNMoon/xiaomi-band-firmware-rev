// FUN_0c272080 @ 0xc272080  (thumb)

void FUN_0c272080(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  func_0x0c4349c0(param_2,0,0x20);
  if (param_1 == 0) {
    if (param_3 == 0) {
      uVar3 = 0x2c6b9b79;
    }
    else {
      uVar3 = 0x2c6577a3;
    }
    FUN_0c068350(param_2,0x14,0x2c64bb12,uVar3);
  }
  else {
    uVar1 = FUN_0c271910(4,param_1 + 0x4c);
    uVar2 = (uVar1 % 0xe10) / 0x3c;
    if ((param_3 == 0) && ((uVar1 / 0xe10 & 0xffff) == 0)) {
      FUN_0c068350(param_2,0x14,0x2c68acbf,uVar2,uVar1 % 0x3c);
    }
    else {
      FUN_0c068350(param_2,0x14,0x2c6b0267,uVar1 / 0xe10 & 0xffff,uVar2,uVar1 % 0x3c);
    }
  }
  return;
}


