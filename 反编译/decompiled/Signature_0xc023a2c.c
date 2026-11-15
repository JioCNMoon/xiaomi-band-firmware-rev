/* Signature @ 0xc023a2c */

uint Signature(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  *(uint *)param_1 = param_1;
  uVar3 = func_0x0c028d3c(param_1 & param_2);
  do {
    iVar4 = func_0x0c0291f0(0);
    iVar2 = iRam0c023a7c;
  } while (iVar4 == 0);
  *(uint *)(iRam0c023a7c + 0x50) = *(uint *)(iRam0c023a7c + 0x50) | 2;
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xffff00ff;
  *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xfffffffe;
  *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0xc0000;
  *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xfff3ffff;
  func_0x0c029204(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return uVar3 & 0xff;
}

