// FUN_0c3b1b70 @ 0xc3b1b70  (thumb)

void FUN_0c3b1b70(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  piVar1 = (int *)FUN_0c689664(0xc);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  piVar1[1] = unaff_r6;
  piVar1[2] = unaff_r5;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *(int **)(unaff_r4 + 0x20) = piVar1;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  iVar2 = FUN_0c689664(0x28);
  if (iVar2 != 0) {
    FUN_0c3bb054();
  }
  piVar1 = (int *)FUN_0c689664(0xc);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  piVar1[1] = unaff_r6;
  piVar1[2] = iVar2;
  *piVar1 = iVar3;
  *(int **)(iVar3 + 4) = piVar1;
  *(int **)(unaff_r4 + 0x20) = piVar1;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  iVar2 = FUN_0c689664(0x38);
  if (iVar2 != 0) {
    system_crypto_wrap_decrypt();
  }
  piVar1 = (int *)FUN_0c689664(0xc);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  piVar1[1] = unaff_r6;
  piVar1[2] = iVar2;
  *piVar1 = iVar3;
  *(int **)(iVar3 + 4) = piVar1;
  *(int **)(unaff_r4 + 0x20) = piVar1;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  iVar2 = FUN_0c689664(0x1c);
  if (iVar2 != 0) {
    FUN_0c3b37a0();
  }
  piVar1 = (int *)FUN_0c689664(0xc);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  piVar1[1] = unaff_r6;
  piVar1[2] = iVar2;
  *piVar1 = iVar3;
  *(int **)(iVar3 + 4) = piVar1;
  *(int **)(unaff_r4 + 0x20) = piVar1;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  iVar2 = FUN_0c689664(0x18);
  if (iVar2 != 0) {
    FUN_0c3b5d10();
  }
  piVar1 = (int *)FUN_0c689664(0xc);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  piVar1[1] = unaff_r6;
  piVar1[2] = iVar2;
  *piVar1 = iVar3;
  *(int **)(iVar3 + 4) = piVar1;
  *(int **)(unaff_r4 + 0x20) = piVar1;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  iVar2 = FUN_0c689664(0x2c);
  if (iVar2 != 0) {
    FUN_0c3b2ecc();
  }
  piVar1 = (int *)FUN_0c689664(0xc);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  piVar1[1] = unaff_r6;
  piVar1[2] = iVar2;
  *piVar1 = iVar3;
  *(int **)(iVar3 + 4) = piVar1;
  *(int **)(unaff_r4 + 0x20) = piVar1;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  iVar2 = FUN_0c689664(0x28);
  if (iVar2 != 0) {
    FUN_0c3b2c48();
  }
  piVar1 = (int *)FUN_0c689664(0xc);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  piVar1[1] = unaff_r6;
  piVar1[2] = iVar2;
  *piVar1 = iVar3;
  *(int **)(iVar3 + 4) = piVar1;
  iVar2 = *(int *)(unaff_r4 + 0x24);
  *(int **)(unaff_r4 + 0x20) = piVar1;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  for (; iVar2 != unaff_r6; iVar2 = *(int *)(iVar2 + 4)) {
    (**(code **)(**(int **)(iVar2 + 8) + 0xc))();
  }
  iVar3 = FUN_0c31ae94(0x2cb79604,0);
  iVar2 = iVar3;
  if (iVar3 != 0) {
    iVar2 = 1;
  }
  FUN_0c130d20(6,0x2cb79634,0x2cb79628,iVar2);
  if (iVar3 == 0) {
    FUN_0c360e74();
    return;
  }
  store_demo();
  return;
}


