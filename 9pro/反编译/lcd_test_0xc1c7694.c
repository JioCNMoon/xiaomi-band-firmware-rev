// lcd_test @ 0xc1c7694  (thumb)

uint lcd_test(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (2 < param_3) {
    uVar1 = ((param_2 << 8) >> 0x18) - ((param_1 << 8) >> 0x18);
    uVar3 = (param_2 & 0xff) - (param_1 & 0xff);
    uVar2 = ((param_2 << 0x10) >> 0x18) - ((param_1 << 0x10) >> 0x18);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f) & 0xff;
    if (param_3 == 0xff) {
      param_2 = param_1 & 0xff000000 | uVar3 | (uVar2 & ~((int)uVar2 >> 0x1f) & 0xff) << 8 |
                (uVar1 & ~((int)uVar1 >> 0x1f) & 0xff) << 0x10;
    }
    else {
      param_2 = func_0x0c4747bc(uVar3);
    }
  }
  return param_2;
}


