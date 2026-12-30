// FUN_0c9a68b0 @ 0xc9a68b0  (thumb)

void FUN_0c9a68b0(void)

{
  longlong lVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int in_r3;
  int unaff_r4;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r7;
  
  if (in_r3 << 0x1f < 0) {
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x54);
    *(int *)(unaff_r7 + 8) = (int)*(short *)(unaff_r4 + 0x4c);
  }
  else {
    iVar4 = func_0x0ca00ff8();
    iVar5 = func_0x0ca012c8();
    uVar9 = func_0x0ca009b8();
    *(uint *)(unaff_r7 + 0x14) = uVar9;
    uVar11 = iVar4 + iVar5 + uVar9;
    *(uint *)(unaff_r7 + 0x10) = uVar11;
    sVar2 = func_0x0ca007b8();
    if (uVar11 <= uVar9) {
      return;
    }
    *(int *)(unaff_r7 + 8) = (int)sVar2;
  }
  func_0x0ca008a0();
  uVar3 = func_0x0ca00b18();
  iVar4 = func_0x0ca00438();
  iVar5 = func_0x0ca009b8(uVar3);
  if (iVar4 < iVar5) {
    iVar4 = func_0x0ca00438(uVar3);
    iVar4 = iVar4 - (iVar4 >> 0x1f);
  }
  else {
    iVar4 = func_0x0ca009b8();
    iVar4 = iVar4 - (iVar4 >> 0x1f);
  }
  func_0x0ca00e08(uVar3,0x20000,0x50);
  uVar3 = func_0x0ca00438();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  iVar6 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar6;
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar5;
  uVar11 = ((uint)(iVar4 * 0x8000) >> 0x10) - 3 & 0xffff;
  iVar4 = iVar6 - iVar5 >> 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar11 - iVar4;
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar5;
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar7;
  iVar8 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar8;
  iVar8 = iVar8 + iVar7;
  uVar9 = func_0x0ca00e08();
  *(uint *)(unaff_r7 + 0x44) = uVar9;
  *(uint *)(unaff_r7 + 4) = uVar9 & 0xff;
  if ((uVar9 & 0xff) == 1) {
    *(int *)(unaff_r7 + 0x30) = iVar8;
    iVar10 = *(int *)(unaff_r7 + 0xc) - iVar5;
    *(int *)(unaff_r7 + 0x24) = iVar10 - iVar6;
    *(int *)(unaff_r7 + 0x28) = iVar7;
    *(int *)(unaff_r7 + 0x2c) = iVar10;
  }
  else {
    *(int *)(unaff_r7 + 0x24) = iVar5;
    *(int *)(unaff_r7 + 0x28) = iVar7;
    *(int *)(unaff_r7 + 0x2c) = iVar5 + iVar6;
    *(int *)(unaff_r7 + 0x30) = iVar8;
  }
  if (uVar11 != 0) {
    func_0x0ca01350(unaff_r7 + 0x44);
    uVar3 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(short *)(unaff_r7 + 0x65) = (short)uVar3;
    *(char *)(unaff_r7 + 0x67) = (char)((uint)uVar3 >> 0x10);
    uVar3 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(char *)(unaff_r7 + 100) = (char)uVar3;
    uVar3 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x60) = uVar3;
    func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x24);
  }
  if (*(int *)(unaff_r7 + 0x1c) < 1) {
    return;
  }
  func_0x0ca01350(unaff_r7 + 0x44);
  uVar3 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  *(short *)(unaff_r7 + 0x65) = (short)uVar3;
  *(char *)(unaff_r7 + 0x67) = (char)((uint)uVar3 >> 0x10);
  uVar3 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  *(char *)(unaff_r7 + 100) = (char)uVar3;
  uVar3 = func_0x0ca00e08();
  iVar7 = iVar7 + iVar4;
  iVar8 = iVar8 - iVar4;
  *(undefined4 *)(unaff_r7 + 0x60) = uVar3;
  uVar9 = (uint)(*(int *)(unaff_r7 + 0x14) * (iVar8 - iVar7) * 10) / *(uint *)(unaff_r7 + 0x10) &
          0xffff;
  if (uVar9 < 10) {
    uVar9 = 10;
  }
  lVar1 = (longlong)(int)((iVar8 - iVar7) * 10 - uVar9) * (longlong)*(int *)(unaff_r7 + 8);
  iVar10 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                        *(uint *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14),0);
  uVar13 = iVar7 * 10;
  uVar12 = uVar13 & 0xffff;
  uVar11 = iVar10 + uVar12 & 0xffff;
  uVar9 = uVar9 + uVar11 & 0xffff;
  if (((int)(uVar11 + iVar7 * -10) < 0 != SBORROW4(uVar11,uVar13)) &&
     (uVar11 = uVar12, (int)(uVar9 - (uVar13 & 0xffff)) < 5)) {
    uVar9 = uVar12 + 5 & 0xffff;
  }
  if ((uVar9 != iVar8 * 10 && (int)(uVar9 + iVar8 * -10) < 0 == SBORROW4(uVar9,iVar8 * 10)) &&
     (uVar9 = iVar8 * 10 & 0xffff, (int)((iVar8 * 10 & 0xffffU) - uVar11) < 5)) {
    uVar11 = uVar9 - 5 & 0xffff;
  }
  if (*(int *)(unaff_r7 + 4) == 1) {
    iVar7 = *(int *)(unaff_r7 + 0xc) - iVar5;
    iVar5 = iVar7 - iVar6;
    iVar7 = iVar7 - iVar4;
  }
  else {
    iVar7 = (iVar6 + iVar5) - iVar4;
  }
  *(int *)(unaff_r7 + 0x3c) = iVar7;
  *(int *)(unaff_r7 + 0x34) = iVar4 + iVar5;
  *(uint *)(unaff_r7 + 0x38) = (uint)((int)((ulonglong)uVar11 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  *(uint *)(unaff_r7 + 0x40) = (uint)((int)((ulonglong)uVar9 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                  (int)((ulonglong)uVar11 * 0xcccccccd));
  return;
}


