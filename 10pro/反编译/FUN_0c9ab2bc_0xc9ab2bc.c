// FUN_0c9ab2bc @ 0xc9ab2bc  (thumb)

undefined4 FUN_0c9ab2bc(void)

{
  int *piVar1;
  int *piVar2;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  
  if ((in_r3 != 0) && (piVar1 = (int *)func_0x0ca00c98(unaff_r4 + 4), piVar1 != (int *)0x0)) {
    do {
      if (*(ushort *)(*piVar1 + 0x10) == unaff_r5) {
        piVar2 = (int *)func_0x0ca00c98(piVar1 + 3);
        while( true ) {
          if (piVar2 == (int *)0x0) {
            return 0;
          }
          if (*(ushort *)(*piVar2 + 0x14) == unaff_r6) break;
          piVar2 = (int *)func_0x0ca00fb8(piVar1 + 3);
        }
        return 1;
      }
      piVar1 = (int *)func_0x0ca00fb8(unaff_r4 + 4);
    } while (piVar1 != (int *)0x0);
  }
  return 0;
}


