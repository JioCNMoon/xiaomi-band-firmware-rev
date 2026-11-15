/* arc_left @ 0xc33bf14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int arc_left(void)

{
  int unaff_r4;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  while (in_NG == in_OV) {
    if (*(char *)(unaff_r7 + 4) == '\x01') {
      if (*pcRam0c33bf60 == '\x01') {
        func_0x0c3381b0();
      }
      else if (*pcRam0c33bf60 == '\x02') {
        func_0x0c33b22c();
      }
    }
    unaff_r4 = func_0x0c144624();
    in_OV = '\0';
    in_NG = unaff_r4 < 0;
  }
  func_0x0c130d74(3,_DAT_0c33bf5c,_DAT_0c33bf58,0x84);
  return unaff_r4;
}

