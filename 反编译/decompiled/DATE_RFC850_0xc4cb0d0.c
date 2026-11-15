/* DATE_RFC850 @ 0xc4cb0d0 */

void DATE_RFC850(void)

{
  int iVar1;
  undefined4 in_cr4;
  
  coprocessor_loadlong(6,in_cr4,&stack0x00000004);
  iVar1 = func_0x0c4c956c();
  if (iVar1 != 0) {
    return;
  }
  func_0x0c4c813c();
  return;
}

