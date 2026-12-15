// FUN_0ca9c440 @ 0xca9c440  (thumb)

void FUN_0ca9c440(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    FUN_0ca85640(piVar1 + 0x33);
    FUN_0ca57f88(piVar1[0x53]);
    FUN_0ca70f20(piVar1[0x1a]);
    FUN_0ca70f20(piVar1[0x22]);
    FUN_0ca70aac(piVar1[0x4d]);
    FUN_0ca70aac(piVar1[0x41]);
    FUN_0ca70aac(piVar1[0x45]);
    if ((piVar1[3] != 0) && (*piVar1 != 0)) {
      FUN_0ca87d4c(piVar1[3],piVar1[2]);
      FUN_0ca57f88(piVar1[3]);
    }
    piVar2 = (int *)piVar1[0x54];
    FUN_0ca87d4c(piVar1,0x154);
    if (param_1 != piVar1) {
      FUN_0ca57f88(piVar1);
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}


