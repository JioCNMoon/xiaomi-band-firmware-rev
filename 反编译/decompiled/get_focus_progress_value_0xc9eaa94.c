/* get_focus_progress_value @ 0xc9eaa94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_focus_progress_value(void)

{
  int iVar1;
  int *unaff_r5;
  
  func_0x0c60a13c();
  func_0x0c609e74();
  iVar1 = func_0x0c6096cc();
  if (iVar1 == 0) {
    func_0x0c609110();
  }
  else {
    func_0x0c609110();
    iVar1 = *unaff_r5;
    if (iVar1 != 0) goto code_r0x0c9eaac0;
  }
  func_0x0c60b92c();
  iVar1 = 0;
code_r0x0c9eaac0:
  func_0x0ca00a14(iVar1);
  func_0x0c609e10();
  return 1;
}

