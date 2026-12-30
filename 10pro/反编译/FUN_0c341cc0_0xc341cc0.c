// FUN_0c341cc0 @ 0xc341cc0  (thumb)

int FUN_0c341cc0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_40 [32];
  
  iVar1 = FUN_0c126cd4(0x100);
  if (iVar1 != 0) {
    iVar4 = param_1 + 0x5e1;
    FUN_0c12a8bc(iVar1,0x100,0x2cb67954,param_3);
    FUN_0c12a83c(iVar4,0x2cb69af0,0x2cd07e54,iVar1);
    if (*(char *)(param_1 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac,iVar4);
    }
    iVar2 = FUN_0c11083c(auStack_40,iVar1,1);
    FUN_0c126d28(iVar1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb69b0c,0x2cd07e54,0xb3,param_3,iVar2);
      return iVar2;
    }
    uVar5 = FAn(auStack_40,2,0,0,2);
    iVar1 = (int)uVar5;
    FAn(auStack_40,(int)((ulonglong)uVar5 >> 0x20),0,0,0);
    piVar3 = (int *)report_screen_on_count_power_event(8);
    *param_2 = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb69b40,0x2cd07e54,0xc3);
      FUN_0c10ec54(auStack_40);
    }
    else {
      iVar2 = report_screen_on_count_power_event(iVar1);
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0c111238(auStack_40,iVar2,iVar1);
        FUN_0c10ec54(auStack_40);
        if (iVar2 == iVar1) {
          *(int *)(*param_2 + 4) = iVar2;
          FUN_0c12a83c(iVar4,0x2cb69bf8,0x2cd07e54,*param_2,*(undefined4 *)(*param_2 + 4));
          if (*(char *)(param_1 + 0x5e0) != '\0') {
            FUN_0c130d20(6,0x2cb698ac,iVar4);
          }
          return 0;
        }
        FUN_0c130d20(3,0x2cb69bb4,0x2cd07e54,0xd3,iVar1,iVar2);
        aod_alarm_cb(*(undefined4 *)*param_2);
        if (-1 < iVar2) {
          iVar2 = -5;
        }
        *(undefined4 *)*param_2 = 0;
        return iVar2;
      }
      FUN_0c130d20(3,0x2cb69b74,0x2cd07e54,0xca,iVar1);
      FUN_0c10ec54(auStack_40);
    }
  }
  return -0xc;
}


