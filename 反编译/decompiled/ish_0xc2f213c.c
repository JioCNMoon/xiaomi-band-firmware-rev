/* ish @ 0xc2f213c */

void ish(int param_1)

{
  if (*(code **)(param_1 + 0x88) != (code *)0x0) {
    (**(code **)(param_1 + 0x88))(param_1,*(undefined4 *)(param_1 + 0x8c));
    return;
  }
  return;
}

