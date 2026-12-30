// FUN_0c08a4d2 @ 0xc08a4d2  (thumb)

int FUN_0c08a4d2(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  do {
    if (*param_4 == '\0') {
LAB_0c08a4e0:
      return (int)param_4 - param_1;
    }
    if (param_4[1] == '\0') {
      param_4 = param_4 + 1;
      goto LAB_0c08a4e0;
    }
    if (param_4[2] == '\0') {
      param_4 = param_4 + 2;
      goto LAB_0c08a4e0;
    }
    if (param_4[3] == '\0') {
      param_4 = param_4 + 3;
      goto LAB_0c08a4e0;
    }
    param_4 = param_4 + 4;
  } while( true );
}


