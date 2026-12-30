// FUN_0c7c1df4 @ 0xc7c1df4  (thumb)

void FUN_0c7c1df4(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000000;
  undefined4 uStack_48;
  undefined4 uStack_44;
  byte bStack_39;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (in_stack_00000000 == (undefined4 *)0x0) {
    FUN_0c7c1344(3,0x2cc90b48,0x2cc90b2c,0x1b9,0x2cc90518);
    return;
  }
  uVar12 = app_weather_get_local_icon();
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  if (iVar4 == 0) {
    FUN_0c7c1344(3,0x2cc88208,0x2cc90b2c,0x1bd,0x2cc90bd0,0x2cc90b70,0x2cb343d8,0x2cc90580);
    uVar8 = extraout_r1_00;
  }
  pcVar9 = (char *)in_stack_00000000[1];
  if (pcVar9 == (char *)0x0) {
    pcVar9 = (char *)0x2cb32070;
  }
  else if (*pcVar9 == '\0') {
    pcVar9 = (char *)0x2cb32070;
  }
  puVar7 = (undefined4 *)*in_stack_00000000;
  bStack_39 = 1;
  iStack_38 = 0;
  if ((((puVar7 == (undefined4 *)0x0) || (iVar2 = FUN_0c7a0f64(iVar4,uVar8,*puVar7,puVar7[1]), iVar2 < 0))
      || ((char *)in_stack_00000000[2] == (char *)0x0)) || (*(char *)in_stack_00000000[2] == '\0'))
  {
    iVar2 = 0;
    uVar8 = 0xca;
    iVar4 = 0x2cc90764;
    goto LAB_0c7c1efa;
  }
  iVar2 = FUN_0c7c1134(iVar4,&iStack_38,*(undefined4 *)*in_stack_00000000,
                       ((undefined4 *)*in_stack_00000000)[1],&iStack_38,&bStack_39);
  if (iVar2 == 0) {
LAB_0c7c202e:
    uVar8 = 0xca;
    iVar4 = 0x2cc906ac;
LAB_0c7c1efa:
    if ((in_stack_00000000[5] != 0) &&
       (iVar4 = FUN_0c7a20a0(param_1,in_stack_00000000[5],iVar4,uVar8), iVar4 == 0)) {
      FUN_0c7c1344(3,0x2cc8d594,0x2cc90b2c,0x204);
    }
    if ((in_stack_00000000[6] != 0) && (iVar4 = FUN_0c7a20a0(param_1), iVar4 == 0))
    goto LAB_0c7c1fc4;
  }
  else {
    if (iStack_38 == 0) {
      iVar2 = 0;
      goto LAB_0c7c202e;
    }
    iVar3 = func_0x0c4c9518(pcVar9,0x2cb32070);
    if (iVar3 != 0) {
      iVar3 = func_0x0c4c9518(pcVar9,0x2cc90c0c);
      if (iVar3 == 0) {
        pcVar11 = (char *)in_stack_00000000[2];
        puVar7 = (undefined4 *)in_stack_00000000[3];
        uStack_34 = 5;
        pcVar9 = pcVar11;
        iStack_30 = iVar3;
        if (puVar7 == (undefined4 *)0x0) {
          iVar3 = 0x10;
          uVar10 = 0;
        }
        else {
          pcVar11 = (char *)*puVar7;
          if (pcVar11 == (char *)0x0) {
            cVar1 = '\0';
            pcVar11 = (char *)0x2cb31d9c;
          }
          else {
            cVar1 = *pcVar11;
            if (cVar1 == '\0') {
              pcVar11 = (char *)0x2cb31d9c;
            }
          }
          pcVar6 = (char *)puVar7[1];
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            pcVar9 = pcVar6;
          }
          uVar10 = puVar7[2];
          iVar3 = puVar7[3];
          if (iVar3 == 0) {
            iVar3 = 0x10;
          }
          if (cVar1 != '\0') {
            FUN_0c7c11e0(iVar4,pcVar11,&uStack_34,&iStack_30);
          }
          if (((int)uVar10 < 0) || (uVar5 = func_0x0c4c85b0(pcVar9), uVar5 < uVar10)) {
            iVar2 = 0;
            uVar8 = 0xca;
            iVar4 = 0x2cc90b18;
            goto LAB_0c7c1efa;
          }
          pcVar11 = (char *)in_stack_00000000[2];
        }
        iVar2 = FUN_0c7c0090(uStack_34,iStack_30,pcVar11,pcVar9,uVar10,iVar3,iVar2,&iStack_38,
                             &bStack_39);
        if (iVar2 != 0) goto LAB_0c7c2050;
        uVar8 = 200;
        iVar4 = iRam2013ce3c;
        if (iRam2013ce3c == 0) {
          iVar4 = 0x2cc90adc;
        }
      }
      else {
        iVar2 = 0;
        uVar8 = 0xca;
        iVar4 = 0x2cc90b04;
      }
      goto LAB_0c7c1efa;
    }
    iVar2 = FUN_0c7c042c(in_stack_00000000[2],iVar2,&iStack_38,&bStack_39);
    if (iVar2 == 0) {
      uVar8 = 200;
      iVar4 = iRam2013ce3c;
      if (iRam2013ce3c == 0) {
        iVar4 = 0x2cc90af0;
      }
      goto LAB_0c7c1efa;
    }
LAB_0c7c2050:
    if (in_stack_00000000[4] == 0) {
      uVar8 = 0;
      iVar4 = 0x2cb31d9c;
      goto LAB_0c7c1efa;
    }
    BLE_DISABLE_TIMEOUT(&iStack_30,iVar4);
    iVar3 = iStack_38;
    uVar5 = (uint)bStack_39;
    uVar10 = uVar5;
    FUN_0c7c1344(3,0x2cc90990,0x2cc90984,0x68,0x2cc90518,uVar5);
    if (uVar5 == 0) {
      ALA_SelectApplet(&uStack_48,iVar4,iVar2,iVar3,1);
      uVar8 = extraout_r1_01;
    }
    else {
      Ala_finalize(&uStack_48,iVar4,iVar2);
      uVar8 = extraout_r1;
    }
    BLE_DISABLE_PROFILE_TIMEOUT
              (iVar4,uVar8,iStack_30,uStack_2c,0x2cb47da8,uVar10,uStack_48,uStack_44);
    uVar12 = FUN_0c7a20a0(param_1,in_stack_00000000[4],&iStack_30);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      FUN_0c7c1344(3,0x2cc8d518,0x2cc90b2c,0x201);
      uVar8 = extraout_r1_02;
    }
    BleTurningOff(iVar4,uVar8,iStack_30,uStack_2c);
    if ((in_stack_00000000[6] == 0) || (iVar4 = FUN_0c7a20a0(param_1), iVar4 != 0)) {
      charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
      goto LAB_0c7c1fac;
    }
LAB_0c7c1fc4:
    FUN_0c7c1344(3,0x2cc8d60c,0x2cc90b2c,0x208);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
  if (iVar2 == 0) {
    return;
  }
LAB_0c7c1fac:
  aod_alarm_cb(iVar2);
  return;
}


