// FUN_0c7e1928 @ 0xc7e1928  (thumb)

void FUN_0c7e1928(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  code *pcVar3;
  int unaff_r7;
  code *unaff_r9;
  
  FUN_0c81a730();
  iVar1 = (*unaff_r9)();
  if (iVar1 != 0) {
    FUN_0c84199c(unaff_r4 + 0x13,unaff_r4[0x4f]);
  }
  piVar2 = (int *)unaff_r4[0x60];
  pcVar3 = *(code **)(*piVar2 + 8);
  if (*(code **)(*unaff_r4 + 0x48) == (code *)&UNK_0c8a138d) {
    iVar1 = unaff_r4[0x4f];
  }
  else {
    iVar1 = (**(code **)(*unaff_r4 + 0x48))();
  }
  FUN_0c81a730(iVar1);
  (*pcVar3)(unaff_r7 + 4,piVar2);
  iVar1 = *(int *)(unaff_r7 + 4);
  piVar2 = (int *)unaff_r4[0xf];
  *(undefined4 *)(unaff_r7 + 4) = 0;
  unaff_r4[0xf] = iVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
    piVar2 = *(int **)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 4) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return;
}


