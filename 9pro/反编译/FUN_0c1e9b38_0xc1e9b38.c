// FUN_0c1e9b38 @ 0xc1e9b38  (thumb)

undefined4 FUN_0c1e9b38(void)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint uVar5;
  int unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar5 = *unaff_r5;
    uVar4 = (uint)*(byte *)((int)unaff_r5 + 3);
    if (unaff_r10 < 0xfd) {
      uVar2 = FUN_0c1c13a8();
      uVar5 = FUN_0c4747bc(uVar5 & 0xff,(uVar5 << 0x10) >> 0x18,(uVar5 << 8) >> 0x18,uVar2);
      uVar4 = unaff_r10;
    }
    *unaff_r11 = uVar5 & 0xffffff | uVar4 << 0x18;
    puVar1 = unaff_r5 + 1;
    unaff_r5 = unaff_r5 + 2;
    unaff_r11[0x11] = (uint)(byte)*puVar1;
    in_ZR = unaff_r11 + 1 == (uint *)*unaff_r7;
    unaff_r11 = unaff_r11 + 1;
  }
  if (unaff_r9 == -1) {
    iVar3 = FUN_0c4a03e0();
    if (iVar3 != 0) {
      return 0;
    }
    FUN_0c1e6ba8(*(undefined4 *)(unaff_r4 + 200),*(undefined4 *)(unaff_r4 + 200),0x400);
    *(int *)(unaff_r6 * 0x1040 + 0x200c18c0) = unaff_r7[1];
  }
  *(undefined1 *)(unaff_r6 * 0x1040 + 0x200c18c4) = 1;
  return 1;
}


