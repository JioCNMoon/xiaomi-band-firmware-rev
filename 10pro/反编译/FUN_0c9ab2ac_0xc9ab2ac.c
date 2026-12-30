// FUN_0c9ab2ac @ 0xc9ab2ac  (thumb)

undefined4 FUN_0c9ab2ac(void)

{
  int *piVar1;
  int *piVar2;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return 1;
    }
    piVar1 = (int *)func_0x0ca00fb8();
    if (piVar1 == (int *)0x0) break;
    in_ZR = *(ushort *)(*piVar1 + 0x14) == unaff_r8;
  }
  if (-1 < unaff_r6 << 0x1e) {
    return 0;
  }
  if (sRam2013edd6 == 0) {
    return 0;
  }
  piVar1 = (int *)func_0x0ca00c98(0x2013edd8);
  if (piVar1 != (int *)0x0) {
    do {
      if ((uint)*(ushort *)(*piVar1 + 0x10) == unaff_r5 >> 0x10) {
        piVar2 = (int *)func_0x0ca00c98(piVar1 + 3);
        while( true ) {
          if (piVar2 == (int *)0x0) {
            return 0;
          }
          if ((uint)*(ushort *)(*piVar2 + 0x14) == (unaff_r5 & 0xffff)) break;
          piVar2 = (int *)func_0x0ca00fb8(piVar1 + 3);
        }
        return 1;
      }
      piVar1 = (int *)func_0x0ca00fb8(0x2013edd8);
    } while (piVar1 != (int *)0x0);
    return 0;
  }
  return 0;
}


