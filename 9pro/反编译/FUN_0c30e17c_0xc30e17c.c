// FUN_0c30e17c @ 0xc30e17c  (thumb)

uint FUN_0c30e17c(uint param_1)

{
  uint uVar1;
  
  if (*(int *)*puRam200d4e84 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(byte *)(*(int *)*puRam200d4e84 + (param_1 >> 3) + 0x111) & 1 << (param_1 & 7);
  }
  return uVar1;
}


