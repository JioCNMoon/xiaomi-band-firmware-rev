/* system_interconnect_onCreate @ 0xc4f8fb4 */

int * system_interconnect_onCreate(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  do {
    iVar1 = func_0x0c4f777a(unaff_r4);
    if (iVar1 == 0) goto LAB_0c4f8f9e;
    iVar1 = func_0x0c4f7d80(unaff_r4);
    while( true ) {
      if (iVar1 != 0) {
        return unaff_r4;
      }
LAB_0c4f8f9e:
      unaff_r4 = (int *)((int)unaff_r4 + 0x12);
      if (unaff_r4 == (int *)(unaff_r5 + *unaff_r6 * 0x12)) {
        return (int *)0x0;
      }
      if (*unaff_r4 != 0x1e) break;
      iVar1 = func_0x0c4f7d80(unaff_r4);
    }
  } while( true );
}

