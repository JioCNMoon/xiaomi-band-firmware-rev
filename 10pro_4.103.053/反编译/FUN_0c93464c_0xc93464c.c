// FUN_0c93464c @ 0xc93464c  (thumb)

void FUN_0c93464c(uint param_1)

{
  uint uStack_c;
  
  uStack_c = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
             param_1 >> 0x18;
  FUN_0c930784(&uStack_c);
  return;
}


