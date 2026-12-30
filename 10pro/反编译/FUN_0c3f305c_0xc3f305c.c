// FUN_0c3f305c @ 0xc3f305c  (thumb)

undefined4 * FUN_0c3f305c(undefined4 param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  undefined4 uVar21;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar22;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  undefined4 uVar23;
  bool bVar24;
  
  *(int *)(unaff_r7 + 0xc) = (int)unaff_r8 >> 0x10;
  uVar12 = *(uint *)(unaff_r7 + 0x30);
  uVar3 = *(uint *)(unaff_r7 + 0x18);
  uVar4 = *(uint *)(unaff_r7 + 0x14);
  uVar13 = *(uint *)(unaff_r7 + 4);
  uVar5 = *(uint *)(unaff_r7 + 8);
  uVar23 = *(undefined4 *)(unaff_r11 + 4);
  uVar22 = *(undefined4 *)(unaff_r5 + 1);
  uVar14 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r4 + 0xb) = param_2 & 0xffffff | (unaff_r6 >> 8) << 0x18;
  *(char *)(unaff_r4 + 0x1f) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
  uVar15 = *(uint *)(unaff_r7 + 0x10);
  uVar16 = *(uint *)(unaff_r7 + 0xc);
  uVar17 = *(uint *)(unaff_r7 + 0x28);
  uVar18 = *(uint *)(unaff_r7 + 0x24);
  iVar19 = *(int *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r4 + 3) = uVar22;
  *(uint *)(unaff_r4 + 0x1b) =
       unaff_r8 & 0xff | (uVar17 & 0xff) << 8 | (uVar18 & 0xff) << 0x10 | iVar19 << 0x18;
  *(uint *)(unaff_r4 + 0xf) =
       unaff_r6 & 0xff | (uVar5 & 0xff) << 8 | (uVar13 & 0xff) << 0x10 | (param_3 >> 8) << 0x18;
  *(uint *)(unaff_r4 + 0x13) =
       uVar12 & 0xff | (uVar3 & 0xff) << 8 | (uVar4 & 0xff) << 0x10 | ((int)uVar14 >> 8) << 0x18;
  *(undefined4 *)(unaff_r4 + 7) = uVar23;
  *(uint *)(unaff_r4 + 0x17) =
       uVar14 & 0xff | (uVar15 & 0xff) << 8 | (uVar16 & 0xff) << 0x10 | ((int)unaff_r8 >> 8) << 0x18
  ;
  pbVar6 = (byte *)report_screen_on_count_power_event(0x2c);
  if (pbVar6 == (byte *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18720);
    FUN_0c5ed170(1,0x2cb84610,0x2cd18758);
    aod_alarm_cb();
    aod_alarm_cb();
    return (undefined4 *)0x0;
  }
  iVar19 = FUN_0c5ecc70(unaff_r5 + 9);
  if (iVar19 == 0) {
    bVar2 = *pbVar6;
  }
  else {
    FUN_0c5ed170(1,0x2cb84640,0x2cd18720,iVar19);
    bVar2 = *pbVar6;
  }
  if ((char)bVar2 < '\0') {
    pbVar11 = pbVar6 + 0x2c;
    pbVar1 = pbVar11;
    do {
      pbVar20 = pbVar1;
      pbVar1 = pbVar20 + -1;
      *pbVar1 = ~*pbVar1;
    } while (pbVar6 != pbVar1);
    do {
      pbVar1 = pbVar11 + -1;
      bVar2 = *pbVar1;
      *pbVar1 = bVar2 + 1;
      if ((byte)(bVar2 + 1) != 0) {
        iVar19 = FUN_0c21b258(unaff_r7 + 0x38);
        goto joined_r0x0c3f31f6;
      }
      bVar24 = pbVar20 != pbVar11;
      pbVar11 = pbVar1;
    } while (bVar24);
  }
  iVar19 = FUN_0c21b258(unaff_r7 + 0x38);
