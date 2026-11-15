/* failed @ 0xc023e04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int failed(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = _DAT_0c023e40;
  *(uint *)(_DAT_0c023e40 + 0x7c) = *(uint *)(_DAT_0c023e40 + 0x7c) & 0xff000000;
  if (param_1 == 0) {
    *(uint *)(uVar4 + 0x94) = *(uint *)(uVar4 + 0x94) & 0xffffffc0;
    uVar3 = *(uint *)(uVar4 + 0x98) | 0x3f;
  }
  else {
    *(uint *)(uVar4 + 0x94) = *(uint *)(uVar4 + 0x94) | 0x3f;
    uVar3 = *(uint *)(uVar4 + 0x98) & 0xffffffc0;
  }
  *(uint *)(uVar4 + 0x98) = uVar3;
  if (uVar3 != 0x60) {
    uVar4 = (uVar4 << 0x1b) >> 0x1e;
    if (uVar4 != 3) {
      param_2 = param_2 << uVar4;
      return (int)((longlong)iRam0c04d520 * (longlong)param_2 >> 0x25) - (param_2 >> 0x1f);
    }
    return (int)((longlong)iRam0c04d524 * (longlong)(param_2 * 0x3c) >> 0x26) -
           (param_2 * 0x3c >> 0x1f);
  }
  bVar5 = (uVar4 & 8) != 0;
  iVar1 = param_2 >> 0x1f;
  iVar2 = (int)((ulonglong)((longlong)iRam0c04d520 * (longlong)param_2) >> 0x20);
  if (bVar5) {
    iVar1 = (iVar2 >> 4) - iVar1;
  }
  if (!bVar5) {
    iVar1 = (iVar2 >> 5) - iVar1;
  }
  return iVar1;
}

