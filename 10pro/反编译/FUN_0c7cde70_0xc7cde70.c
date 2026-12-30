// FUN_0c7cde70 @ 0xc7cde70  (thumb)

/* WARNING: Instruction at (ram,0x0c7ce034) overlaps instruction at (ram,0x0c7ce032)
    */

void FUN_0c7cde70(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d11;
  
  iVar7 = *param_1;
  if (iVar7 == 0) {
    return;
  }
  if (param_2 == -0x7d) {
    FUN_0c7cda20(3,0x2cc94534,0x2cc94518,0x15d,0x2cc94574,0x2cc94518);
    iVar1 = *(int *)(iVar7 + 0x58);
    goto joined_r0x0c7cdfe2;
  }
  uVar9 = *(undefined4 *)(iVar7 + 0x58);
  iVar1 = FUN_0c7a291c(uVar9);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      if (*(char *)(iVar7 + 0x40) == '\0') {
        uVar3 = *(undefined4 *)(iVar7 + 0x44);
        FUN_0c7cda20(3,0x2cc9458c,0x2cc94518,0x16a,uVar3);
        uVar10 = *(undefined4 *)(iVar7 + 0x50);
        uVar2 = FUN_0c21e1b4(0);
        uVar5 = 300;
LAB_0c7cdeca:
        iVar1 = FUN_0c7a20a0(uVar9,uVar10,uVar2,uVar5);
        if (iVar1 == 0) goto LAB_0c7cdf78;
      }
      else {
        iVar1 = FUN_0c7a20a0(uVar9,*(undefined4 *)(iVar7 + 0x4c));
        if (iVar1 == 0) {
          FUN_0c7cda20(3,0x2cc8d518,0x2cc94518,0x168);
        }
      }
LAB_0c7cded6:
      iVar1 = FUN_0c7a20a0(uVar9,*(undefined4 *)(iVar7 + 0x54));
    }
    else {
      uVar3 = *(undefined4 *)(iVar7 + 0x44);
      FUN_0c7cda20(3,0x2cc9458c,0x2cc94518,0x16a,uVar3);
      uVar10 = *(undefined4 *)(iVar7 + 0x50);
      uVar2 = FUN_0c21e1b4(param_2);
      if (param_2 != -0x16) {
        uVar5 = 0x12d;
        if (param_2 != -2) {
          uVar5 = 300;
        }
        goto LAB_0c7cdeca;
      }
      iVar1 = FUN_0c7a20a0(uVar9,uVar10,uVar2,0xca);
      if (iVar1 != 0) goto LAB_0c7cded6;
LAB_0c7cdf78:
      FUN_0c7cda20(3,0x2cc8d594,0x2cc94518,0x16b,uVar3);
      iVar1 = FUN_0c7a20a0(uVar9,*(undefined4 *)(iVar7 + 0x54));
    }
    if (iVar1 == 0) {
      FUN_0c7cda20(3,0x2cc8d60c,0x2cc94518,0x16d);
    }
    charger_chg_proc_algostop(uVar9,*(undefined4 *)(iVar7 + 0x4c));
    charger_chg_proc_algostop(uVar9,*(undefined4 *)(iVar7 + 0x50));
    charger_chg_proc_algostop(uVar9,*(undefined4 *)(iVar7 + 0x54));
    iVar1 = app_weather_get_local_weather_des(uVar9);
    if (iVar1 == 0) {
      FUN_0c124180(0x2cc945b8,0x68,0);
      if (-1 < iVar7 + -0xc9) {
        return;
      }
      if ((!SBORROW4(iVar7,200)) && (-1 < iVar7 + -200)) {
        VectorRoundHalvingAdd(unaff_d11,unaff_d8,2,1);
        return;
      }
      return;
    }
    iVar4 = *(int *)(iVar1 + 8);
    iVar8 = *(int *)(iVar1 + 0xc);
    if (iVar8 != iVar4) {
      uVar6 = 0;
      do {
        while (iVar7 != *(int *)(iVar4 + uVar6 * 4)) {
          uVar6 = uVar6 + 1;
          if ((uint)(iVar8 - iVar4 >> 2) <= uVar6) goto LAB_0c7cdf22;
        }
        *(undefined4 *)(iVar4 + uVar6 * 4) = 0;
        iVar4 = *(int *)(iVar1 + 8);
        iVar8 = *(int *)(iVar1 + 0xc);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar8 - iVar4 >> 2));
      iVar1 = *(int *)(iVar7 + 0x58);
      goto joined_r0x0c7cdfe2;
    }
  }
LAB_0c7cdf22:
  iVar1 = *(int *)(iVar7 + 0x58);
joined_r0x0c7cdfe2:
  if (iVar1 != 0) {
    FUN_0c7a28f4();
  }
  if (*(int *)(iVar7 + 0x44) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(iVar7 + 0x48) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(iVar7);
  return;
}


