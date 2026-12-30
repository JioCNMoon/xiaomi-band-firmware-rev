// FUN_0c5b89f8 @ 0xc5b89f8  (thumb)

void FUN_0c5b89f8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c130d20(4,0x2cb86680,0x2cbe9948,0x2cd3ff04);
  if (param_1 == (int *)0x0) {
    uVar4 = 0x2cbee110;
LAB_0c5b8adc:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ff04,uVar4);
    return;
  }
  if (*param_1 == 0) {
    uVar4 = 0x2cbee11c;
    goto LAB_0c5b8adc;
  }
  FUN_0c130d20(4,0x2cbee12c,0x2cbe9948,0x2cd3ff04,*param_1,(short)param_1[2],param_1[1]);
  iVar5 = *param_1;
  iVar1 = func_0x0c4c9518(iVar5,0x2cbe9d88);
  if ((((iVar1 == 0) || (iVar1 = func_0x0c4c9518(iVar5,0x2cbedb4c), iVar1 == 0)) ||
      (iVar1 = func_0x0c4c9518(iVar5,0x2cbedb70), iVar1 == 0)) ||
     (((iVar1 = func_0x0c4c9518(iVar5,0x2cbedb94), iVar1 == 0 ||
       (iVar1 = func_0x0c4c9518(iVar5,0x2cbedbb8), iVar1 == 0)) ||
      (iVar1 = func_0x0c4c9518(iVar5,0x2cbec3e4), iVar1 == 0)))) {
    FUN_0c981584(0x2bffff,0,1);
    goto LAB_0c5b8a4c;
  }
  piVar2 = (int *)FUN_0c5b1bd4(iVar5);
  iVar1 = FUN_0c5b1304();
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3ff04,0x2cbee158);
LAB_0c5b8ab6:
    if (piVar2 == (int *)0x0) goto LAB_0c5b8a4c;
  }
  else {
    if ((short)param_1[2] != 1) {
      if ((short)param_1[2] == 2) {
        FUN_0c981584(0x2bffef,0);
      }
      goto LAB_0c5b8ab6;
    }
    piVar3 = (int *)async_complete_screen_state_change(1,0x30);
    if (piVar3 == (int *)0x0) goto LAB_0c5b8ab6;
    *piVar3 = param_1[1];
    iVar1 = FUN_0c1306b4(*piVar2);
    piVar3[2] = iVar1;
    iVar1 = FUN_0c1306b4(piVar2[1]);
    piVar3[3] = iVar1;
    iVar1 = FUN_0c1306b4(piVar2[2]);
    piVar3[4] = iVar1;
    *(undefined8 *)(piVar3 + 6) = *(undefined8 *)(piVar2 + 4);
    piVar3[0xb] = piVar2[9];
    *(char *)(piVar3 + 10) = (char)piVar2[8];
    FUN_0c981584(0x2bffff,piVar3,1);
  }
  if (*piVar2 != 0) {
    aod_alarm_cb();
  }
  if (piVar2[1] != 0) {
    aod_alarm_cb();
  }
  if (piVar2[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar2);
LAB_0c5b8a4c:
  if (*param_1 != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3ff04);
  return;
}


