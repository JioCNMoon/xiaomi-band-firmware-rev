/* mi_watch @ 0xc5ed84c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mi_watch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char in_CY;
  undefined1 auStack_28 [24];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  
  if (in_CY == '\0') {
    puStack_c = &stack0x000001c0;
    uStack_10 = param_4;
    iVar1 = func_0x0c5f7adc(0x2cb5d3e8,param_1);
    if (iVar1 == 0) {
      func_0x0c5ed2f0(uRam0c5ed850,param_1);
      return 1;
    }
    func_0x0c5ed2f0(0x2cbfac88);
    return 0;
  }
  func_0x0c4c89d4(auStack_28,0,0x20);
  iVar1 = func_0x0c31ae04(uRam0c5ed894,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5ed898,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5ed89c);
  return 1;
}

