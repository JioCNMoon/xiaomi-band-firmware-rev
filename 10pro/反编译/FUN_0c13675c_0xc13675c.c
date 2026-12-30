// FUN_0c13675c @ 0xc13675c  (thumb)

int FUN_0c13675c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2 == (int *)0x0) ||
     (piVar1 = (int *)report_screen_on_count_power_event(0x30), piVar1 == (int *)0x0)) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    iVar4 = param_2[3];
    *piVar1 = *param_2;
    piVar1[1] = iVar2;
    piVar1[2] = iVar3;
    piVar1[3] = iVar4;
    iVar2 = param_2[5];
    iVar3 = param_2[6];
    iVar4 = param_2[7];
    piVar1[4] = param_2[4];
    piVar1[5] = iVar2;
    piVar1[6] = iVar3;
    piVar1[7] = iVar4;
    iVar2 = param_2[9];
    iVar3 = param_2[10];
    iVar4 = param_2[0xb];
    piVar1[8] = param_2[8];
    piVar1[9] = iVar2;
    piVar1[10] = iVar3;
    piVar1[0xb] = iVar4;
    iVar2 = FUN_0c126a80(param_1 + 3);
    if (iVar2 < 0) {
      aod_alarm_cb(piVar1);
      return iVar2;
    }
    iVar2 = *param_1;
    param_1[2] = param_1[2] + 1;
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      param_1[1] = (int)piVar1;
    }
    *param_1 = (int)piVar1;
    FUN_0c126ba0(param_1 + 3);
    iVar2 = 0;
  }
  return iVar2;
}


