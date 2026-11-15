/* msync_rammap @ 0xc651b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int msync_rammap(void)

{
  int iVar1;
  
  iVar1 = func_0x0c727488();
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c130d74(3,uRam0c651b8c,uRam0c651b80,_DAT_0c651b7c);
  return iVar1;
}

