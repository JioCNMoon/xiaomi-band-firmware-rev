// FUN_0c06e9e4 @ 0xc06e9e4  (thumb)

int FUN_0c06e9e4(int *param_1)

{
  *(char *)param_1[1] = (char)*(undefined4 *)*param_1;
  *(char *)(param_1[1] + 1) = (char)*(undefined4 *)(*param_1 + 4);
  *(undefined4 *)(param_1[1] + 4) = *(undefined4 *)(*param_1 + 8);
  *(undefined1 *)(param_1[1] + 9) = *(undefined1 *)(*param_1 + 0xd);
  return param_1[1];
}


