// FUN_0c112250 @ 0xc112250  (thumb)

undefined4 FUN_0c112250(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  char *pcStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if ((param_1 == (char *)0x0) || (param_2 == (undefined4 *)0x0)) {
    iVar2 = 0xe;
    goto LAB_0c1122f2;
  }
  if (*param_1 == '\0') {
LAB_0c11230a:
    iVar2 = 2;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    pcStack_34 = param_1;
    iVar2 = FUN_0c0fa06c(&pcStack_34);
    iVar1 = iStack_30;
    if (-1 < iVar2) {
      if (iStack_30 == 0) {
        FUN_0c124180(0x2cb272a8,0x6f,0);
        goto LAB_0c11230a;
      }
      func_0x0c4c8980(param_2,0,0x40);
      if ((*(ushort *)(iVar1 + 0xe) & 0xf) != 3) {
        *param_2 = 0x9fa0;
        param_2[1] = 0x60;
LAB_0c1122ae:
        FUN_0c0fa7e4(iVar1);
        if (iStack_20 != 0) {
          aod_alarm_cb();
        }
        return 0;
      }
      if (((*(int *)(iVar1 + 0x10) == 0) ||
          (pcVar4 = *(code **)(*(int *)(iVar1 + 0x10) + 0x54), pcVar4 == (code *)0x0)) ||
         (iVar2 = (*pcVar4)(iVar1,param_2), -1 < iVar2)) goto LAB_0c1122ae;
      FUN_0c0fa7e4(iVar1);
    }
    iVar2 = -iVar2;
    if (iStack_20 != 0) {
      aod_alarm_cb();
      iStack_20 = 0;
    }
  }
LAB_0c1122f2:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


