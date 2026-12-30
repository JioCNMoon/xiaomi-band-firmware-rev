// FUN_0c6fcf30 @ 0xc6fcf30  (thumb)

void FUN_0c6fcf30(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  iVar2 = *(int *)(param_1 + 8) + unaff_r9;
  iVar2 = FUN_0c6fce68(iVar2,iVar2,unaff_r4 - unaff_r7);
  if (iVar2 != 0) {
    if (unaff_r4 < *unaff_r5) {
      iVar1 = unaff_r5[2];
    }
    else {
      iVar1 = FUN_0c6fcd2c();
    }
    *(int *)(iVar1 + unaff_r4 * 4) = iVar2;
    unaff_r4 = unaff_r4 + 1;
  }
  if (unaff_r5[1] < 0) {
    unaff_r4 = -unaff_r4;
  }
  unaff_r5[1] = unaff_r4;
  return;
}


