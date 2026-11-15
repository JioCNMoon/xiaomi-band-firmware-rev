/* _get_pbdid @ 0xc9e96e8 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 _get_pbdid(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x0c6095ec();
  if ((iVar1 != 0) && (iVar1 = func_0x0c609a9c(), iVar1 != 0)) {
    func_0x0ca00284();
  }
  return 0;
}

