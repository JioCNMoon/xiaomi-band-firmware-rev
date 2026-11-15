/* to_css_key @ 0xc9c4d90 */

int to_css_key(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c9e509c();
  if (iVar1 == 0) {
    func_0x0c130d74(3,uRam0c9c4ddc,uRam0c9c4dd8,uRam0c9c4dd4,in_r3);
  }
  else {
    iVar2 = func_0x0c139020(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return iVar2;
    }
    func_0x0c9e515c(iVar1);
    func_0x0c130d74(3,uRam0c9c4de0,uRam0c9c4dd8,uRam0c9c4dd4,in_r3);
  }
  return 0;
}

