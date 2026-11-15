// wait_release @ 0xc3c3e8c  (thumb)

void wait_release(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x38));
  if (((unaff_r9 == 0) || (*(int *)(unaff_r4 + 0x38) == unaff_r9)) ||
     (-1 < *(int *)(unaff_r9 + 0x1c) << 0x1e)) {
    func_0x0c1c098c(0x2c68db18);
    return;
  }
  *(int *)(unaff_r4 + 0x3c) = unaff_r9;
  uVar2 = *(undefined4 *)(unaff_r8 + 8);
  *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r8 + 0x24) = *(undefined4 *)(unaff_r4 + 0x3c);
  iVar1 = *(int *)(unaff_r8 + 0x2c);
  func_0x0c1c0ad4();
  *(undefined4 *)(unaff_r8 + 8) = uVar2;
  *(int *)(unaff_r8 + 0x24) = unaff_r4;
  if (unaff_r5 == 8) {
    if (iVar1 == 0) goto LAB_0c3c3fd0;
  }
  else if (unaff_r5 != 7) goto LAB_0c3c3fd0;
  *(undefined4 *)(unaff_r4 + 0x3c) = 0;
LAB_0c3c3fd0:
  *(byte *)(unaff_r6 + 0x18) = *(byte *)(unaff_r6 + 0x18) | 1;
  return;
}


