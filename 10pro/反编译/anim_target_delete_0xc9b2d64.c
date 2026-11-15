// anim_target_delete @ 0xc9b2d64  (FUN_0c3a2658)

void anim_target_delete(int param_1,uint param_2)

{
  func_0x0c130d20(6,0x2ccadde0,0x2ccad3b4,0x2cdbbca8,*(undefined4 *)(param_1 + 8),param_1,
                  *(undefined4 *)(param_2 * 4 + 0x2cdbbf48));
  if (*(byte *)(param_1 + 0x12) != param_2) {
    *(char *)(param_1 + 0x12) = (char)param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b1a98();
      return;
    }
  }
  return;
}


