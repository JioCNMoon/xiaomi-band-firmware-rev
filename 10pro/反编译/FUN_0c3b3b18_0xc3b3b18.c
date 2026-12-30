// FUN_0c3b3b18 @ 0xc3b3b18  (thumb)

void FUN_0c3b3b18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  uVar1 = FUN_0c3b239c(*(undefined4 *)(unaff_r4 + 4));
  *(undefined1 *)(unaff_r4 + 0x40) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x44) = uVar1;
  FUN_0c131664();
  uVar1 = FUN_0c36f574();
  *(undefined4 *)(unaff_r4 + 0x54) = uVar1;
  *unaff_r7 = unaff_r5;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r5;
  FUN_0c141fe0();
  uStack00000000 = *unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x58) = uStack00000000;
  FUN_0c130d20(6,0x2cb79bfc);
  return;
}


