// FUN_0c381104 @ 0xc381104  (thumb)

void FUN_0c381104(void)

{
  int iVar1;
  uint in_r3;
  uint unaff_r4;
  int *piVar2;
  int *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r9;
  char in_CY;
  
  if (in_CY != '\0') {
    in_r3 = in_r3 - unaff_r4 * (in_r3 / unaff_r4);
  }
  *(undefined4 *)(*unaff_r5 + in_r3 * 4) = unaff_r9;
  unaff_r5[3] = unaff_r5[3] + 1;
  FUN_0c354dec(unaff_r7 + 0x34);
  FUN_0c0761d8(unaff_r7 + 0x28);
  FUN_0c354dec(unaff_r7 + 0x1c);
  iVar1 = FUN_0c34ccd2();
  if (iVar1 != 0) {
    for (piVar2 = *(int **)(*(int *)(unaff_r7 + 8) + 8); piVar2 != (int *)0x0;
        piVar2 = (int *)*piVar2) {
      FUN_0c380e74(unaff_r7 + 0x28,iVar1 + 0x14,piVar2 + 2);
    }
  }
  return;
}


