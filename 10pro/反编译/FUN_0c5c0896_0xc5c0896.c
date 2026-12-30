// FUN_0c5c0896 @ 0xc5c0896  (thumb)

void FUN_0c5c0896(int *param_1)

{
  if (param_1[0xf] != 0 || (uint)param_1[0xf] < (uint)(5 < (uint)param_1[0xe])) {
    generate_other_slots_config();
    param_1[0xe] = 5;
    param_1[0xf] = 0;
  }
  if (*param_1 == 0) {
    return;
  }
  FUN_0c5c4a58();
  return;
}


