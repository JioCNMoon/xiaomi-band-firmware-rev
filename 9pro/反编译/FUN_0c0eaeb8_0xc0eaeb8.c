// FUN_0c0eaeb8 @ 0xc0eaeb8  (thumb)

void FUN_0c0eaeb8(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  int iVar1;
  
  FUN_0c3451e0();
  FUN_0c06b0e8(6,0x2c642750,0x2c7439c5,0x2c6468f4);
  iVar1 = FUN_0c0e8fc0(param_2,param_3 ^ 1);
  if (iVar1 == 0) {
    FUN_0c3451e0(param_2);
    FUN_0c06b0e8(3,0x2c6425eb,0x2c7439c5,0x2c646247);
  }
  else {
    *(undefined1 *)(iVar1 + 0x5c) = param_4;
  }
  return;
}


