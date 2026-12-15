// FUN_0c869734 @ 0xc869734  (thumb)

void FUN_0c869734(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar1 = param_1;
  if ((*(char *)((int)param_1 + 0x2d) != '\x05') && (*(char *)((int)param_1 + 0x2d) != '\t')) {
    return;
  }
  do {
    piVar2 = param_1;
    if ((code *)piVar1[0xf] != (code *)0x0) {
      (*(code *)piVar1[0xf])(param_1,4,0);
      FUN_0c8f0d54(2,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
      goto LAB_0c869772;
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  FUN_0c8f0d54(2,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c869772:
  do {
    if ((code *)piVar2[0x19] != (code *)0x0) {
      (*(code *)piVar2[0x19])(param_1);
      break;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)0x0);
  *(undefined1 *)((int)param_1 + 0x2d) = 8;
  return;
}


