// FUN_0c851164 @ 0xc851164  (thumb)

/* WARNING: Instruction at (ram,0x0c8515a0) overlaps instruction at (ram,0x0c85159e)
    */
/* WARNING: Removing unreachable block (ram,0x0c8514be) */

undefined4 * FUN_0c851164(undefined4 *param_1,code *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  char cVar10;
  uint uVar11;
  int *piVar12;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x180);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c8980(puVar1,0,0x180);
    FUN_0c8580a0(puVar1 + 0x50);
    FUN_0c8580a0(puVar1 + 0x53);
    puVar1[0x58] = 0;
    puVar1[0x59] = 0;
    puVar1[0x5e] = 0;
    puVar1[0x5f] = 0;
    puVar1[0x5a] = 0;
    puVar1[0x5d] = puVar1 + 0x5e;
  }
  uVar4 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar4;
  iVar6 = *param_4;
  puVar1[2] = param_1[2];
  cVar10 = param_2 == (code *)0x0;
  puVar1[3] = param_1[3];
  *(char *)(puVar1 + 0x2a) = (char)param_3;
  puVar1[6] = param_2;
  *(char *)((int)puVar1 + 0xaa) = cVar10;
  if (*(code **)(iVar6 + 0x2c) == (code *)&UNK_0c8d71c5) {
    param_4[0x19] = (int)puVar1;
  }
  else {
    (**(code **)(iVar6 + 0x2c))(param_4,puVar1);
    cVar10 = *(char *)((int)puVar1 + 0xaa);
    param_2 = (code *)puVar1[6];
  }
  if (cVar10 == '\0') {
    if (param_2 == (code *)0x0) {
      puVar1 = (undefined4 *)0x2cca4888;
      FUN_0c85475c(3,0x2cc960e0,0x2cca4754,0x153,0x2cca4888,0x2cca4790,0x2cb343d8,0x2cca486c);
      FUN_0c124180(0x2cca4208,0x153,0);
LAB_0c8513e6:
      param_3 = FUN_0c2214e8(puVar1[6],puVar1 + 10,&UNK_0c91080d);
      if (param_3 != 0) goto LAB_0c85165e;
      puVar1[10] = puVar1;
LAB_0c851268:
      puVar2 = puVar1 + 4;
      data_weather_register_src(puVar2);
      if (puVar1[4] == 0) {
        FUN_0c85475c(3,0x2cc960e0,0x2cca4a60,0x1b3,0x2cca4af8,0x2cca4a98,0x2cb343d8,0x2cca4a80);
        FUN_0c124180(0x2cca4208,0x1b3,0);
        piVar12 = (int *)0x0;
LAB_0c85147e:
        FUN_0c85475c(3,0x2cc960e0,0x2cca4a60,0x1b4,0x2cca4b44,0x2cca4a98,0x2cb343d8,0x2cca4b2c);
        piVar9 = piVar12;
        uVar3 = FUN_0c124180(0x2cca4208,0x1b4);
        *(char *)(uVar3 + 7) = (char)param_4;
        uVar11 = (uint)piVar9 >> 5;
        uVar5 = (uint)piVar9 >> 0x12;
        if (uVar3 >> 0x1c != 0) {
          if (*piVar12 != 0) {
            FUN_0c8509e8(*piVar12,uVar5);
            uVar5 = extraout_r1_00;
          }
          if (piVar12[1] != 0) {
            FUN_0c8509e8(piVar12[1],uVar5);
          }
          if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
            FUN_0c688864(piVar12[6],piVar12[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar12,0x28);
        }
        if ((int)((uint)*(byte *)(uVar11 + 0x10) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(uVar11 + 0x18),*(uint *)(uVar11 + 0x10) & 0xfffffffe);
        }
        FUN_0c688864(uVar11,0x28);
        if (iRam2cca4ca4 != 0) {
          iRam2cca4ca8 = iRam2cca4ca4;
          FUN_0c688864(iRam2cca4ca4,iRam2cca4cac - iRam2cca4ca4);
        }
        FUN_0c858180(puVar2);
        FUN_0c858180(param_1);
        puVar1 = (undefined4 *)FUN_0c688864(0x2cca4b44,0x180);
        return puVar1;
      }
      piVar12 = (int *)puVar1[5];
      if (piVar12 == (int *)0x0) goto LAB_0c85147e;
      FUN_0c7d64ac(puVar2,param_4);
      settings_on_create(puVar1[4],0x7d000);
      get_lunar_string_month(puVar2,param_1[1]);
      get_lunar_string_year(puVar1[4],param_1[2]);
      FUN_0c85a8cc(puVar1[4],param_1[2]);
      Timer(puVar1[4],&UNK_0c910d75,0);
      Font(puVar1[4],&UNK_0c910955);
      iVar6 = FUN_0c689664(0x90);
      if (iVar6 != 0) {
        FUN_0c7fd3a8(iVar6,puVar1[5]);
      }
      iVar7 = *param_4;
      puVar1[0x5b] = iVar6;
      pcVar8 = *(code **)(iVar7 + 0x40);
      param_2 = (code *)&UNK_0c895529;
      uStack_30 = puVar1[5];
      uStack_2c = 0;
      uStack_28 = 0;
      if (pcVar8 != (code *)&UNK_0c895529) goto LAB_0c851438;
      if ((int)((uint)*(byte *)(param_4 + 0xd) << 0x1f) < 0) {
        iStack_24 = param_4[0xf];
      }
      else {
        iStack_24 = (int)param_4 + 0x35;
      }
      goto LAB_0c851300;
    }
LAB_0c851204:
    uVar4 = async_complete_screen_state_change(1,0x6c);
    puVar1[9] = uVar4;
    param_2 = (code *)FUN_0c21eafc(puVar1[6]);
    if (param_2 != (code *)0x0) goto LAB_0c851580;
    *(undefined4 **)puVar1[9] = puVar1;
    uVar4 = async_complete_screen_state_change(1,0x6c);
    puVar1[8] = uVar4;
    param_3 = FUN_0c21ed5c(puVar1[6]);
    if (param_3 == 0) {
      *(undefined4 **)puVar1[8] = puVar1;
      uVar4 = async_complete_screen_state_change(1,0x6c);
      puVar1[7] = uVar4;
      param_2 = (code *)FUN_0c21ec2c(puVar1[6]);
      if (param_2 == (code *)0x0) {
        *(undefined4 **)puVar1[7] = puVar1;
        if (*(char *)((int)puVar1 + 0xaa) != '\0') goto LAB_0c8513e6;
        goto LAB_0c851268;
      }
      goto LAB_0c8515ca;
    }
  }
  else {
    if (param_2 == (code *)0x0) {
      uVar4 = report_screen_on_count_power_event(0x270);
      puVar1[6] = uVar4;
      param_3 = FUN_0c21c9a0();
      if (param_3 == 0) goto LAB_0c851204;
    }
    else {
      param_4 = (int *)0x2cca4790;
      puVar1 = (undefined4 *)0x2cca47d0;
      FUN_0c85475c(3,0x2cc960e0,0x2cca4754,0x14b,0x2cca47d0,0x2cca4790,0x2cb343d8,0x2cca4774);
      pcVar8 = (code *)0x0;
      FUN_0c124180(0x2cca4208,0x14b);
LAB_0c851438:
      iStack_24 = (*pcVar8)(param_4);
LAB_0c851300:
      uVar4 = set_battery_charge_state(&uStack_30);
      puVar1[0x29] = uVar4;
      FUN_0c7a23a0(uVar4,&UNK_0c910641,puVar1);
      get_charger_state(puVar1[0x29],0x2cb99b74,param_4);
      puVar2 = (undefined4 *)FUN_0c689664(0x1c);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
      }
      puVar1[0x5c] = puVar2;
      FUN_0c7dea74(puVar2,param_4);
      get_charger_state(puVar1[0x29],0x2cc8d270,puVar1[0x5c]);
      if (puVar1[0x29] != 0) {
        FUN_0c85475c(1,0x2cca4bcc,0x2cca4a60,0x1de,puVar1[0x29]);
        get_battery_voltage(puVar1[0x29],puVar1[6]);
        iVar6 = *param_4;
        if (*(code **)(iVar6 + 0x28) == (code *)&UNK_0c898879) {
          iVar7 = param_4[0x19];
        }
        else {
          iVar7 = (**(code **)(iVar6 + 0x28))(param_4);
          iVar6 = *param_4;
        }
        uVar4 = *(undefined4 *)(iVar7 + 0x18);
        if (*(code **)(iVar6 + 0x40) != param_2) {
          (**(code **)(iVar6 + 0x40))(param_4);
        }
        FUN_0c85a7a8(param_4,uVar4);
        FUN_0c851070(puVar1,param_1);
        return puVar1;
      }
      FUN_0c85475c(3,0x2cc960e0,0x2cca4a60,0x1dd,0x2cca4b98,0x2cca4a98,0x2cb343d8,0x2cca4b78);
      FUN_0c124180(0x2cca4208,0x1dd,0);
      param_3 = 0;
    }
    uVar4 = FUN_0c21e1b4();
    FUN_0c85475c(3,0x2cca4804,0x2cca4754,0x14f,0x2cca4754,param_3,uVar4);
    FUN_0c85475c(3,0x2cc960e0,0x2cca4754,0x151,0x2cca4838,0x2cca4790,0x2cb343d8,0x2cc9f764);
    FUN_0c124180(0x2cca4208,0x151,param_2);
LAB_0c851580:
    uVar4 = FUN_0c21e1b4();
    FUN_0c85475c(3,0x2cca48bc,0x2cca4754,0x159,0x2cca4754,param_2,uVar4);
    FUN_0c85475c(3,0x2cc960e0,0x2cca4754,0x15b,0x2cca48f4,0x2cca4790,0x2cb343d8,0x2cc9f764);
    FUN_0c124180(0x2cca4208,0x15b,0);
LAB_0c8515ca:
    uVar4 = FUN_0c21e1b4();
    FUN_0c85475c(3,0x2cca4990,0x2cca4754,0x167,0x2cca4754,param_2,uVar4);
    FUN_0c85475c(3,0x2cc960e0,0x2cca4754,0x169,0x2cca49c4,0x2cca4790,0x2cb343d8,0x2cc9f764);
    FUN_0c124180(0x2cca4208,0x169,param_3);
  }
  uVar4 = FUN_0c21e1b4();
  FUN_0c85475c(3,0x2cca4928,0x2cca4754,0x160,0x2cca4754,param_3,uVar4);
  FUN_0c85475c(3,0x2cc960e0,0x2cca4754,0x162,0x2cca495c,0x2cca4790,0x2cb343d8,0x2cc9f764);
  FUN_0c124180(0x2cca4208,0x162,param_2);
LAB_0c85165e:
  uVar4 = FUN_0c21e1b4();
  FUN_0c85475c(3,0x2cca49f8,0x2cca4754,0x16e,0x2cca4754,param_3,uVar4);
  FUN_0c85475c(3,0x2cc960e0,0x2cca4754,0x170,0x2cca4a2c,0x2cca4790,0x2cb343d8,0x2cc9f764);
  FUN_0c124180(0x2cca4208,0x170,param_2);
  uRam2cca4760 = 0xfe9b073b;
                    /* WARNING: Could not recover jumptable at 0x0c8516c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar1 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)(0xfe9b073b,extraout_r1,0x2128d455,0x4629b300);
  return puVar1;
}


