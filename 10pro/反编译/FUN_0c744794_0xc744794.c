// FUN_0c744794 @ 0xc744794  (thumb)

void FUN_0c744794(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar5;
  
  FUN_0c7440b4();
  uVar2 = (uint)*(ushort *)(unaff_r4 + 0x44);
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x3e);
  uVar5 = (uint)(*(ushort *)(unaff_r4 + 0x44) >> 1);
  if (unaff_r5 << 0x1a < 0) {
    uVar4 = (uVar3 * *(ushort *)(unaff_r4 + 0x34)) / (unaff_r6 * 0x140 & 0xffffU) + uVar3 & 0xffff;
    uVar1 = uVar5 + uVar2 & 0xffff;
    if ((uVar3 <= uVar1) && (uVar1 <= uVar4)) {
      uVar4 = uVar1;
    }
    uVar5 = uVar2 - uVar5 & 0xffff;
    if ((uVar5 <= uVar3) && (uVar4 < uVar5)) {
      uVar4 = uVar5;
    }
    uVar3 = uVar4;
    if (uVar4 < 0x32) {
      uVar3 = 0x32;
    }
    *(short *)(unaff_r4 + 0x44) = (short)((int)(uVar4 + uVar2) >> 1);
    *(short *)(unaff_r4 + 0x3e) = (short)uVar3;
  }
  return;
}


