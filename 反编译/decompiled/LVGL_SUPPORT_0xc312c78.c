/* LVGL_SUPPORT @ 0xc312c78 */

int LVGL_SUPPORT(void)

{
  int iVar1;
  code *in_r3;
  int unaff_r4;
  
  if (in_r3 == (code *)0x0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (*in_r3)();
    if (iVar1 < 0) {
      func_0x0c130d74(3,uRam0c312cd0,uRam0c312cc8,0x132);
      return iVar1;
    }
    func_0x0c130d74(6,uRam0c312ccc,uRam0c312cc8,0x136);
    func_0x0c313358(*(undefined4 *)(unaff_r4 + 8));
    func_0x0c13904c();
    iVar1 = 0;
  }
  return iVar1;
}

