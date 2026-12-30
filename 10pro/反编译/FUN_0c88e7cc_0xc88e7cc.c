// FUN_0c88e7cc @ 0xc88e7cc  (thumb)

void FUN_0c88e7cc(void)

{
  int iVar1;
  uint in_r3;
  int *piVar2;
  uint uVar3;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int iVar4;
  int *unaff_r11;
  char in_ZR;
  
  iVar1 = *unaff_r5;
  if (in_ZR == '\0') {
    if (unaff_r6 <= unaff_r4) {
      iVar4 = (unaff_r4 - unaff_r6 * (unaff_r4 / unaff_r6)) * 4;
      piVar2 = *(int **)(iVar1 + iVar4);
      goto joined_r0x0c88e67e;
    }
  }
  else {
    unaff_r4 = unaff_r4 & in_r3;
  }
  iVar4 = unaff_r4 * 4;
  piVar2 = *(int **)(iVar1 + iVar4);
joined_r0x0c88e67e:
  if (piVar2 == (int *)0x0) {
    *unaff_r11 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r11;
    *(int **)(iVar1 + iVar4) = unaff_r5 + 2;
    if (*unaff_r11 != 0) {
      uVar3 = *(uint *)(*unaff_r11 + 4);
      if ((unaff_r6 & unaff_r6 - 1) == 0) {
        uVar3 = uVar3 & unaff_r6 - 1;
      }
      else if (unaff_r6 <= uVar3) {
        uVar3 = uVar3 - unaff_r6 * (uVar3 / unaff_r6);
      }
      *(int **)(*unaff_r5 + uVar3 * 4) = unaff_r11;
    }
  }
  else {
    *unaff_r11 = *piVar2;
    *piVar2 = (int)unaff_r11;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  return;
}


