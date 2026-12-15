// FUN_0cadccec @ 0xcadccec  (thumb)

float FUN_0cadccec(float param_1,float *param_2)

{
  if (*(char *)(param_2 + 1) == '\0') {
    *param_2 = param_1;
    *(undefined1 *)(param_2 + 1) = 1;
  }
  else {
    *param_2 = *param_2 * 0.9 + param_1 * 0.1;
  }
  return param_1 - *param_2;
}


