// FUN_0c1ada68 @ 0xc1ada68  (thumb)

void FUN_0c1ada68(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    FUN_0c19705c(piVar1 + 0x33);
    aod_alarm_cb(piVar1[0x53]);
    FUN_0c183d9c(piVar1[0x1a]);
    FUN_0c183d9c(piVar1[0x22]);
    FUN_0c183928(piVar1[0x4d]);
    FUN_0c183928(piVar1[0x41]);
    FUN_0c183928(piVar1[0x45]);
    if ((piVar1[3] != 0) && (*piVar1 != 0)) {
      FUN_0c1996f0(piVar1[3],piVar1[2]);
      aod_alarm_cb(piVar1[3]);
    }
    piVar2 = (int *)piVar1[0x54];
    FUN_0c1996f0(piVar1,0x154);
    if (param_1 != piVar1) {
      aod_alarm_cb(piVar1);
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}


