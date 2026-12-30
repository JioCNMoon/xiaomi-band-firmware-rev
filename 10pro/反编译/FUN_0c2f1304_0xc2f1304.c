// FUN_0c2f1304 @ 0xc2f1304  (thumb)

int * FUN_0c2f1304(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_2dc [12];
  int iStack_2d0;
  int iStack_2cc;
  int *piStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined1 uStack_294;
  
  if ((param_1 != 0) &&
     (piVar2 = (int *)report_screen_on_count_power_event(0x268), piVar2 != (int *)0x0)) {
    piVar2[3] = param_3;
    uStack_29c = 0;
    if (param_2 != (undefined4 *)0x0) {
      uStack_298 = *param_2;
      uStack_294 = *(undefined1 *)(param_2 + 1);
    }
    piStack_2a0 = piVar2;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0xec);
    if (cVar1 == '\0') {
      if (iStack_2d0 != 0 || iStack_2cc != 0) {
        *piVar2 = iStack_2d0;
        piVar2[1] = iStack_2cc;
        return piVar2;
      }
    }
    aod_alarm_cb(piVar2);
  }
  return (int *)0x0;
}


