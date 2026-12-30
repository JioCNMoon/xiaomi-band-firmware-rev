// FUN_0c089b3c @ 0xc089b3c  (thumb)

int FUN_0c089b3c(byte *param_1,byte *param_2,int param_3)

{
  do {
    if (param_3 == 0) {
      return 0;
    }
    if (*param_1 != *param_2) {
LAB_0c089b5a:
      return (uint)*param_1 - (uint)*param_2;
    }
    if (param_3 == 1) {
      return 0;
    }
    if (param_1[1] != param_2[1]) {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      goto LAB_0c089b5a;
    }
    if (param_3 == 2) {
      return 0;
    }
    if (param_1[2] != param_2[2]) {
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
      goto LAB_0c089b5a;
    }
    if (param_3 == 3) {
      return 0;
    }
    if (param_1[3] != param_2[3]) {
      param_1 = param_1 + 3;
      param_2 = param_2 + 3;
      goto LAB_0c089b5a;
    }
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    param_3 = param_3 + -4;
  } while( true );
}


