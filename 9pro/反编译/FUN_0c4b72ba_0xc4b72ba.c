// FUN_0c4b72ba @ 0xc4b72ba  (thumb)

uint FUN_0c4b72ba(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (int)param_1 >> 10 & 0x1f;
  uVar1 = param_1 & 0x3ff;
  uVar3 = (param_1 & 0x8000) << 0x10;
  if (uVar2 == 0) {
    if (uVar1 != 0) {
      uVar3 = uVar3 | (int)(float)(longlong)(int)uVar1 + 0xf4000000U;
    }
  }
  else {
    uVar3 = uVar1 << 0xd | uVar3 | (uVar2 + 0x70) * 0x800000;
  }
  return uVar3;
}


