// widget_event @ 0xc16ac58  (thumb)

undefined8 widget_event(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined8 uVar3;
  undefined8 uVar5;
  undefined4 uVar4;
  
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
  if (iVar1 == 0) {
    uVar3 = FUN_0c48d4e8();
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar5 = FUN_0c486004();
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0c4865d0((int)uVar3,uVar4,(int)uVar5,uVar2);
    if (iVar1 == 0) {
      hal_codec_set_adc_hbf_bypass_cnt((int)uVar3,uVar4,(int)uVar5,uVar2);
    }
  }
  uVar2 = FUN_0c486638();
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  FUN_0c486004();
  FUN_0c156150();
  FUN_0c14ec14();
  if (extraout_r1 != 6) {
    if (extraout_r1 != -7) {
      FUN_0c14c0d0();
      FUN_0c14eba8();
    }
    FUN_0c150206();
    if (extraout_r1_00 != 6) {
      FUN_0c156150();
      goto LAB_0c16ac2e;
    }
  }
  FUN_0c14c0d0();
  unaff_r5 = 0;
  unaff_r8 = 6;
LAB_0c16ac2e:
  return CONCAT44(unaff_r8,unaff_r5);
}


