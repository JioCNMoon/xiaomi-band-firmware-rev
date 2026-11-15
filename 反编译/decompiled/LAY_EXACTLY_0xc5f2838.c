/* LAY_EXACTLY @ 0xc5f2838 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LAY_EXACTLY(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  char in_NG;
  int in_stack_00000004;
  undefined4 auStack_14 [2];
  
  if (in_NG == '\0') {
    iVar1 = func_0x0c110aec();
    if (-1 < iVar1) {
      func_0x0c1101f8(iVar1,0xe0a,&stack0x00000004);
      func_0x0c5ed2f0(_LAY_EXACTLY,
                      (int)((longlong)iRam0c5f2834 * (longlong)in_stack_00000004 >> 0x22) -
                      (in_stack_00000004 >> 0x1f),
                      (int)((longlong)iRam0c5f2834 * (longlong)in_stack_00000004));
      func_0x0c0f9e9c(iVar1);
      return 1;
    }
    func_0x0c5ed2f0(uRam0c5f283c);
    return 0;
  }
  if (unaff_r4 + -0xbf < 0) {
    iVar1 = func_0x0c110aec(uRam0c5f2880,0x41);
    if (-1 < iVar1) {
      func_0x0c1101f8(iVar1,0xe05,auStack_14);
      func_0x0c5ed2f0(uRam0c5f2884,auStack_14[0]);
      func_0x0c0f9e9c(iVar1);
      return 1;
    }
    func_0x0c5ed2f0(uRam0c5f2888);
    return 0;
  }
  return param_1;
}

