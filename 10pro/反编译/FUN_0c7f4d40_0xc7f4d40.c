// FUN_0c7f4d40 @ 0xc7f4d40  (thumb)

undefined8
FUN_0c7f4d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 extraout_r1;
  undefined8 uVar1;
  
  FUN_0c85475c(1,0x2cc992f8,0x2cc992e4,0x3dd);
  uVar1 = FUN_0c7d63b8(param_1,extraout_r1,param_5,param_6);
  if ((int)uVar1 == 0) {
    common_settings_ecb(param_1,(int)((ulonglong)uVar1 >> 0x20),param_5,param_6);
    FUN_0c7d6a4c(param_1,7,param_3,param_4,0x2cc99354);
    return 0x200000000;
  }
  FUN_0c85475c(3,0x2cc9931c,0x2cc992e4,0x3df);
  return 0x600000000;
}


