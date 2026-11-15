/* Bz @ 0xc023990 */

uint Bz(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = func_0x0c028d3c();
  do {
    iVar4 = func_0x0c0291f0(0);
    iVar2 = iRam0c0239e0;
  } while (iVar4 == 0);
  *(uint *)(iRam0c0239e0 + 0x50) = *(uint *)(iRam0c0239e0 + 0x50) | 3;
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xffff00ff | 0x2200;
  *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x40000;
  *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) & 0xfff7ffff;
  *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xfff3ffff;
  func_0x0c029204(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return uVar3 & 0xff;
}

