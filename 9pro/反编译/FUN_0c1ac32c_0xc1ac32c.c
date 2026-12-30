// FUN_0c1ac32c @ 0xc1ac32c  (thumb)

void FUN_0c1ac32c(byte *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint extraout_r1_00;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;
  uint uStack_74;
  byte bStack_69;
  byte abStack_68 [4];
  undefined1 uStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined1 auStack_50 [4];
  undefined1 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  ushort uStack_38;
  
  FUN_0c06b0e8(6,0x2c67981b,0x2c678615);
  uVar13 = uRam200be764;
  if ((param_1 == (byte *)0x0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c679830,0x2c678615,param_1,param_2);
    return;
  }
  uVar10 = *(uint *)(param_2 + 8);
  uRam200be754 = 1;
  uStack_74 = uRam200be764;
  if (uRam200be764 == 0) goto LAB_0c1ac518;
  uRam200bed16 = uRam200bed16 & 0xff00;
  *(undefined4 *)(uRam200be764 + 0x9c) = 0;
  iVar9 = param_2;
  do {
    if (*(int *)(iVar9 + 0x24) == 0) break;
    uRam200bed16 = CONCAT11(uRam200bed16._1_1_,(char)uRam200bed16 + *(char *)(iVar9 + 0x20));
    *(uint *)(uVar13 + 0x9c) = (uint)*(ushort *)(iVar9 + 0x18) * 0x3c + *(int *)(uVar13 + 0x9c);
    iVar9 = *(int *)(iVar9 + 0x24);
  } while (iVar9 != 0);
  if (iVar9 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (uint)*(ushort *)(iVar9 + 0x18) * 0x3c;
  }
  *(int *)(uVar13 + 0x9c) = iVar7 + *(int *)(uVar13 + 0x9c);
  uStack_74 = *(uint *)(iVar9 + 0x10);
  uRam200bed16 = CONCAT11(uRam200bed16._1_1_,(char)uRam200bed16 + *(char *)(iVar9 + 0x20));
  uRam200bed18 = *(uint *)(param_2 + 8);
  uRam200bed1c = *(undefined4 *)(param_2 + 0xc);
  uRam200bed20 = *(uint *)(iVar9 + 0x10);
  iRam200bed24 = *(int *)(iVar9 + 0x14);
  uRam200bed14 = FUN_0c486a24(uRam200bed20 - *(uint *)(param_2 + 8),
                              (iRam200bed24 - *(int *)(param_2 + 0xc)) -
                              (uint)(uRam200bed20 < *(uint *)(param_2 + 8)),0x3c,0);
  if (*(char *)(param_2 + 0x23) == '\x01') {
    if (*(char *)(param_2 + 0x22) != '\0') goto LAB_0c1ac468;
    uRam200bed16 = uRam200bed16 & 0xff;
    FUN_0c06b0e8(6,0x2c67986a,0x2c678615);
LAB_0c1ac4e0:
    iVar7 = FUN_0c1b3c4c(0x2c67987b,0x27);
    if (-1 < iVar7) {
LAB_0c1ac4ee:
      FUN_0c1a748c(iVar7,param_2);
LAB_0c1ac4f2:
      FUN_0c1b3cec(iVar7);
    }
  }
  else {
    if ((*(char *)(param_2 + 0x23) == '\x02') && (*(char *)(param_2 + 0x22) != '\0')) {
LAB_0c1ac468:
      func_0x0c4349c0(0x200be770,0,0xc);
      uRam200bed16 = 0x100;
      func_0x0c4349f0(0x200be770,param_1 + 4,(uint)*param_1 * 0xc);
      uRam200bed10 = (uint)*param_1;
      for (bVar12 = 0; uVar13 = (uint)bVar12, uVar13 < *param_1; bVar12 = bVar12 + 1) {
        if (param_1[uVar13 * 0xc + 4] == 0) {
          uRam200bed16 = CONCAT11(uRam200bed16._1_1_,(char)uRam200bed16 + '\x01');
        }
        iVar7 = uVar13 * 0xc;
        FUN_0c06b0e8(6,0x2c679847,0x2c678615,uVar13,*(undefined1 *)(iVar7 + 0x200be770),
                     *(undefined4 *)(iVar7 + 0x200be774),*(undefined4 *)(iVar7 + 0x200be778));
      }
      uRam200bed18 = uRam200be774;
      uRam200bed1c = 0;
      if (*param_1 < 0x78) {
        uRam200bed20 = *(uint *)((*param_1 - 1) * 0xc + 0x200be778);
        iRam200bed24 = 0;
        uRam200bed14 = FUN_0c486a24(uRam200bed20 - uRam200be774,-(uint)(uRam200bed20 < uRam200be774)
                                    ,0x3c,0);
      }
      goto LAB_0c1ac4e0;
    }
    if (*(short *)(param_2 + 0x22) == 0x200) {
      uVar13 = 0;
      uRam200bed16 = uRam200bed16 & 0xff;
      iVar7 = FUN_0c1b3c4c(0x2c67987b,7);
      if (iVar7 < 0) goto LAB_0c1ac4f8;
      bStack_69 = 0;
      abStack_68[0] = 0;
      func_0x0c4349c0(auStack_50,0,0x28);
      uVar16 = FUN_0c2fe1f4(iVar7,extraout_r1,0,0,2);
      uVar5 = (uint)((ulonglong)uVar16 >> 0x20) | (uint)uVar16;
      if (uVar5 == 0) goto LAB_0c1ac4ee;
      lVar17 = FUN_0c2fe1f4(iVar7,uVar5,0,0,0);
      if (lVar17 == 0) {
        uVar16 = FUN_0c2ff458(iVar7,&bStack_69,1);
        if ((int)uVar16 == 1) {
          uVar5 = 1;
          uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
          for (uVar8 = uVar13; (int)uVar8 < (int)(uint)bStack_69; uVar8 = uVar8 + 1) {
            func_0x0c4349c0(auStack_50,0,0x28);
            iVar11 = FUN_0c2ff458(iVar7,auStack_50,0x28);
            if (iVar11 != 0x28) {
              puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar4 = *puVar1;
              uVar3 = 0x2c6798b3;
              goto LAB_0c1ac5de;
            }
            if (*(uint *)(iVar9 + 0xc) < uStack_44 ||
                uStack_44 - *(uint *)(iVar9 + 0xc) < (uint)(*(uint *)(iVar9 + 8) <= uStack_48)) {
              uVar16 = FUN_0c301460(iVar7,uStack_48,uVar5,uVar13);
              uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
              if ((int)uVar16 < 0) {
                puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                FUN_0c06b0e8(3,0x2c6798ca,0x2c678615,*puVar1);
                uVar6 = extraout_r1_00;
              }
              break;
            }
            bVar14 = 0xffffffd7 < uVar5;
            uVar5 = uVar5 + 0x28;
            abStack_68[0] = abStack_68[0] + 1;
            uVar13 = uVar13 + bVar14;
            uVar6 = uStack_48;
          }
          abStack_68[0] = abStack_68[0] + 1;
          lVar17 = FUN_0c2fe1f4(iVar7,uVar6,0,0,0);
          if (lVar17 == 0) {
            uVar16 = FUN_0c2ff0fc(iVar7,abStack_68,1);
            if ((int)uVar16 != 1) {
              uVar8 = (uint)abStack_68[0];
              puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar4 = *puVar1;
              uVar3 = 0x2c6798ee;
              goto LAB_0c1ac5de;
            }
            lVar17 = FUN_0c2fe1f4(iVar7,(int)((ulonglong)uVar16 >> 0x20),uVar5,uVar13,0);
            if (lVar17 == CONCAT44(uVar13,uVar5)) {
              iVar11 = FUN_0c2ff0fc(iVar7,iVar9,0x28);
              if (iVar11 == 0x28) goto LAB_0c1ac4f2;
              puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar4 = *puVar1;
              uVar3 = 0x2c679916;
            }
            else {
              puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar4 = *puVar1;
              uVar3 = 0x2c679905;
            }
          }
          else {
            puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar4 = *puVar1;
            uVar3 = 0x2c6798dd;
          }
          goto LAB_0c1ac5b4;
        }
        uVar8 = (uint)bStack_69;
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar4 = *puVar1;
        uVar3 = 0x2c67989c;
LAB_0c1ac5de:
        FUN_0c06b0e8(3,uVar3,0x2c678615,uVar8,uVar4);
      }
      else {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar4 = *puVar1;
        uVar3 = 0x2c67988b;
LAB_0c1ac5b4:
        FUN_0c06b0e8(3,uVar3,0x2c678615,uVar4);
      }
      goto LAB_0c1ac4f2;
    }
  }
LAB_0c1ac4f8:
  FUN_0c06b0e8(6,0x2c67992b,0x2c678615,*(undefined4 *)(param_2 + 8),*(undefined4 *)(iVar9 + 8),
               uStack_74);
  if (uRam200bed16._1_1_ != '\0') {
    FUN_0c44cf64();
  }
LAB_0c1ac518:
  uVar13 = uRam200be764;
  bVar12 = *(byte *)(param_2 + 0x22);
  if (bVar12 == 0) {
    if (uRam200be764 == 0) {
      return;
    }
    iVar9 = FUN_0c1b3c4c(0x2c67987b,1);
    if (iVar9 < 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67995a,0x2c678615,*puVar1);
      return;
    }
    bStack_69 = bVar12;
    func_0x0c4349c0(auStack_50,0,0x28);
    iVar7 = FUN_0c2ff458(iVar9,&bStack_69,1);
    if (iVar7 != 1) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67996e,0x2c678615,*puVar1);
