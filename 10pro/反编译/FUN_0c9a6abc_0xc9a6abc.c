// FUN_0c9a6abc @ 0xc9a6abc  (thumb)

void FUN_0c9a6abc(void)

{
  longlong lVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r5;
  uint uVar12;
  uint uVar13;
  int unaff_r6;
  int unaff_r7;
  
  uVar10 = func_0x0ca009b8();
  *(uint *)(unaff_r7 + 0x14) = uVar10;
  uVar12 = unaff_r5 + unaff_r6 + uVar10;
  *(uint *)(unaff_r7 + 0x10) = uVar12;
  sVar2 = func_0x0ca007b8();
  if (uVar10 < uVar12) {
    *(int *)(unaff_r7 + 8) = (int)sVar2;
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
    uVar12 = ((uint)(iVar4 * 0x8000) >> 0x10) - 3 & 0xffff;
    iVar4 = iVar6 - iVar5 >> 1;
    *(uint *)(unaff_r7 + 0x1c) = uVar12 - iVar4;
    iVar5 = func_0x0ca00e08();
    *(int *)(unaff_r7 + 0x44) = iVar5;
    iVar7 = func_0x0ca00e08();
    *(int *)(unaff_r7 + 0x44) = iVar7;
    iVar8 = func_0x0ca00e08();
    *(int *)(unaff_r7 + 0x44) = iVar8;
    iVar8 = iVar8 + iVar7;
    uVar10 = func_0x0ca00e08();
    *(uint *)(unaff_r7 + 0x44) = uVar10;
    *(uint *)(unaff_r7 + 4) = uVar10 & 0xff;
    if ((uVar10 & 0xff) == 1) {
      *(int *)(unaff_r7 + 0x30) = iVar8;
      iVar9 = *(int *)(unaff_r7 + 0xc) - iVar5;
      *(int *)(unaff_r7 + 0x24) = iVar9 - iVar6;
      *(int *)(unaff_r7 + 0x28) = iVar7;
      *(int *)(unaff_r7 + 0x2c) = iVar9;
    }
    else {
      *(int *)(unaff_r7 + 0x24) = iVar5;
      *(int *)(unaff_r7 + 0x28) = iVar7;
      *(int *)(unaff_r7 + 0x2c) = iVar5 + iVar6;
      *(int *)(unaff_r7 + 0x30) = iVar8;
    }
    if (uVar12 != 0) {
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
    if (0 < *(int *)(unaff_r7 + 0x1c)) {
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
      uVar10 = (uint)(*(int *)(unaff_r7 + 0x14) * (iVar8 - iVar7) * 10) / *(uint *)(unaff_r7 + 0x10)
               & 0xffff;
      if (uVar10 < 10) {
        uVar10 = 10;
      }
      lVar1 = (longlong)(int)((iVar8 - iVar7) * 10 - uVar10) * (longlong)*(int *)(unaff_r7 + 8);
      iVar9 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(uint *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14),0);
      uVar13 = iVar7 * 10;
      uVar11 = uVar13 & 0xffff;
      uVar12 = iVar9 + uVar11 & 0xffff;
      uVar10 = uVar10 + uVar12 & 0xffff;
      if (((int)(uVar12 + iVar7 * -10) < 0 != SBORROW4(uVar12,uVar13)) &&
         (uVar12 = uVar11, (int)(uVar10 - (uVar13 & 0xffff)) < 5)) {
        uVar10 = uVar11 + 5 & 0xffff;
      }
      if ((uVar10 != iVar8 * 10 && (int)(uVar10 + iVar8 * -10) < 0 == SBORROW4(uVar10,iVar8 * 10))
         && (uVar10 = iVar8 * 10 & 0xffff, (int)((iVar8 * 10 & 0xffffU) - uVar12) < 5)) {
        uVar12 = uVar10 - 5 & 0xffff;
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
      *(uint *)(unaff_r7 + 0x38) =
           (uint)((int)((ulonglong)uVar12 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
      *(uint *)(unaff_r7 + 0x40) =
           (uint)((int)((ulonglong)uVar10 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
      func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                      (int)((ulonglong)uVar12 * 0xcccccccd));
      return;
    }
  }
  return;
}


