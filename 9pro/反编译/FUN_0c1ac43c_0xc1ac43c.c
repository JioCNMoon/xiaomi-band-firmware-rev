// FUN_0c1ac43c @ 0xc1ac43c  (thumb)

void FUN_0c1ac43c(void)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  int iVar11;
  int unaff_r11;
  bool bVar12;
  bool bVar13;
  longlong lVar14;
  
  func_0x0c4349c0();
  lVar14 = FUN_0c2fe1f4();
  if (lVar14 == 0) {
    FUN_0c1a748c();
    goto LAB_0c1ac4f2;
  }
  lVar14 = FUN_0c2fe1f4();
  if (lVar14 == 0) {
    iVar5 = FUN_0c2ff458();
    if (iVar5 != 1) {
      *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x17);
      nfc_app_bridge_sem_timedwait();
      iVar5 = *(int *)(unaff_r7 + 8);
      uVar8 = 0x2c67989c;
LAB_0c1ac5de:
      FUN_0c06b0e8(3,uVar8,0x2c678615,iVar5);
      goto LAB_0c1ac4f2;
    }
    uVar10 = 1;
    for (iVar5 = unaff_r11; iVar5 < (int)(uint)*(byte *)(unaff_r7 + 0x17); iVar5 = iVar5 + 1) {
      func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
      iVar3 = FUN_0c2ff458();
      if (iVar3 != 0x28) {
        nfc_app_bridge_sem_timedwait();
        uVar8 = 0x2c6798b3;
        goto LAB_0c1ac5de;
      }
      if (*(uint *)(unaff_r4 + 0xc) < *(uint *)(unaff_r7 + 0x3c) ||
          *(uint *)(unaff_r7 + 0x3c) - *(uint *)(unaff_r4 + 0xc) <
          (uint)(*(uint *)(unaff_r4 + 8) <= *(uint *)(unaff_r7 + 0x38))) {
        iVar5 = FUN_0c301460();
        if (iVar5 < 0) {
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c6798ca,0x2c678615,*puVar4);
        }
        break;
      }
      bVar12 = 0xffffffd7 < uVar10;
      uVar10 = uVar10 + 0x28;
      unaff_r11 = unaff_r11 + (uint)bVar12;
      *(char *)(unaff_r7 + 0x18) = *(char *)(unaff_r7 + 0x18) + '\x01';
    }
    *(char *)(unaff_r7 + 0x18) = *(char *)(unaff_r7 + 0x18) + '\x01';
    lVar14 = FUN_0c2fe1f4();
    if (lVar14 == 0) {
      iVar5 = FUN_0c2ff0fc();
      if (iVar5 != 1) {
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x18);
        nfc_app_bridge_sem_timedwait();
        iVar5 = *(int *)(unaff_r7 + 8);
        uVar8 = 0x2c6798ee;
        goto LAB_0c1ac5de;
      }
      lVar14 = FUN_0c2fe1f4();
      if (lVar14 == CONCAT44(unaff_r11,uVar10)) {
        iVar5 = FUN_0c2ff0fc();
        if (iVar5 == 0x28) goto LAB_0c1ac4f2;
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar9 = *puVar4;
        uVar8 = 0x2c679916;
      }
      else {
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar9 = *puVar4;
        uVar8 = 0x2c679905;
      }
    }
    else {
      puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar9 = *puVar4;
      uVar8 = 0x2c6798dd;
    }
  }
  else {
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar9 = *puVar4;
    uVar8 = 0x2c67988b;
  }
  FUN_0c06b0e8(3,uVar8,0x2c678615,uVar9);
LAB_0c1ac4f2:
  FUN_0c1b3cec();
  FUN_0c06b0e8(6,0x2c67992b,0x2c678615,*(undefined4 *)(unaff_r5 + 8));
  if (cRam200bed17 != '\0') {
    FUN_0c44cf64();
  }
  iVar5 = iRam200be764;
  if (*(char *)(unaff_r5 + 0x22) == '\0') {
    if (iRam200be764 == 0) {
      return;
    }
    iVar3 = FUN_0c1b3c4c(0x2c67987b,1);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67995a,0x2c678615,*puVar4);
      return;
    }
    *(undefined1 *)(unaff_r7 + 0x17) = 0;
    func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
    iVar6 = FUN_0c2ff458(iVar3,unaff_r7 + 0x17,1);
    if (iVar6 != 1) {
      puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67996e,0x2c678615,*puVar4);
