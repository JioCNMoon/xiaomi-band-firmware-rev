// FUN_0c9ab0bc @ 0xc9ab0bc  (thumb)

void FUN_0c9ab0bc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *unaff_r4;
  
  FUN_0c9e1fcc(param_1,*(undefined2 *)((int)unaff_r4 + 0x16));
  piVar2 = unaff_r4;
  do {
    if ((code *)piVar2[0x16] != (code *)0x0) {
      (*(code *)piVar2[0x16])();
      break;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)0x0);
  *(undefined1 *)(unaff_r4 + 10) = 8;
  iVar1 = FUN_0c9b2f3c();
  if (iVar1 == 2) {
    FUN_0c9aa8e8();
  }
  else {
    FUN_0c130d20(6,0x2ccac228,0x2ccabec8,0x2cdbb3f4);
  }
  if (*(char *)((int)unaff_r4 + 0x29) == '\a') {
    do {
      if ((code *)unaff_r4[0xd] != (code *)0x0) {
        (*(code *)unaff_r4[0xd])();
        return;
      }
      unaff_r4 = (int *)*unaff_r4;
    } while (unaff_r4 != (int *)0x0);
  }
  return;
}


