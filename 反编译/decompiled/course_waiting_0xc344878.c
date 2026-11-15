/* course_waiting @ 0xc344878 */

undefined4 course_waiting(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  char in_NG;
  char in_OV;
  
  while( true ) {
    if (in_NG == in_OV) {
      func_0x0c1101f8(param_1,0xe01);
      func_0x0c0f9e9c(unaff_r4);
      if (*unaff_r7 == 4) {
        return 1;
      }
      func_0x0c135d60(1000);
    }
    else {
      func_0x0c130d74(3);
      func_0x0c135d60(1000);
    }
    if (unaff_r5 == 1) break;
    unaff_r5 = unaff_r5 + -1;
    *unaff_r7 = unaff_r8;
    param_1 = func_0x0c110aec();
    in_NG = param_1 < 0;
    in_OV = '\0';
    unaff_r4 = param_1;
  }
  func_0x0c130d74(3,uRam0c3448b4);
  return 1;
}

