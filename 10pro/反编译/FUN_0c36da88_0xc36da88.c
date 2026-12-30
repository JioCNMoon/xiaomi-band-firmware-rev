// FUN_0c36da88 @ 0xc36da88  (thumb)

void FUN_0c36da88(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined1 uVar4;
  int unaff_r7;
  float in_s13;
  float in_s15;
  float fVar5;
  
  fVar5 = in_s15 + in_s13;
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    uVar4 = 0x1e;
  }
  else {
    *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar5) * (int)fVar5;
    uVar4 = *(undefined1 *)(unaff_r7 + 4);
  }
  *(undefined1 *)(unaff_r4 + 0xc) = uVar4;
  uVar3 = uRam2cb7173c;
  uVar2 = uRam2cb71738;
  uVar1 = uRam2cb71734;
  *(undefined4 *)(unaff_r7 + 0x14) = uRam2cb71730;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
  *(undefined1 *)(unaff_r7 + 0x24) = uRam2cb71740;
  func_0x0c4c8980(unaff_r7 + 0x25,0,0x21);
  FUN_0c12a8bc(unaff_r7 + 0x24,0x22,0x2cbbd668,4);
  FUN_0c31b064(unaff_r7 + 0x14,extraout_r1,uVar4,0);
  FUN_0c130d20(6,0x2cb71760,0x2cb71484,4);
  return;
}


