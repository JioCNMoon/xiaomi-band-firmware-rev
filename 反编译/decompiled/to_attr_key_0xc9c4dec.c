/* to_attr_key @ 0xc9c4dec */

int to_attr_key(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c9e50f4();
  if (iVar1 == 0) {
    func_0x0c130d74(3,uRam0c9c4e38,uRam0c9c4e34,uRam0c9c4e30);
  }
  else {
    iVar2 = func_0x0c139020(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return iVar2;
    }
    func_0x0c9e515c(iVar1);
    func_0x0c130d74(3,uRam0c9c4e3c,uRam0c9c4e34,uRam0c9c4e30);
  }
  return 0;
}

