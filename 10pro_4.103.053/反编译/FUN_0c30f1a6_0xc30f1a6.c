// FUN_0c30f1a6 @ 0xc30f1a6  (thumb)

void FUN_0c30f1a6(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar6;
  
  while( true ) {
    uVar4 = param_4 | unaff_r10 & 0xf800 | unaff_r4 >> 3;
    *(short *)(unaff_r5 + -4) = (short)uVar4;
    *(ushort *)(unaff_r5 + -2) =
         (ushort)(uVar4 >> 0x10) |
         (ushort)unaff_r8 & 0x7e0 | (ushort)param_2 & 0xf800 | (ushort)(param_3 >> 3);
    uVar4 = param_1 >> 0x10;
    param_1 = uVar4 | param_1 << 0x10;
    unaff_r5 = unaff_r5 + 4;
    if (unaff_r11 == *(byte **)(unaff_r7 + 0x18)) break;
    uVar5 = (uint)**(byte **)(unaff_r7 + 0x34);
    iVar1 = *(int *)(unaff_r7 + 0x2c);
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x20) + uVar5 * 4);
    *(byte **)(unaff_r7 + 0x34) = *(byte **)(unaff_r7 + 0x34) + 1;
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x28) + uVar5 * 4) + iVar1;
    uVar6 = (uint)unaff_r9[1];
    iVar3 = iVar1 + (*(int *)(*(int *)(unaff_r7 + 0x1c) + (uint)*unaff_r11 * 4) + iVar3 >> 0x10);
    uVar5 = (uint)*unaff_r9;
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r11 * 4) + iVar1;
    *(uint *)(unaff_r7 + 0x30) = (uVar4 << 0x10) >> 0x18;
    unaff_r8 = (uint)*(byte *)(iVar3 + uVar6 + (((param_1 >> 8) << 0x18) >> 0x19)) << 3;
    unaff_r10 = (uint)*(byte *)(iVar2 + uVar5 + (uVar4 & 0xff)) << 8;
    param_2 = (uint)*(byte *)(iVar2 + uVar6 + *(int *)(unaff_r7 + 0x30)) << 8;
    unaff_r4 = (uint)*(byte *)(uVar5 + iVar1 + (uVar4 & 0xff));
    param_3 = (uint)*(byte *)(iVar1 + uVar6 + *(int *)(unaff_r7 + 0x30));
    param_4 = (*(byte *)(iVar3 + uVar5 + ((uVar4 << 0x18) >> 0x19)) & 0xfc) << 3;
    unaff_r9 = unaff_r9 + 2;
    unaff_r11 = unaff_r11 + 1;
  }
  iVar2 = *(int *)(unaff_r7 + 0x14);
  if (*(int *)(*(int *)(unaff_r7 + 4) + 0x70) << 0x1f < 0) {
    uVar5 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar2);
    iVar3 = *(int *)(unaff_r7 + 0x2c) + (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + iVar2 * 2);
    iVar1 = iVar3 + (uVar4 & 0xff);
    *(ushort *)(*(int *)(unaff_r7 + 8) + iVar2 * 4) =
         (*(byte *)(iVar1 + *(int *)(*(int *)(unaff_r7 + 0x28) + uVar5 * 4)) & 0xf8) << 8 |
         (ushort)(*(byte *)(iVar1 + *(int *)(*(int *)(unaff_r7 + 0x24) +
                                            (uint)**(byte **)(unaff_r7 + 0x18) * 4)) >> 3) |
         (*(byte *)(iVar3 + (*(int *)(*(int *)(unaff_r7 + 0x1c) +
                                     (uint)**(byte **)(unaff_r7 + 0x18) * 4) +
                             *(int *)(*(int *)(unaff_r7 + 0x20) + uVar5 * 4) >> 0x10) +
                   ((uVar4 << 0x18) >> 0x19)) & 0xfc) << 3;
  }
  return;
}


