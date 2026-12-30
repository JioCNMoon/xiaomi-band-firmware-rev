// FUN_0c141aa8 @ 0xc141aa8  (thumb)

uint FUN_0c141aa8(byte *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0c14194c(0,param_1,(*param_1 & 0xf) << 2);
  if (uVar1 != 0) {
    return (uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff;
  }
  return 0xffff;
}


