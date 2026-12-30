// FUN_0c5883fc @ 0xc5883fc  (thumb)

void FUN_0c5883fc(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (piRam2011e648 == (int *)0x0) {
    piVar1 = (int *)report_screen_on_count_power_event(0x38);
    *piVar1 = param_2;
    piVar1[1] = param_3;
    *(char *)(piVar1 + 2) = (char)param_1;
    uVar3 = FUN_0c131664(0);
    *(undefined8 *)(piVar1 + 4) = uVar3;
    FUN_0c141fe0(1,piVar1 + 6);
    piRam2011e648 = piVar1;
  }
  piVar1 = piRam2011e648;
  if (*piRam2011e648 == param_2) {
    if (((char)piRam2011e648[2] != '\0') && (param_1 == 0)) {
      FUN_0c141fe0(1,piRam2011e648 + 10);
      iVar2 = piVar1[10] - piVar1[6];
      if (2 < iVar2) {
        iStack_34 = *piVar1;
        iStack_30 = piVar1[1];
        iStack_2c = param_1;
        FUN_0c9e447c(0x1f,iVar2,piVar1[4],piVar1[5],iVar2,&iStack_34,1);
      }
      aod_alarm_cb(piRam2011e648);
      piRam2011e648 = (int *)0x0;
    }
  }
  else if (((char)piRam2011e648[2] != '\0') && (param_1 != 0)) {
    FUN_0c141fe0(1,piRam2011e648 + 10);
    if (2 < piVar1[10] - piVar1[6]) {
      iStack_2c = 0;
      iStack_34 = *piVar1;
      iStack_30 = piVar1[1];
      FUN_0c9e447c(0x1f,&iStack_34,piVar1[4],piVar1[5],piVar1[10] - piVar1[6],&iStack_34,1);
    }
    aod_alarm_cb(piRam2011e648);
    piRam2011e648 = (int *)0x0;
    piVar1 = (int *)report_screen_on_count_power_event(0x38);
    *piVar1 = param_2;
    piVar1[1] = param_3;
    *(undefined1 *)(piVar1 + 2) = 1;
    uVar3 = FUN_0c131664(0);
    *(undefined8 *)(piVar1 + 4) = uVar3;
    FUN_0c141fe0(1,piVar1 + 6);
    piRam2011e648 = piVar1;
    return;
  }
  return;
}


