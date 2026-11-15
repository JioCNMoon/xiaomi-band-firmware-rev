/* report_File_List @ 0xc5f3610 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 report_File_List(void)

{
  int iVar1;
  undefined4 in_r3;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c130d74(1,_DAT_0c5f3658,0,1,in_r3);
  iVar1 = func_0x0c0e80b0(1);
  func_0x0c130d74(1,uRam0c5f365c,iVar1);
  if (iVar1 != 3) {
    func_0x0c5ed2f0(uRam0c5f3660);
    return 1;
  }
  func_0x0c0e7e50(1,0);
  func_0x0c5ed2f0(uRam0c5f3660);
  return 1;
}

