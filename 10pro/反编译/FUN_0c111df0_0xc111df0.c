// FUN_0c111df0 @ 0xc111df0  (thumb)

int FUN_0c111df0(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char *pcStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    return -0xe;
  }
  if (*param_1 == '\0') {
LAB_0c111e8a:
    iVar2 = -2;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 1;
    pcStack_34 = param_1;
    iVar2 = FUN_0c0fa06c(&pcStack_34);
    iVar1 = iStack_30;
    if (-1 < iVar2) {
      if (iStack_30 == 0) {
        FUN_0c124180(0x2cb27228,0x6b,0);
        goto LAB_0c111e8a;
      }
      if ((*(ushort *)(iStack_30 + 0xe) & 0xf) == 3) {
        if ((*(int *)(iStack_30 + 0x10) != 0) &&
           (pcVar3 = *(code **)(*(int *)(iStack_30 + 0x10) + 0x68), pcVar3 != (code *)0x0)) {
          iVar2 = (*pcVar3)(iStack_30,uStack_24,param_2);
          FUN_0c0fa7e4(iVar1);
          goto joined_r0x0c111e50;
        }
        iVar2 = -0x26;
      }
      else {
        iVar2 = FUN_0c111be4(iStack_30,param_2,param_3);
      }
      FUN_0c0fa7e4(iVar1);
    }
joined_r0x0c111e50:
    if (iStack_20 != 0) {
      aod_alarm_cb();
    }
  }
  return iVar2;
}


