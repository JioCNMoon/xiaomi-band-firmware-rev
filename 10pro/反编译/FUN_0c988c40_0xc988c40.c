// FUN_0c988c40 @ 0xc988c40  (thumb)

void FUN_0c988c40(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x9c) != 0) {
    func_0x0ca00220();
    if ((*(int *)(param_2 + 0x94) != 0) && ((int)((uint)*(byte *)(param_2 + 0xa0) << 0x1e) < 0)) {
      func_0x0ca00db8();
      *(undefined4 *)(param_2 + 0x94) = 0;
    }
  }
  if (*(int *)(param_2 + 0x98) != 0) {
    func_0x0ca00ae8(*(int *)(param_2 + 0x98),&UNK_0ca48c19);
    func_0x0ca00ae8(*(undefined4 *)(param_2 + 0x98),&UNK_0ca48bf1);
  }
  return;
}


