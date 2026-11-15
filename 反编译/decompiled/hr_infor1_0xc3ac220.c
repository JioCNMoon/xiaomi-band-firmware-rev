/* hr_infor1 @ 0xc3ac220 */

void hr_infor1(int param_1,int param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x60) = *(undefined1 *)(param_2 + 0x30);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x61) = *(undefined1 *)(param_2 + 0x31);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x62) = *(undefined2 *)(param_2 + 0x32);
  *(undefined2 *)(*(int *)(param_1 + 8) + 100) = *(undefined2 *)(param_2 + 0x34);
  *(byte *)(*(int *)(param_1 + 8) + 0x68) = *(byte *)(*(int *)(param_1 + 8) + 0x68) & 0xf0;
  func_0x0c3a31d8(*(undefined4 *)(param_1 + 4));
  return;
}

