/* YUV_OUTPUT @ 0xc312908 */

undefined4 YUV_OUTPUT(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  
  while (iVar1 = func_0x0c4c956c(unaff_r4 + 4), iVar1 != 0) {
    unaff_r4 = (int *)*unaff_r4;
    if (unaff_r4 == (int *)0x0) {
      return 0;
    }
  }
  if (unaff_r4[2] < 0) {
    return 0;
  }
  if ((char)unaff_r4[1] != '\x02') {
    do {
      func_0x0c312524(unaff_r4);
      if (*(char *)(unaff_r5 + 0xd) != '\0') {
        return 0;
      }
      do {
        unaff_r4 = (int *)*unaff_r4;
        if (unaff_r4 == (int *)0x0) {
          return 0;
        }
      } while ((unaff_r4[2] < 0) || ((char)unaff_r4[1] == '\x02'));
    } while( true );
  }
  return 0;
}

