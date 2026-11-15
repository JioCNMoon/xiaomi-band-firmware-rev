/* kCE @ 0xc2901ba */

void kCE(int param_1,int *param_2,undefined1 *param_3,int param_4)

{
  int unaff_r4;
  int in_lr;
  char in_ZR;
  
  while( true ) {
    param_4 = param_4 + 1;
    if (in_ZR != '\0') {
      return;
    }
    if (in_lr == param_4) break;
    if (CONCAT11(*param_3,param_3[1]) != 0) {
      *param_2 = param_4;
      return;
    }
    in_ZR = param_4 == unaff_r4;
    param_1 = 0;
    param_3 = param_3 + 2;
  }
  *param_2 = param_1;
  return;
}

