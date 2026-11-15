/* app_start_sport @ 0xc5a7a08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void app_start_sport(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  piVar1 = _DAT_0c5a7a28;
  func_0x0c130d74(6,_DAT_0c5a7a34,_DAT_0c5a7a30,_DAT_0c5a7a2c,in_r3);
  if (*piVar1 != 0) {
    func_0x0c13904c();
  }
  *piVar1 = 0;
  return;
}

