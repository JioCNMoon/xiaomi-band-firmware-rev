// FUN_0c3f3080 @ 0xc3f3080  (thumb)

undefined4 * FUN_0c3f3080(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 uVar16;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar17;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  undefined4 uVar18;
  uint in_r12;
  uint in_lr;
  bool bVar19;
  
  uVar18 = *(undefined4 *)(unaff_r11 + 4);
  uVar17 = *(undefined4 *)(unaff_r5 + 1);
  uVar9 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r4 + 0xb) = param_2 & 0xffffff | (unaff_r6 >> 8) << 0x18;
  *(char *)(unaff_r4 + 0x1f) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
  uVar10 = *(uint *)(unaff_r7 + 0x10);
  uVar11 = *(uint *)(unaff_r7 + 0xc);
  uVar12 = *(uint *)(unaff_r7 + 0x28);
  uVar13 = *(uint *)(unaff_r7 + 0x24);
  iVar14 = *(int *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r4 + 3) = uVar17;
  *(uint *)(unaff_r4 + 0x1b) =
       unaff_r8 & 0xff | (uVar12 & 0xff) << 8 | (uVar13 & 0xff) << 0x10 | iVar14 << 0x18;
  *(uint *)(unaff_r4 + 0xf) = in_lr & 0xffff | (param_4 & 0xff) << 0x10 | (param_3 >> 8) << 0x18;
  *(uint *)(unaff_r4 + 0x13) = in_r12 & 0xffffff | ((int)uVar9 >> 8) << 0x18;
  *(undefined4 *)(unaff_r4 + 7) = uVar18;
  *(uint *)(unaff_r4 + 0x17) =
       uVar9 & 0xff | (uVar10 & 0xff) << 8 | (uVar11 & 0xff) << 0x10 | ((int)unaff_r8 >> 8) << 0x18;
  pbVar3 = (byte *)report_screen_on_count_power_event(0x2c);
  if (pbVar3 == (byte *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18720);
    FUN_0c5ed170(1,0x2cb84610,0x2cd18758);
    aod_alarm_cb();
    aod_alarm_cb();
    return (undefined4 *)0x0;
  }
  iVar14 = FUN_0c5ecc70(unaff_r5 + 9);
  if (iVar14 == 0) {
    bVar2 = *pbVar3;
  }
  else {
    FUN_0c5ed170(1,0x2cb84640,0x2cd18720,iVar14);
    bVar2 = *pbVar3;
  }
  if ((char)bVar2 < '\0') {
    pbVar8 = pbVar3 + 0x2c;
    pbVar1 = pbVar8;
    do {
      pbVar15 = pbVar1;
      pbVar1 = pbVar15 + -1;
      *pbVar1 = ~*pbVar1;
    } while (pbVar3 != pbVar1);
    do {
      pbVar1 = pbVar8 + -1;
      bVar2 = *pbVar1;
      *pbVar1 = bVar2 + 1;
      if ((byte)(bVar2 + 1) != 0) {
        iVar14 = FUN_0c21b258(unaff_r7 + 0x38);
        goto joined_r0x0c3f31f6;
      }
      bVar19 = pbVar15 != pbVar8;
      pbVar8 = pbVar1;
    } while (bVar19);
  }
  iVar14 = FUN_0c21b258(unaff_r7 + 0x38);
joined_r0x0c3f31f6:
  if (iVar14 == 0) {
    iVar14 = FUN_0c21b258(unaff_r7 + 0x48);
    if (iVar14 != 0) {
      FUN_0c5ed170(1,0x2cb84680,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      goto LAB_0c3f3198;
    }
    iVar14 = FUN_0c21b258(unaff_r7 + 0x58);
    if (iVar14 != 0) {
      FUN_0c5ed170(1,0x2cb8469c,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      FUN_0c21aaf4(unaff_r7 + 0x48);
      goto LAB_0c3f3198;
    }
    iVar14 = qELh(unaff_r7 + 0x38,pbVar3,0x2c);
    if (iVar14 == 0) {
      iVar14 = qELh(unaff_r7 + 0x48,0x2cd18770,0x15);
      if (iVar14 == 0) {
        iVar14 = FUN_0c21b33c(unaff_r7 + 0x38,unaff_r7 + 0x48,unaff_r7 + 0x58);
        if (iVar14 == 0) {
          iVar14 = FUN_0c21b694(unaff_r7 + 0x58);
          iVar4 = report_screen_on_count_power_event();
          if (iVar4 != 0) {
            iVar5 = FUN_0c21b628(unaff_r7 + 0x58,iVar4,0xffffffff,0);
            if (iVar5 == 0) {
              iVar5 = async_complete_screen_state_change(0x54,1);
              if (iVar5 != 0) {
                func_0x0c4c8db0((0x15 - iVar14) + iVar5,iVar4,iVar14);
                FUN_0c21aaf4(unaff_r7 + 0x38);
                FUN_0c21aaf4(unaff_r7 + 0x48);
                FUN_0c21aaf4(unaff_r7 + 0x58);
                aod_alarm_cb(iVar4);
                puVar6 = (undefined4 *)report_screen_on_count_power_event(0x14);
                if (puVar6 == (undefined4 *)0x0) {
                  FUN_0c5ed170(1,0x2cb8459c,0x2cd18700);
                }
                else {
                  puVar7 = (undefined4 *)FUN_0c5ed048(iVar5,0x15,0x14);
                  if (puVar7 != (undefined4 *)0x0) {
                    uVar17 = puVar7[1];
                    uVar18 = puVar7[2];
                    uVar16 = puVar7[3];
                    *puVar6 = *puVar7;
                    puVar6[1] = uVar17;
                    puVar6[2] = uVar18;
                    puVar6[3] = uVar16;
                    puVar6[4] = puVar7[4];
                    aod_alarm_cb(puVar7);
                    aod_alarm_cb();
                    goto LAB_0c3f3386;
                  }
                  FUN_0c5ed170(1,0x2cb84784,0x2cd18700);
                  aod_alarm_cb(puVar6);
                }
                FUN_0c5ed170(1,0x2cb847ac,0x2cd18758);
                aod_alarm_cb();
                puVar6 = (undefined4 *)0x0;
LAB_0c3f3386:
                aod_alarm_cb();
                aod_alarm_cb(pbVar3);
                aod_alarm_cb(iVar5);
                return puVar6;
              }
              uVar17 = 0x2cb8459c;
            }
            else {
              uVar17 = 0x2cb84730;
            }
            FUN_0c5ed170(1,uVar17,0x2cd18710);
            FUN_0c21aaf4(unaff_r7 + 0x38);
            FUN_0c21aaf4(unaff_r7 + 0x48);
            FUN_0c21aaf4(unaff_r7 + 0x58);
            aod_alarm_cb(iVar4);
            goto LAB_0c3f3198;
          }
          uVar17 = 0x2cb8459c;
        }
        else {
          uVar17 = 0x2cb8470c;
        }
      }
      else {
        uVar17 = 0x2cb846e4;
      }
    }
    else {
      uVar17 = 0x2cb846b8;
    }
    FUN_0c5ed170(1,uVar17,0x2cd18710);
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
  aod_alarm_cb(pbVar3);
  return (undefined4 *)0x0;
}


