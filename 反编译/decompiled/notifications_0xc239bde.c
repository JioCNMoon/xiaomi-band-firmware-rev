/* notifications @ 0xc239bde */

int notifications(void)

{
  int iVar1;
  int *unaff_r4;
  code *unaff_r5;
  code *unaff_r6;
  
  do {
    iVar1 = (*unaff_r5)(unaff_r4);
    if (iVar1 != 0) {
      return iVar1;
    }
    do {
      unaff_r4 = (int *)unaff_r4[1];
      if (unaff_r4 == (int *)0x0) {
        return 0;
      }
      unaff_r5 = *(code **)(*unaff_r4 + 0x2c);
    } while (unaff_r5 == unaff_r6);
  } while( true );
}

