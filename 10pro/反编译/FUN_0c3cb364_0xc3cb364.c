// FUN_0c3cb364 @ 0xc3cb364  (thumb)

undefined4 * FUN_0c3cb364(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = 0x2cd139f8;
  if ((param_1[0x26] != 0) && (param_1[0x27] != 0)) {
    hh_mode_state();
  }
  if ((param_1[0x23] != 0) && (param_1[0x24] != 0)) {
    hh_mode_state();
  }
  if ((param_1[0x20] != 0) && (param_1[0x21] != 0)) {
    hh_mode_state();
  }
  if ((param_1[0x1d] != 0) && (param_1[0x1e] != 0)) {
    hh_mode_state();
  }
  if ((param_1[0x1a] != 0) && (param_1[0x1b] != 0)) {
    hh_mode_state();
  }
  if ((param_1[0x17] != 0) && (param_1[0x18] != 0)) {
    hh_mode_state();
  }
  if ((param_1[0x14] != 0) && (param_1[0x15] != 0)) {
    hh_mode_state();
  }
  if ((param_1[0x11] != 0) && (param_1[0x12] != 0)) {
    hh_mode_state();
  }
  puVar1 = (undefined4 *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3cae1c();
      }
      if (piVar2[1] != 0) {
        FUN_0c3cae1c();
      }
      FUN_0c688864(piVar2,0x18);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3cae1c();
      }
      piVar3 = (int *)piVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3cae1c();
        }
        if (piVar3[1] != 0) {
          FUN_0c3cae1c();
        }
        FUN_0c688864(piVar3,0x18);
      }
      FUN_0c688864(piVar2,0x18);
    }
    FUN_0c688864(puVar1,0x18);
  }
  FUN_0c688864(param_1,0xe0);
  return param_1;
}


