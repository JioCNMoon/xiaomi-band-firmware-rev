// FUN_0c3f30fc @ 0xc3f30fc  (thumb)

undefined4 * FUN_0c3f30fc(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int unaff_r5;
  int unaff_r7;
  bool bVar13;
  
  if (param_1 == (byte *)0x0) {
    FUN_0c5ed170(1,0x2cb8459c,0x2cd18720);
    FUN_0c5ed170(1,0x2cb84610,0x2cd18758);
    aod_alarm_cb();
    aod_alarm_cb();
    return (undefined4 *)0x0;
  }
  iVar3 = FUN_0c5ecc70(unaff_r5 + 9);
  if (iVar3 == 0) {
    bVar2 = *param_1;
  }
  else {
    FUN_0c5ed170(1,0x2cb84640,0x2cd18720,iVar3);
    bVar2 = *param_1;
  }
  if ((char)bVar2 < '\0') {
    pbVar9 = param_1 + 0x2c;
    pbVar1 = pbVar9;
    do {
      pbVar11 = pbVar1;
      pbVar1 = pbVar11 + -1;
      *pbVar1 = ~*pbVar1;
    } while (param_1 != pbVar1);
    do {
      pbVar1 = pbVar9 + -1;
      bVar2 = *pbVar1;
      *pbVar1 = bVar2 + 1;
      if ((byte)(bVar2 + 1) != 0) {
        iVar3 = FUN_0c21b258(unaff_r7 + 0x38);
        goto joined_r0x0c3f31f6;
      }
      bVar13 = pbVar11 != pbVar9;
      pbVar9 = pbVar1;
    } while (bVar13);
  }
  iVar3 = FUN_0c21b258(unaff_r7 + 0x38);
joined_r0x0c3f31f6:
  if (iVar3 == 0) {
    iVar3 = FUN_0c21b258(unaff_r7 + 0x48);
    if (iVar3 != 0) {
      FUN_0c5ed170(1,0x2cb84680,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      goto LAB_0c3f3198;
    }
    iVar3 = FUN_0c21b258(unaff_r7 + 0x58);
    if (iVar3 != 0) {
      FUN_0c5ed170(1,0x2cb8469c,0x2cd18710);
      FUN_0c21aaf4(unaff_r7 + 0x38);
      FUN_0c21aaf4(unaff_r7 + 0x48);
      goto LAB_0c3f3198;
    }
    iVar3 = qELh(unaff_r7 + 0x38,param_1,0x2c);
    if (iVar3 == 0) {
      iVar3 = qELh(unaff_r7 + 0x48,0x2cd18770,0x15);
      if (iVar3 == 0) {
        iVar3 = FUN_0c21b33c(unaff_r7 + 0x38,unaff_r7 + 0x48,unaff_r7 + 0x58);
        if (iVar3 == 0) {
          iVar3 = FUN_0c21b694(unaff_r7 + 0x58);
          iVar4 = report_screen_on_count_power_event();
          if (iVar4 != 0) {
            iVar5 = FUN_0c21b628(unaff_r7 + 0x58,iVar4,0xffffffff,0);
            if (iVar5 == 0) {
              iVar5 = async_complete_screen_state_change(0x54,1);
              if (iVar5 != 0) {
                func_0x0c4c8db0((0x15 - iVar3) + iVar5,iVar4,iVar3);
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
                    uVar12 = puVar7[3];
                    *puVar6 = *puVar7;
                    puVar6[1] = uVar8;
                    puVar6[2] = uVar10;
                    puVar6[3] = uVar12;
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
                aod_alarm_cb(param_1);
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
  aod_alarm_cb(param_1);
  return (undefined4 *)0x0;
}


