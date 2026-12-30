// FUN_0c123f7c @ 0xc123f7c  (thumb)

void FUN_0c123f7c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (piRam200c856c != (int *)0x200c856c) {
    piVar1 = piRam200c856c + -0x2d;
    piVar2 = piRam200c856c;
    do {
      if (param_1 == piVar1) {
        return;
      }
      piVar2 = (int *)*piVar2;
      piVar1 = piVar2 + -0x2d;
    } while (piVar2 != (int *)0x200c856c);
  }
  param_1[0x2d] = (int)piRam200c856c;
  param_1[0x2e] = 0x200c856c;
  param_1[0x15] = (int)&UNK_0c1e19c1;
  param_1[0x39] = 0;
  piVar2 = piRam200c856c + 1;
  piRam200c856c = param_1 + 0x2d;
  *piVar2 = (int)(param_1 + 0x2d);
  return;
}


