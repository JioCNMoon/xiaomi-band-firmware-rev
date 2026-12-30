// FUN_0c3c5624 @ 0xc3c5624  (thumb)

void FUN_0c3c5624(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int iVar9;
  float fVar10;
  
  *(int *)(param_3 + 8) = unaff_r4;
  iVar9 = *(int *)(unaff_r4 + 8);
  *(undefined1 *)(unaff_r4 + 0xc) = 1;
  piVar8 = *(int **)(iVar9 + 4);
  *(undefined1 *)(iVar9 + 0xc) = 0;
  iVar5 = *piVar8;
  *(int *)(iVar9 + 4) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 8) = iVar9;
  }
  piVar4 = *(int **)(iVar9 + 8);
  piVar8[2] = (int)piVar4;
  iVar5 = *piVar4;
  if (iVar5 == iVar9) {
    *piVar4 = (int)piVar8;
  }
  if (iVar5 != iVar9) {
    piVar4[1] = (int)piVar8;
  }
  *piVar8 = iVar9;
  *(int **)(iVar9 + 8) = piVar8;
  uVar7 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar7,6);
  uVar7 = uRam2010a138;
  if (uVar2 < 0x1e) {
    uVar2 = 0x3c;
    fVar10 = 60.0;
  }
  else {
    fVar10 = (float)uVar2;
    uVar2 = uVar2 & 0xff;
  }
  cVar6 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar6 = '\x01';
  }
  iVar5 = *(int *)(unaff_r5 + 0x38);
  uVar1 = (uint)bRam2010a140;
  *(char *)(unaff_r7 + 0xc) = cVar6;
  if (iVar5 == 0) {
    uVar3 = func_0x0c4c79e8();
    *(undefined4 *)(unaff_r5 + 0x38) = uVar3;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar5 = *(int *)(unaff_r5 + 0x38);
  }
  func_0x0c4c8e50(iVar5);
  *(float *)(unaff_r7 + 0x10) = (float)unaff_r6;
  *(float *)(unaff_r7 + 0x14) = (float)uVar1;
  *(float *)(unaff_r7 + 0x18) = fVar10;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
  func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38),uVar2);
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),0xdc - unaff_r6 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
  FUN_0c67ddfc(uVar7);
  FUN_0c67ddfc(fVar10);
  FUN_0c67ddfc((float)uVar1);
  FUN_0c67ddfc((float)unaff_r6);
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


