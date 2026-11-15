/* logo_go_top_anim_exec @ 0xc9eaecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 logo_go_top_anim_exec(void)

{
  undefined2 uVar1;
  int iVar2;
  int *unaff_r5;
  
  func_0x0c609e74();
  iVar2 = func_0x0c6096cc();
  if (iVar2 == 0) {
    func_0x0c609110();
  }
  else {
    func_0x0c609110();
    iVar2 = *unaff_r5;
    if (iVar2 != 0) goto code_r0x0c9eaef4;
  }
  func_0x0c60b92c();
  iVar2 = 0;
code_r0x0c9eaef4:
  uVar1 = func_0x0c60997c();
  func_0x0ca00534(iVar2,uVar1);
  return 0;
}

