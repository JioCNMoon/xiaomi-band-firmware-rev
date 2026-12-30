// FUN_0c2f9750 @ 0xc2f9750  (thumb)

uint FUN_0c2f9750(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 0xf0) != 0) {
    *(undefined2 *)(*(int *)(param_2 + 0xf0) + 0x14) = 0;
    *(undefined4 *)(*(int *)(param_2 + 0xf0) + 0xc) = 0;
    *(undefined4 *)(param_2 + 0xf0) = 0;
  }
  *(undefined2 *)(param_1 + 0x3c) = 0;
  if (*(int *)(param_2 + 200) != 0) {
    FUN_0c2f95c8(*(undefined4 *)(param_2 + 0x90),*(int *)(param_2 + 200),param_2 + 8,param_2 + 0xc,
                 param_4);
    *(undefined4 *)(param_2 + 200) = 0;
  }
  return param_3 & 0xffffffbd | 0x40;
}


