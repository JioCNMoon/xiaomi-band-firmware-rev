// gattc_pressure_loop @ 0xc212df0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gattc_pressure_loop(int param_1)

{
  int *piVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = _FUN_0c212e4c;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    FUN_0c2eeeb0(0x260000);
    if (*piVar1 != 0) {
      FUN_0c06b0e8(6,0x2c697d19,0x2c7ad4c0,0x2c6996a9,0x2c699892);
      FUN_0c3cca88(*piVar1);
    }
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 3;
    FUN_0c3ddc68(&uStack_1c);
    FUN_0c20f378();
    FUN_0c3dceac(0x2c699998);
    FUN_0c3dceac(0x2c6999d0);
  }
  return;
}


