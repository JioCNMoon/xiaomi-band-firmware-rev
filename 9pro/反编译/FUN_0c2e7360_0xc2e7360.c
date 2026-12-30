// FUN_0c2e7360 @ 0xc2e7360  (thumb)

int FUN_0c2e7360(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6e8e2d,0x2c6e6c59,0x2c6ec03d);
    param_3 = -1;
  }
  else {
    iVar1 = weatherCurrentWindSpeed
                      (0x2c6e8de6,param_1,param_2,param_3,*(undefined2 *)(param_2 + 0x30));
    param_3 = param_3 - iVar1;
    if (param_3 != 0) {
      param_3 = -1;
    }
  }
  return param_3;
}


