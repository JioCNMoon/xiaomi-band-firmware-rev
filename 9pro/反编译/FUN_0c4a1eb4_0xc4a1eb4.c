// FUN_0c4a1eb4 @ 0xc4a1eb4  (thumb)

void FUN_0c4a1eb4(int *param_1)

{
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  return;
}


