/* LAY_UNDEFINED @ 0xc5f27ec */

undefined4 LAY_UNDEFINED(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = func_0x0c110aec();
  if (-1 < iVar1) {
    func_0x0c1101f8(iVar1,0xe0a,&stack0x00000004);
    func_0x0c5ed2f0(uRam0c5f2838,
                    (int)((longlong)iRam0c5f2834 * (longlong)in_stack_00000004 >> 0x22) -
                    (in_stack_00000004 >> 0x1f),
                    (int)((longlong)iRam0c5f2834 * (longlong)in_stack_00000004));
    func_0x0c0f9e9c(iVar1);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f283c);
  return 0;
}

