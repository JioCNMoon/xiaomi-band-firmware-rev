// FUN_0c86a688 @ 0xc86a688  (thumb)

bool FUN_0c86a688(uint param_1)

{
  int *piVar1;
  
  if (cRam200eae8c == '\0') {
    return true;
  }
  piVar1 = (int *)func_0x0c597308(0x2011689c);
  while (piVar1 != (int *)0x0) {
    if (*(ushort *)(*piVar1 + 0x14) == param_1) goto LAB_0c86a6b8;
    piVar1 = (int *)func_0x0c597628(0x2011689c);
  }
  piVar1 = (int *)func_0x0c597308(0x2011688c);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return false;
    }
    if (*(ushort *)(*piVar1 + 0x14) == param_1) break;
    piVar1 = (int *)func_0x0c597628(0x2011688c);
  }
LAB_0c86a6b8:
  piVar1 = (int *)func_0x0c5961e0(piVar1 + 3);
  if (*piVar1 == 0) {
    return false;
  }
  return (*(byte *)(*piVar1 + 0x19) & 0x18) == 8;
}


