// FUN_0c89dee6 @ 0xc89dee6  (thumb)

void FUN_0c89dee6(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = FUN_0c86ef10();
  if (iVar1 == 0) {
    iVar1 = func_0x0c597770();
    uVar2 = (uint)*(byte *)(unaff_r4 + 0x58);
    if ((iVar1 != 0) && ((int)(uVar2 << 0x1e) < 0)) {
      *(byte *)(unaff_r4 + 0x58) = *(byte *)(unaff_r4 + 0x58) & 0xfd;
      func_0x0c595f40();
      uVar2 = (uint)*(byte *)(unaff_r4 + 0x58);
    }
  }
  else {
    uVar2 = (uint)*(byte *)(unaff_r4 + 0x58);
    if (-1 < (int)(uVar2 << 0x1e)) {
      *(byte *)(unaff_r4 + 0x58) = *(byte *)(unaff_r4 + 0x58) | 2;
      func_0x0c596678();
      uVar2 = (uint)*(byte *)(unaff_r4 + 0x58);
    }
  }
  if (-1 < (int)(uVar2 << 0x1f)) {
    if (*(char *)(unaff_r4 + 0x3c) == '\x02') {
      *(byte *)(unaff_r4 + 0x48) = *(byte *)(unaff_r4 + 0x48) | 1;
      func_0x0c5966b0();
      uVar2 = func_0x0c596100();
      *(uint *)(unaff_r7 + 0x18) = uVar2;
      func_0x0c595d30(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x4c) = 100;
      *(float *)(unaff_r7 + 0x40) = (float)(uVar2 & 0xff);
      *(int *)(unaff_r7 + 0x18) = unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x44) = 0xcf000000;
      *(undefined4 *)(unaff_r7 + 0x48) = 0x437f0000;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0xc89d7ad;
      *(undefined4 *)(unaff_r7 + 0x38) = 0x1c05e5c1;
      func_0x0c597680(unaff_r7 + 0x18);
    }
    *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x28);
  }
  return;
}


