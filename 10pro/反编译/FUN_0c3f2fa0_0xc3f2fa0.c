// FUN_0c3f2fa0 @ 0xc3f2fa0  (thumb)

undefined4 * FUN_0c3f2fa0(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  
  uVar19 = *(uint *)(param_1 + 0x2c);
  uVar13 = *(uint *)(param_1 + 0x38);
  uVar14 = *(uint *)(param_1 + 0x30);
  bVar2 = *param_1;
  uVar17 = (*(int *)(param_1 + 0x34) + 1) - uVar19 * ((*(int *)(param_1 + 0x34) + 1) / (int)uVar19);
  uVar18 = *(uint *)(param_1 + 0x3c);
  puVar3 = (undefined4 *)report_screen_on_count_power_event(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd1874c);
    FUN_0c5ed170(1,0x2cb845c4,0x2cd18758);
    return (undefined4 *)0x0;
  }
  uVar11 = *(undefined4 *)(param_1 + 5);
  *puVar3 = *(undefined4 *)(param_1 + 1);
  puVar3[1] = uVar11;
  puVar3[2] = uVar17 * 0x1000000 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
              uVar17 >> 0x18;
  puVar4 = (undefined2 *)report_screen_on_count_power_event(0x20);
  if (puVar4 == (undefined2 *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18738);
    FUN_0c5ed170(1,0x2cb845e8,0x2cd18758);
    aod_alarm_cb(puVar3);
    return (undefined4 *)0x0;
  }
  *puVar4 = 0xffff;
  *(undefined1 *)(puVar4 + 1) = 0xff;
  uVar20 = *(undefined4 *)(param_1 + 5);
  uVar11 = *(undefined4 *)(param_1 + 1);
  *(uint *)((int)puVar4 + 0xb) =
       (uint)bVar2 | (uVar18 >> 0x18) << 8 | (uVar18 >> 0x10 & 0xff) << 0x10 | (uVar18 >> 8) << 0x18
  ;
  *(char *)((int)puVar4 + 0x1f) = (char)uVar17;
  *(undefined4 *)((int)puVar4 + 3) = uVar11;
  *(uint *)((int)puVar4 + 0x1b) =
       uVar19 & 0xff | (uVar17 >> 0x18) << 8 | (uVar17 * 0x100 >> 0x18) << 0x10 |
       uVar17 * 0x10000 & 0xff000000;
  *(uint *)((int)puVar4 + 0xf) =
       uVar18 & 0xff | (uVar13 >> 0x18) << 8 | (uVar13 >> 0x10 & 0xff) << 0x10 |
       (uVar13 >> 8) << 0x18;
  *(uint *)((int)puVar4 + 0x13) =
       uVar13 & 0xff | ((int)uVar14 >> 0x18 & 0xffU) << 8 | ((int)uVar14 >> 0x10 & 0xffU) << 0x10 |
       ((int)uVar14 >> 8) << 0x18;
  *(undefined4 *)((int)puVar4 + 7) = uVar20;
  *(uint *)((int)puVar4 + 0x17) =
       uVar14 & 0xff | ((int)uVar19 >> 0x18 & 0xffU) << 8 | ((int)uVar19 >> 0x10 & 0xffU) << 0x10 |
       ((int)uVar19 >> 8) << 0x18;
  pbVar5 = (byte *)report_screen_on_count_power_event(0x2c);
  if (pbVar5 == (byte *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18720);
    FUN_0c5ed170(1,0x2cb84610,0x2cd18758);
    aod_alarm_cb(puVar3);
    aod_alarm_cb(puVar4);
    return (undefined4 *)0x0;
  }
  iVar6 = FUN_0c5ecc70(param_1 + 9,puVar3,0xc,0,0,puVar4,0x20,pbVar5,pbVar5 + 0x20,0xc);
  if (iVar6 == 0) {
    bVar2 = *pbVar5;
  }
  else {
    FUN_0c5ed170(1,0x2cb84640,0x2cd18720,iVar6);
    bVar2 = *pbVar5;
  }
  if ((char)bVar2 < '\0') {
    pbVar12 = pbVar5 + 0x2c;
    pbVar1 = pbVar12;
    do {
      pbVar15 = pbVar1;
      pbVar1 = pbVar15 + -1;
      *pbVar1 = ~*pbVar1;
    } while (pbVar5 != pbVar1);
    do {
      pbVar1 = pbVar12 + -1;
      bVar2 = *pbVar1;
      *pbVar1 = bVar2 + 1;
      if ((byte)(bVar2 + 1) != 0) {
        iVar6 = FUN_0c21b258(auStack_58);
        goto joined_r0x0c3f31f6;
      }
      bVar21 = pbVar15 != pbVar12;
      pbVar12 = pbVar1;
    } while (bVar21);
  }
  iVar6 = FUN_0c21b258(auStack_58);
