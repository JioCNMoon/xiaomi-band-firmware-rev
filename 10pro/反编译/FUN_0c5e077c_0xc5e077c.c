// FUN_0c5e077c @ 0xc5e077c  (thumb)

int * FUN_0c5e077c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_9c [132];
  
  iVar1 = func_0x0c4c85b0();
  iVar1 = report_screen_on_count_power_event(iVar1 + 0x10);
  if (iVar1 != 0) {
    FUN_0c12a83c(iVar1,0x2cb4c494,0x2cbf81a8,param_1);
    piVar2 = (int *)report_screen_on_count_power_event(0x10);
    if (piVar2 != (int *)0x0) {
      piVar2[2] = 0x14;
      *piVar2 = (int)piVar2;
      piVar2[1] = (int)piVar2;
      iVar3 = func_0x0c4c85b0(param_1);
      iVar3 = report_screen_on_count_power_event(iVar3 + 0x10);
      if (iVar3 != 0) {
        FUN_0c12a83c(iVar3,0x2cb4c494,0x2cbf81a8,param_1);
        piVar2[3] = iVar3;
        iVar3 = aKz(iVar1,0x2cb64d10);
        if (iVar3 != 0) {
          while ((iVar5 = FUN_0c12afd0(auStack_9c,0x84,1,iVar3), iVar5 == 1 &&
                 (piVar4 = (int *)async_complete_screen_state_change(1,0x8c), piVar4 != (int *)0x0))
                ) {
            func_0x0c4c8db0(piVar4 + 2,auStack_9c,0x84);
            iVar5 = *piVar2;
            *piVar4 = iVar5;
            piVar4[1] = (int)piVar2;
            *(int **)(iVar5 + 4) = piVar4;
            *piVar2 = (int)piVar4;
          }
          aod_alarm_cb(iVar1);
          FUN_0c12aea0(iVar3);
          return piVar2;
        }
        aod_alarm_cb(iVar1);
        return piVar2;
      }
      aod_alarm_cb(piVar2);
    }
    aod_alarm_cb(iVar1);
  }
  return (int *)0x0;
}


