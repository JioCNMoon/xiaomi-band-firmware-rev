// FUN_0c3c1a48 @ 0xc3c1a48  (thumb)

void FUN_0c3c1a48(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 *puVar9;
  int unaff_r5;
  int unaff_r7;
  int iVar10;
  undefined4 *unaff_r8;
  int iVar11;
  int unaff_r10;
  bool bVar12;
  
  iVar5 = *param_1;
  if (param_4 == iVar5) {
    *param_1 = param_3;
  }
  if (param_4 != iVar5) {
    param_1[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  uVar8 = *unaff_r8;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar8,4);
  cVar6 = cRam2010a141;
  uVar4 = (uint)bRam2010a140;
  bVar12 = cRam2010a141 != '\0';
  *(int *)(*(int *)(unaff_r4 + 0x58) + 0xdc) = (int)fRam2010a138;
  if (bVar12) {
    cVar6 = '\x01';
  }
  *(uint *)(*(int *)(unaff_r4 + 0x58) + 0xd8) = uVar4;
  *(undefined1 *)(*(int *)(unaff_r4 + 0x58) + 0xd7) = uVar1;
  *(char *)(*(int *)(unaff_r4 + 0x58) + 0xd5) = (char)*(undefined2 *)(unaff_r5 + 0x8c);
  *(char *)(*(int *)(unaff_r4 + 0x58) + 0xd6) = cVar6;
  iVar5 = *(ushort *)(unaff_r5 + 8) - 9;
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  *(char *)(*(int *)(unaff_r4 + 0x58) + 0xd4) = (char)iVar5;
  FUN_0c69e3b8(*(undefined4 *)(*(int *)(unaff_r4 + 0x58) + 0xcc),*(int *)(unaff_r4 + 0x58) + 0xd4);
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  func_0x0c4c8980(unaff_r4 + 0x38,0,0x20);
  iVar11 = *(int *)(unaff_r4 + 0x58);
  func_0x0c4c8980(unaff_r7 + 8,0,0x20);
  FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb3d7e8);
  iVar5 = FUN_0c12a8bc(unaff_r7 + 0xd,0x19,0x2cb7b6ac,*(undefined4 *)(iVar11 + 0x54));
  iVar10 = unaff_r7 + 0xd + iVar5;
  iVar2 = FUN_0c12a8bc(iVar10,0x19 - iVar5,0x2cb7b6ac,*(undefined4 *)(iVar11 + 0x7c));
  FUN_0c12a8bc(iVar2 + iVar10,(0x1e - iVar2) - (iVar5 + 5),0x2cb7b6ac,*(undefined4 *)(iVar11 + 0xac));
  FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
  iVar11 = *(int *)(unaff_r4 + 0x58);
  func_0x0c4c8980(unaff_r7 + 8,0,0x20);
  FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb7b6c4);
  iVar5 = FUN_0c12a8bc(unaff_r7 + 0xd,0x19,0x2cb7b6ac,*(undefined4 *)(iVar11 + 0x58));
  iVar10 = unaff_r7 + 0xd + iVar5;
  iVar2 = FUN_0c12a8bc(iVar10,0x19 - iVar5,0x2cb7b6ac,*(undefined4 *)(iVar11 + 0x80));
  FUN_0c12a8bc(iVar2 + iVar10,(0x1e - iVar2) - (iVar5 + 5),0x2cb7b6ac,*(undefined4 *)(iVar11 + 0xb0));
  FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
  iVar11 = *(int *)(unaff_r4 + 0x58);
  func_0x0c4c8980(unaff_r7 + 8,0,0x20);
  FUN_0c12a8bc(unaff_r7 + 8,0x1f,0x2cb4342c,0x2cb7b6cc);
  iVar5 = FUN_0c12a8bc(unaff_r7 + 0xe,0x18,0x2cb7b6ac,*(undefined4 *)(iVar11 + 0x5c));
  iVar10 = unaff_r7 + 0xe + iVar5;
  iVar2 = FUN_0c12a8bc(iVar10,0x18 - iVar5,0x2cb7b6ac,*(undefined4 *)(iVar11 + 0x84));
  FUN_0c12a8bc(iVar10 + iVar2,(0x1e - iVar2) - (iVar5 + 6),0x2cb7b6ac,*(undefined4 *)(iVar11 + 0xb4));
  FUN_0c130d20(4,0x2cb7b6b4,unaff_r7 + 8);
  puVar9 = *(undefined4 **)(unaff_r4 + 0x58);
  iVar5 = puVar9[3];
  while (iVar5 != 0) {
    piVar3 = (int *)puVar9[2];
    piVar7 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar7;
    *piVar7 = *piVar3;
    puVar9[3] = puVar9[3] + -1;
    FUN_0c688864(piVar3,0x20);
    iVar5 = puVar9[3];
  }
  while (puVar9[7] != 0) {
    piVar3 = (int *)puVar9[6];
    piVar7 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar7;
    *piVar7 = *piVar3;
    puVar9[7] = puVar9[7] + -1;
    FUN_0c688864(piVar3,0x20);
  }
  iVar5 = puVar9[0xb];
  while (iVar5 != 0) {
    piVar3 = (int *)puVar9[10];
    piVar7 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar7;
    *piVar7 = *piVar3;
    puVar9[0xb] = puVar9[0xb] + -1;
    FUN_0c688864(piVar3,0x28);
    iVar5 = puVar9[0xb];
  }
  func_0x0c4c8980(puVar9 + 0xe,0,0x28);
  func_0x0c4c8980(puVar9 + 0x18,0,0x28);
  func_0x0c4c8980(puVar9 + 0x22,0,0x30);
  *puVar9 = 0;
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  if ((*(char *)(unaff_r4 + 0x5c) == '\n') || (*(char *)(unaff_r4 + 0x5c) == '\x11')) {
    store_demo();
  }
  return;
}


