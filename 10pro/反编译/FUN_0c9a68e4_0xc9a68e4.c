// FUN_0c9a68e4 @ 0xc9a68e4  (thumb)

void FUN_0c9a68e4(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r7;
  
  func_0x0ca00e08();
  uVar2 = func_0x0ca00438();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  iVar3 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar3;
  iVar4 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar4;
  uVar10 = ((uint)((param_1 - (param_1 >> 0x1f)) * 0x8000) >> 0x10) - 3 & 0xffff;
  iVar4 = iVar3 - iVar4 >> 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar10 - iVar4;
  iVar5 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar5;
  iVar6 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar6;
  iVar7 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x44) = iVar7;
  iVar7 = iVar7 + iVar6;
  uVar8 = func_0x0ca00e08();
  *(uint *)(unaff_r7 + 0x44) = uVar8;
  *(uint *)(unaff_r7 + 4) = uVar8 & 0xff;
  if ((uVar8 & 0xff) == 1) {
    *(int *)(unaff_r7 + 0x30) = iVar7;
    iVar9 = *(int *)(unaff_r7 + 0xc) - iVar5;
    *(int *)(unaff_r7 + 0x24) = iVar9 - iVar3;
    *(int *)(unaff_r7 + 0x28) = iVar6;
    *(int *)(unaff_r7 + 0x2c) = iVar9;
  }
  else {
    *(int *)(unaff_r7 + 0x24) = iVar5;
    *(int *)(unaff_r7 + 0x28) = iVar6;
    *(int *)(unaff_r7 + 0x2c) = iVar5 + iVar3;
    *(int *)(unaff_r7 + 0x30) = iVar7;
  }
  if (uVar10 != 0) {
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
  if (0 < *(int *)(unaff_r7 + 0x1c)) {
    func_0x0ca01350(unaff_r7 + 0x44);
    uVar2 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(short *)(unaff_r7 + 0x65) = (short)uVar2;
    *(char *)(unaff_r7 + 0x67) = (char)((uint)uVar2 >> 0x10);
    uVar2 = func_0x0ca00e08();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(char *)(unaff_r7 + 100) = (char)uVar2;
    uVar2 = func_0x0ca00e08();
    iVar6 = iVar6 + iVar4;
    iVar7 = iVar7 - iVar4;
    *(undefined4 *)(unaff_r7 + 0x60) = uVar2;
    uVar8 = (uint)(*(int *)(unaff_r7 + 0x14) * (iVar7 - iVar6) * 10) / *(uint *)(unaff_r7 + 0x10) &
            0xffff;
    if (uVar8 < 10) {
      uVar8 = 10;
    }
    lVar1 = (longlong)(int)((iVar7 - iVar6) * 10 - uVar8) * (longlong)*(int *)(unaff_r7 + 8);
    iVar9 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                         *(uint *)(unaff_r7 + 0x10) - *(int *)(unaff_r7 + 0x14),0);
    uVar12 = iVar6 * 10;
    uVar11 = uVar12 & 0xffff;
    uVar10 = iVar9 + uVar11 & 0xffff;
    uVar8 = uVar8 + uVar10 & 0xffff;
    if (((int)(uVar10 + iVar6 * -10) < 0 != SBORROW4(uVar10,uVar12)) &&
       (uVar10 = uVar11, (int)(uVar8 - (uVar12 & 0xffff)) < 5)) {
      uVar8 = uVar11 + 5 & 0xffff;
    }
    if ((uVar8 != iVar7 * 10 && (int)(uVar8 + iVar7 * -10) < 0 == SBORROW4(uVar8,iVar7 * 10)) &&
       (uVar8 = iVar7 * 10 & 0xffff, (int)((iVar7 * 10 & 0xffffU) - uVar10) < 5)) {
      uVar10 = uVar8 - 5 & 0xffff;
    }
    if (*(int *)(unaff_r7 + 4) == 1) {
      iVar6 = *(int *)(unaff_r7 + 0xc) - iVar5;
      iVar5 = iVar6 - iVar3;
      iVar6 = iVar6 - iVar4;
    }
    else {
      iVar6 = (iVar3 + iVar5) - iVar4;
    }
    *(int *)(unaff_r7 + 0x3c) = iVar6;
    *(int *)(unaff_r7 + 0x34) = iVar4 + iVar5;
    *(uint *)(unaff_r7 + 0x38) =
         (uint)((int)((ulonglong)uVar10 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
    *(uint *)(unaff_r7 + 0x40) = (uint)((int)((ulonglong)uVar8 * 0xcccccccd >> 0x20) << 0xd) >> 0x10
    ;
    func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                    (int)((ulonglong)uVar10 * 0xcccccccd));
    return;
  }
  return;
}


