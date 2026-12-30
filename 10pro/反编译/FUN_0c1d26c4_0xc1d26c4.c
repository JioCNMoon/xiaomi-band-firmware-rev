// FUN_0c1d26c4 @ 0xc1d26c4  (thumb)

void FUN_0c1d26c4(undefined4 param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  ushort *puVar2;
  byte *pbVar3;
  ushort *unaff_r4;
  int iVar4;
  int unaff_r5;
  byte *pbVar5;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  while (in_ZR == '\0') {
    param_4 = param_4 + 1;
    unaff_r4 = unaff_r4 + 1;
    *unaff_r4 = (ushort)*param_4;
    in_ZR = param_2 == param_4;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  FUN_0c1d22f4(unaff_r7 + 0x10);
  iVar1 = *(int *)(unaff_r7 + 0x18);
  iVar4 = unaff_r5 + iVar1;
  if (*(int *)(unaff_r7 + 0x1c) < iVar4) {
    iVar1 = FUN_0c1d20bc(unaff_r7 + 0x10,iVar4,0);
    if (iVar1 != 0) goto LAB_0c1d270a;
    iVar1 = *(int *)(unaff_r7 + 0x18);
    iVar4 = unaff_r5 + iVar1;
    if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c1d2756;
LAB_0c1d26ec:
    if (unaff_r5 != 0) {
      pbVar3 = (byte *)(*(int *)(unaff_r7 + 0x50) + -1);
      pbVar5 = pbVar3 + unaff_r5;
      puVar2 = (ushort *)(*(int *)(unaff_r7 + 0x14) + (iVar1 + 7) * 2);
      do {
        pbVar3 = pbVar3 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = (ushort)*pbVar3;
      } while (pbVar5 != pbVar3);
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0x20) != 0) goto LAB_0c1d26ec;
LAB_0c1d2756:
    func_0x0c4c8db0(iVar1 + 0x10 + *(int *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50));
  }
  *(int *)(unaff_r7 + 0x18) = iVar4;
LAB_0c1d270a:
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
     (iVar1 = *unaff_r8, *unaff_r8 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
  }
  FUN_0c1b636c(unaff_r7 + 0x10);
  return;
}


