// optimization_content_label @ 0xc139464  (thumb)

undefined4 optimization_content_label(void)

{
  int *piVar1;
  int *unaff_r4;
  int unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar2;
  int *unaff_r11;
  char in_ZR;
  
  do {
    piVar2 = unaff_r4;
    if (in_ZR == '\0') {
      *unaff_r10 = (int)unaff_r4;
      piVar2 = unaff_r10;
    }
    func_0x0c123f24();
    *(int *)(unaff_r6 + 0x404) = *(int *)(unaff_r6 + 0x404) + -1;
    do {
      piVar1 = unaff_r4;
      unaff_r10 = piVar2;
      if (piVar1 == (int *)0x0) {
        *unaff_r8 = (int)unaff_r9;
        do {
          if (unaff_r11 == unaff_r8) {
            page_clicked_cb();
            return 0;
          }
          unaff_r8 = unaff_r8 + 1;
          piVar1 = (int *)*unaff_r8;
          unaff_r9 = piVar1;
          unaff_r10 = piVar1;
        } while (piVar1 == (int *)0x0);
      }
      unaff_r4 = (int *)*piVar1;
      piVar2 = piVar1;
    } while (piVar1[7] != 0 || piVar1[6] != 0);
    if (piVar1 == unaff_r9) {
      unaff_r9 = unaff_r4;
    }
    in_ZR = piVar1 == unaff_r10;
  } while( true );
}


