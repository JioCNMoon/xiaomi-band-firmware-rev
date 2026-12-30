// gatts_on_write @ 0xc4b6d90  (thumb)

void gatts_on_write(int param_1,int *param_2,int param_3,int param_4,undefined1 param_5,
                   undefined1 param_6,int *param_7)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 1) = param_5;
  *(undefined2 *)((int)param_2 + 6) = 0;
  iVar1 = *param_7;
  *(undefined1 *)((int)param_2 + 5) = param_6;
  param_2[3] = iVar1;
  param_2[2] = param_1;
  *param_7 = iVar1 + (param_4 + param_4 * param_3) * 4;
  *param_2 = param_4;
  param_2[4] = iVar1 + param_4 * param_3 * 4;
  param_2[5] = (int)&UNK_0c536c8d;
  return;
}


