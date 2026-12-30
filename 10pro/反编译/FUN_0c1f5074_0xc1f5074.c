// FUN_0c1f5074 @ 0xc1f5074  (thumb)

undefined4 FUN_0c1f5074(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  undefined8 uVar4;
  undefined8 uStack00000008;
  undefined4 uStack00000010;
  int iStack00000014;
  undefined4 uStack00000018;
  
  uStack00000018 = 2;
  uStack00000010 = 1;
  iStack00000014 = unaff_r7 + 0x10;
  uStack00000008 = 0x300000000;
  uVar4 = FUN_0c1bf0a8();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((0xfffffff4 < unaff_r9) && (iVar3 = *unaff_r11, *unaff_r11 = iVar3 + -1, iVar3 + -1 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c1b81e0(uVar1);
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < unaff_r10) && (iVar3 = *unaff_r6, *unaff_r6 = iVar3 + -1, iVar3 + -1 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c1b81e0(uVar1);
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
     (iVar3 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar3, iVar3 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c1b81e0(uVar1);
  }
  return (int)uVar4;
}


