// FUN_0c9aa8d8 @ 0xc9aa8d8  (thumb)

void FUN_0c9aa8d8(void)

{
  int *piVar1;
  int *unaff_r5;
  
  FUN_0c9e1fcc(5,*(undefined2 *)((int)unaff_r5 + 0x16),(short)unaff_r5[5]);
  piVar1 = unaff_r5;
  do {
    if ((code *)piVar1[0x18] != (code *)0x0) {
      (*(code *)piVar1[0x18])();
      break;
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  *(undefined1 *)(unaff_r5 + 10) = 9;
  return;
}


