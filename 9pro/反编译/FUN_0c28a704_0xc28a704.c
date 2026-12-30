// FUN_0c28a704 @ 0xc28a704  (thumb)

void FUN_0c28a704(int param_1,int param_2)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x11) == '\0')) {
    if ((param_2 != 0) && (param_2 = *(int *)(param_2 + 0x28), param_2 != 0)) {
      if (*(uint *)(param_2 + 0x14) < 2) {
        param_2 = 0;
      }
      else {
        param_2 = 1;
      }
    }
    *(char *)(param_1 + 0x11) = (char)param_2;
  }
  return;
}


