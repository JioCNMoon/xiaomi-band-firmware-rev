// FUN_0c69f170 @ 0xc69f170  (thumb)

undefined2 FUN_0c69f170(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  float in_stack_00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  while (in_ZR == '\0') {
    uVar1 = FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 8),unaff_r6);
    *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
    uVar1 = FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0xc),unaff_r6);
    unaff_r6 = unaff_r6 + 2;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
    unaff_r7 = unaff_r7 + 8;
    in_ZR = unaff_r6 == 200;
  }
  fVar3 = 0.0;
  in_stack_00000044 = 0.0;
  in_stack_00000048 = 0.0;
  FUN_0c69538c(*(undefined4 *)(unaff_r4 + 8),&stack0x00000044,&stack0x00000048);
  uVar1 = FUN_0c695960(*(undefined4 *)(unaff_r4 + 8));
  *(undefined4 *)(unaff_r4 + 0x340) = uVar1;
  *(float *)(unaff_r4 + 0x344) = in_stack_00000044 - in_stack_00000048;
  FUN_0c69538c(*(undefined4 *)(unaff_r4 + 0xc),&stack0x00000044,&stack0x00000048);
  uVar1 = FUN_0c695960(*(undefined4 *)(unaff_r4 + 0xc));
  *(undefined4 *)(unaff_r4 + 0x348) = uVar1;
  *(float *)(unaff_r4 + 0x34c) = in_stack_00000044 - in_stack_00000048;
  in_stack_00000044 = 0.0;
  FUN_0c69ff50(unaff_r4 + 0x20,unaff_r4 + 0x340,&stack0x00000044,*(undefined4 *)(unaff_r4 + 0x350));
  if (-1 < (int)((uint)(in_stack_00000044 < -45.0) << 0x1f)) {
    if (in_stack_00000044 == 45.0 || in_stack_00000044 < 45.0 != NAN(in_stack_00000044)) {
      fVar2 = (float)bes_nand_markbad(-in_stack_00000044);
      fVar3 = (float)((ulonglong)unaff_d10 >> 0x20);
      fVar3 = fVar3 / (fVar2 + fVar3);
    }
    else {
      fVar3 = 1.0;
    }
  }
  in_stack_00000044 = fVar3;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x1c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x10));
  FUN_0c67ddfc();
  FUN_0c67ddfc();
  FUN_0c67ddfc();
  FUN_0c67ddfc((int)((ulonglong)unaff_d8 >> 0x20));
  FUN_0c67ddfc(fVar3);
  FUN_0c36f218(2,0x2ccd0b29,0x2ccd0cc3,(int)cRam2cd5489a);
  if (in_stack_00000044 == 0.5 || in_stack_00000044 < 0.5 != NAN(in_stack_00000044)) {
    *(undefined1 *)(unaff_r5 + 0x10) = 0;
  }
  else {
    in_stack_00000048 = *(float *)(unaff_r4 + 0x10);
    in_stack_0000004c = *(undefined4 *)(unaff_r4 + 0x14);
    in_stack_00000050 = *(undefined4 *)(unaff_r4 + 0x18);
    in_stack_00000054 = *(undefined4 *)(unaff_r4 + 0x1c);
    FUN_0c69ec98();
    *(undefined2 *)(unaff_r5 + 0x10) = 0x101;
    *(short *)(unaff_r5 + 8) = *(short *)(unaff_r5 + 8) + 1;
  }
  return *(undefined2 *)(unaff_r5 + 6);
}


