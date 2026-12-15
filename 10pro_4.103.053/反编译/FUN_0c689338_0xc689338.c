// FUN_0c689338 @ 0xc689338  (thumb)

void FUN_0c689338(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((((piRam201081f0 != (int *)0x0) && (*piRam201081f0 != 0)) && (piRam201081f0[1] != 0)) &&
     (piRam201081f0[0x12] == param_1)) {
    piRam201081f0[0x12] = 0;
  }
  (*(code *)0x1c064fb5)(param_1);
  return;
}


