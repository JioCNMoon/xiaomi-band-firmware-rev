// FUN_0c96fee0 @ 0xc96fee0  (thumb)

void FUN_0c96fee0(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  
  iVar8 = 0;
  sVar9 = 0x112;
  do {
    uVar2 = FUN_0c971238(sVar9);
    uVar3 = FUN_0c971238(sVar9 + 4);
    uVar4 = FUN_0c971238(sVar9 + 6);
    iVar7 = iRam200ebe88;
    iVar5 = iVar8 + 0x20;
    iVar10 = iVar8 + 0x32;
    *(ushort *)(iRam200ebe88 + (iVar8 + 0x30) * 2) = (ushort)uVar3 & 0xff;
    iVar6 = iVar8 + 0x33;
    *(short *)(iVar7 + (iVar8 + 0x31) * 2) = (short)((uint)uVar3 >> 8);
    iVar8 = iVar8 + 4;
    *(ushort *)(iVar7 + iVar10 * 2) = (ushort)uVar4 & 0xff;
    sVar9 = sVar9 + 0x1c;
    *(uint *)(iVar7 + iVar5) =
         uVar2 & 0xf | ((uVar2 << 0x18) >> 0x1c) << 8 | ((uVar2 << 0x14) >> 0x1c) << 0x10 |
         ((int)uVar2 >> 0xc) << 0x18;
    *(short *)(iVar7 + iVar6 * 2) = (short)((uint)uVar4 >> 8);
  } while (iVar8 != 0x20);
  sVar9 = 0x11e;
  iVar8 = 0;
  do {
    uVar1 = FUN_0c971238(sVar9);
    iVar7 = FUN_0c971238(sVar9 + 2);
    iVar5 = iVar8 + 0x20;
    iVar8 = iVar8 + 1;
    sVar9 = sVar9 + 0x1c;
    *(ushort *)(iRam200ebe88 + iVar5 * 2) = uVar1 & 0xff | (ushort)(iVar7 << 8);
  } while (iVar8 != 8);
  return;
}


