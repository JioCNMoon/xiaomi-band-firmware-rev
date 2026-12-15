// FUN_0c9758b4 @ 0xc9758b4  (thumb)

undefined4 FUN_0c9758b4(undefined4 *param_1,int param_2)

{
  *param_1 = 0xf0f0f0f;
  param_1[1] = 0xf0f0f0f;
  *(undefined1 *)(param_1 + 2) = 0xf;
  *(undefined2 *)(param_1 + 4) = 0;
  if (param_2 != 0) {
    param_1[5] = param_2;
  }
  return 0;
}


