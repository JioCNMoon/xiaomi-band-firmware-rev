// FUN_0c24cd28 @ 0xc24cd28  (thumb)

void FUN_0c24cd28(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200cc858 == 0) {
    uVar2 = 0x2c75d60e;
LAB_0c24cd36:
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad951,uVar2);
    return;
  }
  if (*(int *)(iRam200cc858 + 8) == 0) {
    uVar2 = 0x2c6ac610;
    goto LAB_0c24cd36;
  }
  if (*(int *)(iRam200cc858 + 4) == 0) {
    uVar2 = 0x2c6acf55;
    goto LAB_0c24cd36;
  }
  iVar1 = FUN_0c41d874(0x2c68a310,1);
  if ((iVar1 == 1) || (iVar1 = FUN_0c41d874(0x2c68a310,1), iVar1 == 0)) {
    FUN_0c1f02ec(*(undefined4 *)(iRam200cc858 + 0xc),iVar1);
  }
  iVar1 = FUN_0c3ddad8();
  if (iVar1 != 0) {
    FUN_0c1f02ec(*(undefined4 *)(iRam200cc858 + 8),0);
    vibrate_custom_timer_cb(*(undefined4 *)(iRam200cc858 + 4),uRam200cc9c8);
    iVar1 = *(int *)(*(int *)(iRam200cc858 + 8) + 0x60);
    if (iVar1 == 0) {
      uVar2 = 0x2c6240ea;
      goto LAB_0c24cd36;
    }
    FUN_0c1bbaba(iVar1,2);
    FUN_0c1c2f3a(iVar1,0xff333333,0);
    FUN_0c1c2f3a(iVar1,0xff7a7a7a,0x30000);
    iVar1 = *(int *)(*(int *)(iRam200cc858 + 8) + 0x50);
    if (iVar1 == 0) {
      uVar2 = 0x2c692fc4;
      goto LAB_0c24cd36;
    }
    FUN_0c1c303a(iVar1,0xff4e4e4e,0);
    goto LAB_0c24cdae;
  }
  iVar1 = FUN_0c41d874(0x2c63a3d5,0);
  if (iVar1 == 1) {
    uVar2 = 1;
LAB_0c24cd9e:
    FUN_0c1f02ec(*(undefined4 *)(iRam200cc858 + 8),uVar2);
  }
  else {
    iVar1 = FUN_0c41d874(0x2c63a3d5,0);
    if (iVar1 == 0) {
      uVar2 = 0;
      goto LAB_0c24cd9e;
    }
  }
  vibrate_custom_timer_cb(*(undefined4 *)(iRam200cc858 + 4),uRam200cc9c4);
LAB_0c24cdae:
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cc858 + 0xc),*(undefined4 *)(iRam200cc858 + 4),0xe,0,0x14);
  watch_sport_swim_outdoor(uRam200cc848,*(undefined4 *)(iRam200cc858 + 0xc),0xe,0,8);
  return;
}


