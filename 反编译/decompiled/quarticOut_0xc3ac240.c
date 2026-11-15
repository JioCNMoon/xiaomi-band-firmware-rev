/* quarticOut @ 0xc3ac240 */

void quarticOut(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  *(undefined2 *)(param_4 + 100) = param_3;
  *(byte *)(*(int *)(param_1 + 8) + 0x68) = *(byte *)(*(int *)(param_1 + 8) + 0x68) & 0xf0;
  func_0x0c3a31d8(*(undefined4 *)(param_1 + 4));
  return;
}

