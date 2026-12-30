// FUN_0c0b529e @ 0xc0b529e  (thumb)

uint FUN_0c0b529e(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < param_3) {
    iVar4 = LZCOUNT(param_1);
    uVar3 = 0x20 - iVar4;
    uVar2 = param_1 << iVar4 | param_2 >> (uVar3 & 0xff);
    uVar1 = uVar2 / param_3;
    uVar2 = uVar2 - param_3 * uVar1;
    param_2 = param_2 << iVar4;
    do {
      uVar2 = param_2 >> 0x1f | uVar2 << 1;
      uVar1 = uVar1 << 1;
      if (param_3 <= uVar2) {
        uVar2 = uVar2 - param_3;
        uVar1 = uVar1 | 1;
      }
      uVar3 = uVar3 - 1;
      param_2 = param_2 << 1;
    } while (uVar3 != 0);
  }
  else {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}


