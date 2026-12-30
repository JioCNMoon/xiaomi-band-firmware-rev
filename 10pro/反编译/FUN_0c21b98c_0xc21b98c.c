// FUN_0c21b98c @ 0xc21b98c  (thumb)

uint FUN_0c21b98c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x5c) & 3;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


