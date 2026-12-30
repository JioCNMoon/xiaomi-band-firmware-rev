// FUN_0c92fd5c @ 0xc92fd5c  (thumb)

void FUN_0c92fd5c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  
  FUN_0c688864();
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar3 = unaff_r4 + 0xd1;
  }
  *unaff_r6 = iVar3;
  return;
}


