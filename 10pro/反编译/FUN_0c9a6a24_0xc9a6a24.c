// FUN_0c9a6a24 @ 0xc9a6a24  (thumb)

void FUN_0c9a6a24(int param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  uint uVar6;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  lVar1 = (longlong)(param_1 * 2 - unaff_r4) * (longlong)*(int *)(unaff_r7 + 8);
  iVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_3,0);
  uVar7 = unaff_r6 * 10;
  uVar6 = uVar7 & 0xffff;
  uVar3 = iVar2 + uVar6 & 0xffff;
  uVar5 = unaff_r4 + uVar3 & 0xffff;
  if (((int)(uVar3 + unaff_r6 * -10) < 0 != SBORROW4(uVar3,uVar7)) &&
     (uVar3 = uVar6, (int)(uVar5 - (uVar7 & 0xffff)) < 5)) {
    uVar5 = uVar6 + 5 & 0xffff;
  }
  if ((uVar5 != unaff_r8 * 10 && (int)(uVar5 + unaff_r8 * -10) < 0 == SBORROW4(uVar5,unaff_r8 * 10))
     && (uVar5 = unaff_r8 * 10 & 0xffff, (int)((unaff_r8 * 10 & 0xffffU) - uVar3) < 5)) {
    uVar3 = uVar5 - 5 & 0xffff;
  }
  if (*(int *)(unaff_r7 + 4) == 1) {
    iVar2 = *(int *)(unaff_r7 + 0xc) - unaff_r9;
    iVar4 = (iVar2 - unaff_r11) + unaff_r10;
    iVar2 = iVar2 - unaff_r10;
  }
  else {
    iVar4 = unaff_r10 + unaff_r9;
    iVar2 = (unaff_r11 + unaff_r9) - unaff_r10;
  }
  *(int *)(unaff_r7 + 0x3c) = iVar2;
  *(int *)(unaff_r7 + 0x34) = iVar4;
  *(uint *)(unaff_r7 + 0x38) = (uint)((int)((ulonglong)uVar3 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  *(uint *)(unaff_r7 + 0x40) = (uint)((int)((ulonglong)uVar5 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                  (int)((ulonglong)uVar3 * 0xcccccccd));
  return;
}


