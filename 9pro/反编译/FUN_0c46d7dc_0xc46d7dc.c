// FUN_0c46d7dc @ 0xc46d7dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46d7dc(void)

{
  int *piVar1;
  int in_r3;
  int unaff_r5;
  int *unaff_r6;
  
  while( true ) {
    if (unaff_r6 == (int *)0x0) {
      piVar1 = (int *)FUN_0c1d7e94(0x200d164c);
      if (piVar1 == (int *)0x0) {
        FUN_0c06b0e8(3,0x2c69d806,0x2c6eb22e,_FUN_0c46d83c);
        FUN_0c1d7ece(0x200d1658);
        FUN_0c1d8498();
      }
      else {
        piVar1[2] = 0;
        piVar1[3] = 0;
        *piVar1 = unaff_r5;
        piVar1[1] = 1;
      }
      return;
    }
    if (unaff_r5 == *unaff_r6) break;
    unaff_r6 = *(int **)((int)unaff_r6 + in_r3);
  }
  unaff_r6[1] = unaff_r6[1] + 1;
  return;
}


