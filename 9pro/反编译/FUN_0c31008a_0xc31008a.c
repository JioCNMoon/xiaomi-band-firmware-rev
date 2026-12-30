// FUN_0c31008a @ 0xc31008a  (thumb)

void FUN_0c31008a(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  do {
    FUN_0c30ff2a();
    FUN_0c070790(unaff_r4);
    while (iVar1 = FUN_0c30e8ce(unaff_r6), iVar1 == 0) {
      unaff_r6 = unaff_r6 + 8;
      if (unaff_r6 == unaff_r8) {
        FUN_0c30e100();
        return;
      }
    }
    unaff_r4 = iVar1 + -8;
  } while( true );
}


