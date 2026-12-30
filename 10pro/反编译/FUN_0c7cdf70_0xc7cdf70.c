// FUN_0c7cdf70 @ 0xc7cdf70  (thumb)

/* WARNING: Instruction at (ram,0x0c7ce034) overlaps instruction at (ram,0x0c7ce032)
    */

void FUN_0c7cdf70(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  undefined8 unaff_d8;
  undefined8 unaff_d11;
  
  iVar1 = FUN_0c7a20a0();
  if (iVar1 == 0) {
    FUN_0c7cda20(3,0x2cc8d594,0x2cc94518,0x16b);
    iVar1 = FUN_0c7a20a0();
  }
  else {
    iVar1 = FUN_0c7a20a0();
  }
  if (iVar1 == 0) {
    FUN_0c7cda20(3,0x2cc8d60c,0x2cc94518,0x16d);
  }
  charger_chg_proc_algostop();
  charger_chg_proc_algostop();
  charger_chg_proc_algostop();
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 == 0) {
    FUN_0c124180(0x2cc945b8,0x68,0);
    if (unaff_r4 + -0xc9 < 0) {
      if ((!SBORROW4(unaff_r4,200)) && (-1 < unaff_r4 + -200)) {
        VectorRoundHalvingAdd(unaff_d11,unaff_d8,2,1);
        return;
      }
      return;
    }
  }
  else {
    iVar2 = *(int *)(iVar1 + 8);
    iVar4 = *(int *)(iVar1 + 0xc);
    if (iVar4 != iVar2) {
      uVar3 = 0;
      do {
        while (unaff_r4 == *(int *)(iVar2 + uVar3 * 4)) {
          *(undefined4 *)(iVar2 + uVar3 * 4) = 0;
          iVar2 = *(int *)(iVar1 + 8);
          iVar4 = *(int *)(iVar1 + 0xc);
          uVar3 = uVar3 + 1;
          if ((uint)(iVar4 - iVar2 >> 2) <= uVar3) {
            iVar1 = *(int *)(unaff_r4 + 0x58);
            goto joined_r0x0c7cdfe2;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(iVar4 - iVar2 >> 2));
    }
    iVar1 = *(int *)(unaff_r4 + 0x58);
joined_r0x0c7cdfe2:
    if (iVar1 != 0) {
      FUN_0c7a28f4();
    }
    if (*(int *)(unaff_r4 + 0x44) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(unaff_r4 + 0x48) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb();
  }
  return;
}


