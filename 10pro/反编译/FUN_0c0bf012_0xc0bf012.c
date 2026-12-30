// FUN_0c0bf012 @ 0xc0bf012  (thumb)

void FUN_0c0bf012(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar9;
  int iVar10;
  
  FUN_0c077ca8(param_1,unaff_r7 + 0x30);
  iVar2 = *(int *)(unaff_r4 + 0x54);
  uVar6 = (*(int *)(unaff_r7 + 0x3c) - *(int *)(unaff_r7 + 0x34)) + 1U >> 1;
  uVar9 = (*(int *)(unaff_r7 + 0x38) - *(int *)(unaff_r7 + 0x30)) + 1U >> 1;
  if (uVar9 <= uVar6) {
    uVar6 = uVar9;
  }
  uVar1 = *(ushort *)(unaff_r4 + 0x50);
  if (unaff_r6 != 0) {
    unaff_r5 = unaff_r9;
  }
  iVar3 = *(int *)(unaff_r4 + 0x58);
  iVar10 = *(int *)(unaff_r4 + 0x44);
  iVar4 = *(int *)(unaff_r7 + 0x34) + uVar6;
  iVar5 = *(int *)(unaff_r7 + 0x30) + uVar6;
  iVar7 = uVar6 - *(int *)(unaff_r7 + 0x70);
  *(int *)(unaff_r7 + 0x28) = iVar5;
  *(int *)(unaff_r7 + 0x2c) = iVar4;
  if (iVar10 == 8) {
    unaff_r5 = -unaff_r5;
  }
  *unaff_r8 = iVar5 + iVar7;
  unaff_r8[1] = iVar4;
  FUN_0c0a7ec4();
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  piVar8 = *(int **)(unaff_r7 + 0xa8);
  *piVar8 = *(int *)(unaff_r7 + 0x28) + iVar7 + unaff_r5;
  piVar8[1] = iVar4;
  FUN_0c0a7ec4(piVar8,(uint)(iVar2 * unaff_r10 * 10) / ((uVar1 & 0x7fff) - 1) + iVar3 * 10,0x100);
  return;
}


