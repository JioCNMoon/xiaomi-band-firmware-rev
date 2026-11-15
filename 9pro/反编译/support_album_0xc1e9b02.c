// support_album @ 0xc1e9b02  (thumb)

undefined4 support_album(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar5;
  int unaff_r9;
  uint unaff_r10;
  uint *puVar6;
  
  unaff_r4[0x2d] = 0x400;
  unaff_r4[0x2e] = param_3;
  *(short *)((int)unaff_r4 + 0xc2) = (short)param_3;
  unaff_r4[0x32] = unaff_r8;
  unaff_r4[0x33] = unaff_r8;
  *(undefined1 *)(unaff_r4 + 0x30) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x106) = 0;
  unaff_r4[0x2f] = 0x1000;
  unaff_r4[0x31] = 0;
  uVar4 = unaff_r5[4];
  unaff_r4[0x10] = (uint)(byte)uVar4;
  *unaff_r7 = (int)(unaff_r4 + (byte)uVar4);
  for (puVar6 = unaff_r4; puVar6 != (uint *)*unaff_r7; puVar6 = puVar6 + 1) {
    uVar5 = *unaff_r5;
    uVar4 = (uint)*(byte *)((int)unaff_r5 + 3);
    if (unaff_r10 < 0xfd) {
      uVar2 = func_0x0c1c13a8();
      uVar5 = func_0x0c4747bc(uVar5 & 0xff,(uVar5 << 0x10) >> 0x18,(uVar5 << 8) >> 0x18,uVar2);
      uVar4 = unaff_r10;
    }
    *puVar6 = uVar5 & 0xffffff | uVar4 << 0x18;
    puVar1 = unaff_r5 + 1;
    unaff_r5 = unaff_r5 + 2;
    puVar6[0x11] = (uint)(byte)*puVar1;
  }
  if (unaff_r9 == -1) {
    iVar3 = func_0x0c4a03e0();
    if (iVar3 != 0) {
      return 0;
    }
    FUN_0c1e6ba8(unaff_r4[0x32],unaff_r4[0x32],0x400);
    *(int *)(unaff_r6 * 0x1040 + 0x200c18c0) = unaff_r7[1];
  }
  *(undefined1 *)(unaff_r6 * 0x1040 + 0x200c18c4) = 1;
  return 1;
}


