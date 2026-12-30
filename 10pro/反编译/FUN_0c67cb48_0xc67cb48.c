// FUN_0c67cb48 @ 0xc67cb48  (thumb)

void FUN_0c67cb48(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (cRam20128b31 == '\0') {
    if (param_1 == 0) {
      FUN_0c130d20(3,0x2cc19eac,0x2cd52ed8,0x2cc1e0a8,param_4);
      return;
    }
    piVar1 = (int *)async_complete_screen_state_change(1,0x18);
    iVar2 = iRam200e0bac;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      *(undefined2 *)(piVar1 + 1) = param_2;
      *(undefined1 *)((int)piVar1 + 6) = 1;
      iVar2 = FUN_0c6751c4(iVar2 + 0x58,3,piVar1);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cc1a57c,0x2cd52ed8,0x2cc1e0b4,param_4);
        if (*piVar1 != 0) {
          aod_alarm_cb();
        }
        aod_alarm_cb(piVar1);
        return;
      }
    }
  }
  else if (param_1 != 0) {
    aod_alarm_cb();
    return;
  }
  return;
}


