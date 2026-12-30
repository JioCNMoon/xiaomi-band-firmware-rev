// anim_start @ 0xc9b2c70  (FUN_0c3a2658)

void anim_start(int param_1,uint param_2)

{
  func_0x0c130d20(6,0x2ccaddb8,0x2ccad3b4,0x2cdbbd04,*(undefined4 *)(param_1 + 8),param_1,param_2);
  param_2 = param_2 | (int)param_2 >> 0x1f;
  if (*(uint *)(param_1 + 0xc) != param_2) {
    *(uint *)(param_1 + 0xc) = param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b0360();
      return;
    }
  }
  return;
}


