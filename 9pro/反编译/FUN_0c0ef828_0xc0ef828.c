//  @ 0xc0ef828  (thumb)

void FUN_0c0ef828(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    func_0x0c469fb8();
    func_0x0c339a20(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c070790();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


