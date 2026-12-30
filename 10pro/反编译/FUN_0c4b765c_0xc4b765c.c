// FUN_0c4b765c @ 0xc4b765c  (thumb)

void FUN_0c4b765c(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r6;
  undefined1 auStack_68 [12];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = *(undefined4 *)(unaff_r6 + 4);
  func_0x0c4c8980(0x20113a38,0,0x80);
  FUN_0c4e1a6c();
  uVar1 = FUN_0c4e19fc();
  uVar1 = uVar1 & 0xffff;
  if (uVar1 == 0) {
    FUN_0c4e1d20();
    iVar2 = uRam20113a34;
    if (uRam20113a34 == 0) {
      if (iRam20113a30 == 0) {
        uRam20113a2c = 1;
        uRam20113a2d = 1;
        return;
      }
      aod_alarm_cb();
      uRam20113a2c = 1;
      uRam20113a2d = 1;
      iRam20113a30 = iVar2;
      return;
    }
    aod_alarm_cb(uRam20113a34);
    if (iRam20113a30 == 0) {
      uRam20113a2c = 1;
      uRam20113a2d = 1;
      uRam20113a34 = uVar1;
      return;
    }
    uRam20113a34 = uVar1;
    aod_alarm_cb();
    uRam20113a2c = 1;
    uRam20113a2d = 1;
    iRam20113a30 = 0;
    return;
  }
  if (uVar1 != 0) {
    iVar2 = FUN_0c4e1d60(0,0x20113a38,1);
    if (iVar2 < 0) {
      FUN_0c130d20(4,0x2cbb0318,0x2cbb0238,0x2cd2658c,0);
    }
    if ((uVar1 != 1) && (iVar2 = FUN_0c4e1d60(1,0x20113a78), iVar2 < 0)) {
      FUN_0c130d20(4,0x2cbb0318,0x2cbb0238,0x2cd2658c,1);
      FUN_0c4e1d20();
      goto joined_r0x0c4b76b4;
    }
  }
  FUN_0c4e1d20();
joined_r0x0c4b76b4:
  if (uRam20113a34 != 0) {
    aod_alarm_cb();
  }
  iVar2 = async_complete_screen_state_change(0xdb0,1);
  uRam20113a34 = iVar2;
  if (iVar2 != 0) {
    func_0x0c4c8980(auStack_68,0,0x50);
    uStack_5c = uRam20113a38;
    uStack_58 = uRam20113a3c;
    uStack_54 = uRam20113a40;
    uStack_50 = uRam20113a44;
    uStack_4c = uRam20113a48;
    uStack_48 = uRam20113a4c;
    uStack_44 = uRam20113a50;
    uStack_40 = uRam20113a54;
    uStack_3c = uRam20113a58;
    uStack_38 = uRam20113a5c;
    uStack_34 = uRam20113a60;
    uStack_30 = uRam20113a64;
    uStack_2c = uRam20113a68;
    uStack_28 = uRam20113a6c;
    uStack_24 = uRam20113a70;
    uStack_20 = uRam20113a74;
    func_0x0c4c8db0(iVar2,auStack_68,0x50);
    FUN_0c4e08e8(auStack_68,iVar2 + 0x54);
    if (iRam20113a30 != 0) {
      aod_alarm_cb();
      iRam20113a30 = 0;
    }
    if (uVar1 == 1) {
      uRam20113a2c = 1;
      uRam20113a2d = 1;
      return;
    }
    iVar2 = async_complete_screen_state_change(0xdb0,1);
    iRam20113a30 = iVar2;
    if (iVar2 != 0) {
      func_0x0c4c8980(auStack_68,0,0x50);
      uStack_5c = uRam20113a78;
      uStack_58 = uRam20113a7c;
      uStack_54 = uRam20113a80;
      uStack_50 = uRam20113a84;
      uStack_4c = uRam20113a88;
      uStack_48 = uRam20113a8c;
      uStack_44 = uRam20113a90;
      uStack_40 = uRam20113a94;
      uStack_3c = uRam20113a98;
      uStack_38 = uRam20113a9c;
      uStack_34 = uRam20113aa0;
      uStack_30 = uRam20113aa4;
      uStack_2c = uRam20113aa8;
      uStack_28 = uRam20113aac;
      uStack_24 = uRam20113ab0;
      uStack_20 = uRam20113ab4;
      func_0x0c4c8db0(iVar2,auStack_68,0x50);
      FUN_0c4e08e8(auStack_68,iVar2 + 0x54);
      uRam20113a2c = 1;
      uRam20113a2d = 1;
      return;
    }
  }
  FUN_0c130d20(3,0x2cbb0340,0x2cbb0238,0x2cd2658c);
  uRam20113a2d = 1;
  uRam20113a2c = 1;
  return;
}


