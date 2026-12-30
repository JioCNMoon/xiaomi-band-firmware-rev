// FUN_0c239ed8 @ 0xc239ed8  (thumb)

void FUN_0c239ed8(void)

{
  int *unaff_r4;
  code *unaff_r6;
  int *unaff_r10;
  int *unaff_r11;
  
joined_r0x0c239ed8:
  do {
    if (unaff_r4 == (int *)0x0) {
      if (unaff_r11 == unaff_r10) {
        return;
      }
    }
    else {
      do {
        if (*(code **)(*unaff_r4 + 0x2c) != unaff_r6) {
          (**(code **)(*unaff_r4 + 0x2c))(unaff_r4);
          unaff_r4 = (int *)unaff_r4[1];
          goto joined_r0x0c239ed8;
        }
        unaff_r4 = (int *)unaff_r4[1];
      } while (unaff_r4 != (int *)0x0);
      if (unaff_r11 == unaff_r10) {
        return;
      }
    }
    unaff_r11 = unaff_r11 + 1;
    unaff_r4 = (int *)*unaff_r11;
  } while( true );
}


