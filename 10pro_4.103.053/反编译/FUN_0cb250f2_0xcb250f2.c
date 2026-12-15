// FUN_0cb250f2 @ 0xcb250f2  (thumb)

void FUN_0cb250f2(undefined1 *param_1,undefined4 *param_2)

{
  *param_1 = (char)*param_2;
  param_1[4] = (char)((uint)param_2[3] >> 8);
  param_1[8] = (char)*(undefined2 *)((int)param_2 + 10);
  param_1[0xc] = *(undefined1 *)((int)param_2 + 7);
  param_1[1] = (char)param_2[1];
  param_1[5] = (char)((uint)*param_2 >> 8);
  param_1[9] = (char)*(undefined2 *)((int)param_2 + 0xe);
  param_1[0xd] = *(undefined1 *)((int)param_2 + 0xb);
  param_1[2] = (char)param_2[2];
  param_1[6] = (char)((uint)param_2[1] >> 8);
  param_1[10] = (char)*(undefined2 *)((int)param_2 + 2);
  param_1[0xe] = *(undefined1 *)((int)param_2 + 0xf);
  param_1[3] = (char)param_2[3];
  param_1[7] = (char)((uint)param_2[2] >> 8);
  param_1[0xb] = (char)*(undefined2 *)((int)param_2 + 6);
  param_1[0xf] = *(undefined1 *)((int)param_2 + 3);
  return;
}


