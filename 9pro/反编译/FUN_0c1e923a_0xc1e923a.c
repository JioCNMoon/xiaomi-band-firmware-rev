// FUN_0c1e923a @ 0xc1e923a  (thumb)

void FUN_0c1e923a(void)

{
  int *unaff_r4;
  int *unaff_r5;
  
  do {
    FUN_0c1e922a();
    FUN_0c1e8abc(*unaff_r5);
    do {
      if (unaff_r5 == unaff_r4) {
        return;
      }
      unaff_r5 = unaff_r5 + 1;
    } while (*unaff_r5 == 0);
  } while( true );
}


