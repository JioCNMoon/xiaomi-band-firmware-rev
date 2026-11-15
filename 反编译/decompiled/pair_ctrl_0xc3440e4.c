/* pair_ctrl @ 0xc3440e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pair_ctrl(void)

{
  int iVar1;
  
  func_0x0c130d74(6,_DAT_0c344134);
  iVar1 = func_0x0c343e98(1,0xf7,8);
  if (iVar1 < 0) {
    func_0x0c130d74(3,uRam0c344140);
  }
  func_0x0c343e98(5,0x9f,0);
  iVar1 = func_0x0c343e98(6,0xdf,0x20);
  if (-1 < iVar1) {
    func_0x0c130d74(6,uRam0c344138);
    return;
  }
  func_0x0c130d74(3,uRam0c34413c);
  return;
}

