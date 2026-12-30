// FUN_0c4be3d6 @ 0xc4be3d6  (thumb)

undefined4 FUN_0c4be3d6(void)

{
  int iVar1;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar2;
  char in_ZR;
  int in_stack_00000010;
  uint in_stack_00000014;
  
  if (in_ZR == '\0') {
    in_stack_00000014 = unaff_r6;
    FUN_0c4be230(&stack0x00000014);
  }
  else {
    uVar2 = *(uint *)(unaff_r7 + 0x14);
    while ((unaff_r6 < uVar2 &&
           (((unaff_r5 != 0 &&
             (unaff_r5 != *(byte *)(unaff_r6 * 0x14 + *(int *)(unaff_r7 + 0x10) + 4))) ||
            (iVar1 = FUN_0c4be230(), iVar1 == 0))))) {
      unaff_r6 = unaff_r6 + 1;
    }
  }
  if (unaff_r4[9] == -1) {
    iVar1 = 0;
  }
  else {
    if (in_stack_00000010 == 1) {
      unaff_r4[2] = 1;
      iVar1 = 0x729d5b81;
      goto LAB_0c4be412;
    }
    if (in_stack_00000010 == 0) {
      iVar1 = 2;
    }
    else if (in_stack_00000010 == -2) {
      iVar1 = 5;
    }
    else if (in_stack_00000010 == -3) {
      iVar1 = 6;
    }
    else {
      iVar1 = 3;
    }
  }
  unaff_r4[2] = iVar1;
  unaff_r4[10] = 1;
  iVar1 = FUN_0c4bdc54();
  if (iVar1 == 0) {
    return 1;
  }
  *unaff_r4 = *unaff_r4 + 1;
  iVar1 = 2;
LAB_0c4be412:
  unaff_r4[10] = iVar1;
  return 1;
}


