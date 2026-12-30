// FUN_0c3f30ac @ 0xc3f30ac  (thumb)

undefined4 * FUN_0c3f30ac(undefined4 param_1,undefined1 param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  undefined4 uVar17;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r11;
  uint in_r12;
  undefined4 in_lr;
  bool bVar18;
  
  *(undefined1 *)(unaff_r4 + 0x1f) = param_2;
  uVar11 = *(uint *)(unaff_r7 + 0x10);
  uVar12 = *(uint *)(unaff_r7 + 0xc);
  uVar13 = *(uint *)(unaff_r7 + 0x28);
  uVar14 = *(uint *)(unaff_r7 + 0x24);
  iVar15 = *(int *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r4 + 3) = unaff_r6;
  *(uint *)(unaff_r4 + 0x1b) =
       unaff_r8 & 0xff | (uVar13 & 0xff) << 8 | (uVar14 & 0xff) << 0x10 | iVar15 << 0x18;
  *(undefined4 *)(unaff_r4 + 0xf) = in_lr;
  *(uint *)(unaff_r4 + 0x13) = in_r12 & 0xffffff | (param_4 >> 8) << 0x18;
  *(undefined4 *)(unaff_r4 + 7) = unaff_r11;
  *(uint *)(unaff_r4 + 0x17) =
       param_3 & 0xff | (uVar11 & 0xff) << 8 | (uVar12 & 0xff) << 0x10 |
       ((int)unaff_r8 >> 8) << 0x18;
  pbVar3 = (byte *)report_screen_on_count_power_event(0x2c);
  if (pbVar3 == (byte *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18720);
    FUN_0c5ed170(1,0x2cb84610,0x2cd18758);
    aod_alarm_cb();
    aod_alarm_cb();
    return (undefined4 *)0x0;
  }
  iVar15 = FUN_0c5ecc70(unaff_r5 + 9);
  if (iVar15 == 0) {
    bVar2 = *pbVar3;
  }
  else {
    FUN_0c5ed170(1,0x2cb84640,0x2cd18720,iVar15);
    bVar2 = *pbVar3;
  }
  if ((char)bVar2 < '\0') {
    pbVar9 = pbVar3 + 0x2c;
    pbVar1 = pbVar9;
    do {
      pbVar16 = pbVar1;
      pbVar1 = pbVar16 + -1;
      *pbVar1 = ~*pbVar1;
    } while (pbVar3 != pbVar1);
    do {
      pbVar1 = pbVar9 + -1;
      bVar2 = *pbVar1;
      *pbVar1 = bVar2 + 1;
      if ((byte)(bVar2 + 1) != 0) {
        iVar15 = FUN_0c21b258(unaff_r7 + 0x38);
        goto joined_r0x0c3f31f6;
      }
      bVar18 = pbVar16 != pbVar9;
      pbVar9 = pbVar1;
    } while (bVar18);
  }
  iVar15 = FUN_0c21b258(unaff_r7 + 0x38);
joined_r0x0c3f31f6:
  if (iVar15 == 0) {
    iVar15 = FUN_0c21b258(unaff_r7 + 0x48);
    if (iVar15 != 0) {
      FUN_0c5ed170(1,0x2cb84680,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      goto LAB_0c3f3198;
    }
    iVar15 = FUN_0c21b258(unaff_r7 + 0x58);
    if (iVar15 != 0) {
      FUN_0c5ed170(1,0x2cb8469c,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      FUN_0c21aaf4(unaff_r7 + 0x48);
      goto LAB_0c3f3198;
    }
    iVar15 = qELh(unaff_r7 + 0x38,pbVar3,0x2c);
    if (iVar15 == 0) {
      iVar15 = qELh(unaff_r7 + 0x48,0x2cd18770,0x15);
      if (iVar15 == 0) {
        iVar15 = FUN_0c21b33c(unaff_r7 + 0x38,unaff_r7 + 0x48,unaff_r7 + 0x58);
        if (iVar15 == 0) {
          iVar15 = FUN_0c21b694(unaff_r7 + 0x58);
          iVar4 = report_screen_on_count_power_event();
          if (iVar4 != 0) {
            iVar5 = FUN_0c21b628(unaff_r7 + 0x58,iVar4,0xffffffff,0);
            if (iVar5 == 0) {
              iVar5 = async_complete_screen_state_change(0x54,1);
              if (iVar5 != 0) {
                func_0x0c4c8db0((0x15 - iVar15) + iVar5,iVar4,iVar15);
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
                    uVar8 = puVar7[1];
                    uVar10 = puVar7[2];
                    uVar17 = puVar7[3];
                    *puVar6 = *puVar7;
                    puVar6[1] = uVar8;
                    puVar6[2] = uVar10;
                    puVar6[3] = uVar17;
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
              uVar8 = 0x2cb8459c;
            }
            else {
              uVar8 = 0x2cb84730;
            }
            FUN_0c5ed170(1,uVar8,0x2cd18710);
            FUN_0c21aaf4(unaff_r7 + 0x38);
            FUN_0c21aaf4(unaff_r7 + 0x48);
            FUN_0c21aaf4(unaff_r7 + 0x58);
            aod_alarm_cb(iVar4);
            goto LAB_0c3f3198;
          }
          uVar8 = 0x2cb8459c;
        }
        else {
          uVar8 = 0x2cb8470c;
        }
      }
      else {
        uVar8 = 0x2cb846e4;
      }
    }
    else {
      uVar8 = 0x2cb846b8;
    }
    FUN_0c5ed170(1,uVar8,0x2cd18710);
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


