// FUN_0c3c5448 @ 0xc3c5448  (thumb)

void FUN_0c3c5448(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  float fVar7;
  
  *(int *)(unaff_r9 + 8) = param_3 + 1;
  uVar3 = FUN_0c36d918(param_4,6);
  uVar2 = uRam2010a138;
  if (uVar3 < 0x1e) {
    uVar3 = 0x3c;
    fVar7 = 60.0;
  }
  else {
    fVar7 = (float)uVar3;
    uVar3 = uVar3 & 0xff;
  }
  cVar6 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar6 = '\x01';
  }
  iVar4 = *(int *)(unaff_r5 + 0x38);
  uVar1 = (uint)bRam2010a140;
  *(char *)(unaff_r7 + 0xc) = cVar6;
  if (iVar4 == 0) {
    uVar5 = func_0x0c4c79e8();
    *(undefined4 *)(unaff_r5 + 0x38) = uVar5;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar4 = *(int *)(unaff_r5 + 0x38);
  }
  func_0x0c4c8e50(iVar4);
  *(float *)(unaff_r7 + 0x10) = (float)unaff_r6;
  *(float *)(unaff_r7 + 0x14) = (float)uVar1;
  *(float *)(unaff_r7 + 0x18) = fVar7;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38),uVar3);
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),0xdc - unaff_r6 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
  FUN_0c67ddfc(uVar2);
  FUN_0c67ddfc(fVar7);
  FUN_0c67ddfc((float)uVar1);
  FUN_0c67ddfc((float)unaff_r6);
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


