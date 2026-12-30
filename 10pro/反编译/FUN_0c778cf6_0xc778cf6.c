// FUN_0c778cf6 @ 0xc778cf6  (thumb)

void FUN_0c778cf6(undefined4 param_1,undefined4 param_2,short *param_3,undefined4 *param_4)

{
  param_4 = (undefined4 *)*param_4;
  do {
    if (param_4 == (undefined4 *)0x0) {
LAB_0c778d18:
      status_init(param_3);
      return;
    }
    if (*(short *)(param_4 + 9) == *param_3) {
      if ((param_4[8] & 0x80) == 0) {
        param_4[2] = 0;
        *param_4 = 0;
        EndDirection();
        FUN_0c778c34(param_4);
        status_init(param_3);
        return;
      }
      goto LAB_0c778d18;
    }
    param_4 = (undefined4 *)param_4[-2];
  } while( true );
}


