// chdJeI @ 0xc140a50  (FUN_0c3a2658)

uint chdJeI(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  *(undefined2 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_2 + 0xa4) != 0) {
    func_0x0c1392cc(*(undefined4 *)(param_2 + 0x90),*(int *)(param_2 + 0xa4),param_2 + 8,
                    param_2 + 0xc,param_4);
    *(undefined4 *)(param_2 + 0xa4) = 0;
  }
  return param_3 & 0xffffffbd | 0x40;
}


