/* ASSERT_CALLBACK @ 0xc4cdf50 */

undefined4 ASSERT_CALLBACK(int param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  
  while( true ) {
    if (unaff_r4 == param_2) {
      return *(undefined4 *)(param_1 + param_3 * 0x10 + 8);
    }
    param_3 = param_3 + 1;
    if (param_3 == 0xa3) break;
    param_2 = *(int *)(param_4 + 8);
    param_4 = param_4 + 0x10;
  }
  func_0x0c130d74(3,uRam0c4cdfa0,uRam0c4cdf94,uRam0c4cdf9c);
  return 0;
}

