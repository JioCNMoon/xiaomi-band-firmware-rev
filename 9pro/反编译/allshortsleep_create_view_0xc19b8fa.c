// allshortsleep_create_view @ 0xc19b8fa  (thumb)

void allshortsleep_create_view(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (*(short *)(param_4 + 8) == 0xd) {
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined2 *)(param_1 + 0x88) = 0;
    *(undefined1 *)(param_1 + 0x8a) = 0;
  }
  *(int *)(param_1 + 0x4a8) = *(int *)(param_1 + 0x4a8) + 1;
  FUN_0c187aaa(0x2c66bf40,*(undefined4 *)(param_1 + 4),param_1 + 0x58);
  return;
}


