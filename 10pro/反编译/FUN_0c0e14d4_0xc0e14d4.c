// FUN_0c0e14d4 @ 0xc0e14d4  (thumb)

int FUN_0c0e14d4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[9];
  if (iVar1 == 0) {
    iVar1 = report_screen_on_time_power_event(0x20,param_1[1]);
    param_1[9] = iVar1;
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb23fbc,0x2ccbe13c);
      return -0xc;
    }
  }
  if (param_2 == param_1[3]) {
    iVar1 = 0;
  }
  else {
    iVar2 = *param_1;
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      iVar1 = (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))(iVar2,iVar1,param_1[3],0,1);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb23fa4,0x2ccbe150,iVar1);
        FUN_0c130d20(3,0x2cb23fe4,0x2ccbe13c,iVar1);
        return iVar1;
      }
      iVar1 = param_1[9];
      *(undefined1 *)((int)param_1 + 0x21) = 0;
    }
    param_1[3] = -1;
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x10) + 8))(iVar2,iVar1,param_2,0,1);
    if (-1 < iVar1) {
      param_1[3] = param_2;
      return iVar1;
    }
    FUN_0c130d20(3,0x2cb23ffc,0x2ccbe13c,iVar1);
  }
  return iVar1;
}


