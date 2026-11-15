/* cbrt @ 0xc405040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool cbrt(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  coprocessor_function2(2,9,2,in_cr2,in_cr9,in_cr2);
  func_0x0c4c89d4(unaff_r7 + 4,0);
  if (unaff_r4 == 0) {
    iVar1 = func_0x0c31ae04(uRam0c405090,unaff_r7 + 4);
    return 0 < iVar1;
  }
  iVar1 = func_0x0c31ae04(_DAT_0c40508c,unaff_r7 + 4,0);
  return 0 < iVar1;
}

