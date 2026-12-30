// circle_main @ 0xc314b8e  (thumb)

undefined4 circle_main(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    setUTCFullYear();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xffffffea;
}