LAB_0c1ac75c:
      FUN_0c1b3cec(iVar9);
      return;
    }
    for (iVar7 = 0; iVar7 < (int)(uint)bStack_69; iVar7 = iVar7 + 1) {
      iVar2 = FUN_0c2ff458(iVar9,auStack_50,0x28);
      uVar3 = uStack_3c;
      iVar11 = iStack_40;
      uVar5 = uStack_44;
      uVar10 = uStack_48;
      if (iVar2 != 0x28) {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c679987,0x2c678615,iVar7,*puVar1);
        goto LAB_0c1ac75c;
      }
      iVar2 = iStack_40 - (uStack_38 + uStack_48);
      func_0x0c4349c0(abStack_68,0);
      abStack_68[0] = 1;
      uStack_64 = *(undefined1 *)(uVar13 + 0x88);
      iStack_58 = iVar11;
      uStack_5c = uVar10;
      iStack_60 = iVar2;
      FUN_0c06b0e8(6,0x2c6799a4,0x2c678615,iVar7,uStack_64,iVar2,uVar10,uVar5,iVar11,uVar3);
      iVar2 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(uVar13 + 0x18),abStack_68);
      if (iVar2 != 0) {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c6799dc,0x2c678615,iVar2,*puVar1,*(undefined4 *)(uVar13 + 0x18),uVar10,
                     uVar5,iVar11,uVar3);
      }
      func_0x0c4349c0(auStack_50,0,0x28);
    }
    FUN_0c1b3cec(iVar9);
  }
  else {
    if (uRam200be764 == 0) {
      return;
    }
    uVar5 = *(uint *)(uRam200be764 + 0x98);
    if ((*(char *)(uRam200be764 + 0x90) == '\0') || (uVar5 <= uVar10)) {
      FUN_0c06b0e8(6,0x2c679a2f,0x2c678615,*(undefined4 *)(uRam200be764 + 0x94),uVar5,uVar10,
                   uStack_74);
      uVar5 = uVar10 - *(int *)(uVar13 + 0x98);
      if (((*(int *)(uVar13 + 0x98) - *(int *)(uVar13 + 0x94)) - uVar10) + uStack_74 < 0x2a30) {
        bVar15 = 599 < uVar5;
        bVar14 = uVar5 == 600;
      }
      else {
        bVar15 = 0xe0f < uVar5;
        bVar14 = uVar5 == 0xe10;
      }
      if ((*(char *)(uVar13 + 0x90) == '\0') || (bVar15 && !bVar14)) {
        *(uint *)(uVar13 + 0x94) = uVar10;
        *(uint *)(uVar13 + 0x98) = uStack_74;
        *(undefined1 *)(uVar13 + 0x90) = 1;
      }
      else {
        *(uint *)(uVar13 + 0x98) = uStack_74;
        *(uint *)(uVar13 + 0x9c) = *(int *)(uVar13 + 0x9c) + uVar5;
      }
    }
    else {
      FUN_0c06b0e8(4,0x2c679a04,0x2c678615,uVar5,uVar10);
      if (uVar10 < *(uint *)(uVar13 + 0x94)) {
        *(uint *)(uVar13 + 0x94) = uVar10;
      }
      if (*(uint *)(uVar13 + 0x98) < uStack_74) {
        *(uint *)(uVar13 + 0x98) = uStack_74;
      }
    }
    uVar3 = FUN_0c1b3d14(1);
    uVar4 = FUN_0c1b3d14(2);
    FUN_0c06b0e8(6,0x2c679a50,0x2c678615,uVar3,uVar4);
    iVar11 = *(int *)(uVar13 + 0x94);
    iVar7 = *(int *)(uVar13 + 0x98);
    iVar9 = *(int *)(uVar13 + 0x9c);
    func_0x0c4349c0(auStack_50,0,0x18);
    auStack_50[0] = 1;
    uStack_4c = *(undefined1 *)(uVar13 + 0x88);
    uStack_3c = CONCAT31(CONCAT21(uStack_3c._2_2_,(byte)uVar4 & ~(byte)((int)uVar4 >> 0x1f)),
                         (byte)uVar3 & ~(byte)((int)uVar3 >> 0x1f));
    uStack_48 = iVar7 - (iVar9 + iVar11);
    uStack_44 = iVar11;
    iStack_40 = iVar7;
    iVar9 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(uVar13 + 0x18),auStack_50);
    FUN_0c06b0e8(7,0x2c679a68,0x2c678615,uStack_48);
    if (iVar9 != 0) {
      uVar3 = *(undefined4 *)(uVar13 + 0x18);
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c679a79,0x2c678615,iVar9,uVar3,*puVar1);
    }
    FUN_0c06b0e8(6,0x2c679a98,0x2c678615,uStack_44,iStack_40,uStack_3c & 0xff,uStack_3c >> 8 & 0xff)
    ;
    sleep_setting_topic_push
              (uRam200be764,0,0x2c679ab4,uStack_44,iStack_40,uStack_3c & 0xff,uStack_3c >> 8 & 0xff)
    ;
  }
  *(undefined1 *)(uVar13 + 0x88) = 0;
  return;
}


