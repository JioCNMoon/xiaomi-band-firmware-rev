// borderRightWidth @ 0xc3e445c  (FUN_0c3a2658)

void borderRightWidth(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c3e42c8();
      }
      if (piVar2[1] != 0) {
        func_0x0c3e42c8();
      }
      func_0x0c688864(piVar2,0x18);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c3e42c8();
      }
      if (piVar2[1] != 0) {
        func_0x0c3e42c8();
      }
      func_0x0c688864(piVar2,0x18);
    }
    func_0x0c688864(puVar1,0x18);
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c3e42c8();
    }
    if (piVar2[1] != 0) {
      func_0x0c3e42c8();
    }
    func_0x0c688864(piVar2,0x18);
  }
  func_0x0c688864(param_1,0x18);
  return;
}


