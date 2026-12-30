// FUN_0c5c0894 @ 0xc5c0894  (thumb)

void FUN_0c5c0894(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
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


