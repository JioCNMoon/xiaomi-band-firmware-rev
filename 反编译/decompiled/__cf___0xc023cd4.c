/* __cf__ @ 0xc023cd4 */

uint __cf__(uint param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (param_1 & 1) << 0x18;
  if ((int)(param_1 << 0x1e) < 0) {
    uVar3 = uVar3 | 0x2000000;
  }
  bVar2 = func_0x0c028d3c();
  *(uint *)(iRam0c022c60 + 0x4c) = *(uint *)(iRam0c022c60 + 0x4c) | uVar3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}

