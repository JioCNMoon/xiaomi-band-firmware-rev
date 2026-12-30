// FUN_0c88e7d8 @ 0xc88e7d8  (thumb)

void FUN_0c88e7d8(int param_1)

{
  int *piVar1;
  uint uVar2;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r10;
  int iVar3;
  int *unaff_r11;
  
  iVar3 = (unaff_r4 - unaff_r6 * unaff_r10) * 4;
  piVar1 = *(int **)(param_1 + iVar3);
  if (piVar1 == (int *)0x0) {
    *unaff_r11 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r11;
    *(int **)(param_1 + iVar3) = unaff_r5 + 2;
    if (*unaff_r11 != 0) {
      uVar2 = *(uint *)(*unaff_r11 + 4);
      if ((unaff_r6 & unaff_r6 - 1) == 0) {
        uVar2 = uVar2 & unaff_r6 - 1;
      }
      else if (unaff_r6 <= uVar2) {
        uVar2 = uVar2 - unaff_r6 * (uVar2 / unaff_r6);
      }
      *(int **)(*unaff_r5 + uVar2 * 4) = unaff_r11;
    }
  }
  else {
    *unaff_r11 = *piVar1;
    *piVar1 = (int)unaff_r11;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  return;
}


