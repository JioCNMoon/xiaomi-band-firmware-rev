// FUN_0c151ff8 @ 0xc151ff8  (thumb)

undefined8 FUN_0c151ff8(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
  if ((iVar1 != 0) || (iVar1 = FUN_0c4865f8(), iVar1 != 0)) {
    uVar2 = FUN_0c48a3a4();
    iVar1 = FUN_0c4865a8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3ff00000);
    if (iVar1 != 0) {
      return 0x7ff8000000000000;
    }
  }
  uVar2 = FUN_0c48f2f8();
  return uVar2;
}


