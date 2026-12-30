// FUN_0c7c1754 @ 0xc7c1754  (thumb)

void FUN_0c7c1754(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 *in_stack_00000000;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  byte bStack_39;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c1344(3,0x2cc88208,0x2cc908d4,0x113,0x2cc90948,0x2cc908ec,0x2cb343d8,0x2cc90580);
  }
  uVar8 = in_stack_00000000[2];
  uVar11 = FUN_0c7c1060(uVar8,0x2cbc09d8,&uStack_38);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  if ((char *)in_stack_00000000[2] == (char *)0x0) {
    uVar8 = 0x2cc90e9c;
    iStack_4c = 0x2cb31d9c;
    uVar10 = 0;
  }
  else if (*(char *)in_stack_00000000[2] == '\0') {
    uVar8 = 0x2cc90e9c;
    iStack_4c = 0x2cb31d9c;
    uVar10 = 0;
  }
  else {
    uVar11 = FUN_0c7c102c(0x200e8118,4);
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      uVar10 = 0xca;
      iStack_4c = 0x2cc9084c;
    }
    else {
      uVar10 = 0;
      uVar8 = *(undefined4 *)(iVar2 + 4);
      iStack_4c = 0x2cb31d9c;
    }
  }
  bStack_39 = 1;
  pbVar7 = (byte *)in_stack_00000000[3];
  iStack_34 = 0;
  if ((pbVar7 == (byte *)0x0) || (pbVar7 = (byte *)(uint)*pbVar7, pbVar7 == (byte *)0x0)) {
    uVar10 = 0xca;
    iStack_4c = 0x2cc90860;
LAB_0c7c190e:
    iVar1 = in_stack_00000000[5];
joined_r0x0c7c18e8:
    if ((iVar1 != 0) && (iVar1 = FUN_0c7a20a0(param_1,iVar1,iStack_4c,uVar10), iVar1 == 0)) {
      FUN_0c7c1344(3,0x2cc8d594,0x2cc908d4,0x150);
    }
    if ((in_stack_00000000[6] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0))
    goto LAB_0c7c195a;
  }
  else {
    puVar6 = (undefined4 *)*in_stack_00000000;
    if (puVar6 == (undefined4 *)0x0) {
LAB_0c7c18d2:
      pbVar7 = (byte *)in_stack_00000000[1];
      if (pbVar7 != (byte *)0x0) {
        if (*pbVar7 != 0) {
          puVar6 = (undefined4 *)*in_stack_00000000;
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c7c17d0;
LAB_0c7c19aa:
          if (*pbVar7 == 0) {
LAB_0c7c19b2:
            pbVar7 = (byte *)0x0;
            uVar10 = 0xca;
            iStack_4c = 0x2cc90890;
          }
          else {
LAB_0c7c17f8:
            pbVar7 = (byte *)FUN_0c7c0c24(uVar8,in_stack_00000000[3],pbVar7,uRam2013ce40);
            if (pbVar7 != (byte *)0x0) {
              bStack_39 = 1;
              goto LAB_0c7c1810;
            }
            iStack_4c = iRam2013ce3c;
            if (iRam2013ce3c == 0) {
              uVar10 = 200;
              iStack_4c = 0x2cc908c0;
              bStack_39 = 1;
            }
            else {
              uVar10 = 200;
              bStack_39 = 1;
            }
          }
          goto LAB_0c7c190e;
        }
        pbVar7 = (byte *)0x0;
      }
      iVar1 = in_stack_00000000[5];
      uVar10 = 0xca;
      iStack_4c = 0x2cc9068c;
      goto joined_r0x0c7c18e8;
    }
    uVar11 = FUN_0c7a0f64(iVar1,uVar5,*puVar6,puVar6[1]);
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 < 0) goto LAB_0c7c18d2;
    puVar6 = (undefined4 *)*in_stack_00000000;
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c7c19a6;
LAB_0c7c17d0:
    uVar11 = FUN_0c7a0f64(iVar1,uVar5,*puVar6,puVar6[1]);
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 < 0) {
      puVar6 = (undefined4 *)*in_stack_00000000;
      if (puVar6 == (undefined4 *)0x0) {
LAB_0c7c19a6:
        pbVar7 = (byte *)in_stack_00000000[1];
        if (pbVar7 != (byte *)0x0) goto LAB_0c7c19aa;
      }
      else {
LAB_0c7c1998:
        iVar3 = FUN_0c7a0f64(iVar1,uVar4,*puVar6,puVar6[1]);
        if (iVar3 < 0) goto LAB_0c7c19a6;
      }
      goto LAB_0c7c19b2;
    }
    puVar6 = (undefined4 *)*in_stack_00000000;
    pbVar7 = (byte *)in_stack_00000000[1];
    if ((pbVar7 != (byte *)0x0) && (uVar4 = (uint)*pbVar7, uVar4 != 0)) {
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c7c1998;
      goto LAB_0c7c17f8;
    }
    pbVar7 = (byte *)FUN_0c7c1134(iVar1,&iStack_34,*puVar6,puVar6[1],&iStack_34,&bStack_39);
    if (pbVar7 == (byte *)0x0) {
LAB_0c7c19f0:
      uVar10 = 0xca;
      iStack_4c = 0x2cc906ac;
      goto LAB_0c7c190e;
    }
    if (iStack_34 == 0) {
      pbVar7 = (byte *)0x0;
      goto LAB_0c7c19f0;
    }
    pbVar7 = (byte *)FUN_0c7c0a24(uVar8,in_stack_00000000[3],pbVar7,&iStack_34,&bStack_39);
    if (pbVar7 == (byte *)0x0) {
      uVar10 = 200;
      iStack_4c = iRam2013ce3c;
      if (iRam2013ce3c == 0) {
        iStack_4c = 0x2cc90880;
      }
      goto LAB_0c7c190e;
    }
