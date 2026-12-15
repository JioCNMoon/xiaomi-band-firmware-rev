// FUN_0c4efb68 @ 0xc4efb68  (thumb)

undefined4 *
FUN_0c4efb68(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  *param_1 = 0x2cdb94e4;
  if (param_1[1] != 0) {
    FUN_0c4c1044(param_1[1],param_2,param_1[2],param_1[3],param_4);
    uVar1 = FUN_0c4c0ef4(param_1[4],param_1[5]);
    if ((int)uVar1 == 0) {
      FUN_0c4c1044(param_1[1],(int)((ulonglong)uVar1 >> 0x20),param_1[4],param_1[5]);
      FUN_0c9c1eac(param_1,0x18);
      return param_1;
    }
  }
  FUN_0c9c1eac(param_1,0x18);
  return param_1;
}


