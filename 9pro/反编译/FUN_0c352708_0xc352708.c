// FUN_0c352708 @ 0xc352708  (thumb)

undefined4 FUN_0c352708(undefined4 *param_1,uint *param_2)

{
  do {
    param_1 = (undefined4 *)param_1[1];
    while( true ) {
      if (param_1 == (undefined4 *)0x0) {
        return 0;
      }
      if ((uint)param_1[4] <= *param_2) break;
      param_1 = (undefined4 *)*param_1;
    }
  } while ((uint)param_1[4] < *param_2);
  return 1;
}


