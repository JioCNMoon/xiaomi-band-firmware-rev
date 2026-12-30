// FUN_0c9fd240 @ 0xc9fd240  (thumb)

void FUN_0c9fd240(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  char in_NG;
  char in_OV;
  
  do {
    if (in_NG != in_OV) goto LAB_0c9fd220;
    do {
      do {
        unaff_r6 = *(int *)(unaff_r6 + 4);
        if (unaff_r6 == unaff_r11) {
          if (*(code **)(unaff_r8 + 0x14) != (code *)0x0) {
            (**(code **)(unaff_r8 + 0x14))();
          }
          FUN_0c9f8644();
          png_set_keep_unknown_chunks();
          return;
        }
        unaff_r4 = *(int *)(unaff_r6 + 0xc);
      } while (unaff_r4 < 1);
      unaff_r9 = 0;
LAB_0c9fd220:
    } while (*(char *)(unaff_r6 + 8) != '\x04');
    iVar1 = FUN_0c130b48();
    if ((iVar1 == 0) && (*(code **)(unaff_r6 + 0x14) != (code *)0x0)) {
      (**(code **)(unaff_r6 + 0x14))();
      unaff_r4 = *(int *)(unaff_r6 + 0xc);
    }
    unaff_r9 = unaff_r9 + 1;
    in_OV = SBORROW4(unaff_r9,unaff_r4);
    in_NG = unaff_r9 - unaff_r4 < 0;
  } while( true );
}


