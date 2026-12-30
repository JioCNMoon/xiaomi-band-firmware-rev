// FUN_0c1d2694 @ 0xc1d2694  (thumb)

void FUN_0c1d2694(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int unaff_r4;
  ushort *puVar5;
  int iVar6;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  uVar3 = param_3 & 0x80000000 | unaff_r6 & 0x7fffffff;
  *(uint *)(param_1 + 4) = uVar3;
  *(byte *)(param_1 + 7) = (byte)(uVar3 >> 0x18) & 0x7f | (byte)((param_4 & 1) << 7);
  *(int *)(unaff_r7 + 0x14) = param_1;
  if (param_4 == 0) {
    func_0x0c4c8db0(param_1 + 0x10,*(undefined4 *)(unaff_r7 + 0xc));
  }
  else if (unaff_r9 != 0) {
    puVar5 = (ushort *)(unaff_r4 + 0xe);
    pbVar4 = (byte *)(*(int *)(unaff_r7 + 0xc) + -1);
    pbVar2 = pbVar4 + unaff_r9;
    do {
      pbVar4 = pbVar4 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (ushort)*pbVar4;
    } while (pbVar2 != pbVar4);
  }
  *(int *)(unaff_r7 + 0x18) = unaff_r9;
  FUN_0c1d22f4(unaff_r7 + 0x10);
  iVar1 = *(int *)(unaff_r7 + 0x18);
  iVar6 = unaff_r5 + iVar1;
  if (*(int *)(unaff_r7 + 0x1c) < iVar6) {
    iVar1 = FUN_0c1d20bc(unaff_r7 + 0x10,iVar6,0);
    if (iVar1 != 0) goto LAB_0c1d270a;
    iVar1 = *(int *)(unaff_r7 + 0x18);
    iVar6 = unaff_r5 + iVar1;
    if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c1d2756;
LAB_0c1d26ec:
    if (unaff_r5 != 0) {
      pbVar4 = (byte *)(*(int *)(unaff_r7 + 0x50) + -1);
      pbVar2 = pbVar4 + unaff_r5;
      puVar5 = (ushort *)(*(int *)(unaff_r7 + 0x14) + (iVar1 + 7) * 2);
      do {
        pbVar4 = pbVar4 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = (ushort)*pbVar4;
      } while (pbVar2 != pbVar4);
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0x20) != 0) goto LAB_0c1d26ec;
LAB_0c1d2756:
    func_0x0c4c8db0(iVar1 + 0x10 + *(int *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50));
  }
  *(int *)(unaff_r7 + 0x18) = iVar6;
LAB_0c1d270a:
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
     (iVar1 = *unaff_r8, *unaff_r8 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
  }
  FUN_0c1b636c(unaff_r7 + 0x10);
  return;
}


