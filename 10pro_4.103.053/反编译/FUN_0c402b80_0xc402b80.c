// FUN_0c402b80 @ 0xc402b80  (thumb)

int FUN_0c402b80(int param_1)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    FUN_0c278508(param_1,0);
    FUN_0c278508(param_1 + 0x48,0);
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    FUN_0c278508(*(undefined4 *)(param_1 + 0x44),0xc401b19);
  }
  return param_1;
}


