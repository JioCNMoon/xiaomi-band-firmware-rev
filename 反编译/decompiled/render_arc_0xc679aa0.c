/* render_arc @ 0xc679aa0 */

undefined4 render_arc(void)

{
  int iVar1;
  undefined4 unaff_r8;
  
  func_0x0c4c8e04();
  iVar1 = func_0x0c5b1438(0);
  if (iVar1 == 0) {
    func_0x0c130d74(3,uRam0c679964,uRam0c67994c,uRam0c679988);
  }
  else {
    func_0x0c130d74(6,uRam0c67996c,uRam0c67994c,iVar1);
    iVar1 = func_0x0c6793c0(iVar1,1);
    if (-1 < iVar1) goto code_r0x0c67975a;
    func_0x0c3130ac(uRam0c679974,uRam0c679970);
  }
  unaff_r8 = 0xffffffff;
code_r0x0c67975a:
  func_0x0c13904c();
  func_0x0c130d74(6,uRam0c679954,uRam0c67994c);
  return unaff_r8;
}

