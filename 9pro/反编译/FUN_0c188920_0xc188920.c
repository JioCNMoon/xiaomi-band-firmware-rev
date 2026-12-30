// FUN_0c188920 @ 0xc188920  (thumb)

void FUN_0c188920(int param_1)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  short sVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar10;
  float fVar11;
  
  FUN_0c06b0e8(6,0x2c6711a5,0x2c6710f8,*(undefined1 *)(param_1 + 0x189));
  fVar11 = *(float *)(unaff_r4 + 0x18);
  piVar8 = *(int **)(unaff_r6 + 0x2fc);
  *(int *)(unaff_r7 + 8) = unaff_r8;
  *(int *)(unaff_r7 + 0xc) = unaff_r8;
  uVar1 = *(ushort *)(unaff_r4 + 4);
  *(int *)(unaff_r7 + 0x10) = unaff_r8;
  iVar10 = *piVar8;
  sVar6 = *(short *)((int)piVar8 + 0x19);
  sVar2 = *(short *)(unaff_r4 + 0x14);
  bVar3 = *(byte *)(unaff_r6 + 0x189);
  bVar4 = *(byte *)(unaff_r4 + 10);
  uVar5 = *(undefined1 *)(unaff_r4 + 0x20);
  func_0x0c4349c0(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = 0xa2f08;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x27;
  iVar9 = 0x27;
  if (fVar11 == 0.0) {
    iVar9 = unaff_r8;
  }
  uVar7 = (undefined1)iVar9;
  if (fVar11 != 0.0) {
    uVar7 = 1;
  }
  *(undefined1 *)(unaff_r7 + 10) = uVar7;
  iVar9 = (uint)bVar3 - unaff_r8;
  if (iVar9 != 0) {
    iVar9 = 1;
  }
  *(char *)(unaff_r7 + 0x10) = (char)iVar9;
  *(uint *)(unaff_r7 + 0xc) = (uint)(0.0 < fVar11) * (int)fVar11;
  *(uint *)(unaff_r7 + 4) = iVar10 + (uint)uVar1;
  *(short *)(unaff_r7 + 8) = sVar6 + sVar2;
  *(byte *)(unaff_r7 + 0x11) = bVar3;
  *(undefined1 *)(unaff_r7 + 0x16) = 1;
  *(undefined1 *)(unaff_r7 + 0x17) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x12) = 1;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x10);
  *(ushort *)(unaff_r7 + 0x14) = (ushort)bVar4;
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x14);
  FUN_0c188090();
  return;
}


