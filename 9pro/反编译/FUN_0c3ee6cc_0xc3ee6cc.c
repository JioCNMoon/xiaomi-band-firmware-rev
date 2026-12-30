// FUN_0c3ee6cc @ 0xc3ee6cc  (thumb)

undefined4 FUN_0c3ee6cc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = FUN_0c4865f8();
  if (iVar2 == 0) {
    FUN_0c3ee4c0();
  }
  uVar3 = FUN_0c485d6c();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = hal_codec_set_dac_hbf_bypass_cnt((int)uVar3,uVar1);
  if (iVar2 == 0) {
    FUN_0c48632c((int)uVar3,uVar1);
    uVar1 = FUN_0c4866c8();
  }
  else {
    uVar1 = 0x7fc00000;
  }
  return uVar1;
}


