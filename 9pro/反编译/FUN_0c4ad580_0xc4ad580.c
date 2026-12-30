// FUN_0c4ad580 @ 0xc4ad580  (thumb)

void FUN_0c4ad580(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 * 4 + 0x2c7ac2e4);
  *puVar1 = (param_3 & 0xfff) << 0x10 | param_2 & 0xfff | *puVar1 & 0xf000f000 | 0x80000000;
  return;
}


