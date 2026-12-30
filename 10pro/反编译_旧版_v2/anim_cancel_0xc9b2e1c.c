// anim_cancel @ 0xc9b2e1c  (FUN_0c3a2658)

void anim_cancel(int param_1,int param_2)

{
  func_0x0c130d20(6,0x2ccade08,0x2ccad3b4,0x2cdbbc60,*(undefined4 *)(param_1 + 8),param_1,param_2);
  if (*(int *)(param_1 + 0x18) != param_2) {
    *(int *)(param_1 + 0x18) = param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b01c0(1);
      return;
    }
  }
  return;
}


