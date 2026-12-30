// FUN_0c3a955a @ 0xc3a955a  (thumb)

undefined4 FUN_0c3a955a(undefined4 *param_1,int *param_2)

{
  do {
    param_1 = (undefined4 *)param_1[1];
    while( true ) {
      if (param_1 == (undefined4 *)0x0) {
        return 0;
      }
      if ((int)param_1[4] <= *param_2) break;
      param_1 = (undefined4 *)*param_1;
    }
  } while ((int)param_1[4] < *param_2);
  return 1;
}


