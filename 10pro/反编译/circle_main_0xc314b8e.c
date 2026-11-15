// circle_main @ 0xc314b8e  (FUN_0c3a2658)

undefined4 circle_main(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    setUTCFullYear();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xffffffea;
}


