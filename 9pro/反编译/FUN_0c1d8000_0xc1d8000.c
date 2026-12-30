// FUN_0c1d8000 @ 0xc1d8000  (thumb)

uint FUN_0c1d8000(int param_1)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  
  sVar2 = (short)param_1 + (short)(param_1 / 0x168) * -0x168;
  uVar3 = (uint)sVar2;
  if ((int)uVar3 < 0) {
    uVar3 = (uint)(short)(sVar2 + 0x168);
  }
  if (0x59 < (int)uVar3) {
    uVar3 = uVar3 & 0xffff;
    if (0x59 < uVar3 - 0x5a) {
      uVar4 = uVar3 - 0xb4 & 0xffff;
      if (uVar4 < 0x5a) {
        uVar1 = *(ushort *)(uVar4 * 2 + 0x2c683fac);
      }
      else {
        uVar1 = *(ushort *)((0x168 - uVar3 & 0xffff) * 2 + 0x2c683fac);
      }
      return -(uint)uVar1;
    }
    uVar3 = 0xb4 - uVar3 & 0xffff;
  }
  return (uint)*(ushort *)(uVar3 * 2 + 0x2c683fac);
}


