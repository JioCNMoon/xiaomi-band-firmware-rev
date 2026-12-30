// FUN_0c310bd4 @ 0xc310bd4  (thumb)

uint FUN_0c310bd4(uint param_1)

{
  uint uVar1;
  
  if (*(int *)*puRam200d4e84 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(byte *)(*(int *)*puRam200d4e84 + (param_1 >> 3) + 0x109) & 1 << (param_1 & 7);
  }
  return uVar1;
}


