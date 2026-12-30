// FUN_0c6c9c00 @ 0xc6c9c00  (thumb)

bool FUN_0c6c9c00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0c67ddfc(param_1);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd25f9,param_5,uVar1,param_4);
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xb4) = param_1;
  }
  else {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2611,param_5,uVar1,param_4);
  }
  return param_2 == 0;
}


