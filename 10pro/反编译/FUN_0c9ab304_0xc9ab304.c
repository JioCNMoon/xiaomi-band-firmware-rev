// FUN_0c9ab304 @ 0xc9ab304  (thumb)

undefined4 FUN_0c9ab304(void)

{
  int *piVar1;
  uint in_r3;
  uint unaff_r6;
  
  while( true ) {
    if (in_r3 == unaff_r6) {
      return 1;
    }
    piVar1 = (int *)func_0x0ca00fb8();
    if (piVar1 == (int *)0x0) break;
    in_r3 = (uint)*(ushort *)(*piVar1 + 0x14);
  }
  return 0;
}


