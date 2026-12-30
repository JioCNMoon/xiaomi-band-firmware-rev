// FUN_0c239e2c @ 0xc239e2c  (thumb)

void FUN_0c239e2c(void)

{
  int *unaff_r4;
  code *unaff_r5;
  code *unaff_r6;
  int unaff_r7;
  int *unaff_r10;
  
  do {
    if (unaff_r5 == unaff_r6) {
      unaff_r4 = (int *)unaff_r4[1];
      if (unaff_r4 == (int *)0x0) {
        if (unaff_r10 != *(int **)(unaff_r7 + 4)) goto LAB_0c239e22;
        return;
      }
    }
    else {
      (*unaff_r5)(unaff_r4);
      unaff_r4 = (int *)unaff_r4[1];
      while (unaff_r4 == (int *)0x0) {
        if (unaff_r10 == *(int **)(unaff_r7 + 4)) {
          return;
        }
LAB_0c239e22:
        unaff_r10 = unaff_r10 + 1;
        unaff_r4 = (int *)*unaff_r10;
      }
    }
    unaff_r5 = *(code **)(*unaff_r4 + 0x2c);
  } while( true );
}


