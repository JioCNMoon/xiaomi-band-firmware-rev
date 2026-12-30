// FUN_0c9a6a50 @ 0xc9a6a50  (thumb)

void FUN_0c9a6a50(void)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  if ((unaff_r4 != unaff_r8 * 2 &&
       (int)(unaff_r4 + unaff_r8 * -2) < 0 == SBORROW4(unaff_r4,unaff_r8 * 2)) &&
     (unaff_r4 = unaff_r8 << 1 & 0xffff, (int)((unaff_r8 << 1 & 0xffffU) - unaff_r5) < 5)) {
    unaff_r5 = unaff_r4 - 5 & 0xffff;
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
  *(uint *)(unaff_r7 + 0x38) =
       (uint)((int)((ulonglong)unaff_r5 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  *(uint *)(unaff_r7 + 0x40) =
       (uint)((int)((ulonglong)unaff_r4 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
  func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r7 + 0x44,unaff_r7 + 0x34,
                  (int)((ulonglong)unaff_r5 * 0xcccccccd));
  return;
}


