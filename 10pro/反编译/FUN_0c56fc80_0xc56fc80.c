// FUN_0c56fc80 @ 0xc56fc80  (thumb)

void FUN_0c56fc80(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  func_0x0c4c8030(unaff_r7 + 2,unaff_r7 + 4);
  if (unaff_r6 == 0) {
    iVar2 = *unaff_r7 / 2 + -3 + *(int *)(unaff_r4 + 8);
    iVar1 = unaff_r7[2];
    *(int *)(unaff_r4 + 8) = iVar2;
  }
  else {
    iVar1 = unaff_r7[2];
    if (unaff_r6 == 0x18) {
      iVar2 = *(int *)(unaff_r4 + 8) + (*unaff_r7 / 2 - iVar1) + 8;
      *(int *)(unaff_r4 + 8) = iVar2;
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 8) + (*unaff_r7 / 2 - iVar1 / 2) + 4;
      *(int *)(unaff_r4 + 8) = iVar2;
    }
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  *(int *)(unaff_r4 + 0x10) = iVar1 + iVar2;
  return;
}


