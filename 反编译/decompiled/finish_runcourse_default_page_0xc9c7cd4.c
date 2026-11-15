/* finish_runcourse_default_page @ 0xc9c7cd4 */

undefined4 finish_runcourse_default_page(void)

{
  int unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    return 0xffffffff;
  }
  func_0x0c130d74();
  if ((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x48) != 0)) {
    func_0x0c9c8e70();
    return 0;
  }
  func_0x0c130d74(3,uRam0c9c7da8,uRam0c9c7da0,uRam0c9c7d9c);
  return 0xffffffff;
}

