// FUN_0c30f1a0 @ 0xc30f1a0  (thumb)

void FUN_0c30f1a0(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  byte *unaff_r11;
  uint uVar7;
  
  while( true ) {
    bVar2 = *(byte *)(param_3 + unaff_r6);
    *(ushort *)(unaff_r5 + -4) =
         (ushort)param_4 & 0x7e0 | (ushort)unaff_r10 & 0xf800 | (ushort)(unaff_r4 >> 3);
    *(ushort *)(unaff_r5 + -2) =
         (ushort)(unaff_r4 >> 0x13) |
         (ushort)unaff_r8 & 0x7e0 | (ushort)param_2 & 0xf800 | (ushort)(bVar2 >> 3);
    uVar1 = param_1 >> 0x10;
    param_1 = uVar1 | param_1 << 0x10;
    unaff_r5 = unaff_r5 + 4;
    if (unaff_r11 == *(byte **)(unaff_r7 + 0x18)) break;
    uVar6 = (uint)**(byte **)(unaff_r7 + 0x34);
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x20) + uVar6 * 4);
    *(byte **)(unaff_r7 + 0x34) = *(byte **)(unaff_r7 + 0x34) + 1;
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + uVar6 * 4) + iVar3;
    uVar7 = (uint)unaff_r9[1];
    iVar5 = iVar3 + (*(int *)(*(int *)(unaff_r7 + 0x1c) + (uint)*unaff_r11 * 4) + iVar5 >> 0x10);
    uVar6 = (uint)*unaff_r9;
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r11 * 4) + iVar3;
    *(uint *)(unaff_r7 + 0x30) = (uVar1 << 0x10) >> 0x18;
    unaff_r6 = *(int *)(unaff_r7 + 0x30);
    param_4 = (uint)*(byte *)(iVar5 + uVar6 + ((uVar1 << 0x18) >> 0x19)) << 3;
    unaff_r8 = (uint)*(byte *)(iVar5 + uVar7 + (((param_1 >> 8) << 0x18) >> 0x19)) << 3;
    unaff_r10 = (uint)*(byte *)(iVar4 + uVar6 + (uVar1 & 0xff)) << 8;
    param_3 = iVar3 + uVar7;
    param_2 = (uint)*(byte *)(iVar4 + uVar7 + unaff_r6) << 8;
    unaff_r4 = (uint)*(byte *)(uVar6 + iVar3 + (uVar1 & 0xff));
    unaff_r9 = unaff_r9 + 2;
    unaff_r11 = unaff_r11 + 1;
  }
  iVar4 = *(int *)(unaff_r7 + 0x14);
  if (*(int *)(*(int *)(unaff_r7 + 4) + 0x70) << 0x1f < 0) {
    uVar6 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar4);
    iVar5 = *(int *)(unaff_r7 + 0x2c) + (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + iVar4 * 2);
    iVar3 = iVar5 + (uVar1 & 0xff);
    *(ushort *)(*(int *)(unaff_r7 + 8) + iVar4 * 4) =
         (*(byte *)(iVar3 + *(int *)(*(int *)(unaff_r7 + 0x28) + uVar6 * 4)) & 0xf8) << 8 |
         (ushort)(*(byte *)(iVar3 + *(int *)(*(int *)(unaff_r7 + 0x24) +
                                            (uint)**(byte **)(unaff_r7 + 0x18) * 4)) >> 3) |
         (*(byte *)(iVar5 + (*(int *)(*(int *)(unaff_r7 + 0x1c) +
                                     (uint)**(byte **)(unaff_r7 + 0x18) * 4) +
                             *(int *)(*(int *)(unaff_r7 + 0x20) + uVar6 * 4) >> 0x10) +
                   ((uVar1 << 0x18) >> 0x19)) & 0xfc) << 3;
  }
  return;
}


