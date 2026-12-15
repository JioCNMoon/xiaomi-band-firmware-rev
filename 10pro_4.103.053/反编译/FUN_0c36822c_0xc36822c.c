// FUN_0c36822c @ 0xc36822c  (thumb)

undefined4 FUN_0c36822c(uint param_1)

{
  int iVar1;
  
  uRam20102ed0 = uRam20102ed0 & ~(1 << (param_1 & 0xff));
  uRam20102ed4 = uRam20102ed4 & ~(1 << (param_1 - 0x20 & 0xff) | 1U >> (0x20 - param_1 & 0xff));
  iVar1 = FUN_0c367338(7);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(7,0,0x2cc01428,0x2cda1950,uRam20102ed0,uRam20102ed4);
  return 0;
}


