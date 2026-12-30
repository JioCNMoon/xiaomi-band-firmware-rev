// FUN_0c3c541c @ 0xc3c541c  (thumb)

void FUN_0c3c541c(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int in_r3;
  undefined4 uVar8;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  float fVar9;
  
  iVar5 = *(int *)(in_r3 + 4);
  *unaff_r10 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = unaff_r10;
  }
  piVar4 = (int *)unaff_r10[2];
  *(int **)(in_r3 + 8) = piVar4;
  piVar6 = (int *)*piVar4;
  if (piVar6 == unaff_r10) {
    *piVar4 = in_r3;
  }
  if (piVar6 != unaff_r10) {
    piVar4[1] = in_r3;
  }
  *(int **)(in_r3 + 4) = unaff_r10;
  unaff_r10[2] = in_r3;
  uVar8 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar8,6);
  uVar8 = uRam2010a138;
  if (uVar2 < 0x1e) {
    uVar2 = 0x3c;
    fVar9 = 60.0;
  }
  else {
    fVar9 = (float)uVar2;
    uVar2 = uVar2 & 0xff;
  }
  cVar7 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar7 = '\x01';
  }
  iVar5 = *(int *)(unaff_r5 + 0x38);
  uVar1 = (uint)bRam2010a140;
  *(char *)(unaff_r7 + 0xc) = cVar7;
  if (iVar5 == 0) {
    uVar3 = func_0x0c4c79e8();
    *(undefined4 *)(unaff_r5 + 0x38) = uVar3;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar5 = *(int *)(unaff_r5 + 0x38);
  }
  func_0x0c4c8e50(iVar5);
  *(float *)(unaff_r7 + 0x10) = (float)unaff_r6;
  *(float *)(unaff_r7 + 0x14) = (float)uVar1;
  *(float *)(unaff_r7 + 0x18) = fVar9;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
  func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38),uVar2);
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),0xdc - unaff_r6 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
  FUN_0c67ddfc(uVar8);
  FUN_0c67ddfc(fVar9);
  FUN_0c67ddfc((float)uVar1);
  FUN_0c67ddfc((float)unaff_r6);
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


