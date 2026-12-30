// FUN_0c9a6adc @ 0xc9a6adc  (thumb)

void FUN_0c9a6adc(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  uint uVar8;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  *(int *)(unaff_r7 + 0x30) = unaff_r8;
  iVar5 = *(int *)(unaff_r7 + 0xc) - unaff_r9;
  *(int *)(unaff_r7 + 0x24) = iVar5 - unaff_r11;
  *(int *)(unaff_r7 + 0x28) = unaff_r6;
  *(int *)(unaff_r7 + 0x2c) = iVar5;
  if (unaff_r5 != 0) {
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
  iVar5 = unaff_r6 + unaff_r10;
  iVar9 = unaff_r8 - unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x60) = uVar4;
  uVar6 = (uint)(*(int *)(unaff_r7 + 0x14) * (iVar9 - iVar5) * 10) / *(uint *)(unaff_r7 + 0x10) &
          0xffff;
  if (uVar6 < 10) {
    uVar6 = 10;
  }
  lVar1 = (longlong)(int)((iVar9 - iVar5) * 10 - uVar6) * (longlong)*(int *)(unaff_r7 + 8);
  iVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                       *(uint *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14),0);
  uVar8 = iVar5 * 10;
  uVar7 = uVar8 & 0xffff;
  uVar3 = iVar2 + uVar7 & 0xffff;
  uVar6 = uVar6 + uVar3 & 0xffff;
  if (((int)(uVar3 + iVar5 * -10) < 0 != SBORROW4(uVar3,uVar8)) &&
     (uVar3 = uVar7, (int)(uVar6 - (uVar8 & 0xffff)) < 5)) {
    uVar6 = uVar7 + 5 & 0xffff;
  }
  if ((uVar6 != iVar9 * 10 && (int)(uVar6 + iVar9 * -10) < 0 == SBORROW4(uVar6,iVar9 * 10)) &&
     (uVar6 = iVar9 * 10 & 0xffff, (int)((iVar9 * 10 & 0xffffU) - uVar3) < 5)) {
    uVar3 = uVar6 - 5 & 0xffff;
  }
  if (*(int *)(unaff_r7 + 4) == 1) {
    iVar5 = *(int *)(unaff_r7 + 0xc) - unaff_r9;
    iVar9 = (iVar5 - unaff_r11) + unaff_r10;
    iVar5 = iVar5 - unaff_r10;
  }
  else {
    iVar9 = unaff_r10 + unaff_r9;
    iVar5 = (unaff_r11 + unaff_r9) - unaff_r10;
  }
  *(int *)(unaff_r7 + 0x3c) = iVar5;
  *(int *)(unaff_r7 + 0x34) = iVar9;
  *(uint *)(unaff_r7 + 0x38) = (uint)((int)((ulonglong)uVar3 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  *(uint *)(unaff_r7 + 0x40) = (uint)((int)((ulonglong)uVar6 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                  (int)((ulonglong)uVar3 * 0xcccccccd));
  return;
}


