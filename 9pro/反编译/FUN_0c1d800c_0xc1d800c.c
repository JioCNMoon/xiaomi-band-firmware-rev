// FUN_0c1d800c @ 0xc1d800c  (thumb)

uint FUN_0c1d800c(short param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)param_1;
  if ((int)uVar2 < 0) {
    uVar2 = (uint)(short)(param_1 + param_4);
  }
  if (0x59 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff;
    if (0x59 < uVar2 - 0x5a) {
      uVar3 = uVar2 - 0xb4 & 0xffff;
      if (uVar3 < 0x5a) {
        uVar1 = *(ushort *)(uVar3 * 2 + 0x2c683fac);
      }
      else {
        uVar1 = *(ushort *)((0x168 - uVar2 & 0xffff) * 2 + 0x2c683fac);
      }
      return -(uint)uVar1;
    }
    uVar2 = 0xb4 - uVar2 & 0xffff;
  }
  return (uint)*(ushort *)(uVar2 * 2 + 0x2c683fac);
}


