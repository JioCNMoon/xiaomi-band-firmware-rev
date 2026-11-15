/* EVENT @ 0xc5f2884 */

/* WARNING: Instruction at (ram,0x0c5f2898) overlaps instruction at (ram,0x0c5f2896)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined4 EVENT(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  char in_OV;
  undefined4 auStack_14 [2];
  
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 + -0xbf < 0) {
    iVar1 = func_0x0c110aec(uRam0c5f28cc,0x41);
    if (-1 < iVar1) {
      func_0x0c1101f8(iVar1,0xe11,auStack_14);
      func_0x0c5ed2f0(uRam0c5f28d0,auStack_14[0]);
      func_0x0c0f9e9c(iVar1);
      return 1;
    }
    func_0x0c5ed2f0(uRam0c5f28d4);
    return 0;
  }
  return param_1;
}

