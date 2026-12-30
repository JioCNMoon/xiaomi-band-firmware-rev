// watchface_manager_deal_edit_request_slot @ 0xc18a61c  (thumb)

int watchface_manager_deal_edit_request_slot(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r7;
  int unaff_r9;
  
  uVar1 = FUN_0c2fe1f4();
  if (uVar1 < 5) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = *puVar3;
    uVar5 = 0x2c671850;
  }
  else {
    *(undefined4 *)(unaff_r9 + 4) = *(undefined4 *)(unaff_r7 + 4);
    *(short *)(unaff_r9 + 2) = (short)uVar1 + -4;
    FUN_0c06b0e8(6,0x2c671860,0x2c671623);
    iVar2 = FUN_0c2ff0fc();
    if (iVar2 == 8) {
      iVar2 = 0;
      iVar4 = FUN_0c18a2d0();
      if (iVar4 < 0) {
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c67188f,0x2c671623,*puVar3);
        iVar2 = iVar4;
      }
      else {
        FUN_0c2ffe20();
      }
      goto LAB_0c18a60e;
    }
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = *puVar3;
    uVar5 = 0x2c671877;
  }
  FUN_0c06b0e8(3,uVar5,0x2c671623,uVar6);
  iVar2 = -1;
LAB_0c18a60e:
  FUN_0c2fdba4();
  return iVar2;
}


