// FUN_0c9a6980 @ 0xc9a6980  (thumb)

void FUN_0c9a6980(void)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  uint uVar6;
  int unaff_r6;
  int iVar7;
  uint uVar8;
  int unaff_r7;
  int unaff_r8;
  int iVar9;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  *(int *)(unaff_r7 + 0x24) = unaff_r9;
  *(int *)(unaff_r7 + 0x28) = unaff_r6;
  *(int *)(unaff_r7 + 0x2c) = unaff_r9 + unaff_r11;
  *(int *)(unaff_r7 + 0x30) = unaff_r8;
  if (unaff_r5 != 0) {
    func_0x0ca01350(unaff_r7 + 0x44);
    uVar2 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(short *)(unaff_r7 + 0x65) = (short)uVar2;
    *(char *)(unaff_r7 + 0x67) = (char)((uint)uVar2 >> 0x10);
    uVar2 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(char *)(unaff_r7 + 100) = (char)uVar2;
    uVar2 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x60) = uVar2;
    func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x24);
  }
  if (*(int *)(unaff_r7 + 0x1c) < 1) {
    return;
  }
  func_0x0ca01350(unaff_r7 + 0x44);
  uVar2 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
  *(short *)(unaff_r7 + 0x65) = (short)uVar2;
  *(char *)(unaff_r7 + 0x67) = (char)((uint)uVar2 >> 0x10);
  uVar2 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
  *(char *)(unaff_r7 + 100) = (char)uVar2;
  uVar2 = func_0x0ca00e08();
  iVar7 = unaff_r6 + unaff_r10;
  iVar9 = unaff_r8 - unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x60) = uVar2;
  uVar5 = (uint)(*(int *)(unaff_r7 + 0x14) * (iVar9 - iVar7) * 10) / *(uint *)(unaff_r7 + 0x10) &
          0xffff;
  if (uVar5 < 10) {
    uVar5 = 10;
  }
  lVar1 = (longlong)(int)((iVar9 - iVar7) * 10 - uVar5) * (longlong)*(int *)(unaff_r7 + 8);
  iVar3 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                       *(uint *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14),0);
  uVar8 = iVar7 * 10;
  uVar6 = uVar8 & 0xffff;
  uVar4 = iVar3 + uVar6 & 0xffff;
  uVar5 = uVar5 + uVar4 & 0xffff;
  if (((int)(uVar4 + iVar7 * -10) < 0 != SBORROW4(uVar4,uVar8)) &&
     (uVar4 = uVar6, (int)(uVar5 - (uVar8 & 0xffff)) < 5)) {
    uVar5 = uVar6 + 5 & 0xffff;
  }
  if ((uVar5 != iVar9 * 10 && (int)(uVar5 + iVar9 * -10) < 0 == SBORROW4(uVar5,iVar9 * 10)) &&
     (uVar5 = iVar9 * 10 & 0xffff, (int)((iVar9 * 10 & 0xffffU) - uVar4) < 5)) {
    uVar4 = uVar5 - 5 & 0xffff;
  }
  if (*(int *)(unaff_r7 + 4) == 1) {
    iVar7 = *(int *)(unaff_r7 + 0xc) - unaff_r9;
    iVar9 = (iVar7 - unaff_r11) + unaff_r10;
    iVar7 = iVar7 - unaff_r10;
  }
  else {
    iVar9 = unaff_r10 + unaff_r9;
    iVar7 = (unaff_r11 + unaff_r9) - unaff_r10;
  }
  *(int *)(unaff_r7 + 0x3c) = iVar7;
  *(int *)(unaff_r7 + 0x34) = iVar9;
  *(uint *)(unaff_r7 + 0x38) = (uint)((int)((ulonglong)uVar4 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  *(uint *)(unaff_r7 + 0x40) = (uint)((int)((ulonglong)uVar5 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                  (int)((ulonglong)uVar4 * 0xcccccccd));
  return;
}


