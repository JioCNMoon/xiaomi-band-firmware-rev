// FUN_0c9aa888 @ 0xc9aa888  (thumb)

void FUN_0c9aa888(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar1 = param_1;
  if (((char)param_1[10] != '\b') && ((char)param_1[10] != '\x12')) {
    return;
  }
  do {
    piVar2 = param_1;
    if ((code *)piVar1[0xd] != (code *)0x0) {
      (*(code *)piVar1[0xd])(param_1,7,0);
      FUN_0c9e1fcc(5,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
      goto LAB_0c9aa8c6;
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  FUN_0c9e1fcc(5,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c9aa8c6:
  do {
    if ((code *)piVar2[0x18] != (code *)0x0) {
      (*(code *)piVar2[0x18])(param_1);
      break;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)0x0);
  *(undefined1 *)(param_1 + 10) = 9;
  return;
}


