// FUN_0c20f1a2 @ 0xc20f1a2  (thumb)

void FUN_0c20f1a2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_0c4860d8();
  uVar2 = FUN_0c48632c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40340000);
  hal_codec_set_adc_hbf_bypass_cnt(0,0x40640000,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  FUN_0c486638();
  FUN_0c1b913a();
  uVar2 = FUN_0c4860d8(param_1,param_2,0x33333333,0x40433333);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar3 = FUN_0c48632c((int)uVar2,uVar1,0,0x40340000);
  hal_codec_set_adc_hbf_bypass_cnt(0,0x40600000,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c486638();
  FUN_0c1b916c();
  FUN_0c48632c((int)uVar2,uVar1,0,0x40440000);
  FUN_0c486638();
  FUN_0c1bafe2();
  return;
}


