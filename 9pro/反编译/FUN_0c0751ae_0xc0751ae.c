// FUN_0c0751ae @ 0xc0751ae  (thumb)

uint FUN_0c0751ae(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (uVar1 = *(uint *)(param_1 + 0xc), *(uint *)(param_1 + 8) < uVar1)) {
    if (param_2 == 0xffffffff) {
      *(uint *)(param_1 + 0xc) = uVar1 - 1;
      return 0;
    }
    if ((*(int *)(param_1 + 0x78) << 0x1b < 0) || ((uint)*(byte *)(uVar1 - 1) == (param_2 & 0xff)))
    {
      *(uint *)(param_1 + 0xc) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_2;
      return param_2;
    }
  }
  return 0xffffffff;
}


