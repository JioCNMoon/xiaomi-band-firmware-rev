/* get_logo_title_text @ 0xc9ea98c */

undefined4 get_logo_title_text(void)

{
  int iVar1;
  int *unaff_r5;
  
  func_0x0c609e74();
  iVar1 = func_0x0c6096cc();
  if (iVar1 == 0) {
    func_0x0c609110();
  }
  else {
    func_0x0c609110();
    iVar1 = *unaff_r5;
    if (iVar1 != 0) goto code_r0x0c9ea9b2;
  }
  func_0x0c60b92c();
  iVar1 = 0;
code_r0x0c9ea9b2:
  func_0x0ca001dc(iVar1);
  func_0x0c609e74();
  return 1;
}

