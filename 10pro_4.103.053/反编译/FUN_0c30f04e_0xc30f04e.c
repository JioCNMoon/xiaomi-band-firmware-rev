// FUN_0c30f04e @ 0xc30f04e  (thumb)

void FUN_0c30f04e(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  uint uVar8;
  int in_lr;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar8 = (uint)*(byte *)(unaff_r4 + -2);
    uVar6 = (uint)*(byte *)(unaff_r4 + -1);
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r10 * 4) + unaff_r8;
    iVar5 = unaff_r8 +
            (*(int *)(unaff_r9 + (uint)*unaff_r6 * 4) +
             *(int *)(*(int *)(unaff_r7 + 0x1c) + (uint)*unaff_r10 * 4) >> 0x10);
    bVar1 = *(byte *)(iVar4 + uVar6);
    bVar2 = *(byte *)(iVar5 + uVar6);
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4) + unaff_r8;
    bVar3 = *(byte *)(iVar7 + uVar6);
    *(ushort *)(in_lr + -4) =
         (ushort)((*(byte *)(iVar4 + uVar8) & 0xf8) << 8) |
         (ushort)((*(byte *)(iVar5 + uVar8) & 0xfc) << 3) | (ushort)(*(byte *)(iVar7 + uVar8) >> 3);
    *(ushort *)(in_lr + -2) =
         (ushort)((bVar1 & 0xf8) << 8) | (ushort)((bVar2 & 0xfc) << 3) | (ushort)(bVar3 >> 3);
    unaff_r4 = unaff_r4 + 2;
    in_lr = in_lr + 4;
    in_ZR = unaff_r6 + 1 == *(byte **)(unaff_r7 + 0x18);
    unaff_r6 = unaff_r6 + 1;
    unaff_r10 = unaff_r10 + 1;
  }
  iVar5 = *(int *)(unaff_r7 + 0x14);
  if (*(int *)(*(int *)(unaff_r7 + 4) + 0x70) << 0x1f < 0) {
    uVar6 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar5);
    iVar4 = (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + iVar5 * 2) + unaff_r8;
    *(ushort *)(*(int *)(unaff_r7 + 8) + iVar5 * 4) =
         (*(byte *)(iVar4 + *(int *)(*(int *)(unaff_r7 + 0x24) + uVar6 * 4)) & 0xf8) << 8 |
         (ushort)(*(byte *)(iVar4 + *(int *)(*(int *)(unaff_r7 + 0x20) +
                                            (uint)**(byte **)(unaff_r7 + 0x18) * 4)) >> 3) |
         (*(byte *)(iVar4 + (*(int *)(unaff_r9 + (uint)**(byte **)(unaff_r7 + 0x18) * 4) +
                             *(int *)(*(int *)(unaff_r7 + 0x1c) + uVar6 * 4) >> 0x10)) & 0xfc) << 3;
  }
  return;
}


