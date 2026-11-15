// alg_speed_create @ 0xc43fd9c  (thumb)

undefined4 alg_speed_create(int param_1)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &UNK_0c226d89;
    return 3;
  }
  return 5;
}


