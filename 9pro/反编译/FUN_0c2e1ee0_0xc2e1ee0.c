// FUN_0c2e1ee0 @ 0xc2e1ee0  (thumb)

void FUN_0c2e1ee0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  undefined8 uVar6;
  uint uStack_e0;
  undefined1 auStack_dc [196];
  
  uRam200d0d8c = uRam200d0d8c + 1;
  if (cRam200abd58 != '\0') {
    cRam200abd58 = '\0';
    FUN_0c42f018(1);
    iRam200d09ec = FUN_0c2ddb84();
    FUN_0c06b0e8(6,0x2c6e6778,0x2c6e6851,0x2c6e8671,uRam200d0d8c,iRam200d09ec);
  }
  if (uRam200d0d8c < 18000) {
    if (uRam200d0d8c % 0x168 == 0) {
      uStack_e0 = uRam200d0d8c % 0x168;
      func_0x0c4349c0(auStack_dc,0,0xc4);
      uVar2 = FUN_0c0645e0(0x2c6e67df);
      uVar6 = FUN_0c485fe4(uRam200d0d8c / 0x168);
      uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fb99999);
      hal_codec_set_adc_hbf_bypass_cnt(0,0x40140000,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      uVar4 = extraout_r1_00;
      FUN_0c068350(&uStack_e0,200,uVar2);
      vibrate_custom_timer_cb(uRam200d0b78,&uStack_e0);
      FUN_0c06b0e8(6,0x2c6e67f7,0x2c6e6851,0x2c6e8671,&uStack_e0,uVar4);
      FUN_0c06b0e8(6,0x2c6e680a,0x2c6e6851,0x2c6e8671,uRam200d0d8c,iRam200d09ec);
    }
  }
  else {
    iVar1 = FUN_0c2ddb84();
    iVar5 = iRam200d09ec - iVar1;
    FUN_0c06b0e8(6,0x2c6e6794,0x2c6e6851,0x2c6e8671,iVar1,iVar5);
    FUN_0c2dd6f0(0x17,iVar5 < 4);
    FUN_0c2ddb9a(extraout_r1);
    FUN_0c42f018(0);
    FUN_0c3cc940(0x2c6e6851,1);
    FUN_0c3ce76c(0x2c6e6851,0x10);
    uVar4 = uRam200d0ba0;
    if (iRam200d0dec != 0) {
      FUN_0c09996e();
    }
    uRam200d0dd8 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c362109,uVar4);
    FUN_0c1c2cf2(uVar4);
    uVar2 = FUN_0c1debbc(uVar4);
    uVar3 = FUN_0c0645e0(0x2c6e57df);
    FUN_0c2de89c(uVar2,uVar3);
    uVar2 = FUN_0c1debbc(uVar4);
    FUN_0c1c308a(uVar2,1,0);
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    uVar3 = FUN_0c0645e0(0x2c6e67c9);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1bafe2(uVar2,2,0,0x51);
    FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
    uVar2 = FUN_0c0645e0(0x2c6e5ec4);
    uVar4 = FUN_0c2de60c(uVar4,&UNK_0c36218d,uVar2);
    FUN_0c1bafe2(uVar4,2,0,0x188);
  }
  FUN_0c06b0e8(6,0x2c6e680a,0x2c6e6851,0x2c6e8671,uRam200d0d8c,iRam200d09ec);
  return;
}


