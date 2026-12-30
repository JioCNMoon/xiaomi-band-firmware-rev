// FUN_0c18a6e0 @ 0xc18a6e0  (thumb)

undefined4 FUN_0c18a6e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 uVar6;
  int unaff_r7;
  undefined8 uVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = CONCAT13((undefined1)uRam200be3c7,uRam200be3c3._1_3_);
  uStack00000000 = 0x200be3b2;
  FUN_0c068350(unaff_r7 + 8,0x7f,0x2c67190c,0x2c67160f);
  FUN_0c0783be();
  FUN_0c06b0e8(6,0x2c6718a2,0x2c671623,unaff_r7 + 8);
  iVar1 = clearExcept(unaff_r7 + 8,0x26,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671841,0x2c671623,*puVar2);
    return 0xffffffff;
  }
  FUN_0c1898c4();
  FUN_0c1898c4();
  uStack00000000 = CONCAT31(uStack00000000._1_3_,uRam200be3cb);
  iVar3 = worldclock_add_new_item_by_id(iVar1,unaff_r4 + 0xd,uRam200be3c3,uRam200be3c7);
  if (((-1 < iVar3) &&
      ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0xe) << 0x1b) ||
       (iVar3 = watchface_config_add_portrait_album_image(), -1 < iVar3)))) &&
     ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0xe) << 0x1c) ||
      (iVar3 = watchface_config_add_portrait_album_image(), -1 < iVar3)))) {
    uVar6 = 0;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    func_0x0c4349c0(unaff_r7 + 0xc,0,0x7c);
    FUN_0c068350(unaff_r7 + 8,0x7f,0x2c6718b1,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c06b0e8(6,0x2c6718d5,0x2c671623,unaff_r7 + 8);
    uVar7 = clearExcept(unaff_r7 + 8,1);
    iVar3 = (int)uVar7;
    if (iVar3 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      uVar6 = 0x2c6718e2;
    }
    else {
      uStack00000000 = 2;
      uVar5 = FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar7 >> 0x20),0,0);
      FUN_0c06b0e8(6,0x2c6718f8,0x2c671623,uVar5);
      uStack00000004 = 0;
      uStack00000000 = uVar5;
      iVar4 = FUN_0c18a2d0(iVar1,iVar3,0,0);
      FUN_0c2fdba4(iVar3);
      if (-1 < iVar4) goto LAB_0c18a776;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      uVar6 = 0x2c67188f;
    }
    FUN_0c06b0e8(3,uVar6,0x2c671623,uVar5);
  }
  uVar6 = 0xffffffff;
LAB_0c18a776:
  FUN_0c2fdba4(iVar1);
  return uVar6;
}


