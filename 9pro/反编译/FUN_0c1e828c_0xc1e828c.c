// FUN_0c1e828c @ 0xc1e828c  (thumb)

uint FUN_0c1e828c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}


