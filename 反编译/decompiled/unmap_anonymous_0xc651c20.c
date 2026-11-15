/* unmap_anonymous @ 0xc651c20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unmap_anonymous(void)

{
  int iVar1;
  
  func_0x0c130d74(6,_DAT_0c651c68,_DAT_0c651c64,_DAT_0c651c60);
  iVar1 = func_0x0c603884();
  iVar1 = func_0x0c651b94(*puRam0c651c6c,*(undefined4 *)(iVar1 + 0x84));
  if (iVar1 == 0) {
    return;
  }
  func_0x0c130d74(3,uRam0c651c70,_DAT_0c651c64,_DAT_0c651c60);
  return;
}

