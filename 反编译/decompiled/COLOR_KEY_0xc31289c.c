/* COLOR_KEY @ 0xc31289c */

void COLOR_KEY(void)

{
  int *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  do {
    if (unaff_r4 == (int *)0x0) {
      return;
    }
    while (((char)unaff_r4[1] != unaff_r5 || (unaff_r4[2] < 0))) {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return;
      }
    }
    func_0x0c10f6d4(*unaff_r6,2,unaff_r4[2],0);
    unaff_r4 = (int *)*unaff_r4;
  } while( true );
}

