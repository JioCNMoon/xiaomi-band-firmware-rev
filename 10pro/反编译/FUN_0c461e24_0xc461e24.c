// FUN_0c461e24 @ 0xc461e24  (thumb)

void FUN_0c461e24(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  
  func_0x0c4c7aa8();
  *(undefined4 *)(*(int *)(unaff_r4 + 4) + 8) = 0;
  piVar1 = *(int **)(*(int *)(unaff_r4 + 4) + 0xc);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c4c7aa8();
      piVar1 = *(int **)(*(int *)(unaff_r4 + 4) + 0xc);
    }
    *piVar1 = 0;
    iVar2 = *(int *)(unaff_r4 + 4);
    if (*(int *)(iVar2 + 0xc) != 0) {
      func_0x0c4c7aa8();
      iVar2 = *(int *)(unaff_r4 + 4);
    }
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (*(int *)(unaff_r4 + 4) == 0) goto LAB_0c461e5e;
  }
  func_0x0c4c7aa8();
LAB_0c461e5e:
  *(undefined4 *)(unaff_r4 + 4) = 0;
  return;
}


