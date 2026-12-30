// FUN_0c7c2150 @ 0xc7c2150  (thumb)

void FUN_0c7c2150(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  char cVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000000;
  char *pcStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  byte bStack_3d;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (in_stack_00000000 == (undefined4 *)0x0) {
    FUN_0c7c1344(3,0x2cc90b48,0x2cc90c24,0x214,0x2cc90518);
    return;
  }
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c1344(3,0x2cc88208,0x2cc90c24,0x218,0x2cc90ca0,0x2cc90c40,0x2cb343d8,0x2cc90580);
  }
  pcVar8 = (char *)in_stack_00000000[1];
  if (pcVar8 == (char *)0x0) {
    pcVar8 = (char *)0x2cb32070;
  }
  else if (*pcVar8 == '\0') {
    pcVar8 = (char *)0x2cb32070;
  }
  uVar10 = 0;
  pcStack_4c = (char *)in_stack_00000000[2];
  puVar7 = (undefined4 *)*in_stack_00000000;
  uStack_38 = 5;
  uStack_34 = 0;
  iStack_3c = 0;
  bStack_3d = 1;
  if ((((puVar7 == (undefined4 *)0x0) ||
       (iVar2 = FUN_0c7a0f64(iVar1,pcStack_4c,*puVar7,puVar7[1]), iVar2 < 0)) ||
      ((char *)in_stack_00000000[2] == (char *)0x0)) || (*(char *)in_stack_00000000[2] == '\0')) {
    iVar2 = 0;
    uVar10 = 0xca;
    iVar1 = 0x2cc90764;
    goto LAB_0c7c2272;
  }
  iVar2 = FUN_0c7c1134(iVar1,&iStack_3c,*(undefined4 *)*in_stack_00000000,
                       ((undefined4 *)*in_stack_00000000)[1],&iStack_3c,&bStack_3d);
  if (iVar2 == 0) {
LAB_0c7c23b4:
    uVar10 = 0xca;
    iVar1 = 0x2cc906ac;
LAB_0c7c2272:
    if ((in_stack_00000000[5] != 0) &&
       (iVar1 = FUN_0c7a20a0(param_1,in_stack_00000000[5],iVar1,uVar10), iVar1 == 0)) {
      FUN_0c7c1344(3,0x2cc8d594,0x2cc90c24,0x25b);
    }
    if ((in_stack_00000000[6] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0))
    goto LAB_0c7c2348;
  }
  else {
    if (iStack_3c == 0) {
      iVar2 = 0;
      goto LAB_0c7c23b4;
    }
    iVar3 = func_0x0c4c9518(pcVar8,0x2cb32070);
    if (iVar3 != 0) {
      iVar3 = func_0x0c4c9518(pcVar8,0x2cc90c0c);
      if (iVar3 == 0) {
        puVar7 = (undefined4 *)in_stack_00000000[3];
        if (puVar7 == (undefined4 *)0x0) {
          iVar3 = 0x10;
          uVar9 = 0;
          uVar10 = 5;
          uVar5 = 0;
        }
        else {
          pcVar8 = (char *)*puVar7;
          if (pcVar8 == (char *)0x0) {
            cVar11 = '\0';
            pcVar8 = (char *)0x2cb31d9c;
          }
          else {
            cVar11 = *pcVar8;
            if (cVar11 == '\0') {
              pcVar8 = (char *)0x2cb31d9c;
            }
          }
          pcVar6 = (char *)puVar7[1];
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            pcStack_4c = pcVar6;
          }
          uVar9 = puVar7[2];
          iVar3 = puVar7[3];
          if (iVar3 == 0) {
            iVar3 = 0x10;
          }
          if (cVar11 != '\0') {
            FUN_0c7c11e0(iVar1,pcVar8,&uStack_38,&uStack_34);
          }
          if (((int)uVar9 < 0) ||
             (uVar4 = func_0x0c4c85b0(pcStack_4c), uVar10 = uStack_38, uVar5 = uStack_34,
             uVar4 < uVar9)) {
            iVar2 = 0;
            uVar10 = 0xca;
            iVar1 = 0x2cc90b18;
            goto LAB_0c7c2272;
          }
        }
        iVar2 = FUN_0c7c0274(uVar10,uVar5,in_stack_00000000[2],pcStack_4c,uVar9,iVar3,iVar2,
                             &iStack_3c,&bStack_3d);
        if (iVar2 != 0) goto LAB_0c7c23d6;
        uVar10 = 200;
        iVar1 = iRam2013ce3c;
        if (iRam2013ce3c == 0) {
          iVar1 = 0x2cc90c10;
        }
      }
      else {
        iVar2 = 0;
        iVar1 = 0x2cb31d9c;
      }
      goto LAB_0c7c2272;
    }
    iVar2 = FUN_0c7c056c(in_stack_00000000[2],iVar2,&iStack_3c,&bStack_3d);
    if (iVar2 == 0) {
      uVar10 = 200;
      iVar1 = iRam2013ce3c;
      if (iRam2013ce3c == 0) {
        iVar1 = 0x2cc90af0;
      }
      goto LAB_0c7c2272;
    }
LAB_0c7c23d6:
    if (in_stack_00000000[4] == 0) {
      uVar10 = 0;
      iVar1 = 0x2cb31d9c;
      goto LAB_0c7c2272;
    }
    BLE_DISABLE_TIMEOUT(&uStack_30,iVar1);
    iVar3 = iStack_3c;
    uVar4 = (uint)bStack_3d;
    uVar9 = uVar4;
    FUN_0c7c1344(3,0x2cc90990,0x2cc90984,0x68,0x2cc90518,uVar4);
    if (uVar4 == 0) {
      ALA_SelectApplet(&uStack_48,iVar1,iVar2,iVar3,1);
      uVar10 = extraout_r1_00;
    }
    else {
      Ala_finalize(&uStack_48,iVar1,iVar2);
      uVar10 = extraout_r1;
    }
    BLE_DISABLE_PROFILE_TIMEOUT
              (iVar1,uVar10,uStack_30,uStack_2c,0x2cb47da8,uVar9,uStack_48,uStack_44);
    uVar12 = FUN_0c7a20a0(param_1,in_stack_00000000[4],&uStack_30);
    uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      FUN_0c7c1344(3,0x2cc8d518,0x2cc90c24,600);
      uVar10 = extraout_r1_01;
    }
    BleTurningOff(iVar1,uVar10,uStack_30,uStack_2c);
    if ((in_stack_00000000[6] == 0) || (iVar1 = FUN_0c7a20a0(param_1), iVar1 != 0)) {
      charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
      charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
      goto LAB_0c7c2330;
    }
LAB_0c7c2348:
    FUN_0c7c1344(3,0x2cc8d60c,0x2cc90c24,0x25f);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
  if (iVar2 == 0) {
    return;
  }
LAB_0c7c2330:
  aod_alarm_cb(iVar2);
  return;
}


