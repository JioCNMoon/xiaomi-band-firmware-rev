/* dfx_daemon_loop @ 0xc5abba8 */

void dfx_daemon_loop(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x1c) = unaff_r4;
  *(undefined1 *)(param_1 + 0x1d) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x1f) = unaff_r4;
  *(undefined1 *)(param_4 + 0x1f) = unaff_r4;
  *(char *)(unaff_r5 + 0x1f) = (char)param_1;
  func_0x0c130d74(6,uRam0c5abbf4,uRam0c5abbf0,uRam0c5abbf8);
  func_0x0c4c7bfc(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18));
  func_0x0c5a9f9c(2);
  func_0x0c5aa01c(6);
  return;
}

