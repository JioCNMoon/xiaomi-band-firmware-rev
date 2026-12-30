// FUN_0c9a68a4 @ 0xc9a68a4  (thumb)

void FUN_0c9a68a4(void)

{
  byte bVar1;
  longlong lVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_r4;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r7;
  
  uVar4 = func_0x0ca000d0();
  bVar1 = *(byte *)(unaff_r4 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x54);
    *(int *)(unaff_r7 + 8) = (int)*(short *)(unaff_r4 + 0x4c);
  }
  else {
    iVar5 = func_0x0ca00ff8();
    iVar6 = func_0x0ca012c8();
    uVar10 = func_0x0ca009b8();
    *(uint *)(unaff_r7 + 0x14) = uVar10;
    uVar12 = iVar5 + iVar6 + uVar10;
    *(uint *)(unaff_r7 + 0x10) = uVar12;
    sVar3 = func_0x0ca007b8();
    if (uVar12 <= uVar10) {
      return;
    }
    *(int *)(unaff_r7 + 8) = (int)sVar3;
  }
  func_0x0ca008a0();
  uVar4 = func_0x0ca00b18();
  iVar5 = func_0x0ca00438();
  iVar6 = func_0x0ca009b8(uVar4);
  if (iVar5 < iVar6) {
    iVar5 = func_0x0ca00438(uVar4);
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  else {
    iVar5 = func_0x0ca009b8();
    iVar5 = iVar5 - (iVar5 >> 0x1f);
  }
  func_0x0ca00e08(uVar4,0x20000,0x50);
  uVar4 = func_0x0ca00438();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar7;
  iVar6 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar6;
  uVar12 = ((uint)(iVar5 * 0x8000) >> 0x10) - 3 & 0xffff;
  iVar5 = iVar7 - iVar6 >> 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar12 - iVar5;
  iVar6 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar6;
  iVar8 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar8;
  iVar9 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar9;
  iVar9 = iVar9 + iVar8;
  uVar10 = func_0x0ca00e08();
  *(uint *)(unaff_r7 + 0x44) = uVar10;
  *(uint *)(unaff_r7 + 4) = uVar10 & 0xff;
  if ((uVar10 & 0xff) == 1) {
    *(int *)(unaff_r7 + 0x30) = iVar9;
    iVar11 = *(int *)(unaff_r7 + 0xc) - iVar6;
    *(int *)(unaff_r7 + 0x24) = iVar11 - iVar7;
    *(int *)(unaff_r7 + 0x28) = iVar8;
    *(int *)(unaff_r7 + 0x2c) = iVar11;
  }
  else {
    *(int *)(unaff_r7 + 0x24) = iVar6;
    *(int *)(unaff_r7 + 0x28) = iVar8;
    *(int *)(unaff_r7 + 0x2c) = iVar6 + iVar7;
    *(int *)(unaff_r7 + 0x30) = iVar9;
  }
  if (uVar12 != 0) {
    func_0x0ca01350(unaff_r7 + 0x44);
    uVar4 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(short *)(unaff_r7 + 0x65) = (short)uVar4;
    *(char *)(unaff_r7 + 0x67) = (char)((uint)uVar4 >> 0x10);
    uVar4 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(char *)(unaff_r7 + 100) = (char)uVar4;
    uVar4 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x60) = uVar4;
    func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x24);
  }
  if (*(int *)(unaff_r7 + 0x1c) < 1) {
    return;
  }
  func_0x0ca01350(unaff_r7 + 0x44);
  uVar4 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
  *(short *)(unaff_r7 + 0x65) = (short)uVar4;
  *(char *)(unaff_r7 + 0x67) = (char)((uint)uVar4 >> 0x10);
  uVar4 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
  *(char *)(unaff_r7 + 100) = (char)uVar4;
  uVar4 = func_0x0ca00e08();
  iVar8 = iVar8 + iVar5;
  iVar9 = iVar9 - iVar5;
  *(undefined4 *)(unaff_r7 + 0x60) = uVar4;
  uVar10 = (uint)(*(int *)(unaff_r7 + 0x14) * (iVar9 - iVar8) * 10) / *(uint *)(unaff_r7 + 0x10) &
           0xffff;
  if (uVar10 < 10) {
    uVar10 = 10;
  }
  lVar2 = (longlong)(int)((iVar9 - iVar8) * 10 - uVar10) * (longlong)*(int *)(unaff_r7 + 8);
  iVar11 = FUN_0c67e758((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),
                        *(uint *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14),0);
  uVar14 = iVar8 * 10;
  uVar13 = uVar14 & 0xffff;
  uVar12 = iVar11 + uVar13 & 0xffff;
  uVar10 = uVar10 + uVar12 & 0xffff;
  if (((int)(uVar12 + iVar8 * -10) < 0 != SBORROW4(uVar12,uVar14)) &&
     (uVar12 = uVar13, (int)(uVar10 - (uVar14 & 0xffff)) < 5)) {
    uVar10 = uVar13 + 5 & 0xffff;
  }
  if ((uVar10 != iVar9 * 10 && (int)(uVar10 + iVar9 * -10) < 0 == SBORROW4(uVar10,iVar9 * 10)) &&
     (uVar10 = iVar9 * 10 & 0xffff, (int)((iVar9 * 10 & 0xffffU) - uVar12) < 5)) {
    uVar12 = uVar10 - 5 & 0xffff;
  }
  if (*(int *)(unaff_r7 + 4) == 1) {
    iVar8 = *(int *)(unaff_r7 + 0xc) - iVar6;
    iVar6 = iVar8 - iVar7;
    iVar8 = iVar8 - iVar5;
  }
  else {
    iVar8 = (iVar7 + iVar6) - iVar5;
  }
  *(int *)(unaff_r7 + 0x3c) = iVar8;
  *(int *)(unaff_r7 + 0x34) = iVar5 + iVar6;
  *(uint *)(unaff_r7 + 0x38) = (uint)((int)((ulonglong)uVar12 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  *(uint *)(unaff_r7 + 0x40) = (uint)((int)((ulonglong)uVar10 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                  (int)((ulonglong)uVar12 * 0xcccccccd));
  return;
}