joined_r0x0c3f31f6:
  if (iVar6 == 0) {
    iVar6 = FUN_0c21b258(auStack_48);
    if (iVar6 != 0) {
      FUN_0c5ed170(1,0x2cb84680,0x2cd18710);
      FUN_0c21aaf4(auStack_58);
      goto LAB_0c3f3198;
    }
    iVar6 = FUN_0c21b258(auStack_38);
    if (iVar6 != 0) {
      FUN_0c5ed170(1,0x2cb8469c,0x2cd18710);
      FUN_0c21aaf4(auStack_58);
      FUN_0c21aaf4(auStack_48);
      goto LAB_0c3f3198;
    }
    iVar6 = qELh(auStack_58,pbVar5,0x2c);
    if (iVar6 == 0) {
      iVar6 = qELh(auStack_48,0x2cd18770,0x15);
      if (iVar6 == 0) {
        iVar6 = FUN_0c21b33c(auStack_58,auStack_48,auStack_38);
        if (iVar6 == 0) {
          iVar6 = FUN_0c21b694(auStack_38);
          iVar7 = report_screen_on_count_power_event();
          if (iVar7 != 0) {
            iVar8 = FUN_0c21b628(auStack_38,iVar7,0xffffffff,0);
            if (iVar8 == 0) {
              iVar8 = async_complete_screen_state_change(0x54,1);
              if (iVar8 != 0) {
                func_0x0c4c8db0((0x15 - iVar6) + iVar8,iVar7,iVar6);
                FUN_0c21aaf4(auStack_58);
                FUN_0c21aaf4(auStack_48);
                FUN_0c21aaf4(auStack_38);
                aod_alarm_cb(iVar7);
                puVar9 = (undefined4 *)report_screen_on_count_power_event(0x14);
                if (puVar9 == (undefined4 *)0x0) {
                  FUN_0c5ed170(1,0x2cb8459c,0x2cd18700);
                }
                else {
                  puVar10 = (undefined4 *)FUN_0c5ed048(iVar8,0x15,0x14);
                  if (puVar10 != (undefined4 *)0x0) {
                    uVar11 = puVar10[1];
                    uVar20 = puVar10[2];
                    uVar16 = puVar10[3];
                    *puVar9 = *puVar10;
                    puVar9[1] = uVar11;
                    puVar9[2] = uVar20;
                    puVar9[3] = uVar16;
                    puVar9[4] = puVar10[4];
                    aod_alarm_cb(puVar10);
                    aod_alarm_cb(puVar3);
                    goto LAB_0c3f3386;
                  }
                  FUN_0c5ed170(1,0x2cb84784,0x2cd18700);
                  aod_alarm_cb(puVar9);
                }
                FUN_0c5ed170(1,0x2cb847ac,0x2cd18758);
                aod_alarm_cb(puVar3);
                puVar9 = (undefined4 *)0x0;
LAB_0c3f3386:
                aod_alarm_cb(puVar4);
                aod_alarm_cb(pbVar5);
                aod_alarm_cb(iVar8);
                return puVar9;
              }
              uVar11 = 0x2cb8459c;
            }
            else {
              uVar11 = 0x2cb84730;
            }
            FUN_0c5ed170(1,uVar11,0x2cd18710);
            FUN_0c21aaf4(auStack_58);
            FUN_0c21aaf4(auStack_48);
            FUN_0c21aaf4(auStack_38);
            aod_alarm_cb(iVar7);
            goto LAB_0c3f3198;
          }
          uVar11 = 0x2cb8459c;
        }
        else {
          uVar11 = 0x2cb8470c;
        }
      }
      else {
        uVar11 = 0x2cb846e4;
      }
    }
    else {
      uVar11 = 0x2cb846b8;
    }
    FUN_0c5ed170(1,uVar11,0x2cd18710);
    FUN_0c21aaf4(auStack_58);
    FUN_0c21aaf4(auStack_48);
    FUN_0c21aaf4(auStack_38);
  }
  else {
    FUN_0c5ed170(1,0x2cb84664,0x2cd18710);
  }
LAB_0c3f3198:
  FUN_0c5ed170(1,0x2cb84758,0x2cd18758);
  aod_alarm_cb(puVar3);
  aod_alarm_cb(puVar4);
  aod_alarm_cb(pbVar5);
  return (undefined4 *)0x0;
}


