// FUN_0c0aa094 @ 0xc0aa094  (thumb)

uint FUN_0c0aa094(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)param_1 < 0) {
    do {
      param_1 = (uint)(short)((short)param_1 + 0x168);
    } while ((int)param_1 < 0);
  }
  else if (0x167 < (int)param_1) {
    do {
      uVar1 = (short)param_1 - 0x168;
      param_1 = (uint)(short)uVar1;
    } while (0x167 < uVar1);
  }
  if ((int)param_1 < 0x5a) {
    uVar1 = *(ushort *)(param_1 * 2 + 0x2cce5858);
  }
  else {
    param_1 = param_1 & 0xffff;
    if (0x59 < param_1 - 0x5a) {
      uVar2 = param_1 - 0xb4 & 0xffff;
      if (0x59 < uVar2) {
        uVar2 = 0x168 - param_1 & 0xffff;
      }
      uVar3 = (uint)*(ushort *)(uVar2 * 2 + 0x2cce5858);
      uVar2 = -uVar3;
      if (uVar3 == 0x7fff) {
        uVar2 = 0xffff8000;
      }
      return uVar2;
    }
    uVar1 = *(ushort *)((0xb4 - param_1 & 0xffff) * 2 + 0x2cce5858);
  }
  uVar2 = (uint)uVar1;
  if (uVar2 == 0x7fff) {
    uVar2 = 0x8000;
  }
  return uVar2;
}


