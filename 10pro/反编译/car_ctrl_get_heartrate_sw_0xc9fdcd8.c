// car_ctrl_get_heartrate_sw @ 0xc9fdcd8  (FUN_0c3a2658)

void car_ctrl_get_heartrate_sw(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_1c [4];
  
  param_1 = (undefined4 *)*param_1;
  iVar1 = func_0x0c1445d0(*param_1,auStack_1c,0xc,0);
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c1245bc();
    if (*piVar2 != 0xb) {
      func_0x0c130d20(3,0x2cca9fd0,0x2ccbd22c,0x2cdc3180,*piVar2);
    }
  }
  else if ((code *)param_1[0x25] == (code *)0x0) {
    func_0x0c130d20(3,0x2ccbd3f0,0x2ccbd22c,0x2cdc3180);
    func_0x0c138ff8(auStack_1c[0]);
  }
  else {
    (*(code *)param_1[0x25])(auStack_1c,param_1[0x26]);
  }
  return;
}


