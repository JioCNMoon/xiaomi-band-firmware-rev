// FUN_0c86a128 @ 0xc86a128  (thumb)

int * FUN_0c86a128(uint param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 << 0x1f < 0) {
    piVar1 = (int *)func_0x0c597308(0x2011689c);
    while (piVar1 != (int *)0x0) {
      if (*(ushort *)(*piVar1 + 0x14) == param_1) goto joined_r0x0c86a16a;
      piVar1 = (int *)func_0x0c597628(0x2011689c);
    }
  }
  piVar1 = (int *)0x0;
joined_r0x0c86a16a:
  if (-1 < param_2 << 0x1e) {
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)0x1;
    }
    return piVar1;
  }
  piVar1 = (int *)func_0x0c597308(0x2011688c);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*(ushort *)(*piVar1 + 0x14) == param_1) break;
    piVar1 = (int *)func_0x0c597628(0x2011688c);
  }
  return (int *)0x1;
}


