// FUN_0c1ac420 @ 0xc1ac420  (thumb)

void FUN_0c1ac420(void)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  uint uVar10;
  uint extraout_r1_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar11;
  uint unaff_r9;
  int iVar12;
  int unaff_r11;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  
  uVar2 = (undefined1)unaff_r11;
  *(undefined1 *)(unaff_r6 + 0x5a7) = uVar2;
  iVar3 = FUN_0c1b3c4c();
  if (iVar3 < 0) goto LAB_0c1ac4f8;
  *(undefined1 *)(unaff_r7 + 0x17) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x18) = uVar2;
  func_0x0c4349c0(unaff_r7 + 0x30);
  uVar15 = FUN_0c2fe1f4(iVar3,extraout_r1,0,0);
  uVar10 = (uint)((ulonglong)uVar15 >> 0x20) | (uint)uVar15;
  if (uVar10 == 0) {
    FUN_0c1a748c(iVar3);
  }
  else {
    lVar16 = FUN_0c2fe1f4(iVar3,uVar10,0,0);
    if (lVar16 == 0) {
      uVar15 = FUN_0c2ff458(iVar3,unaff_r7 + 0x17,1);
      uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 != 1) {
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x17);
        nfc_app_bridge_sem_timedwait();
        iVar4 = *(int *)(unaff_r7 + 8);
        uVar8 = 0x2c67989c;
LAB_0c1ac5de:
        FUN_0c06b0e8(3,uVar8,0x2c678615,iVar4);
        goto LAB_0c1ac4f2;
      }
      uVar11 = 1;
      for (iVar4 = unaff_r11; iVar4 < (int)(uint)*(byte *)(unaff_r7 + 0x17); iVar4 = iVar4 + 1) {
        func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
        iVar6 = FUN_0c2ff458(iVar3,unaff_r7 + 0x30,0x28);
        if (iVar6 != 0x28) {
          nfc_app_bridge_sem_timedwait();
          uVar8 = 0x2c6798b3;
          goto LAB_0c1ac5de;
        }
        uVar10 = *(uint *)(unaff_r7 + 0x38);
        if (*(uint *)(unaff_r4 + 0xc) < *(uint *)(unaff_r7 + 0x3c) ||
            *(uint *)(unaff_r7 + 0x3c) - *(uint *)(unaff_r4 + 0xc) <
            (uint)(*(uint *)(unaff_r4 + 8) <= uVar10)) {
          uVar15 = FUN_0c301460(iVar3,uVar10,uVar11,unaff_r11);
          uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 < 0) {
            puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            FUN_0c06b0e8(3,0x2c6798ca,0x2c678615,*puVar5);
            uVar10 = extraout_r1_00;
          }
          break;
        }
        bVar13 = 0xffffffd7 < uVar11;
        uVar11 = uVar11 + 0x28;
        unaff_r11 = unaff_r11 + (uint)bVar13;
        *(char *)(unaff_r7 + 0x18) = *(char *)(unaff_r7 + 0x18) + '\x01';
      }
      *(char *)(unaff_r7 + 0x18) = *(char *)(unaff_r7 + 0x18) + '\x01';
      lVar16 = FUN_0c2fe1f4(iVar3,uVar10,0,0);
      if (lVar16 == 0) {
        uVar15 = FUN_0c2ff0fc(iVar3,unaff_r7 + 0x18,1);
        if ((int)uVar15 != 1) {
          *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x18);
          nfc_app_bridge_sem_timedwait();
          iVar4 = *(int *)(unaff_r7 + 8);
          uVar8 = 0x2c6798ee;
          goto LAB_0c1ac5de;
        }
        lVar16 = FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar15 >> 0x20),uVar11,unaff_r11);
        if (lVar16 == CONCAT44(unaff_r11,uVar11)) {
          iVar4 = FUN_0c2ff0fc(iVar3);
          if (iVar4 == 0x28) goto LAB_0c1ac4f2;
          puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar9 = *puVar5;
          uVar8 = 0x2c679916;
        }
        else {
          puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar9 = *puVar5;
          uVar8 = 0x2c679905;
        }
      }
      else {
        puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar9 = *puVar5;
        uVar8 = 0x2c6798dd;
      }
    }
    else {
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar9 = *puVar5;
      uVar8 = 0x2c67988b;
    }
    FUN_0c06b0e8(3,uVar8,0x2c678615,uVar9);
  }
LAB_0c1ac4f2:
  FUN_0c1b3cec(iVar3);
