// set_new_image_in_album_cfg @ 0xc18a7a0  (thumb)

undefined4 set_new_image_in_album_cfg(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined8 uVar6;
  
  FUN_0c068350(unaff_r7 + 8,param_2,0x2c6718b1,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c06b0e8(6,0x2c6718d5,0x2c671623,unaff_r7 + 8);
  uVar6 = clearExcept(unaff_r7 + 8,1);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    uVar4 = 0x2c6718e2;
  }
  else {
    uVar4 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0);
    FUN_0c06b0e8(6,0x2c6718f8,0x2c671623,uVar4);
    iVar3 = FUN_0c18a2d0();
    FUN_0c2fdba4(iVar1);
    if (-1 < iVar3) goto LAB_0c18a776;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    uVar4 = 0x2c67188f;
  }
  FUN_0c06b0e8(3,uVar4,0x2c671623,uVar5);
  unaff_r4 = 0xffffffff;
LAB_0c18a776:
  FUN_0c2fdba4();
  return unaff_r4;
}


