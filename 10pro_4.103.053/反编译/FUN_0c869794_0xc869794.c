// FUN_0c869794 @ 0xc869794  (thumb)

void FUN_0c869794(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar1 = param_1;
  if ((*(char *)((int)param_1 + 0x2d) != '\b') && (*(char *)((int)param_1 + 0x2d) != '\x12')) {
    return;
  }
  do {
    piVar2 = param_1;
    if ((code *)piVar1[0xf] != (code *)0x0) {
      (*(code *)piVar1[0xf])(param_1,7,0);
      FUN_0c8f0d54(5,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
      goto LAB_0c8697d2;
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  FUN_0c8f0d54(5,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c8697d2:
  do {
    if ((code *)piVar2[0x1b] != (code *)0x0) {
      (*(code *)piVar2[0x1b])(param_1);
      break;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)0x0);
  *(undefined1 *)((int)param_1 + 0x2d) = 9;
  return;
}


