// FUN_0c1d2640 @ 0xc1d2640  (thumb)

undefined4 FUN_0c1d2640(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  code *pcVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  iVar1 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x50));
  uVar6 = (uint)(*(byte *)((int)unaff_r8 + 7) >> 7);
  puVar2 = *(undefined4 **)(unaff_r10 + 0x10);
  uVar12 = (unaff_r8[1] & 0x7fffffffU) + unaff_r9 + iVar1;
  pcVar9 = (code *)*puVar2;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(uint *)(unaff_r7 + 0x20) = uVar6;
  *(uint *)(unaff_r7 + 4) = uVar6;
  *(int *)(unaff_r7 + 0x10) = unaff_r10;
  *(uint *)(unaff_r7 + 0x1c) = uVar12;
  puVar2 = (undefined4 *)(*pcVar9)(puVar2 + 4,(0x11 - uVar6) + (uVar12 << uVar6));
  uVar6 = *(uint *)(unaff_r7 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c1cfe3c();
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
       (iVar1 = *unaff_r8, *unaff_r8 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
    }
    return 0;
  }
  puVar2[2] = 0;
  puVar2[3] = 0;
  *puVar2 = 1;
  uVar12 = puVar2[1] & 0x80000000 | uVar12 & 0x7fffffff;
  puVar2[1] = uVar12;
  *(byte *)((int)puVar2 + 7) = (byte)(uVar12 >> 0x18) & 0x7f | (byte)((uVar6 & 1) << 7);
  *(undefined4 **)(unaff_r7 + 0x14) = puVar2;
  if (uVar6 == 0) {
    func_0x0c4c8db0(puVar2 + 4,*(undefined4 *)(unaff_r7 + 0xc));
  }
  else if (unaff_r9 != 0) {
    puVar10 = (ushort *)((int)puVar2 + 0xe);
    pbVar7 = (byte *)(*(int *)(unaff_r7 + 0xc) + -1);
    pbVar5 = pbVar7 + unaff_r9;
    do {
      pbVar7 = pbVar7 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = (ushort)*pbVar7;
    } while (pbVar5 != pbVar7);
  }
  *(int *)(unaff_r7 + 0x18) = unaff_r9;
  FUN_0c1d22f4(unaff_r7 + 0x10);
  iVar3 = *(int *)(unaff_r7 + 0x18);
  iVar11 = iVar1 + iVar3;
  if (*(int *)(unaff_r7 + 0x1c) < iVar11) {
    iVar3 = FUN_0c1d20bc(unaff_r7 + 0x10,iVar11,0);
    if (iVar3 != 0) goto LAB_0c1d270a;
    iVar3 = *(int *)(unaff_r7 + 0x18);
    iVar8 = *(int *)(unaff_r7 + 0x20);
    iVar11 = iVar1 + iVar3;
  }
  else {
    iVar8 = *(int *)(unaff_r7 + 0x20);
  }
  if (iVar8 == 0) {
    func_0x0c4c8db0(iVar3 + 0x10 + *(int *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),iVar1)
    ;
  }
  else if (iVar1 != 0) {
    pbVar7 = (byte *)(*(int *)(unaff_r7 + 0x50) + -1);
    pbVar5 = pbVar7 + iVar1;
    puVar10 = (ushort *)(*(int *)(unaff_r7 + 0x14) + (iVar3 + 7) * 2);
    do {
      pbVar7 = pbVar7 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = (ushort)*pbVar7;
    } while (pbVar5 != pbVar7);
  }
  *(int *)(unaff_r7 + 0x18) = iVar11;
LAB_0c1d270a:
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
     (iVar1 = *unaff_r8, *unaff_r8 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
  }
  uVar4 = FUN_0c1b636c(unaff_r7 + 0x10);
  return uVar4;
}


