// FUN_0c3c7008 @ 0xc3c7008  (thumb)

void FUN_0c3c7008(void)

{
  int in_r3;
  int *piVar1;
  int *piVar2;
  int *unaff_r4;
  
  piVar1 = unaff_r4;
  if ((in_r3 == 5) || (in_r3 == 9)) {
    do {
      piVar2 = unaff_r4;
      if ((code *)piVar1[0xc] != (code *)0x0) {
        (*(code *)piVar1[0xc])();
        break;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    do {
      if ((code *)piVar2[0x15] != (code *)0x0) {
        (*(code *)piVar2[0x15])();
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    *(undefined1 *)(unaff_r4 + 9) = 8;
  }
  return;
}


