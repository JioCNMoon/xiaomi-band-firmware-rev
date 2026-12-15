// FUN_0c562e7c @ 0xc562e7c  (thumb)

void FUN_0c562e7c(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0c9c1eac(*(int *)(param_1 + 0xc),0x50);
    }
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_2 + 0x10) = 0xc562ba1;
    *(int *)(param_2 + 0x14) = param_1;
    return;
  }
  return;
}


