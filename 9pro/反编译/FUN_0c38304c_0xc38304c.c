// FUN_0c38304c @ 0xc38304c  (thumb)

undefined4 FUN_0c38304c(void)

{
  undefined4 *puVar1;
  int *in_r3;
  int *piVar2;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar3;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  
  for (; in_r3 != unaff_r9; in_r3 = (int *)in_r3[1]) {
    if (in_r3[2] == unaff_r6) {
      return 2;
    }
  }
  do {
    if (unaff_r9 == unaff_r5) {
      puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
      piVar2 = (int *)unaff_r4[0xf];
      puVar1[2] = unaff_r6;
      *puVar1 = unaff_r9;
      puVar1[1] = piVar2;
      *piVar2 = (int)puVar1;
      unaff_r4[0xf] = (int)puVar1;
      goto LAB_0c383068;
    }
    piVar3 = (int *)unaff_r5[1];
    piVar2 = unaff_r5 + 2;
    unaff_r5 = piVar3;
  } while (*piVar2 != unaff_r8);
  piVar2 = (int *)FUN_0c4916d8(0xc);
  piVar2[2] = unaff_r6;
  *(int **)(*piVar3 + 4) = piVar2;
  *piVar2 = *piVar3;
  *piVar3 = (int)piVar2;
  piVar2[1] = (int)piVar3;
LAB_0c383068:
  unaff_r4[0x10] = unaff_r4[0x10] + 1;
  *(int **)(unaff_r6 + 0x34) = unaff_r4;
  (**(code **)(*unaff_r4 + 0x134))();
  (**(code **)(*unaff_r4 + 0x13c))();
  return 0;
}