LAB_0c7c1810:
    if (in_stack_00000000[4] == 0) goto LAB_0c7c190e;
    BLE_DISABLE_TIMEOUT(&uStack_30,iVar1);
    iVar3 = iStack_34;
    uVar9 = (uint)bStack_39;
    uVar4 = uVar9;
    FUN_0c7c1344(3,0x2cc90990,0x2cc90984,0x68,0x2cc90518,uVar9);
    if (uVar9 == 0) {
      ALA_SelectApplet(&uStack_48,iVar1,pbVar7,iVar3,1);
      uVar5 = extraout_r1_00;
    }
    else {
      Ala_finalize(&uStack_48,iVar1,pbVar7);
      uVar5 = extraout_r1;
    }
    BLE_DISABLE_PROFILE_TIMEOUT
              (iVar1,uVar5,uStack_30,uStack_2c,0x2cb47da8,uVar4,uStack_48,uStack_44);
    uVar11 = FUN_0c7a20a0(param_1,in_stack_00000000[4],&uStack_30);
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      FUN_0c7c1344(3,0x2cc8d518,0x2cc908d4,0x14d);
      uVar5 = extraout_r1_01;
    }
    BleTurningOff(iVar1,uVar5,uStack_30,uStack_2c);
    if ((in_stack_00000000[6] == 0) || (iVar1 = FUN_0c7a20a0(param_1), iVar1 != 0)) {
      charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
      sevenoldstyle(iVar2,uStack_38);
      goto LAB_0c7c18aa;
    }
LAB_0c7c195a:
    FUN_0c7c1344(3,0x2cc8d60c,0x2cc908d4,0x154);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
  sevenoldstyle(iVar2,uStack_38);
  if (pbVar7 == (byte *)0x0) {
    return;
  }
LAB_0c7c18aa:
  aod_alarm_cb(pbVar7);
  return;
}


