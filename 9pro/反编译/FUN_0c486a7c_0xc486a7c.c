// FUN_0c486a7c @ 0xc486a7c  (thumb)

undefined8 FUN_0c486a7c(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (-1 < (int)((uint)(param_1 < 0.0) << 0x1f)) {
    uVar3 = FUN_0c486028();
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    FUN_0c4860d8((int)uVar3,uVar2,0,0x3df00000);
    uVar1 = FUN_0c486688();
    uVar4 = FUN_0c485fe4();
    uVar4 = FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x41f00000);
    hal_codec_set_adc_hbf_bypass_cnt((int)uVar3,uVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar2 = FUN_0c486688();
    return CONCAT44(uVar1,uVar2);
  }
  uVar3 = FUN_0c486ad4(-param_1);
  return CONCAT44(-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0),-(int)uVar3);
}


