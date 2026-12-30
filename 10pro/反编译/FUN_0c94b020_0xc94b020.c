// FUN_0c94b020 @ 0xc94b020  (thumb)

void FUN_0c94b020(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 in_r3;
  uint unaff_r4;
  int unaff_r6;
  undefined4 uVar8;
  
  iVar7 = (int)*(short *)(unaff_r6 * 2);
  uVar1 = unaff_r4 >> 0x12;
  iVar2 = func_0x0ca01068(iVar7);
  if (iVar2 == 0x1e) {
    uVar8 = *(undefined4 *)(uVar1 + 0x270);
    iVar3 = func_0x0ca006f0(uVar8);
    iVar4 = func_0x0ca00668(uVar8);
    iVar5 = func_0x0ca00f40(uVar8);
    iVar2 = *(int *)(uVar1 + 0x264);
    if (iVar3 < 0) {
      iVar3 = (iVar3 - iVar2) + 1;
    }
    else {
      iVar3 = iVar3 + iVar2 + -1;
    }
    iVar2 = iVar2 * (iVar3 / iVar2);
    if (iVar5 <= iVar2) {
      iVar2 = iVar5;
    }
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    iVar3 = *(int *)(uVar1 + 0x268);
    if (iVar2 == iVar3) {
      func_0x0ca010a8(uVar8,iVar2,0,iVar3,in_r3);
    }
    else {
      *(int *)(uVar1 + 0x268) = iVar2;
      func_0x0ca010a8(uVar8,iVar2,0,iVar3,in_r3);
      FUN_0c946524(uVar1,1);
    }
  }
  else if (iVar2 == 0x16) {
    piVar6 = (int *)func_0x0ca00b80(iVar7);
    iVar2 = *piVar6;
    if (*piVar6 < *(int *)(uVar1 + 0x274)) {
      iVar2 = *(int *)(uVar1 + 0x274);
    }
    *piVar6 = iVar2;
    return;
  }
  FUN_0c8c7964(uVar1,iVar7);
  return;
}


