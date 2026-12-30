// FUN_0c800c24 @ 0xc800c24  (thumb)

undefined4
FUN_0c800c24(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) & 0xfffff0ff | 0x200;
  FUN_0c7f8370(param_2,param_3);
  uVar2 = FUN_0c7d62a8(param_5,param_6);
  if ((int)uVar2 != 0) {
    return 1;
  }
  uVar2 = common_settings_ecb(param_1,(int)((ulonglong)uVar2 >> 0x20),param_5,param_6);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c7f970c(param_3,uVar1,(int)uVar2,uVar1);
  return 1;
}


