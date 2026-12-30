// FUN_0c3dca24 @ 0xc3dca24  (thumb)

void FUN_0c3dca24(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  if (((*(float *)(unaff_r5 + 8) == 0.0) || (*(float *)(unaff_r5 + 0xc) == 0.0)) ||
     (*(char *)(unaff_r5 + 0x10) == '\0')) {
    uStack00000004 = *unaff_r4;
    uStack00000008 = unaff_r4[1];
    uStack0000000c = unaff_r4[2];
    uStack00000010 = unaff_r4[3];
  }
  else {
    uStack00000004 = *(undefined4 *)(unaff_r5 + 4);
    uStack00000008 = *(undefined4 *)(unaff_r5 + 8);
    uStack0000000c = *(undefined4 *)(unaff_r5 + 0xc);
    uStack00000010 = *(undefined4 *)(unaff_r5 + 0x10);
  }
  uStack00000000 = 0x65;
  FUN_0c6ca6e8();
  uVar1 = FUN_0c6ccf90();
  FUN_0c130d20(6,0x2cb7f308,0x2cb7f158,uVar1);
  return;
}


