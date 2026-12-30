// FUN_0c73777c @ 0xc73777c  (thumb)

uint FUN_0c73777c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c73b1b4();
  if (uVar1 != 0) {
    if (*(char *)(uVar1 + 0xc) == -0x3e) {
      return (int)(uint)*(byte *)(uVar1 + (param_2 >> 3) + 0x2c) >> (param_2 & 7) & 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


