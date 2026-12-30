// FUN_0c20f190 @ 0xc20f190  (thumb)

void FUN_0c20f190(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c486004(param_2);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = FUN_0c4860d8((int)uVar3,uVar2,0,0x40480000,param_4);
  uVar4 = FUN_0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40340000);
  hal_codec_set_adc_hbf_bypass_cnt(0,0x40640000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  sVar1 = FUN_0c486638();
  FUN_0c1b913a(param_1,(int)sVar1);
  uVar3 = FUN_0c4860d8((int)uVar3,uVar2,0x33333333,0x40433333);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = FUN_0c48632c((int)uVar3,uVar2,0,0x40340000);
  hal_codec_set_adc_hbf_bypass_cnt(0,0x40600000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  sVar1 = FUN_0c486638();
  FUN_0c1b916c(param_1,(int)sVar1);
  FUN_0c48632c((int)uVar3,uVar2,0,0x40440000);
  sVar1 = FUN_0c486638();
  FUN_0c1bafe2(param_1,2,0,(int)sVar1);
  return;
}


