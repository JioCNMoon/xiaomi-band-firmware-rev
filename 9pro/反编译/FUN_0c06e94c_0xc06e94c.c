// FUN_0c06e94c @ 0xc06e94c  (thumb)

uint FUN_0c06e94c(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)sRam20097edc;
  if (param_1 != 0) {
    uVar1 = uVar1 - 0x100;
  }
  return uVar1 & ~((int)uVar1 >> 0x1f);
}


