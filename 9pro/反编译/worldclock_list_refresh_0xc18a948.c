// worldclock_list_refresh @ 0xc18a948  (thumb)

undefined4 worldclock_list_refresh(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar6;
  
  if (in_ZR == '\0') {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    uVar4 = 0x2c67196a;
LAB_0c18a988:
    FUN_0c06b0e8(3,uVar4,0x2c671623,uVar5);
  }
  else if ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0xe) << 0x1b)) ||
          (iVar1 = watchface_config_add_portrait_album_image(), -1 < iVar1)) {
    if (iRam200be198 != 0) {
      iRam200be264 = iRam200be198;
    }
    FUN_0c06b0e8(6,0x2c67197f,0x2c671623,iRam200be264);
    iVar1 = FUN_0c2ff0fc();
    if (iVar1 == 4) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x7c);
      if (*(int *)(unaff_r4 + 0x24) == 0) {
        FUN_0c068350(unaff_r7 + 0x10,0x7f,0x2c6719bc,*(undefined4 *)(unaff_r4 + 0x20));
        FUN_0c06b0e8(6,0x2c6719e0,0x2c671623);
      }
      else {
        FUN_0c068350(unaff_r7 + 0x10,0x7f,0x2c6719bc);
      }
      FUN_0c06b0e8(6,0x2c6719ff,0x2c671623,unaff_r7 + 0x10);
      uVar6 = clearExcept(unaff_r7 + 0x10,1);
      iVar1 = (int)uVar6;
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = *puVar2;
        uVar4 = 0x2c671a12;
      }
      else {
        uVar4 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0);
        uVar5 = 0;
        FUN_0c06b0e8(6,0x2c671a2e,0x2c671623,uVar4);
        iVar3 = FUN_0c18a2d0();
        FUN_0c2fdba4(iVar1);
        if (-1 < iVar3) goto LAB_0c18a8f0;
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = *puVar2;
        uVar4 = 0x2c671a45;
      }
    }
    else {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      uVar4 = 0x2c6719a3;
    }
    goto LAB_0c18a988;
  }
  uVar5 = 0xffffffff;
LAB_0c18a8f0:
  FUN_0c2fdba4();
  return uVar5;
}


