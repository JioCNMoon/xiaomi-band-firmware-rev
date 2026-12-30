// FUN_0c2a656c @ 0xc2a656c  (thumb)

void FUN_0c2a656c(void)

{
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  
  while( true ) {
    if (unaff_r4 == (int *)0x0) {
      return;
    }
    if ((*unaff_r4 != 0) && (unaff_r5 == *unaff_r4)) break;
    unaff_r4 = *(int **)((int)unaff_r4 + in_r3);
  }
  FUN_0c1c11e4();
  FUN_0c1c11e4();
  FUN_0c1d7ece(0x200c8b6c,unaff_r4);
  FUN_0c1d8498(unaff_r4);
  return;
}


