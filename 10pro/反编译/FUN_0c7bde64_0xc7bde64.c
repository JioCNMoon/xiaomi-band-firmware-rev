// FUN_0c7bde64 @ 0xc7bde64  (thumb)

int * FUN_0c7bde64(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int iStack_24;
  
  piVar2 = (int *)app_weather_get_local_weather_des();
  piVar3 = (int *)alipay_get_dev_mac();
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar4 = (**(code **)(*piVar2 + 0x40))(piVar2);
  uVar5 = func_0x0c4c85b0();
  if (uVar5 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar5 << 1));
    iVar6 = (int)&uStack_2c + 1;
    if (uVar5 != 0) goto LAB_0c7be1b2;
  }
  else {
    uVar9 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar9);
    uStack_2c = uVar9 | 1;
    uStack_28 = (undefined1)uVar5;
    uStack_27 = (undefined1)(uVar5 >> 8);
    uStack_26 = (undefined1)(uVar5 >> 0x10);
    uStack_25 = (undefined1)(uVar5 >> 0x18);
    iStack_24 = iVar6;
LAB_0c7be1b2:
    iVar6 = func_0x0c4c7d80(iVar6,uVar4,uVar5);
  }
  *(undefined1 *)(iVar6 + uVar5) = 0;
  if ((int)((uStack_2c & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28)));
  }
  else {
    uVar5 = (uStack_2c & 0xff) >> 1;
  }
  iVar6 = charger_chg_proc_plot(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar7 = (int)&uStack_2c + 1;
    }
    iVar6 = func_0x0c4c7f10(iVar6,iVar7);
  }
  *piVar3 = iVar6;
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  (**(code **)(*piVar2 + 0x34))(&uStack_34,piVar2);
  FUN_0c81580c(&uStack_2c,uStack_34);
  if ((int)((uStack_2c & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28)));
  }
  else {
    uVar5 = (uStack_2c & 0xff) >> 1;
  }
  iVar6 = charger_chg_proc_plot(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar7 = (int)&uStack_2c + 1;
    }
    iVar6 = func_0x0c4c7f10(iVar6,iVar7);
  }
  piVar3[1] = iVar6;
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  piVar1 = piStack_30;
  if ((piStack_30 != (int *)0x0) && (iVar6 = piStack_30[1], piStack_30[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_30 + 8))(piStack_30);
    FUN_0c15ca60(piVar1);
  }
  (**(code **)(*piVar2 + 0x34))(&uStack_34,piVar2);
  FUN_0c815874(&uStack_2c,uStack_34);
  if ((int)((uStack_2c & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28)));
  }
  else {
    uVar5 = (uStack_2c & 0xff) >> 1;
  }
  iVar6 = charger_chg_proc_plot(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar7 = (int)&uStack_2c + 1;
    }
    iVar6 = func_0x0c4c7f10(iVar6,iVar7);
  }
  piVar3[2] = iVar6;
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  piVar1 = piStack_30;
  if ((piStack_30 != (int *)0x0) && (iVar6 = piStack_30[1], piStack_30[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_30 + 8))(piStack_30);
    FUN_0c15ca60(piVar1);
  }
  (**(code **)(*piVar2 + 0x34))(&uStack_2c,piVar2);
  iVar6 = FUN_0c8158fc(uStack_2c);
  piVar3[3] = iVar6;
  piVar1 = (int *)CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28)));
  if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  (**(code **)(*piVar2 + 0x34))(&uStack_34,piVar2);
  FUN_0c815964(&uStack_2c,uStack_34);
  if ((int)((uStack_2c & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28)));
  }
  else {
    uVar5 = (uStack_2c & 0xff) >> 1;
  }
  iVar6 = charger_chg_proc_plot(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar7 = (int)&uStack_2c + 1;
    }
    iVar6 = func_0x0c4c7f10(iVar6,iVar7);
  }
  piVar3[4] = iVar6;
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  piVar1 = piStack_30;
  if ((piStack_30 != (int *)0x0) && (iVar6 = piStack_30[1], piStack_30[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_30 + 8))(piStack_30);
    FUN_0c15ca60(piVar1);
  }
  (**(code **)(*piVar2 + 0x34))(&uStack_34,piVar2);
  FUN_0c816070(&uStack_2c,uStack_34);
  if ((int)((uStack_2c & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28)));
  }
  else {
    uVar5 = (uStack_2c & 0xff) >> 1;
  }
  iVar6 = charger_chg_proc_plot(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar7 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar7 = (int)&uStack_2c + 1;
    }
    iVar6 = func_0x0c4c7f10(iVar6,iVar7);
  }
  piVar3[5] = iVar6;
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if ((piStack_30 != (int *)0x0) && (iVar6 = piStack_30[1], piStack_30[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_30 + 8))(piStack_30);
    FUN_0c15ca60(piStack_30);
  }
  iVar6 = alipay_get_time_now();
  piVar3[6] = iVar6;
  if (iVar6 == 0) {
    return piVar3;
  }
  uVar4 = (**(code **)(*piVar2 + 0x40))(piVar2);
  uVar5 = func_0x0c4c85b0();
  if (uVar5 < 0xb) {
    iVar6 = (int)&uStack_2c + 1;
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar5 << 1));
    if (uVar5 == 0) goto LAB_0c7be0e4;
  }
  else {
    uVar9 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar9);
    uStack_2c = uVar9 | 1;
    uStack_28 = (undefined1)uVar5;
    uStack_27 = (undefined1)(uVar5 >> 8);
    uStack_26 = (undefined1)(uVar5 >> 0x10);
    uStack_25 = (undefined1)(uVar5 >> 0x18);
    iStack_24 = iVar6;
  }
  iVar6 = func_0x0c4c7d80(iVar6,uVar4,uVar5);
LAB_0c7be0e4:
  iVar7 = (int)&uStack_2c + 1;
  *(undefined1 *)(iVar6 + uVar5) = 0;
  if ((int)((uStack_2c & 0xff) << 0x1f) < 0) {
    uVar5 = CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,uStack_28)));
  }
  else {
    uVar5 = (uStack_2c & 0xff) >> 1;
  }
  piVar2 = (int *)piVar3[6];
  iVar6 = charger_chg_proc_plot(uVar5 + 1,0x36);
  if (iVar6 != 0) {
    iVar8 = iVar7;
    if ((int)(uStack_2c << 0x1f) < 0) {
      iVar8 = iStack_24;
    }
    iVar6 = func_0x0c4c7f10(iVar6,iVar8);
  }
  *piVar2 = iVar6;
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  uStack_2c._1_3_ = (undefined3)uRam2cb442f8;
  uStack_2c = CONCAT31(uStack_2c._1_3_,10);
  uStack_28 = (undefined1)((uint)uRam2cb442f8 >> 0x18);
  uStack_27 = uRam2cb442fc;
  uStack_26 = 0;
  iVar8 = piVar3[6];
  iVar6 = charger_chg_proc_plot(6,0x36);
  if (iVar6 != 0) {
    if ((int)(uStack_2c << 0x1f) < 0) {
      iVar7 = iStack_24;
    }
    iVar6 = func_0x0c4c7f10(iVar6,iVar7);
  }
  *(int *)(iVar8 + 4) = iVar6;
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  return piVar3;
}


