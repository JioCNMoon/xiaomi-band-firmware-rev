// FUN_0c0c0900 @ 0xc0c0900  (thumb)

void FUN_0c0c0900(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0xdc) = unaff_r4;
  iVar1 = func_0x0c0c7f18();
  *(int *)(unaff_r7 + 0xdc) = iVar1;
  iVar2 = func_0x0c0c7f18();
  *(int *)(unaff_r7 + 0xdc) = iVar2;
  iVar3 = func_0x0c0c7f18();
  *(int *)(unaff_r7 + 0xdc) = iVar3;
  iVar4 = func_0x0c0c7f18();
  *(int *)(unaff_r7 + 0xdc) = iVar4;
  uVar5 = func_0x0c0c7f18();
  *(undefined4 *)(unaff_r7 + 0xdc) = uVar5;
  *(undefined4 *)(unaff_r7 + 8) = uVar5;
  iVar6 = FUN_0c077b80();
  *(int *)(unaff_r7 + 0xc) = iVar6 + iVar4 * 2;
  iVar6 = FUN_0c077b94();
  if (*(int *)(unaff_r7 + 0xc) < iVar6 + *(int *)(unaff_r7 + 8) * 2) {
    iVar6 = FUN_0c077b80();
    iVar6 = iVar4 * 2 + iVar6;
  }
  else {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 8) << 1;
    iVar6 = FUN_0c077b94();
    iVar6 = *(int *)(unaff_r7 + 0xc) + iVar6;
  }
  if (unaff_r4 < iVar1) {
    unaff_r4 = iVar1;
  }
  if (unaff_r4 < iVar2) {
    unaff_r4 = iVar2;
  }
  if (unaff_r4 < iVar3) {
    unaff_r4 = iVar3;
  }
  iVar1 = FUN_0c077214();
  iVar1 = (iVar6 >> 1) + unaff_r4 + 2 + iVar1;
  piVar7 = (int *)func_0x0c0c7ff0();
  if (iVar1 < *piVar7) {
    iVar1 = *piVar7;
  }
  *piVar7 = iVar1;
  return;
}


