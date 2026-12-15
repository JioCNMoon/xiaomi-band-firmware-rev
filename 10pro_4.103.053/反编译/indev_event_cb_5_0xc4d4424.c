// indev_event_cb_5 @ 0xc4d4424  (thumb)

undefined4 * indev_event_cb_5(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[7];
  *param_1 = 0x2cdb452c;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
    return param_1;
  }
  return param_1;
}


