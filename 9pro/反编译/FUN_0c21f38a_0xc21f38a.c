// FUN_0c21f38a @ 0xc21f38a  (thumb)

void FUN_0c21f38a(void)

{
  int *in_r3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      *in_r3 = unaff_r5;
    }
    while( true ) {
      in_r3 = *(int **)((int)in_r3 + *unaff_r6 + 4);
      if (in_r3 == (int *)0x0) {
        if ((unaff_r5 == *(int *)unaff_r6[3]) || (unaff_r4 == *(int *)unaff_r6[3])) {
          FUN_0c1bb78e();
        }
        return;
      }
      if (unaff_r5 != *in_r3) break;
      *in_r3 = unaff_r4;
    }
    in_ZR = unaff_r4 == *in_r3;
  } while( true );
}


