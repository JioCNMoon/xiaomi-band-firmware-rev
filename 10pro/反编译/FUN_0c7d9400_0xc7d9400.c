// FUN_0c7d9400 @ 0xc7d9400  (thumb)

void FUN_0c7d9400(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *piVar4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  while (unaff_r10 != unaff_r4) {
    piVar4 = *(int **)(unaff_r4 + -4);
    unaff_r4 = unaff_r4 + -8;
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c15ca60(piVar4);
    }
  }
  *(int *)(unaff_r11 + 8) = unaff_r10;
  FUN_0c688864(*(int *)(unaff_r11 + 4),*(int *)(unaff_r11 + 0xc) - *(int *)(unaff_r11 + 4));
  FUN_0c688864();
  iVar2 = *(int *)(unaff_r8 + 0x14);
  if (iVar2 != 0) {
    iVar3 = *(int *)(unaff_r8 + 0x18);
    if (iVar2 != iVar3) {
      do {
        piVar4 = *(int **)(iVar3 + -4);
        iVar3 = iVar3 + -8;
        if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)(*piVar4 + 8))(piVar4);
          FUN_0c15ca60(piVar4);
        }
      } while (iVar2 != iVar3);
      iVar3 = *(int *)(unaff_r8 + 0x14);
    }
    *(int *)(unaff_r8 + 0x18) = iVar2;
    FUN_0c688864(iVar3,*(int *)(unaff_r8 + 0x1c) - iVar3);
  }
  FUN_0c688864();
  iVar2 = *(int *)(unaff_r6 + 0x14);
  if (iVar2 != 0) {
    iVar3 = *(int *)(unaff_r6 + 0x18);
    if (iVar2 != iVar3) {
      do {
        while( true ) {
          piVar4 = *(int **)(iVar3 + -4);
          iVar3 = iVar3 + -8;
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0))
          break;
          if (iVar2 == iVar3) goto LAB_0c7d91f6;
        }
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c15ca60(piVar4);
      } while (iVar2 != iVar3);
LAB_0c7d91f6:
      iVar3 = *(int *)(unaff_r6 + 0x14);
    }
    *(int *)(unaff_r6 + 0x18) = iVar2;
    FUN_0c688864(iVar3,*(int *)(unaff_r6 + 0x1c) - iVar3);
  }
  FUN_0c688864();
  return;
}


