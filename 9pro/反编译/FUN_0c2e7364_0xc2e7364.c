// FUN_0c2e7364 @ 0xc2e7364  (thumb)

int FUN_0c2e7364(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6e8e2d,0x2c6e6c59,0x2c6ec03d);
    param_3 = -1;
  }
  else {
    iVar1 = weatherCurrentWindSpeed(0x2c6e8de6,param_1,param_2,param_3,param_4);
    param_3 = param_3 - iVar1;
    if (param_3 != 0) {
      param_3 = -1;
    }
  }
  return param_3;
}


