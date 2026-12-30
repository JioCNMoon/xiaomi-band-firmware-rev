// FUN_0c17af3c @ 0xc17af3c  (thumb)

uint FUN_0c17af3c(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_a0;
  uint uStack_9c;
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  undefined1 auStack_78 [32];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  
  iVar12 = 0;
  uVar11 = 0x200;
  iStack_a0 = *(int *)(param_1 + 0x4ac);
  iVar15 = *(int *)(param_1 + 0x4b0);
  uStack_34 = 0;
  iStack_30 = 0;
  iStack_48 = 0;
  uStack_38 = 0x200;
  iStack_44 = 0;
  uStack_3c = 0;
  uStack_40 = 0x26;
  iStack_58 = param_1;
  iStack_54 = iStack_a0;
  iStack_50 = iVar15;
  uStack_4c = param_4;
  if (param_2 < 2) {
    iVar9 = report_screen_on_count_power_event(0x200);
    iVar13 = iVar12;
    iStack_30 = iVar9;
    if (iVar9 != 0) goto LAB_0c17b052;
    iVar12 = 0;
    iVar13 = 0;
LAB_0c17b564:
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,0x2cb44518);
    if (iVar12 != 0) {
      uVar11 = 0xffffffff;
      goto LAB_0c17b16e;
    }
    uVar11 = 0xffffffff;
  }
  else {
    iVar13 = 0;
    iVar9 = 1;
    uStack_9c = 0x26;
    do {
      while( true ) {
        param_3 = param_3 + 1;
        pcVar16 = (char *)*param_3;
        cVar1 = *pcVar16;
        if (((cVar1 != 'i') || (pcVar16[1] != 'f')) || (pcVar16[2] != '=')) break;
        if (iVar12 != 0) {
          aod_alarm_cb(iVar12);
          pcVar16 = (char *)*param_3;
        }
        iVar12 = loca_id(param_1,pcVar16 + 3);
LAB_0c17afb0:
        iVar9 = iVar9 + 1;
        if (param_2 == iVar9) goto LAB_0c17affe;
      }
      if (((cVar1 != 'o') || (pcVar16[1] != 'f')) || (pcVar16[2] != '=')) {
        if (((cVar1 == 'b') && (pcVar16[1] == 's')) && (pcVar16[2] == '=')) {
          uStack_38 = FUN_0c12bcd8(pcVar16 + 3);
        }
        else {
          iVar2 = FUN_0c130c48(pcVar16,0x2cb2df4c,6);
          if (iVar2 == 0) {
            uStack_4c = FUN_0c12bcd8(pcVar16 + 6);
          }
          else {
            iVar2 = FUN_0c130c48(pcVar16,0x2cb2df54,5);
            if (iVar2 == 0) {
              iStack_48 = FUN_0c12bcd8(pcVar16 + 5);
            }
            else {
              iVar2 = FUN_0c130c48(pcVar16,0x2cb2df5c,5);
              if (iVar2 == 0) {
                iStack_44 = FUN_0c12bcd8(pcVar16 + 5);
              }
              else {
                iVar2 = FUN_0c130c48(pcVar16,0x2cc900b0,6);
                if (iVar2 == 0) {
                  uStack_9c = uStack_9c | 1;
                  uStack_40 = uStack_9c;
                }
                else {
                  iVar2 = FUN_0c130c48(pcVar16,0x2cb2df64,5);
                  if (iVar2 == 0) {
                    iVar2 = FUN_0c13083c(pcVar16,0x2cb2df6c);
                    if (iVar2 == 0) {
                      iVar2 = FUN_0c13083c(pcVar16,0x2cb2df74);
                      if (iVar2 != 0) {
                        uStack_9c = uStack_9c & 0xffffffdf;
                        uStack_40 = uStack_9c;
                      }
                    }
                    else {
                      uStack_9c = uStack_9c & 0xffffffdb;
                      uStack_40 = uStack_9c;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0c17afb0;
      }
      if (iVar13 != 0) {
        aod_alarm_cb(iVar13);
        pcVar16 = (char *)*param_3;
      }
      iVar13 = loca_id(param_1,pcVar16 + 3);
      iVar9 = iVar9 + 1;
    } while (param_2 != iVar9);
LAB_0c17affe:
    uVar11 = uStack_38;
    if ((int)(uStack_9c << 0x1f) < 0) {
      if (iVar12 != 0) {
        if (iVar13 == 0) {
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb240,0x2cb44518);
          FUN_0c17cf4c(iVar12);
          return 0xffffffff;
        }
        iVar9 = report_screen_on_count_power_event(uStack_38);
        iStack_30 = iVar9;
        if (iVar9 != 0) {
          iStack_a0 = FUN_0c110a98(iVar12,1);
          iStack_54 = iStack_a0;
          if (-1 < iStack_a0) goto LAB_0c17b03c;
          goto LAB_0c17b430;
        }
        goto LAB_0c17b564;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb240,0x2cb44518);
      uVar11 = 0xffffffff;
      goto LAB_0c17b174;
    }
    iVar9 = report_screen_on_count_power_event(uStack_38);
    iStack_30 = iVar9;
    if (iVar9 == 0) goto LAB_0c17b564;
    if ((iVar12 != 0) && (iStack_a0 = FUN_0c110a98(iVar12,1), iStack_54 = iStack_a0, iStack_a0 < 0))
    {
LAB_0c17b430:
      pcVar14 = *(code **)(param_1 + 0x18);
      puVar5 = (undefined4 *)FUN_0c1245bc();
      (*pcVar14)(param_1,0x2ccdb138,0x2cb44518,0x2cb81f88,*puVar5);
      aod_alarm_cb(iVar9);
      uVar11 = 0xffffffff;
      goto LAB_0c17b16e;
    }
    if (iVar13 == 0) {
LAB_0c17b052:
      FUN_0c141fe0(1,&uStack_98);
      uVar6 = extraout_r1;
      if (iStack_48 == 0) {
LAB_0c17b064:
        if ((iStack_44 != 0) &&
           (iVar15 = FUN_0c110524(iVar15,uVar6,uVar11 * iStack_44,0,0), iVar15 < 0)) {
          pcVar14 = *(code **)(param_1 + 0x18);
          puVar5 = (undefined4 *)FUN_0c1245bc();
          uVar6 = 0x2cb2df88;
          goto LAB_0c17b20e;
        }
        for (uVar17 = 0; uVar17 < uStack_4c; uVar17 = uVar17 + 1) {
          uVar11 = FUN_0c17aeb4(&iStack_58);
          iVar9 = iStack_30;
          uVar7 = uStack_34;
          iVar15 = iStack_50;
          if ((int)uVar11 < 0) goto joined_r0x0c17b222;
          if ((uStack_3c & 0xff) != 0) break;
          uVar11 = 0;
          iVar2 = iStack_30;
          do {
            iVar4 = FUN_0c112640(iVar15,iVar2,uVar7 - uVar11);
            iVar3 = iStack_58;
            uVar11 = uVar11 + iVar4;
            iVar2 = iVar2 + iVar4;
            if (iVar4 < 0) {
              pcVar14 = *(code **)(iStack_58 + 0x18);
              puVar5 = (undefined4 *)FUN_0c1245bc();
              (*pcVar14)(iVar3,0x2ccdb138,0x2cb44518,0x2cc08874,*puVar5);
              uVar11 = 0xffffffff;
              goto joined_r0x0c17b222;
            }
          } while (uVar11 < uVar7);
        }
        FUN_0c141fe0(1,&uStack_88);
        uVar11 = (uint)((ulonglong)uStack_88 * 1000000000);
        uVar10 = (uint)((ulonglong)uStack_98 * 1000000000);
        uVar7 = uVar11 - uStack_90;
        uVar8 = uVar7 + uStack_80;
        uVar19 = FUN_0c67e7f8(uVar8 - uVar10,
                              (((((iStack_84 * 1000000000 +
                                  (int)((ulonglong)uStack_88 * 1000000000 >> 0x20)) -
                                 ((int)uStack_90 >> 0x1f)) - (uint)(uVar11 < uStack_90)) +
                               ((int)uStack_80 >> 0x1f) + (uint)CARRY4(uVar7,uStack_80)) -
                              (iStack_94 * 1000000000 +
                              (int)((ulonglong)uStack_98 * 1000000000 >> 0x20))) -
                              (uint)(uVar8 < uVar10),1000,0);
        uVar7 = uStack_38;
        uVar6 = (undefined4)((ulonglong)uVar17 * (ulonglong)uStack_38);
        uVar18 = (undefined4)((ulonglong)uVar17 * (ulonglong)uStack_38 >> 0x20);
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb2df94,uVar6,uVar18,uVar19);
        uVar20 = FUN_0c67de40(uVar6,uVar18);
        uVar20 = _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x3f500000);
        uVar19 = FUN_0c67de40((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        uVar19 = _fusion_center_update_image
                           ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x412e8480);
        _fusion_center_update_image
                  ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar19,
                   (int)((ulonglong)uVar19 >> 0x20));
        uVar6 = FUN_0c67e45c();
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb2dfb4,uVar6);
        iVar15 = iStack_58;
        uVar11 = uStack_40 & 1;
        iVar9 = iStack_30;
        if (uVar11 != 0) {
          iVar9 = iStack_48;
          if (iStack_48 != 0) {
            iVar9 = iStack_48 * uVar7;
          }
          uVar19 = FUN_0c110524(iStack_54,extraout_r1_00,iVar9,0,0);
          uVar11 = (uint)uVar19;
          if (-1 < (int)uVar11) {
            uStack_3c = uStack_3c & 0xffffff00;
            uVar11 = FUN_0c110524(iStack_50,(int)((ulonglong)uVar19 >> 0x20),0,0,0);
            if (-1 < (int)uVar11) {
              iVar2 = report_screen_on_count_power_event(uVar7);
              if (iVar2 == 0) {
                uVar11 = 0xffffffff;
                iVar9 = iStack_30;
              }
              else {
                uVar17 = 0;
                do {
                  iVar9 = iStack_30;
                  if (uStack_4c <= uVar17) break;
                  uVar11 = FUN_0c17aeb4(&iStack_58);
                  uVar7 = uStack_34;
                  iVar9 = iStack_30;
                  if ((int)uVar11 < 0) goto LAB_0c17b486;
                  uVar11 = FUN_0c11129c(iStack_50,iVar2,uStack_34);
                  iVar9 = iStack_30;
                  if (uVar7 != uVar11) {
                    pcVar14 = *(code **)(iVar15 + 0x18);
                    puVar5 = (undefined4 *)FUN_0c1245bc();
                    (*pcVar14)(iVar15,0x2ccdb138,0x2cb44518,0x2cb5a41c,*puVar5);
                    break;
                  }
                  iVar3 = FUN_0c130b48(iStack_30,iVar2,uVar11);
                  if (iVar3 != 0) {
                    FUN_0c12a8bc(auStack_78,0x20,0x2cb2dfc0,uVar17);
                    FUN_0c17db68(iVar15,auStack_78,iVar9,uVar11);
                    FUN_0c12a8bc(auStack_78,0x20,0x2cb2dfd4,uVar17);
                    FUN_0c17db68(iVar15,auStack_78,iVar2,uVar11);
                    (**(code **)(iVar15 + 0x1c))(iVar15,0x2cb32300);
                    uVar11 = 0xffffffff;
                    goto LAB_0c17b486;
                  }
                  uVar17 = uVar17 + 1;
                } while ((char)uStack_3c == '\0');
                if ((int)uVar11 < 0) {
LAB_0c17b486:
                  (**(code **)(iVar15 + 0x18))(iVar15,0x2ccdb138,0x2cb44518,0x2cb2dfe8,uVar11);
                }
                aod_alarm_cb(iVar2);
              }
              goto joined_r0x0c17b222;
            }
          }
          pcVar14 = *(code **)(iVar15 + 0x18);
          puVar5 = (undefined4 *)FUN_0c1245bc();
          (*pcVar14)(iVar15,0x2ccdb138,0x2cb44518,0x2cb2d398,*puVar5);
          iVar9 = iStack_30;
        }
      }
      else {
        uVar19 = FUN_0c110524(iStack_a0,extraout_r1,uVar11 * iStack_48,0,0);
        uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if (-1 < (int)uVar19) goto LAB_0c17b064;
        pcVar14 = *(code **)(param_1 + 0x18);
        puVar5 = (undefined4 *)FUN_0c1245bc();
        uVar6 = 0x2cb2df7c;
LAB_0c17b20e:
        (*pcVar14)(param_1,0x2ccdb138,0x2cb44518,uVar6,*puVar5);
        uVar11 = 0xffffffff;
      }
joined_r0x0c17b222:
      if (iVar13 != 0) {
        FUN_0c0f9e48(iStack_50);
        goto LAB_0c17b15c;
      }
      if (iVar12 == 0) {
        aod_alarm_cb(iVar9);
        return uVar11;
      }
    }
    else {
LAB_0c17b03c:
      iVar15 = FUN_0c110a98(iVar13,uStack_9c,0x1a4);
      iStack_50 = iVar15;
      if (-1 < iVar15) goto LAB_0c17b052;
      pcVar14 = *(code **)(param_1 + 0x18);
      puVar5 = (undefined4 *)FUN_0c1245bc();
      (*pcVar14)(param_1,0x2ccdb138,0x2cb44518,0x2cb81f88,*puVar5);
      uVar11 = 0xffffffff;
LAB_0c17b15c:
      if (iVar12 == 0) {
        aod_alarm_cb(iVar9);
        goto LAB_0c17b17a;
      }
    }
    FUN_0c0f9e48(iStack_54);
    aod_alarm_cb(iVar9);
LAB_0c17b16e:
    FUN_0c17cf4c(iVar12);
  }
LAB_0c17b174:
  if (iVar13 == 0) {
    return uVar11;
  }
LAB_0c17b17a:
  FUN_0c17cf4c(iVar13);
  return uVar11;
}


