// FUN_0c3c97c4 @ 0xc3c97c4  (thumb)

void FUN_0c3c97c4(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  float fVar3;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = param_1;
  uStack0000000c = param_2;
  FUN_0c130d20(7,0x2cb7cbdc,0x2cb7bbbc,*(undefined1 *)(unaff_r4 + 0x260));
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  FUN_0c141fe0(0,unaff_r7 + 8);
  fVar3 = *(float *)(unaff_r7 + 4);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  *(undefined4 *)(unaff_r4 + 0x254) = *(undefined4 *)(unaff_r7 + 8);
  uVar1 = *(undefined1 *)(unaff_r4 + 0x261);
  *(char *)(unaff_r7 + 0x38) = (0.0 < fVar3) * (char)(int)fVar3;
  *(undefined1 *)(unaff_r7 + 0x39) = uVar1;
  FUN_0c6b54a8(uVar2);
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  FUN_0c130d20(7,0x2cb7cc00,0x2cb7bbbc,*(undefined1 *)(unaff_r4 + 0x260));
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 100),unaff_r7 + 0x18,uRam2cd11388);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  FUN_0c141fe0(1,unaff_r7 + 8);
  FUN_0c3c93a0();
  return;
}


