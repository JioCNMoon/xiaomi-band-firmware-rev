// FUN_0c3087dc @ 0xc3087dc  (thumb)

void FUN_0c3087dc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  int iVar5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  char in_NG;
  char in_OV;
  undefined8 uVar6;
  
  *(undefined4 *)(unaff_r6 + 0x138) = 0;
  *(uint *)(unaff_r4 + 0x10) = unaff_r5;
  *(byte *)(unaff_r4 + -0x20) = *(byte *)(unaff_r4 + -0x20) & 0xf7 | 0x30;
  if (in_NG != in_OV) {
    unaff_r5 = -unaff_r5;
  }
  iVar5 = (unaff_r5 & 0xff) * 0xc;
  iVar2 = *(int *)(unaff_r4 + -0x18);
  iVar4 = iVar2 + iVar5;
  iVar1 = *(int *)(iVar4 + 0x16c);
  *(undefined4 *)(iVar4 + 0x16c) = unaff_r8;
  *(int *)(unaff_r4 + -0x14) = iVar1;
  *(int *)(unaff_r4 + -0x10) = iVar2 + iVar5 + 0x16c;
  *(undefined4 *)(iVar1 + 4) = unaff_r8;
  *(int *)(iVar4 + 0x174) = *(int *)(iVar4 + 0x174) + 1;
  *(int *)(unaff_r4 + 0x58) = unaff_r10;
  uVar6 = num_connects(0);
  *(undefined8 *)(unaff_r4 + 0x40) = uVar6;
  *(undefined8 *)(unaff_r4 + 0x38) = uVar6;
  *(undefined8 *)(unaff_r4 + 0x48) = uVar6;
  if (unaff_r10 == 1) {
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    *(undefined4 *)(unaff_r4 + 100) = 0;
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
    *(undefined4 *)(unaff_r4 + 0x6c) = 0;
    uVar3 = *(uint *)(unaff_r6 + 0xc0);
    *(undefined4 *)(unaff_r4 + 0x78) = 0;
    *(undefined4 *)(unaff_r4 + 0x7c) = unaff_r9;
    *(ulonglong *)(unaff_r4 + 0x70) = (ulonglong)uVar3 * 0xfffffff;
  }
  else if (unaff_r10 == 3) {
    *(int *)(unaff_r4 + 0x60) = unaff_r4 + 0x60;
    *(int *)(unaff_r4 + 100) = unaff_r4 + 0x60;
    *(int *)(unaff_r4 + 0x68) = unaff_r4 + 0x68;
    *(int *)(unaff_r4 + 0x6c) = unaff_r4 + 0x68;
  }
  return;
}


