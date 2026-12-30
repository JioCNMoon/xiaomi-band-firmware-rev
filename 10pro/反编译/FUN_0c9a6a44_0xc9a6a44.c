// FUN_0c9a6a44 @ 0xc9a6a44  (thumb)

void FUN_0c9a6a44(uint param_1)

{
  int iVar1;
  int iVar2;
  ushort unaff_r4;
  uint uVar3;
  uint unaff_r5;
  ushort unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  
  uVar3 = (uint)unaff_r4;
  if ((in_NG != in_OV) && (param_1 = unaff_r5, (int)(uVar3 - unaff_r6) < 5)) {
    uVar3 = unaff_r5 + 5 & 0xffff;
  }
  if ((uVar3 != unaff_r8 * 10 && (int)(uVar3 + unaff_r8 * -10) < 0 == SBORROW4(uVar3,unaff_r8 * 10))
     && (uVar3 = unaff_r8 * 10 & 0xffff, (int)((unaff_r8 * 10 & 0xffffU) - param_1) < 5)) {
    param_1 = uVar3 - 5 & 0xffff;
  }
  if (*(int *)(unaff_r7 + 4) == 1) {
    iVar1 = *(int *)(unaff_r7 + 0xc) - unaff_r9;
    iVar2 = (iVar1 - unaff_r11) + unaff_r10;
    iVar1 = iVar1 - unaff_r10;
  }
  else {
    iVar2 = unaff_r10 + unaff_r9;
    iVar1 = (unaff_r11 + unaff_r9) - unaff_r10;
  }
  *(int *)(unaff_r7 + 0x3c) = iVar1;
  *(int *)(unaff_r7 + 0x34) = iVar2;
  *(uint *)(unaff_r7 + 0x38) = (uint)((int)((ulonglong)param_1 * 0xcccccccd >> 0x20) << 0xd) >> 0x10
  ;
  *(uint *)(unaff_r7 + 0x40) = (uint)((int)((ulonglong)uVar3 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                  (int)((ulonglong)param_1 * 0xcccccccd));
  return;
}


