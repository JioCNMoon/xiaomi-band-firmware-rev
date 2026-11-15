/* DOUBLE_IMAGE @ 0xc3128fc */

undefined4 DOUBLE_IMAGE(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  
  if (unaff_r4 != (int *)0x0) {
    if (*(char *)(unaff_r5 + 0xd) == '\0') goto LAB_0c312936;
    do {
      iVar1 = func_0x0c4c956c(unaff_r4 + 4,unaff_r5 + 0xd);
      if (iVar1 == 0) {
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
LAB_0c312936:
            } while ((unaff_r4[2] < 0) || ((char)unaff_r4[1] == '\x02'));
          } while( true );
        }
        return 0;
      }
      unaff_r4 = (int *)*unaff_r4;
    } while (unaff_r4 != (int *)0x0);
  }
  return 0;
}

