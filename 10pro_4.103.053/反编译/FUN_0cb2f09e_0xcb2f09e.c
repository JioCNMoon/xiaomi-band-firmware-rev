// FUN_0cb2f09e @ 0xcb2f09e  (thumb)

void FUN_0cb2f09e(int *param_1)

{
  int aiStack_10 [2];
  
  aiStack_10[0] = 0;
  aiStack_10[1] = 0;
  FUN_0c61b72c(aiStack_10);
  if (param_1 != (int *)0x0) {
    *param_1 = aiStack_10[0];
    param_1[1] = aiStack_10[0] >> 0x1f;
  }
  return;
}


