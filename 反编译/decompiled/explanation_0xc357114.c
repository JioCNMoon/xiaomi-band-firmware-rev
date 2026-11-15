/* explanation @ 0xc357114 */

void explanation(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 != 0) {
    *(undefined2 *)(param_4 + 10) = 0;
    *(undefined2 *)(param_4 + 0x14) = 0;
    *(undefined1 *)(param_4 + 0x21) = 0;
    *(undefined2 *)(param_4 + 0x1c) = 0x30;
    *(undefined4 *)(param_4 + 0x30) = 0;
  }
  func_0x0c3568e4(uRam0c357164);
  func_0x0c354974(0x1b,0x10);
  func_0x0c354974(0x38,1);
  func_0x0c354974(0x60,0x34);
  func_0x0c354974(0x5c,2);
  func_0x0c3549b4(1);
  func_0x0c354974(0x5c,0);
  func_0x0c3549b4(1);
  return;
}

