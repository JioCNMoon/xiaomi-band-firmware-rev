/* KPX @ 0xc74131c */

void KPX(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int in_r12;
  
  do {
    if (param_4 == param_3) {
      func_0x0c741178(param_1,0x40c);
      return;
    }
    do {
      param_1 = (int *)param_1[-2];
      if (param_1 == (int *)0x0) {
        return;
      }
    } while (in_r12 != *param_1);
    param_4 = (uint)*(ushort *)(param_1 + 0x1d);
  } while( true );
}

