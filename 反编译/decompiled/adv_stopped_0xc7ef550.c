/* adv_stopped @ 0xc7ef550 */

void adv_stopped(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  
  *(undefined1 *)(param_4 + 0x30) = param_3;
  func_0x0c7f93fc(*(undefined4 *)(unaff_r4 + 4));
  return;
}

