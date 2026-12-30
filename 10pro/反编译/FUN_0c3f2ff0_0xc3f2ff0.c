// FUN_0c3f2ff0 @ 0xc3f2ff0  (thumb)

undefined4 * FUN_0c3f2ff0(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 in_r3;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  undefined4 uVar23;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar24;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined4 uVar25;
  bool bVar26;
  
  *(undefined4 *)(unaff_r7 + 0x24) = in_r3;
  *(uint *)(unaff_r7 + 0x20) = (unaff_r4 << 0x10) >> 0x18;
  *(uint *)(unaff_r9 + 8) =
       unaff_r4 << 0x18 | (unaff_r4 >> 8 & 0xff) << 0x10 | (unaff_r4 >> 0x10 & 0xff) << 8 |
       unaff_r4 >> 0x18;
  *(uint *)(unaff_r7 + 0x1c) = unaff_r4 & 0xff;
  puVar3 = (undefined2 *)report_screen_on_count_power_event(0x20);
  if (puVar3 == (undefined2 *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18738);
    FUN_0c5ed170(1,0x2cb845e8,0x2cd18758);
    aod_alarm_cb();
    return (undefined4 *)0x0;
  }
  *puVar3 = 0xffff;
  *(undefined1 *)(puVar3 + 1) = 0xff;
  uVar12 = *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r7 + 4) = uVar12 >> 0x10 | unaff_r6 << 0x10;
  *(uint *)(unaff_r7 + 8) = uVar12 >> 0x18 | unaff_r6 << 8;
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x34) >> 0x18;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x34) >> 0x10;
  *(int *)(unaff_r7 + 0x10) = (int)unaff_r8 >> 0x18;
  *(int *)(unaff_r7 + 0xc) = (int)unaff_r8 >> 0x10;
  uVar14 = *(uint *)(unaff_r7 + 0x30);
  uVar4 = *(uint *)(unaff_r7 + 0x18);
  uVar5 = *(uint *)(unaff_r7 + 0x14);
  uVar15 = *(uint *)(unaff_r7 + 4);
  uVar6 = *(uint *)(unaff_r7 + 8);
  uVar25 = *(undefined4 *)(unaff_r11 + 4);
  uVar24 = *(undefined4 *)(unaff_r5 + 1);
  uVar16 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)((int)puVar3 + 0xb) =
       *(uint *)(unaff_r7 + 0x2c) & 0xff | (unaff_r6 >> 0x18) << 8 |
       (unaff_r6 >> 0x10 & 0xff) << 0x10 | (unaff_r6 >> 8) << 0x18;
  *(char *)((int)puVar3 + 0x1f) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
  uVar17 = *(uint *)(unaff_r7 + 0x10);
  uVar18 = *(uint *)(unaff_r7 + 0xc);
  uVar19 = *(uint *)(unaff_r7 + 0x28);
  uVar20 = *(uint *)(unaff_r7 + 0x24);
  iVar21 = *(int *)(unaff_r7 + 0x20);
  *(undefined4 *)((int)puVar3 + 3) = uVar24;
  *(uint *)((int)puVar3 + 0x1b) =
       unaff_r8 & 0xff | (uVar19 & 0xff) << 8 | (uVar20 & 0xff) << 0x10 | iVar21 << 0x18;
  *(uint *)((int)puVar3 + 0xf) =
       unaff_r6 & 0xff | (uVar6 & 0xff) << 8 | (uVar15 & 0xff) << 0x10 | (uVar12 >> 8) << 0x18;
  *(uint *)((int)puVar3 + 0x13) =
       uVar14 & 0xff | (uVar4 & 0xff) << 8 | (uVar5 & 0xff) << 0x10 | ((int)uVar16 >> 8) << 0x18;
  *(undefined4 *)((int)puVar3 + 7) = uVar25;
  *(uint *)((int)puVar3 + 0x17) =
       uVar16 & 0xff | (uVar17 & 0xff) << 8 | (uVar18 & 0xff) << 0x10 | ((int)unaff_r8 >> 8) << 0x18
  ;
  pbVar7 = (byte *)report_screen_on_count_power_event(0x2c);
  if (pbVar7 == (byte *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18720);
    FUN_0c5ed170(1,0x2cb84610,0x2cd18758);
    aod_alarm_cb();
    aod_alarm_cb(puVar3);
    return (undefined4 *)0x0;
  }
  iVar21 = FUN_0c5ecc70(unaff_r5 + 9);
  if (iVar21 == 0) {
    bVar2 = *pbVar7;
  }
  else {
    FUN_0c5ed170(1,0x2cb84640,0x2cd18720,iVar21);
    bVar2 = *pbVar7;
  }
  if ((char)bVar2 < '\0') {
    pbVar13 = pbVar7 + 0x2c;
    pbVar1 = pbVar13;
    do {
      pbVar22 = pbVar1;
      pbVar1 = pbVar22 + -1;
      *pbVar1 = ~*pbVar1;
    } while (pbVar7 != pbVar1);
    do {
      pbVar1 = pbVar13 + -1;
      bVar2 = *pbVar1;
      *pbVar1 = bVar2 + 1;
      if ((byte)(bVar2 + 1) != 0) {
        iVar21 = FUN_0c21b258(unaff_r7 + 0x38);
        goto joined_r0x0c3f31f6;
      }
      bVar26 = pbVar22 != pbVar13;
      pbVar13 = pbVar1;
    } while (bVar26);
  }
  iVar21 = FUN_0c21b258(unaff_r7 + 0x38);
