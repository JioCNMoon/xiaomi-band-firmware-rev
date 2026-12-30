// FUN_0c1098ec @ 0xc1098ec  (thumb)

int FUN_0c1098ec(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x16;
  }
  else {
    piVar3 = param_1 + 3;
    iVar1 = FUN_0c126a80(piVar3);
    if (-1 < iVar1) {
      if (param_1[8] != 0) {
        FUN_0c130d20(4,0x2cb26b50,0x2ccbfbcc,param_1[8],param_4);
        if (param_3 == 0) {
          iVar1 = -0x10;
        }
        else {
          iVar1 = -0x26;
        }
        FUN_0c126ba0(piVar3);
        return iVar1;
      }
      iVar1 = *param_1;
      if (iVar1 != 0) {
        if (((*(ushort *)(iVar1 + 0xe) & 0xf) == 2) &&
           (pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 4), pcVar2 != (code *)0x0)) {
          (*pcVar2)(iVar1);
        }
        if (param_2 != (int *)0x0) {
          *param_2 = iVar1;
        }
      }
      if (param_1[0xc] == 0) {
        aod_alarm_cb(param_1[0xd]);
      }
      FUN_0c10a4f0(param_1[1]);
      FUN_0c126a00(piVar3);
      aod_alarm_cb(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


