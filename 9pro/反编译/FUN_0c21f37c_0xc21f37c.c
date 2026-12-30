// FUN_0c21f37c @ 0xc21f37c  (thumb)

void FUN_0c21f37c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      if (unaff_r4 == param_3) {
        *param_4 = unaff_r5;
      }
    }
    else {
      *param_4 = unaff_r4;
    }
    param_4 = *(int **)((int)param_4 + *unaff_r6 + 4);
    if (param_4 == (int *)0x0) break;
    param_3 = *param_4;
    in_ZR = unaff_r5 == param_3;
  }
  if ((unaff_r5 == *(int *)unaff_r6[3]) || (unaff_r4 == *(int *)unaff_r6[3])) {
    FUN_0c1bb78e();
  }
  return;
}


