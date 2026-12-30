// FUN_0c1d7944 @ 0xc1d7944  (thumb)

uint FUN_0c1d7944(int *param_1)

{
  uint uVar1;
  
  if ((param_1 == (int *)0x0) && (param_1 = piRam200b3750, piRam200b3750 == (int *)0x0)) {
    uVar1 = 0x82;
  }
  else {
    uVar1 = (uint)(*(int *)(*param_1 + 0x10) << 0xf) >> 0x16;
  }
  return uVar1;
}