joined_r0x0c3f31f6:
  if (iVar19 == 0) {
    iVar19 = FUN_0c21b258(unaff_r7 + 0x48);
    if (iVar19 != 0) {
      FUN_0c5ed170(1,0x2cb84680,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      goto LAB_0c3f3198;
    }
    iVar19 = FUN_0c21b258(unaff_r7 + 0x58);
    if (iVar19 != 0) {
      FUN_0c5ed170(1,0x2cb8469c,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      FUN_0c21aaf4(unaff_r7 + 0x48);
      goto LAB_0c3f3198;
    }
    iVar19 = qELh(unaff_r7 + 0x38,pbVar6,0x2c);
    if (iVar19 == 0) {
      iVar19 = qELh(unaff_r7 + 0x48,0x2cd18770,0x15);
      if (iVar19 == 0) {
        iVar19 = FUN_0c21b33c(unaff_r7 + 0x38,unaff_r7 + 0x48,unaff_r7 + 0x58);
        if (iVar19 == 0) {
          iVar19 = FUN_0c21b694(unaff_r7 + 0x58);
          iVar7 = report_screen_on_count_power_event();
          if (iVar7 != 0) {
            iVar8 = FUN_0c21b628(unaff_r7 + 0x58,iVar7,0xffffffff,0);
            if (iVar8 == 0) {
              iVar8 = async_complete_screen_state_change(0x54,1);
              if (iVar8 != 0) {
                func_0x0c4c8db0((0x15 - iVar19) + iVar8,iVar7,iVar19);
                FUN_0c21aaf4(unaff_r7 + 0x38);
                FUN_0c21aaf4(unaff_r7 + 0x48);
                FUN_0c21aaf4(unaff_r7 + 0x58);
                aod_alarm_cb(iVar7);
                puVar9 = (undefined4 *)report_screen_on_count_power_event(0x14);
                if (puVar9 == (undefined4 *)0x0) {
                  FUN_0c5ed170(1,0x2cb8459c,0x2cd18700);
                }
                else {
                  puVar10 = (undefined4 *)FUN_0c5ed048(iVar8,0x15,0x14);
                  if (puVar10 != (undefined4 *)0x0) {
                    uVar22 = puVar10[1];
                    uVar23 = puVar10[2];
                    uVar21 = puVar10[3];
                    *puVar9 = *puVar10;
                    puVar9[1] = uVar22;
                    puVar9[2] = uVar23;
                    puVar9[3] = uVar21;
                    puVar9[4] = puVar10[4];
                    aod_alarm_cb(puVar10);
                    aod_alarm_cb();
                    goto LAB_0c3f3386;
                  }
                  FUN_0c5ed170(1,0x2cb84784,0x2cd18700);
                  aod_alarm_cb(puVar9);
                }
                FUN_0c5ed170(1,0x2cb847ac,0x2cd18758);
                aod_alarm_cb();
                puVar9 = (undefined4 *)0x0;
LAB_0c3f3386:
                aod_alarm_cb();
                aod_alarm_cb(pbVar6);
                aod_alarm_cb(iVar8);
                return puVar9;
              }
              uVar22 = 0x2cb8459c;
            }
            else {
              uVar22 = 0x2cb84730;
            }
            FUN_0c5ed170(1,uVar22,0x2cd18710);
            FUN_0c21aaf4(unaff_r7 + 0x38);
            FUN_0c21aaf4(unaff_r7 + 0x48);
            FUN_0c21aaf4(unaff_r7 + 0x58);
            aod_alarm_cb(iVar7);
            goto LAB_0c3f3198;
          }
          uVar22 = 0x2cb8459c;
        }
        else {
          uVar22 = 0x2cb8470c;
        }
      }
      else {
        uVar22 = 0x2cb846e4;
      }
    }
    else {
      uVar22 = 0x2cb846b8;
    }
    FUN_0c5ed170(1,uVar22,0x2cd18710);
    FUN_0c21aaf4(unaff_r7 + 0x38);
    FUN_0c21aaf4(unaff_r7 + 0x48);
    FUN_0c21aaf4(unaff_r7 + 0x58);
  }
  else {
    FUN_0c5ed170(1,0x2cb84664,0x2cd18710);
  }
LAB_0c3f3198:
  FUN_0c5ed170(1,0x2cb84758,0x2cd18758);
  aod_alarm_cb();
  aod_alarm_cb();
  aod_alarm_cb(pbVar6);
  return (undefined4 *)0x0;
}


