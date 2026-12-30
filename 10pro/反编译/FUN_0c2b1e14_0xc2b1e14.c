// FUN_0c2b1e14 @ 0xc2b1e14  (thumb)

void FUN_0c2b1e14(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  byte *unaff_r6;
  int iVar9;
  int unaff_r7;
  uint uVar10;
  int iVar11;
  byte *in_r12;
  uint uVar12;
  ushort *in_lr;
  
  while( true ) {
    *(short *)(param_1 + -4) = (short)param_4;
    *(ushort *)(param_1 + -2) = (ushort)(param_4 >> 0x10) | (ushort)param_3;
    param_1 = param_1 + 4;
    if (unaff_r6 == *(byte **)(unaff_r7 + 0x20)) break;
    bVar1 = *unaff_r6;
    uVar6 = (uint)**(byte **)(unaff_r7 + 0x34);
    uVar10 = (uint)*(byte *)(unaff_r4 + -1);
    *(byte **)(unaff_r7 + 0x34) = *(byte **)(unaff_r7 + 0x34) + 1;
    uVar12 = (uint)*(byte *)(unaff_r4 + -2);
    unaff_r4 = unaff_r4 + 2;
    iVar11 = unaff_r5 + *(int *)(*(int *)(unaff_r7 + 0x30) + (uint)bVar1 * 4);
    iVar5 = unaff_r5 +
            (*(int *)(*(int *)(unaff_r7 + 0x24) + uVar6 * 4) +
             *(int *)(*(int *)(unaff_r7 + 0x28) + (uint)bVar1 * 4) >> 0x10);
    bVar1 = *(byte *)(iVar11 + uVar10);
    iVar7 = unaff_r5 + *(int *)(*(int *)(unaff_r7 + 0x2c) + uVar6 * 4);
    bVar2 = *(byte *)(iVar5 + uVar10);
    bVar3 = *(byte *)(iVar7 + uVar10);
    *in_lr = (ushort)((*(byte *)(iVar11 + uVar12) & 0xf8) << 8) |
             (ushort)((*(byte *)(iVar5 + uVar12) & 0xfc) << 3) |
             (ushort)(*(byte *)(iVar7 + uVar12) >> 3);
    in_lr[1] = (ushort)((bVar1 & 0xf8) << 8) | (ushort)((bVar2 & 0xfc) << 3) | (ushort)(bVar3 >> 3);
    uVar6 = (uint)*in_r12;
    uVar12 = (uint)in_r12[1];
    param_3 = (*(byte *)(iVar11 + uVar12) & 0xf8) << 8 | (*(byte *)(iVar5 + uVar12) & 0xfc) << 3 |
              (uint)(*(byte *)(iVar7 + uVar12) >> 3);
    param_4 = (*(byte *)(iVar11 + uVar6) & 0xf8) << 8 | (*(byte *)(iVar5 + uVar6) & 0xfc) << 3 |
              (uint)(*(byte *)(iVar7 + uVar6) >> 3);
    unaff_r6 = unaff_r6 + 1;
    in_r12 = in_r12 + 2;
    in_lr = in_lr + 2;
  }
  iVar5 = *(int *)(unaff_r7 + 0x18);
  iVar7 = *(int *)(unaff_r7 + 4);
  iVar11 = *(int *)(unaff_r7 + 8);
  if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x70) << 0x1f < 0) {
    uVar6 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + iVar5);
    iVar9 = unaff_r5 + *(int *)(*(int *)(unaff_r7 + 0x30) + (uint)**(byte **)(unaff_r7 + 0x20) * 4);
    uVar12 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar5 * 2);
    iVar4 = unaff_r5 +
            (*(int *)(*(int *)(unaff_r7 + 0x24) + uVar6 * 4) +
             *(int *)(*(int *)(unaff_r7 + 0x28) + (uint)**(byte **)(unaff_r7 + 0x20) * 4) >> 0x10);
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x2c) + uVar6 * 4) + unaff_r5;
    *(ushort *)(*(int *)(unaff_r7 + 0xc) + iVar5 * 4) =
         (*(byte *)(iVar9 + uVar12) & 0xf8) << 8 | (ushort)(*(byte *)(iVar8 + uVar12) >> 3) |
         (*(byte *)(iVar4 + uVar12) & 0xfc) << 3;
    uVar6 = (uint)*(byte *)(iVar11 + iVar5 * 2);
    *(ushort *)(iVar7 + iVar5 * 4) =
         (*(byte *)(iVar9 + uVar6) & 0xf8) << 8 | (ushort)(*(byte *)(iVar8 + uVar6) >> 3) |
         (*(byte *)(iVar4 + uVar6) & 0xfc) << 3;
  }
  return;
}


