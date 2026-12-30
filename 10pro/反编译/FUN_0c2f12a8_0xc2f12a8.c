// FUN_0c2f12a8 @ 0xc2f12a8  (thumb)

int * FUN_0c2f12a8(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_2dc [12];
  int iStack_2d0;
  int iStack_2cc;
  int *piStack_2a0;
  undefined4 uStack_29c;
  
  if ((param_1 != 0) &&
     (piVar2 = (int *)report_screen_on_count_power_event(0x268), piVar2 != (int *)0x0)) {
    piVar2[3] = param_2;
    uStack_29c = 0;
    piStack_2a0 = piVar2;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0xeb);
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