LAB_0c1ac75c:
      FUN_0c1b3cec(iVar3);
      return;
    }
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(unaff_r7 + 0x17); iVar6 = iVar6 + 1) {
      iVar7 = FUN_0c2ff458(iVar3,unaff_r7 + 0x30,0x28);
      if (iVar7 != 0x28) {
        nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c679987,0x2c678615,iVar6);
        goto LAB_0c1ac75c;
      }
      iVar7 = *(int *)(unaff_r7 + 0x40);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
      iVar11 = *(int *)(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x3c);
      uVar2 = *(ushort *)(unaff_r7 + 0x48);
      *(int *)(unaff_r7 + 4) = iVar7;
      func_0x0c4349c0(unaff_r7 + 0x18,0);
      *(undefined1 *)(unaff_r7 + 0x18) = 1;
      uVar1 = *(undefined1 *)(iVar5 + 0x88);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 4);
      *(undefined1 *)(unaff_r7 + 0x1c) = uVar1;
      *(uint *)(unaff_r7 + 0x20) = iVar7 - ((uint)uVar2 + iVar11);
      *(int *)(unaff_r7 + 0x24) = iVar11;
      FUN_0c06b0e8(6,0x2c6799a4,0x2c678615,iVar6);
      iVar7 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(iVar5 + 0x18),unaff_r7 + 0x18);
      if (iVar7 != 0) {
        nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c6799dc,0x2c678615,iVar7);
      }
      func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
    }
    FUN_0c1b3cec(iVar3);
  }
  else {
    if (iRam200be764 == 0) {
      return;
    }
    if ((*(char *)(iRam200be764 + 0x90) == '\0') || (*(uint *)(iRam200be764 + 0x98) <= unaff_r9)) {
      FUN_0c06b0e8(6,0x2c679a2f,0x2c678615,*(undefined4 *)(iRam200be764 + 0x94));
      uVar10 = unaff_r9 - *(int *)(iVar5 + 0x98);
      if (((*(int *)(iVar5 + 0x98) - *(int *)(iVar5 + 0x94)) - unaff_r9) + *(int *)(unaff_r7 + 0xc)
          < 0x2a30) {
        bVar13 = 599 < uVar10;
        bVar12 = uVar10 == 600;
      }
      else {
        bVar13 = 0xe0f < uVar10;
        bVar12 = uVar10 == 0xe10;
      }
      if ((*(char *)(iVar5 + 0x90) == '\0') || (bVar13 && !bVar12)) {
        uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
        *(uint *)(iVar5 + 0x94) = unaff_r9;
        *(undefined4 *)(iVar5 + 0x98) = uVar8;
        *(undefined1 *)(iVar5 + 0x90) = 1;
      }
      else {
        *(undefined4 *)(iVar5 + 0x98) = *(undefined4 *)(unaff_r7 + 0xc);
        *(uint *)(iVar5 + 0x9c) = *(int *)(iVar5 + 0x9c) + uVar10;
      }
    }
    else {
      FUN_0c06b0e8(4,0x2c679a04,0x2c678615);
      uVar10 = *(uint *)(unaff_r7 + 0xc);
      if (unaff_r9 < *(uint *)(iVar5 + 0x94)) {
        *(uint *)(iVar5 + 0x94) = unaff_r9;
      }
      if (*(uint *)(iVar5 + 0x98) < uVar10) {
        *(uint *)(iVar5 + 0x98) = uVar10;
      }
    }
    uVar8 = FUN_0c1b3d14(1);
    uVar9 = FUN_0c1b3d14(2);
    FUN_0c06b0e8(6,0x2c679a50,0x2c678615,uVar8);
    iVar7 = *(int *)(iVar5 + 0x94);
    iVar6 = *(int *)(iVar5 + 0x98);
    iVar3 = *(int *)(iVar5 + 0x9c);
    func_0x0c4349c0(unaff_r7 + 0x30,0,0x18);
    *(undefined1 *)(unaff_r7 + 0x30) = 1;
    uVar1 = *(undefined1 *)(iVar5 + 0x88);
    *(int *)(unaff_r7 + 0x38) = iVar6 - (iVar3 + iVar7);
    *(int *)(unaff_r7 + 0x3c) = iVar7;
    *(undefined1 *)(unaff_r7 + 0x34) = uVar1;
    *(byte *)(unaff_r7 + 0x45) = (byte)uVar9 & ~(byte)((int)uVar9 >> 0x1f);
    *(int *)(unaff_r7 + 0x40) = iVar6;
    *(byte *)(unaff_r7 + 0x44) = (byte)uVar8 & ~(byte)((int)uVar8 >> 0x1f);
    iVar3 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(iVar5 + 0x18),unaff_r7 + 0x30);
    FUN_0c06b0e8(7,0x2c679a68,0x2c678615,*(undefined4 *)(unaff_r7 + 0x38));
    if (iVar3 != 0) {
      nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c679a79,0x2c678615,iVar3);
    }
    FUN_0c06b0e8(6,0x2c679a98,0x2c678615,*(undefined4 *)(unaff_r7 + 0x3c));
    sleep_setting_topic_push(iRam200be764,0,0x2c679ab4,*(undefined4 *)(unaff_r7 + 0x3c));
  }
  *(undefined1 *)(iVar5 + 0x88) = 0;
  return;
}


