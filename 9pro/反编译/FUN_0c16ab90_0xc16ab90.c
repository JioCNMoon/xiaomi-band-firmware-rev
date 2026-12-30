// FUN_0c16ab90 @ 0xc16ab90  (thumb)

undefined8 FUN_0c16ab90(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  undefined4 in_r3;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  uVar5 = FUN_0c14ec14();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  uVar2 = (undefined4)uVar5;
  if (iVar3 != 6) {
    if (iVar3 != 0) {
      if ((iVar3 + 0xbU < 0x12) && (iVar3 != 7)) {
        FUN_0c14c0d0();
      }
      else {
        iVar3 = iVar3 + 0x7ff8000c;
        iVar1 = hal_codec_set_dac_hbf_bypass_cnt(uVar2,iVar3,uVar2,iVar3);
        if (iVar1 == 0) {
          uVar5 = FUN_0c48d4e8(uVar2,iVar3);
          uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          uVar6 = FUN_0c486004();
          uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar3 = FUN_0c4865d0((int)uVar5,uVar4,(int)uVar6,uVar2);
          if (iVar3 == 0) {
            hal_codec_set_adc_hbf_bypass_cnt((int)uVar5,uVar4,(int)uVar6,uVar2);
          }
        }
        uVar2 = FUN_0c486638();
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        FUN_0c486004();
      }
    }
    uStack00000000 = 0x32;
    FUN_0c156150();
    uStack00000000 = 0x38;
    FUN_0c14ec14();
    if (extraout_r1 != 6) {
      if (extraout_r1 != -7) {
        FUN_0c14c0d0();
        FUN_0c14eba8();
      }
      uStack00000000 = 0x2c62996e;
      FUN_0c150206();
      if (extraout_r1_00 != 6) {
        uStack00000000 = 0x38;
        FUN_0c156150();
        goto LAB_0c16ac2e;
      }
    }
  }
  FUN_0c14c0d0();
  unaff_r5 = 0;
  unaff_r8 = 6;
LAB_0c16ac2e:
  return CONCAT44(unaff_r8,unaff_r5);
}


