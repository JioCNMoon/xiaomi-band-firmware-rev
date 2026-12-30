// FUN_0c45b950 @ 0xc45b950  (thumb)

void FUN_0c45b950(int *param_1,undefined1 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0c0711f4(0x160);
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + 0x58;
    do {
      *(undefined1 *)(piVar1 + 2) = param_2;
      *piVar1 = *param_1;
      piVar1[1] = (int)param_1;
      *(int **)(*param_1 + 4) = piVar1;
      *param_1 = (int)piVar1;
      piVar1 = piVar1 + 0xb;
    } while (piVar1 != piVar2);
  }
  return;
}