LAB_0c1ac4f8:
  FUN_0c06b0e8(6,0x2c67992b,0x2c678615,*(undefined4 *)(unaff_r5 + 8));
  if (cRam200bed17 != '\0') {
    FUN_0c44cf64();
  }
  iVar3 = iRam200be764;
  if (*(char *)(unaff_r5 + 0x22) == '\0') {
    if (iRam200be764 == 0) {
      return;
    }
    iVar4 = FUN_0c1b3c4c(0x2c67987b,1);
    if (iVar4 < 0) {
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67995a,0x2c678615,*puVar5);
      return;
    }
    *(undefined1 *)(unaff_r7 + 0x17) = 0;
    func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
    iVar6 = FUN_0c2ff458(iVar4,unaff_r7 + 0x17,1);
    if (iVar6 != 1) {
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67996e,0x2c678615,*puVar5);
LAB_0c1ac75c:
      FUN_0c1b3cec(iVar4);
      return;
    }
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(unaff_r7 + 0x17); iVar6 = iVar6 + 1) {
      iVar7 = FUN_0c2ff458(iVar4,unaff_r7 + 0x30,0x28);
      if (iVar7 != 0x28) {
        nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c679987,0x2c678615,iVar6);
        goto LAB_0c1ac75c;
      }
      iVar7 = *(int *)(unaff_r7 + 0x40);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
      iVar12 = *(int *)(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x3c);
      uVar1 = *(ushort *)(unaff_r7 + 0x48);
      *(int *)(unaff_r7 + 4) = iVar7;
      func_0x0c4349c0(unaff_r7 + 0x18,0);
      *(undefined1 *)(unaff_r7 + 0x18) = 1;
      uVar2 = *(undefined1 *)(iVar3 + 0x88);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 4);
      *(undefined1 *)(unaff_r7 + 0x1c) = uVar2;
      *(uint *)(unaff_r7 + 0x20) = iVar7 - ((uint)uVar1 + iVar12);
      *(int *)(unaff_r7 + 0x24) = iVar12;
      FUN_0c06b0e8(6,0x2c6799a4,0x2c678615,iVar6);
      iVar7 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(iVar3 + 0x18),unaff_r7 + 0x18);
      if (iVar7 != 0) {
        nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c6799dc,0x2c678615,iVar7);
      }
      func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
    }
    FUN_0c1b3cec(iVar4);
  }
  else {
    if (iRam200be764 == 0) {
      return;
    }
    if ((*(char *)(iRam200be764 + 0x90) == '\0') || (*(uint *)(iRam200be764 + 0x98) <= unaff_r9)) {
      FUN_0c06b0e8(6,0x2c679a2f,0x2c678615,*(undefined4 *)(iRam200be764 + 0x94));
      uVar10 = unaff_r9 - *(int *)(iVar3 + 0x98);
      if (((*(int *)(iVar3 + 0x98) - *(int *)(iVar3 + 0x94)) - unaff_r9) + *(int *)(unaff_r7 + 0xc)
          < 0x2a30) {
        bVar14 = 599 < uVar10;
        bVar13 = uVar10 == 600;
      }
      else {
        bVar14 = 0xe0f < uVar10;
        bVar13 = uVar10 == 0xe10;
      }
      if ((*(char *)(iVar3 + 0x90) == '\0') || (bVar14 && !bVar13)) {
        uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
        *(uint *)(iVar3 + 0x94) = unaff_r9;
        *(undefined4 *)(iVar3 + 0x98) = uVar8;
        *(undefined1 *)(iVar3 + 0x90) = 1;
      }
      else {
        *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(unaff_r7 + 0xc);
        *(uint *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + uVar10;
      }
    }
    else {
      FUN_0c06b0e8(4,0x2c679a04,0x2c678615);
      uVar10 = *(uint *)(unaff_r7 + 0xc);
      if (unaff_r9 < *(uint *)(iVar3 + 0x94)) {
        *(uint *)(iVar3 + 0x94) = unaff_r9;
      }
      if (*(uint *)(iVar3 + 0x98) < uVar10) {
        *(uint *)(iVar3 + 0x98) = uVar10;
      }
    }
    uVar8 = FUN_0c1b3d14(1);
    uVar9 = FUN_0c1b3d14(2);
    FUN_0c06b0e8(6,0x2c679a50,0x2c678615,uVar8);
    iVar7 = *(int *)(iVar3 + 0x94);
    iVar6 = *(int *)(iVar3 + 0x98);
    iVar4 = *(int *)(iVar3 + 0x9c);
    func_0x0c4349c0(unaff_r7 + 0x30,0,0x18);
    *(undefined1 *)(unaff_r7 + 0x30) = 1;
    uVar2 = *(undefined1 *)(iVar3 + 0x88);
    *(int *)(unaff_r7 + 0x38) = iVar6 - (iVar4 + iVar7);
    *(int *)(unaff_r7 + 0x3c) = iVar7;
    *(undefined1 *)(unaff_r7 + 0x34) = uVar2;
    *(byte *)(unaff_r7 + 0x45) = (byte)uVar9 & ~(byte)((int)uVar9 >> 0x1f);
    *(int *)(unaff_r7 + 0x40) = iVar6;
    *(byte *)(unaff_r7 + 0x44) = (byte)uVar8 & ~(byte)((int)uVar8 >> 0x1f);
    iVar4 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(iVar3 + 0x18),unaff_r7 + 0x30);
    FUN_0c06b0e8(7,0x2c679a68,0x2c678615,*(undefined4 *)(unaff_r7 + 0x38));
    if (iVar4 != 0) {
      nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c679a79,0x2c678615,iVar4);
    }
    FUN_0c06b0e8(6,0x2c679a98,0x2c678615,*(undefined4 *)(unaff_r7 + 0x3c));
    sleep_setting_topic_push(iRam200be764,0,0x2c679ab4,*(undefined4 *)(unaff_r7 + 0x3c));
  }
  *(undefined1 *)(iVar3 + 0x88) = 0;
  return;
}


