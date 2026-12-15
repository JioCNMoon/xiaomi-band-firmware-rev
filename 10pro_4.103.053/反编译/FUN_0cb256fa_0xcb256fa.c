// FUN_0cb256fa @ 0xcb256fa  (thumb)

int FUN_0cb256fa(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    return *(int *)(*param_1 + 4) - param_1[1];
  }
  return -1;
}


