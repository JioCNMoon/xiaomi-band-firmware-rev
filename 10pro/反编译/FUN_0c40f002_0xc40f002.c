// FUN_0c40f002 @ 0xc40f002  (thumb)

void FUN_0c40f002(void)

{
  short *unaff_r4;
  short *unaff_r5;
  
  do {
    FUN_0c98e370();
    while( true ) {
      if (unaff_r4 == unaff_r5) {
        link_timeout();
        return;
      }
      unaff_r5 = unaff_r5 + 1;
      if (*unaff_r5 == 0) break;
      FUN_0c98e370();
    }
  } while( true );
}


