// FUN_0c20f1c2 @ 0xc20f1c2  (thumb)

void FUN_0c20f1c2(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  FUN_0c1b913a();
  uVar2 = FUN_0c4860d8();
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