joined_r0x0c3f31f6:
  if (iVar21 == 0) {
    iVar21 = FUN_0c21b258(unaff_r7 + 0x48);
    if (iVar21 != 0) {
      FUN_0c5ed170(1,0x2cb84680,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      goto LAB_0c3f3198;
    }
    iVar21 = FUN_0c21b258(unaff_r7 + 0x58);
    if (iVar21 != 0) {
      FUN_0c5ed170(1,0x2cb8469c,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      FUN_0c21aaf4(unaff_r7 + 0x48);
      goto LAB_0c3f3198;
    }
    iVar21 = qELh(unaff_r7 + 0x38,pbVar7,0x2c);
    if (iVar21 == 0) {
      iVar21 = qELh(unaff_r7 + 0x48,0x2cd18770,0x15);
      if (iVar21 == 0) {
        iVar21 = FUN_0c21b33c(unaff_r7 + 0x38,unaff_r7 + 0x48,unaff_r7 + 0x58);
        if (iVar21 == 0) {
          iVar21 = FUN_0c21b694(unaff_r7 + 0x58);
          iVar8 = report_screen_on_count_power_event();
          if (iVar8 != 0) {
            iVar9 = FUN_0c21b628(unaff_r7 + 0x58,iVar8,0xffffffff,0);
            if (iVar9 == 0) {
              iVar9 = async_complete_screen_state_change(0x54,1);
              if (iVar9 != 0) {
                func_0x0c4c8db0((0x15 - iVar21) + iVar9,iVar8,iVar21);
                FUN_0c21aaf4(unaff_r7 + 0x38);
                FUN_0c21aaf4(unaff_r7 + 0x48);
                FUN_0c21aaf4(unaff_r7 + 0x58);
                aod_alarm_cb(iVar8);
                puVar10 = (undefined4 *)report_screen_on_count_power_event(0x14);
                if (puVar10 == (undefined4 *)0x0) {
                  FUN_0c5ed170(1,0x2cb8459c,0x2cd18700);
                }
                else {
                  puVar11 = (undefined4 *)FUN_0c5ed048(iVar9,0x15,0x14);
                  if (puVar11 != (undefined4 *)0x0) {
                    uVar24 = puVar11[1];
                    uVar25 = puVar11[2];
                    uVar23 = puVar11[3];
                    *puVar10 = *puVar11;
                    puVar10[1] = uVar24;
                    puVar10[2] = uVar25;
                    puVar10[3] = uVar23;
                    puVar10[4] = puVar11[4];
                    aod_alarm_cb(puVar11);
                    aod_alarm_cb();
                    goto LAB_0c3f3386;
                  }
                  FUN_0c5ed170(1,0x2cb84784,0x2cd18700);
                  aod_alarm_cb(puVar10);
                }
                FUN_0c5ed170(1,0x2cb847ac,0x2cd18758);
                aod_alarm_cb();
                puVar10 = (undefined4 *)0x0;
LAB_0c3f3386:
                aod_alarm_cb(puVar3);
                aod_alarm_cb(pbVar7);
                aod_alarm_cb(iVar9);
                return puVar10;
              }
              uVar24 = 0x2cb8459c;
            }
            else {
              uVar24 = 0x2cb84730;
            }
            FUN_0c5ed170(1,uVar24,0x2cd18710);
            FUN_0c21aaf4(unaff_r7 + 0x38);
            FUN_0c21aaf4(unaff_r7 + 0x48);
            FUN_0c21aaf4(unaff_r7 + 0x58);
            aod_alarm_cb(iVar8);
            goto LAB_0c3f3198;
          }
          uVar24 = 0x2cb8459c;
        }
        else {
          uVar24 = 0x2cb8470c;
        }
      }
      else {
        uVar24 = 0x2cb846e4;
      }
    }
    else {
      uVar24 = 0x2cb846b8;
    }
    FUN_0c5ed170(1,uVar24,0x2cd18710);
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
  aod_alarm_cb(puVar3);
  aod_alarm_cb(pbVar7);
  return (undefined4 *)0x0;
}


