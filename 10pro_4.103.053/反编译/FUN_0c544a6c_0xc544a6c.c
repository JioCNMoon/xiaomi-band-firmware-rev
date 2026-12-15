// FUN_0c544a6c @ 0xc544a6c  (thumb)

undefined4 FUN_0c544a6c(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0c543acc();
    *(undefined4 *)(param_1 + 0x48) = 0;
    return 0;
  }
  return 0xffffffea;
}


