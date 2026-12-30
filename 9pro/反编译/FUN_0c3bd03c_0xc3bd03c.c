// FUN_0c3bd03c @ 0xc3bd03c  (thumb)

void FUN_0c3bd03c(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  
  FUN_0c4860d8();
  uVar4 = hal_codec_set_adc_hbf_bypass_cnt();
  FUN_0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x43808851,0x405352a8);
  sVar2 = FUN_0c486638();
  iVar1 = UnsignedSaturate((int)sVar2,8);
  UnsignedDoesSaturate((int)sVar2,8);
  iVar3 = FUN_0c1ba758();
  if (iVar1 != iVar3) {
    FUN_0c1c2fca();
  }
  return;
}


