// FUN_0c7347e8 @ 0xc7347e8  (thumb)

void FUN_0c7347e8(undefined4 *param_1,int param_2)

{
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)(param_2 + 6);
  if (*(short *)((int)param_1 + 0x9e) == 0) {
    param_1[0x23] = param_1[0x23] | 0x1000;
  }
  if (*(short *)(param_1 + 0x2a) == 0) {
    param_1[0x23] = param_1[0x23] | 0x1000;
  }
  FUN_0c735910(param_1,*param_1,2);
  return;
}


