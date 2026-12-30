// FUN_0c486ad4 @ 0xc486ad4  (thumb)

void FUN_0c486ad4(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_0c486028();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c4860d8((int)uVar2,uVar1,0,0x3df00000);
  FUN_0c486688();
  uVar3 = FUN_0c485fe4();
  uVar3 = FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x41f00000);
  hal_codec_set_adc_hbf_bypass_cnt((int)uVar2,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c486688();
  return;
}


