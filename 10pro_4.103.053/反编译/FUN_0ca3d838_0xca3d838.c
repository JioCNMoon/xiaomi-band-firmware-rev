// FUN_0ca3d838 @ 0xca3d838  (thumb)

void FUN_0ca3d838(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (piRam200ee690 != (int *)0x200ee690) {
    piVar1 = piRam200ee690 + -0x2f;
    piVar2 = piRam200ee690;
    do {
      if (param_1 == piVar1) {
        return;
      }
      piVar2 = (int *)*piVar2;
      piVar1 = piVar2 + -0x2f;
    } while (piVar2 != (int *)0x200ee690);
  }
  param_1[0x2f] = (int)piRam200ee690;
  param_1[0x30] = 0x200ee690;
  param_1[0x17] = (int)&UNK_0ca3b22d;
  param_1[0x3b] = 0;
  piVar2 = piRam200ee690 + 1;
  piRam200ee690 = param_1 + 0x2f;
  *piVar2 = (int)(param_1 + 0x2f);
  return;
}


