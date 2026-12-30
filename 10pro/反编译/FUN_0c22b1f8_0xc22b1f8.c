// FUN_0c22b1f8 @ 0xc22b1f8  (thumb)

undefined4 FUN_0c22b1f8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0xe0), piVar1 == (int *)0x0)) {
    uVar2 = 0xffffff9a;
  }
  else {
    if ((piVar1[0x20] == 0 && piVar1[0x21] == 0) && (piVar1[0x32] == 0)) {
      if (piVar1[0x1c] == piVar1[0x1d]) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffff97;
      }
    }
    else {
      uVar2 = 0;
    }
    if (*piVar1 != 0) {
      aod_alarm_cb();
    }
    *piVar1 = 0;
    if (piVar1[0x12] == 8) {
      FUN_0c2315a4(piVar1 + 1);
    }
    aod_alarm_cb(piVar1);
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  return uVar2;
}


