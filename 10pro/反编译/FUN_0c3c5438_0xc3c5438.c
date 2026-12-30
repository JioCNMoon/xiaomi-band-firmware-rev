// FUN_0c3c5438 @ 0xc3c5438  (thumb)

void FUN_0c3c5438(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int in_r3;
  undefined4 uVar6;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  float fVar7;
  
  *(int *)(in_r3 + 4) = unaff_r10;
  *(int *)(unaff_r10 + 8) = in_r3;
  uVar6 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar6,6);
  uVar6 = uRam2010a138;
  if (uVar2 < 0x1e) {
    uVar2 = 0x3c;
    fVar7 = 60.0;
  }
  else {
    fVar7 = (float)uVar2;
    uVar2 = uVar2 & 0xff;
  }
  cVar5 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar5 = '\x01';
  }
  iVar3 = *(int *)(unaff_r5 + 0x38);
  uVar1 = (uint)bRam2010a140;
  *(char *)(unaff_r7 + 0xc) = cVar5;
  if (iVar3 == 0) {
    uVar4 = func_0x0c4c79e8();
    *(undefined4 *)(unaff_r5 + 0x38) = uVar4;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar3 = *(int *)(unaff_r5 + 0x38);
  }
  func_0x0c4c8e50(iVar3);
  *(float *)(unaff_r7 + 0x10) = (float)unaff_r6;
  *(float *)(unaff_r7 + 0x14) = (float)uVar1;
  *(float *)(unaff_r7 + 0x18) = fVar7;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
  func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38),uVar2);
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),0xdc - unaff_r6 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
  FUN_0c67ddfc(uVar6);
  FUN_0c67ddfc(fVar7);
  FUN_0c67ddfc((float)uVar1);
  FUN_0c67ddfc((float)unaff_r6);
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


