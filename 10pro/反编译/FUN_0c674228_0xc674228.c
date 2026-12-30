// FUN_0c674228 @ 0xc674228  (thumb)

undefined4 FUN_0c674228(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar9;
  byte *pbVar10;
  
  FUN_0c65e1d0();
  FUN_0c65e2f8(0);
  FUN_0c6563f8(10);
  *(undefined1 *)(unaff_r7 + 3) = 0x80;
  pbVar4 = (byte *)FUN_0c6560d4(100);
  if (pbVar4 != (byte *)0x0) {
    FUN_0c130d20(7,0x2cc194ec);
    FUN_0c6560fc(pbVar4,0,100);
    FUN_0c65ee4c(6,unaff_r7 + 3);
    iVar5 = FUN_0c65d384(5,12000,pbVar4);
    if (iVar5 == 0) {
      FUN_0c130d20(6,0x2cc1951c,0x2cd50d64,0x24d);
      uVar3 = uRam2cd522d8;
      uVar2 = uRam2cd522d4;
      uVar6 = uRam2cd522d0;
      *(undefined4 *)(unaff_r7 + 4) = uRam2cd522cc;
      *(undefined4 *)(unaff_r7 + 8) = uVar6;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      uVar2 = uRam2cd522e4;
      uVar6 = uRam2cd522e0;
      bVar1 = *pbVar4;
      *(undefined4 *)(unaff_r7 + 0x14) = uRam2cd522dc;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
      if ((bVar1 & 0xe0) == 0xe0) {
        uVar8 = (uint)pbVar4[1];
        FUN_0c130d20(7,0x2cc1954c);
        FUN_0c65abd0(0x2cc195c0,pbVar4,uVar8 + 2);
        pbVar10 = pbVar4 + 2;
        for (; uVar8 != 0; uVar8 = (0xfe - uVar7) + uVar8 & 0xff) {
          pbVar9 = pbVar10 + 2;
          bVar1 = pbVar10[1];
          uVar7 = (uint)bVar1;
          switch(*pbVar10) {
          case 0xc0:
            FUN_0c130d20(7,0x2cc19638,pbVar10[2]);
            break;
          case 0xc1:
            FUN_0c130d20(7,0x2cc196c4,*(undefined4 *)(unaff_r7 + (uint)pbVar10[2] * 4 + 4));
            FUN_0c130d20(7,0x2cc196ec,*(undefined4 *)(unaff_r7 + (uint)pbVar10[3] * 4 + 4));
            break;
          case 0xc2:
            FUN_0c130d20(7,0x2cc19658,
                         (*(ushort *)(pbVar10 + 2) & 0xff) << 8 |
                         (uint)(*(ushort *)(pbVar10 + 2) >> 8));
            break;
          case 0xc3:
            FUN_0c65abd0(0x2cc19680,pbVar9,uVar7);
            *unaff_r8 = bVar1;
            FUN_0c656108(unaff_r8 + 1,pbVar9,uVar7);
            break;
          case 0xc4:
            FUN_0c130d20(7,0x2cc1968c,pbVar10[2]);
            break;
          case 0xc5:
            FUN_0c130d20(7,0x2cc196a8,
                         (*(ushort *)(pbVar10 + 2) & 0xff) << 8 |
                         (uint)(*(ushort *)(pbVar10 + 2) >> 8));
          }
          pbVar10 = pbVar9 + uVar7;
        }
        FUN_0c130d20(7,0x2cc195c8);
      }
      uVar6 = 1;
    }
    else {
      FUN_0c130d20(3,0x2cc19714,0x2cd50d64,0x253);
      uVar6 = 0;
    }
    FUN_0c6560e0(pbVar4);
    FUN_0c130d20(7,0x2cc19740);
    FUN_0c65e1d0(0x4c0);
    FUN_0c65e2f8(1,0);
    FUN_0c130d20(7,0x2cc18e10);
    return uVar6;
  }
  FUN_0c130d20(3,0x2cc194c4,0x2cd50d64,0x242);
  return 0;
}


