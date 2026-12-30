// FUN_0c642170 @ 0xc642170  (thumb)

undefined4 FUN_0c642170(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint unaff_r4;
  undefined1 *unaff_r5;
  uint unaff_r6;
  
  do {
    unaff_r5 = unaff_r5 + 1;
    *unaff_r5 = (char)param_4;
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r6 == unaff_r4) {
        return 0;
      }
      param_4 = param_1 >> ((unaff_r4 & 3) << 3);
      if ((unaff_r4 & 3) != 0) break;
      param_1 = FUN_0c12c0e0();
      unaff_r5 = unaff_r5 + 1;
      *unaff_r5 = (char)param_1;
    }
  } while( true );
}


