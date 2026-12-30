// FUN_0c1af12c @ 0xc1af12c  (thumb)

void FUN_0c1af12c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined1 *puVar21;
  int iVar22;
  
  if (0x27 < param_4) goto LAB_0c1af546;
  iVar19 = (int)*(char *)(param_3 * 0x29 + 0x2cce5554 + param_2);
  *(int *)(unaff_r7 + 0x28) = (int)*(char *)(param_3 * 0x29 + 0x2cce55f8 + param_2);
  if (param_2 == 1) {
    iVar15 = 0x1a;
  }
  else {
    iVar15 = param_2 / 7 + 2;
    iVar15 = (param_2 * (param_2 + 8) + 4) * 0x10 - (iVar15 * (iVar15 * 0x19 + -10) + -0x37);
    if (param_2 < 7) {
      if (iVar15 < 0) {
        iVar15 = iVar15 + 7;
      }
      iVar15 = iVar15 >> 3;
    }
    else {
      iVar8 = iVar15 + -0x24;
      if (iVar8 < 0) {
        iVar8 = iVar15 + -0x1d;
      }
      iVar15 = iVar8 >> 3;
    }
  }
  uVar3 = FUN_0c1aef38();
  iVar8 = *(int *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
  *(uint *)(unaff_r7 + 0x38) = iVar8 - 1U;
  *(int *)(unaff_r7 + 0x1c) = iVar19 - (iVar15 - iVar19 * (iVar15 / iVar19));
  if (iVar8 - 1U < 0x1e) {
    func_0x0c4c8980(unaff_r7 + 0x50,0);
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x38) + unaff_r7 + 0x50) = 1;
    *(int *)(unaff_r7 + 0x40) = iVar15 / iVar19 - iVar8;
    *(undefined4 *)(unaff_r7 + 0x48) = 1;
    *(int *)(unaff_r7 + 0x3c) = iVar19;
    *(undefined4 *)(unaff_r7 + 0x34) = unaff_r8;
    do {
      iVar19 = *(int *)(unaff_r7 + 0x48);
      *(int *)(unaff_r7 + 0x4c) = (iVar19 << 0x1e) >> 0x1f;
      bVar1 = *(byte *)(unaff_r7 + 0x50);
      pbVar10 = (byte *)(unaff_r7 + 0x50);
      while( true ) {
        uVar18 = (uint)bVar1;
        uVar20 = (iVar19 << 0x18) >> 0x1f & uVar18;
        uVar20 = (uVar20 >> 7) * 0x1d ^ uVar20 << 1 ^ uVar18 & (iVar19 << 0x19) >> 0x1f;
        uVar20 = (((int)(uVar20 << 0x18) >> 0x1f) * -0x1d ^ uVar20 << 1) & 0xff ^
                 uVar18 & (iVar19 << 0x1a) >> 0x1f;
        uVar20 = ((uVar20 >> 7) * 0x1d ^ uVar20 << 1) & 0xff ^ uVar18 & (iVar19 << 0x1b) >> 0x1f;
        uVar20 = ((uVar20 >> 7) * 0x1d ^ uVar20 << 1) & 0xff ^ uVar18 & (iVar19 << 0x1c) >> 0x1f;
        uVar20 = ((uVar20 >> 7) * 0x1d ^ uVar20 << 1) & 0xff ^ uVar18 & (iVar19 << 0x1d) >> 0x1f;
        uVar20 = ((uVar20 >> 7) * 0x1d ^ uVar20 << 1) & 0xff ^ uVar18 & *(uint *)(unaff_r7 + 0x4c);
        bVar2 = (char)(uVar20 >> 7) * '\x1d' ^ (byte)(uVar20 << 1) ^
                bVar1 & (byte)((iVar19 << 0x1f) >> 0x1f);
        pbVar9 = pbVar10 + 1;
        *pbVar10 = bVar2;
        if (pbVar9 == (byte *)(iVar8 + 0x50 + unaff_r7)) break;
        bVar1 = *pbVar9;
        *pbVar10 = bVar1 ^ bVar2;
        pbVar10 = pbVar9;
      }
      *(uint *)(unaff_r7 + 0x48) =
           ((*(uint *)(unaff_r7 + 0x48) >> 7) * 0x1d ^ *(uint *)(unaff_r7 + 0x48) << 1) & 0xff;
      iVar19 = *(int *)(unaff_r7 + 0x44) + 1;
      *(int *)(unaff_r7 + 0x44) = iVar19;
    } while (iVar19 != *(int *)(unaff_r7 + 0x28));
    iVar15 = *(int *)(unaff_r7 + 0x3c);
    puVar21 = *(undefined1 **)(unaff_r7 + 0x40);
    iVar19 = *(int *)(unaff_r7 + 0x34);
    if (0 < iVar15) {
      pbVar10 = (byte *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x20));
      *(byte **)(unaff_r7 + 0x30) = pbVar10 + 1;
      *(byte **)(unaff_r7 + 0x44) = pbVar10 + *(int *)(unaff_r7 + 0x28);
      *(byte **)(unaff_r7 + 0x2c) = pbVar10 + *(int *)(unaff_r7 + 0x38);
      iVar8 = 0;
      do {
        puVar17 = puVar21;
        if (*(int *)(unaff_r7 + 0x1c) <= iVar8) {
          puVar17 = puVar21 + 1;
        }
        pbVar10 = (byte *)func_0x0c4c8980(pbVar10,0,*(undefined4 *)(unaff_r7 + 0x28));
        if (0 < (int)puVar17) {
          *(undefined1 **)(unaff_r7 + 0x14) = puVar17;
          *(undefined1 **)(unaff_r7 + 0x18) = puVar21;
          puVar21 = (undefined1 *)(*(int *)(unaff_r7 + 0x24) + -1);
          *(int *)(unaff_r7 + 0xc) = iVar15;
          *(int *)(unaff_r7 + 0x10) = iVar8;
          *(undefined1 **)(unaff_r7 + 8) = puVar21;
          *(undefined1 **)(unaff_r7 + 0x34) = puVar21 + (int)puVar17;
          *(int *)(unaff_r7 + 4) = iVar19;
          do {
            uVar20 = (uint)(puVar21[1] ^ *pbVar10);
            pbVar10 = (byte *)func_0x0c4c7d80(pbVar10,*(undefined4 *)(unaff_r7 + 0x30),
                                              *(undefined4 *)(unaff_r7 + 0x38));
            *(byte **)(unaff_r7 + 0x3c) = pbVar10;
            *(undefined1 **)(unaff_r7 + 0x40) = puVar21 + 1;
            **(undefined1 **)(unaff_r7 + 0x2c) = 0;
            *(int *)(unaff_r7 + 0x4c) = (int)(uVar20 << 0x18) >> 0x1f;
            *(int *)(unaff_r7 + 0x48) = (int)(uVar20 << 0x1e) >> 0x1f;
            pbVar9 = (byte *)(unaff_r7 + 0x50);
            do {
              uVar12 = (uint)*pbVar9;
              uVar18 = uVar12 & *(uint *)(unaff_r7 + 0x4c);
              uVar18 = (uVar18 >> 7) * 0x1d ^ uVar18 << 1 ^ uVar12 & (int)(uVar20 << 0x19) >> 0x1f;
              uVar18 = (((int)(uVar18 << 0x18) >> 0x1f) * -0x1d ^ uVar18 << 1) & 0xff ^
                       uVar12 & (int)(uVar20 << 0x1a) >> 0x1f;
              uVar18 = ((uVar18 >> 7) * 0x1d ^ uVar18 << 1) & 0xff ^
                       uVar12 & (int)(uVar20 << 0x1b) >> 0x1f;
              uVar18 = ((uVar18 >> 7) * 0x1d ^ uVar18 << 1) & 0xff ^
                       uVar12 & (int)(uVar20 << 0x1c) >> 0x1f;
              uVar18 = ((uVar18 >> 7) * 0x1d ^ uVar18 << 1) & 0xff ^
                       uVar12 & (int)(uVar20 << 0x1d) >> 0x1f;
              uVar18 = ((uVar18 >> 7) * 0x1d ^ uVar18 << 1) & 0xff ^
                       *(uint *)(unaff_r7 + 0x48) & uVar12;
              pbVar13 = *(byte **)(unaff_r7 + 0x44);
              pbVar4 = pbVar10 + 1;
              *pbVar10 = (char)(uVar18 >> 7) * '\x1d' ^ (byte)(uVar18 << 1) ^
                         *pbVar9 & (byte)((int)(uVar20 << 0x1f) >> 0x1f) ^ *pbVar10;
              pbVar10 = pbVar4;
              pbVar9 = pbVar9 + 1;
            } while (pbVar4 != pbVar13);
            pbVar10 = *(byte **)(unaff_r7 + 0x3c);
            puVar21 = *(undefined1 **)(unaff_r7 + 0x40);
            puVar11 = *(undefined1 **)(unaff_r7 + 0x34);
          } while (puVar21 != puVar11);
          iVar15 = *(int *)(unaff_r7 + 0xc);
          iVar8 = *(int *)(unaff_r7 + 0x10);
          puVar17 = *(undefined1 **)(unaff_r7 + 0x14);
          puVar21 = *(undefined1 **)(unaff_r7 + 0x18);
          iVar19 = *(int *)(unaff_r7 + 4);
          puVar16 = *(undefined1 **)(unaff_r7 + 8);
          iVar5 = *(int *)(unaff_r7 + 0x24);
          iVar22 = *(int *)(unaff_r7 + 0x1c);
          iVar7 = iVar8;
          do {
            puVar6 = puVar16 + (1 - iVar5);
            puVar16 = puVar16 + 1;
            if (puVar21 == puVar6) {
              iVar7 = iVar7 - iVar22;
            }
            *(undefined1 *)(iVar19 + iVar7) = *puVar16;
            iVar7 = iVar7 + iVar15;
          } while (puVar16 != puVar11);
        }
        iVar7 = *(int *)(unaff_r7 + 0x20) + iVar8;
        if (iVar15 == 1) {
          pbVar4 = *(byte **)(unaff_r7 + 0x44);
          pbVar9 = pbVar10;
          do {
            pbVar13 = pbVar9 + 1;
            *(byte *)(iVar19 + iVar7) = *pbVar9;
            iVar7 = iVar7 + 1;
            pbVar9 = pbVar13;
          } while (pbVar13 != pbVar4);
        }
        else {
          pbVar4 = *(byte **)(unaff_r7 + 0x44);
          pbVar9 = pbVar10;
          do {
            pbVar13 = pbVar9 + 1;
            *(byte *)(iVar19 + iVar7) = *pbVar9;
            iVar7 = iVar7 + iVar15;
            pbVar9 = pbVar13;
          } while (pbVar13 != pbVar4);
        }
        iVar8 = iVar8 + 1;
        *(undefined1 **)(unaff_r7 + 0x24) = puVar17 + *(int *)(unaff_r7 + 0x24);
      } while (iVar8 != iVar15);
    }
    return;
  }
  uVar3 = 0x16e;
  uVar14 = 0x2cce5484;
  do {
    func_0x0c4c88b8(3,0x2cb38d10,uVar3,uVar14);
    func_0x0c4c8438();
LAB_0c1af546:
    uVar3 = 0x12d;
    uVar14 = 0x2cce54a0;
  } while( true );
}


