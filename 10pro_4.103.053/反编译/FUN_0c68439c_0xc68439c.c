// FUN_0c68439c @ 0xc68439c  (thumb)

void FUN_0c68439c(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(int *)(param_1 + 0x38) = param_2;
  if ((param_2 != 0) && (param_2 = *(int *)(param_2 + 0x98), param_2 != 0)) {
    param_2 = 1;
  }
  *(char *)(param_1 + 0x37) = (char)param_2;
  return;
}


