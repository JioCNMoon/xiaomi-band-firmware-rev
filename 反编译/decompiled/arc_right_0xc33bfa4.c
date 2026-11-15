/* arc_right @ 0xc33bfa4 */

int arc_right(void)

{
  int iVar1;
  
  iVar1 = func_0x0c33e70c();
  if (iVar1 < 0) {
    func_0x0c130d74(1,uRam0c33bfec);
    iVar1 = func_0x0c342c74();
  }
  else {
    iVar1 = func_0x0c342c74();
  }
  if (-1 < iVar1) {
    return iVar1;
  }
  func_0x0c130d74(1,uRam0c33bff0,iVar1);
  return iVar1;
}

