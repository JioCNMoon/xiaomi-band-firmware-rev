// FUN_0c94b038 @ 0xc94b038  (thumb)

void FUN_0c94b038(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_r5;
  undefined4 uVar6;
  
  if (param_1 == 0x1e) {
    uVar6 = *(undefined4 *)(unaff_r5 + 0x270);
    iVar1 = func_0x0ca006f0(uVar6);
    iVar2 = func_0x0ca00668(uVar6);
    iVar3 = func_0x0ca00f40(uVar6);
    iVar5 = *(int *)(unaff_r5 + 0x264);
    if (iVar1 < 0) {
      iVar1 = (iVar1 - iVar5) + 1;
    }
    else {
      iVar1 = iVar1 + iVar5 + -1;
    }
    iVar5 = iVar5 * (iVar1 / iVar5);
    if (iVar3 <= iVar5) {
      iVar5 = iVar3;
    }
    if (iVar5 < iVar2) {
      iVar5 = iVar2;
    }
    if (iVar5 == *(int *)(unaff_r5 + 0x268)) {
      func_0x0ca010a8(uVar6,iVar5,0);
    }
    else {
      *(int *)(unaff_r5 + 0x268) = iVar5;
      func_0x0ca010a8(uVar6,iVar5,0);
      FUN_0c946524();
    }
  }
  else if (param_1 == 0x16) {
    piVar4 = (int *)func_0x0ca00b80();
    iVar5 = *piVar4;
    if (*piVar4 < *(int *)(unaff_r5 + 0x274)) {
      iVar5 = *(int *)(unaff_r5 + 0x274);
    }
    *piVar4 = iVar5;
    return;
  }
  FUN_0c8c7964();
  return;
}


