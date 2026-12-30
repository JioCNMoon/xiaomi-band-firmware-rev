// FUN_0c3f3010 @ 0xc3f3010  (thumb)

undefined4 * FUN_0c3f3010(void)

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
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  undefined4 uVar22;
  undefined2 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar23;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  undefined4 uVar24;
  bool bVar25;
  
  *unaff_r4 = 0xffff;
  *(undefined1 *)(unaff_r4 + 1) = 0xff;
  uVar11 = *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r7 + 4) = uVar11 >> 0x10 | unaff_r6 << 0x10;
  *(uint *)(unaff_r7 + 8) = uVar11 >> 0x18 | unaff_r6 << 8;
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x34) >> 0x18;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x34) >> 0x10;
  *(int *)(unaff_r7 + 0x10) = (int)unaff_r8 >> 0x18;
  *(int *)(unaff_r7 + 0xc) = (int)unaff_r8 >> 0x10;
  uVar13 = *(uint *)(unaff_r7 + 0x30);
  uVar3 = *(uint *)(unaff_r7 + 0x18);
  uVar4 = *(uint *)(unaff_r7 + 0x14);
  uVar14 = *(uint *)(unaff_r7 + 4);
  uVar5 = *(uint *)(unaff_r7 + 8);
  uVar24 = *(undefined4 *)(unaff_r11 + 4);
  uVar23 = *(undefined4 *)(unaff_r5 + 1);
  uVar15 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)((int)unaff_r4 + 0xb) =
       *(uint *)(unaff_r7 + 0x2c) & 0xff | (unaff_r6 >> 0x18) << 8 |
       (unaff_r6 >> 0x10 & 0xff) << 0x10 | (unaff_r6 >> 8) << 0x18;
  *(char *)((int)unaff_r4 + 0x1f) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
  uVar16 = *(uint *)(unaff_r7 + 0x10);
  uVar17 = *(uint *)(unaff_r7 + 0xc);
  uVar18 = *(uint *)(unaff_r7 + 0x28);
  uVar19 = *(uint *)(unaff_r7 + 0x24);
  iVar20 = *(int *)(unaff_r7 + 0x20);
  *(undefined4 *)((int)unaff_r4 + 3) = uVar23;
  *(uint *)((int)unaff_r4 + 0x1b) =
       unaff_r8 & 0xff | (uVar18 & 0xff) << 8 | (uVar19 & 0xff) << 0x10 | iVar20 << 0x18;
  *(uint *)((int)unaff_r4 + 0xf) =
       unaff_r6 & 0xff | (uVar5 & 0xff) << 8 | (uVar14 & 0xff) << 0x10 | (uVar11 >> 8) << 0x18;
  *(uint *)((int)unaff_r4 + 0x13) =
       uVar13 & 0xff | (uVar3 & 0xff) << 8 | (uVar4 & 0xff) << 0x10 | ((int)uVar15 >> 8) << 0x18;
  *(undefined4 *)((int)unaff_r4 + 7) = uVar24;
  *(uint *)((int)unaff_r4 + 0x17) =
       uVar15 & 0xff | (uVar16 & 0xff) << 8 | (uVar17 & 0xff) << 0x10 | ((int)unaff_r8 >> 8) << 0x18
  ;
  pbVar6 = (byte *)report_screen_on_count_power_event(0x2c);
  if (pbVar6 == (byte *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18720);
    FUN_0c5ed170(1,0x2cb84610,0x2cd18758);
    aod_alarm_cb();
    aod_alarm_cb();
    return (undefined4 *)0x0;
  }
  iVar20 = FUN_0c5ecc70(unaff_r5 + 9);
  if (iVar20 == 0) {
    bVar2 = *pbVar6;
  }
  else {
    FUN_0c5ed170(1,0x2cb84640,0x2cd18720,iVar20);
    bVar2 = *pbVar6;
  }
  if ((char)bVar2 < '\0') {
    pbVar12 = pbVar6 + 0x2c;
    pbVar1 = pbVar12;
    do {
      pbVar21 = pbVar1;
      pbVar1 = pbVar21 + -1;
      *pbVar1 = ~*pbVar1;
    } while (pbVar6 != pbVar1);
    do {
      pbVar1 = pbVar12 + -1;
      bVar2 = *pbVar1;
      *pbVar1 = bVar2 + 1;
      if ((byte)(bVar2 + 1) != 0) {
        iVar20 = FUN_0c21b258(unaff_r7 + 0x38);
        goto joined_r0x0c3f31f6;
      }
      bVar25 = pbVar21 != pbVar12;
      pbVar12 = pbVar1;
    } while (bVar25);
  }
  iVar20 = FUN_0c21b258(unaff_r7 + 0x38);
joined_r0x0c3f31f6:
  if (iVar20 == 0) {
    iVar20 = FUN_0c21b258(unaff_r7 + 0x48);
    if (iVar20 != 0) {
      FUN_0c5ed170(1,0x2cb84680,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      goto LAB_0c3f3198;
    }
    iVar20 = FUN_0c21b258(unaff_r7 + 0x58);
    if (iVar20 != 0) {
      FUN_0c5ed170(1,0x2cb8469c,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      FUN_0c21aaf4(unaff_r7 + 0x48);
      goto LAB_0c3f3198;
    }
    iVar20 = qELh(unaff_r7 + 0x38,pbVar6,0x2c);
    if (iVar20 == 0) {
      iVar20 = qELh(unaff_r7 + 0x48,0x2cd18770,0x15);
      if (iVar20 == 0) {
        iVar20 = FUN_0c21b33c(unaff_r7 + 0x38,unaff_r7 + 0x48,unaff_r7 + 0x58);
        if (iVar20 == 0) {
          iVar20 = FUN_0c21b694(unaff_r7 + 0x58);
          iVar7 = report_screen_on_count_power_event();
          if (iVar7 != 0) {
            iVar8 = FUN_0c21b628(unaff_r7 + 0x58,iVar7,0xffffffff,0);
            if (iVar8 == 0) {
              iVar8 = async_complete_screen_state_change(0x54,1);
              if (iVar8 != 0) {
                func_0x0c4c8db0((0x15 - iVar20) + iVar8,iVar7,iVar20);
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
                    uVar23 = puVar10[1];
                    uVar24 = puVar10[2];
                    uVar22 = puVar10[3];
                    *puVar9 = *puVar10;
                    puVar9[1] = uVar23;
                    puVar9[2] = uVar24;
                    puVar9[3] = uVar22;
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
              uVar23 = 0x2cb8459c;
            }
            else {
              uVar23 = 0x2cb84730;
            }
            FUN_0c5ed170(1,uVar23,0x2cd18710);
            FUN_0c21aaf4(unaff_r7 + 0x38);
            FUN_0c21aaf4(unaff_r7 + 0x48);
            FUN_0c21aaf4(unaff_r7 + 0x58);
            aod_alarm_cb(iVar7);
            goto LAB_0c3f3198;
          }
          uVar23 = 0x2cb8459c;
        }
        else {
          uVar23 = 0x2cb8470c;
        }
      }
      else {
        uVar23 = 0x2cb846e4;
      }
    }
    else {
      uVar23 = 0x2cb846b8;
    }
    FUN_0c5ed170(1,uVar23,0x2cd18710);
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


