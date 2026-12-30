// FUN_0c9a6a34 @ 0xc9a6a34  (thumb)

void FUN_0c9a6a34(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  uint uVar5;
  int unaff_r6;
  uint uVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  uVar6 = unaff_r6 * 10;
  uVar5 = uVar6 & 0xffff;
  uVar1 = param_1 + uVar5 & 0xffff;
  uVar4 = unaff_r4 + uVar1 & 0xffff;
  if (((int)(uVar1 + unaff_r6 * -10) < 0 != SBORROW4(uVar1,uVar6)) &&
     (uVar1 = uVar5, (int)(uVar4 - (uVar6 & 0xffff)) < 5)) {
    uVar4 = uVar5 + 5 & 0xffff;
  }
  if ((uVar4 != unaff_r8 * 10 && (int)(uVar4 + unaff_r8 * -10) < 0 == SBORROW4(uVar4,unaff_r8 * 10))
     && (uVar4 = unaff_r8 * 10 & 0xffff, (int)((unaff_r8 * 10 & 0xffffU) - uVar1) < 5)) {
    uVar1 = uVar4 - 5 & 0xffff;
  }
  if (*(int *)(unaff_r7 + 4) == 1) {
    iVar2 = *(int *)(unaff_r7 + 0xc) - unaff_r9;
    iVar3 = (iVar2 - unaff_r11) + unaff_r10;
    iVar2 = iVar2 - unaff_r10;
  }
  else {
    iVar3 = unaff_r10 + unaff_r9;
    iVar2 = (unaff_r11 + unaff_r9) - unaff_r10;
  }
  *(int *)(unaff_r7 + 0x3c) = iVar2;
  *(int *)(unaff_r7 + 0x34) = iVar3;
  *(uint *)(unaff_r7 + 0x38) = (uint)((int)((ulonglong)uVar1 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  *(uint *)(unaff_r7 + 0x40) = (uint)((int)((ulonglong)uVar4 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                  (int)((ulonglong)uVar1 * 0xcccccccd));
  return;
}


