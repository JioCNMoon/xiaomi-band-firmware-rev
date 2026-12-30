// FUN_0c1af21c @ 0xc1af21c  (thumb)

void FUN_0c1af21c(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint uVar10;
  byte *pbVar11;
  uint unaff_r4;
  undefined1 *puVar12;
  uint unaff_r5;
  undefined1 *puVar13;
  byte *unaff_r6;
  int iVar14;
  int unaff_r7;
  uint unaff_r8;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint in_r12;
  uint in_lr;
  int iVar19;
  
  while( true ) {
    while( true ) {
      uVar15 = ((in_lr & unaff_r8) >> 7) * 0x1d ^ (in_lr & unaff_r8) << 1 ^ unaff_r8 & in_r12;
      uVar15 = (((int)(uVar15 << 0x18) >> 0x1f) * -0x1d ^ uVar15 << 1) & 0xff ^ unaff_r8 & unaff_r5;
      uVar15 = ((uVar15 >> 7) * 0x1d ^ uVar15 << 1) & 0xff ^ unaff_r8 & unaff_r4;
      uVar15 = ((uVar15 >> 7) * 0x1d ^ uVar15 << 1) & 0xff ^ unaff_r8 & (param_4 << 0x1c) >> 0x1f;
      uVar15 = ((uVar15 >> 7) * 0x1d ^ uVar15 << 1) & 0xff ^ unaff_r8 & (param_4 << 0x1d) >> 0x1f;
      uVar15 = ((uVar15 >> 7) * 0x1d ^ uVar15 << 1) & 0xff ^ unaff_r8 & *(uint *)(unaff_r7 + 0x4c);
      bVar1 = (char)(uVar15 >> 7) * '\x1d' ^ (byte)(uVar15 << 1) ^
              (byte)unaff_r8 & (byte)((param_4 << 0x1f) >> 0x1f);
      pbVar8 = param_3 + 1;
      *param_3 = bVar1;
      if (pbVar8 == unaff_r6) break;
      unaff_r8 = (uint)*pbVar8;
      *param_3 = *pbVar8 ^ bVar1;
      param_3 = pbVar8;
    }
    *(uint *)(unaff_r7 + 0x48) =
         ((*(uint *)(unaff_r7 + 0x48) >> 7) * 0x1d ^ *(uint *)(unaff_r7 + 0x48) << 1) & 0xff;
    iVar5 = *(int *)(unaff_r7 + 0x44) + 1;
    *(int *)(unaff_r7 + 0x44) = iVar5;
    if (iVar5 == *(int *)(unaff_r7 + 0x28)) break;
    param_4 = *(int *)(unaff_r7 + 0x48);
    param_3 = (byte *)(unaff_r7 + 0x50);
    *(int *)(unaff_r7 + 0x4c) = (param_4 << 0x1e) >> 0x1f;
    unaff_r8 = (uint)*(byte *)(unaff_r7 + 0x50);
    in_lr = (param_4 << 0x18) >> 0x1f;
    in_r12 = (param_4 << 0x19) >> 0x1f;
    unaff_r5 = (param_4 << 0x1a) >> 0x1f;
    unaff_r4 = (param_4 << 0x1b) >> 0x1f;
  }
  iVar16 = *(int *)(unaff_r7 + 0x3c);
  puVar17 = *(undefined1 **)(unaff_r7 + 0x40);
  iVar5 = *(int *)(unaff_r7 + 0x34);
  if (0 < iVar16) {
    pbVar8 = (byte *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x20));
    *(byte **)(unaff_r7 + 0x30) = pbVar8 + 1;
    *(byte **)(unaff_r7 + 0x44) = pbVar8 + *(int *)(unaff_r7 + 0x28);
    *(byte **)(unaff_r7 + 0x2c) = pbVar8 + *(int *)(unaff_r7 + 0x38);
    iVar14 = 0;
    do {
      puVar13 = puVar17;
      if (*(int *)(unaff_r7 + 0x1c) <= iVar14) {
        puVar13 = puVar17 + 1;
      }
      pbVar8 = (byte *)func_0x0c4c8980(pbVar8,0,*(undefined4 *)(unaff_r7 + 0x28));
      if (0 < (int)puVar13) {
        *(undefined1 **)(unaff_r7 + 0x14) = puVar13;
        *(undefined1 **)(unaff_r7 + 0x18) = puVar17;
        puVar17 = (undefined1 *)(*(int *)(unaff_r7 + 0x24) + -1);
        *(int *)(unaff_r7 + 0xc) = iVar16;
        *(int *)(unaff_r7 + 0x10) = iVar14;
        *(undefined1 **)(unaff_r7 + 8) = puVar17;
        *(undefined1 **)(unaff_r7 + 0x34) = puVar17 + (int)puVar13;
        *(int *)(unaff_r7 + 4) = iVar5;
        do {
          uVar15 = (uint)(puVar17[1] ^ *pbVar8);
          pbVar8 = (byte *)func_0x0c4c7d80(pbVar8,*(undefined4 *)(unaff_r7 + 0x30),
                                           *(undefined4 *)(unaff_r7 + 0x38));
          *(byte **)(unaff_r7 + 0x3c) = pbVar8;
          *(undefined1 **)(unaff_r7 + 0x40) = puVar17 + 1;
          **(undefined1 **)(unaff_r7 + 0x2c) = 0;
          *(int *)(unaff_r7 + 0x4c) = (int)(uVar15 << 0x18) >> 0x1f;
          *(int *)(unaff_r7 + 0x48) = (int)(uVar15 << 0x1e) >> 0x1f;
          pbVar7 = (byte *)(unaff_r7 + 0x50);
          do {
            uVar10 = (uint)*pbVar7;
            uVar18 = uVar10 & *(uint *)(unaff_r7 + 0x4c);
            uVar18 = (uVar18 >> 7) * 0x1d ^ uVar18 << 1 ^ uVar10 & (int)(uVar15 << 0x19) >> 0x1f;
            uVar18 = (((int)(uVar18 << 0x18) >> 0x1f) * -0x1d ^ uVar18 << 1) & 0xff ^
                     uVar10 & (int)(uVar15 << 0x1a) >> 0x1f;
            uVar18 = ((uVar18 >> 7) * 0x1d ^ uVar18 << 1) & 0xff ^
                     uVar10 & (int)(uVar15 << 0x1b) >> 0x1f;
            uVar18 = ((uVar18 >> 7) * 0x1d ^ uVar18 << 1) & 0xff ^
                     uVar10 & (int)(uVar15 << 0x1c) >> 0x1f;
            uVar18 = ((uVar18 >> 7) * 0x1d ^ uVar18 << 1) & 0xff ^
                     uVar10 & (int)(uVar15 << 0x1d) >> 0x1f;
            uVar18 = ((uVar18 >> 7) * 0x1d ^ uVar18 << 1) & 0xff ^
                     *(uint *)(unaff_r7 + 0x48) & uVar10;
            pbVar11 = *(byte **)(unaff_r7 + 0x44);
            pbVar2 = pbVar8 + 1;
            *pbVar8 = (char)(uVar18 >> 7) * '\x1d' ^ (byte)(uVar18 << 1) ^
                      *pbVar7 & (byte)((int)(uVar15 << 0x1f) >> 0x1f) ^ *pbVar8;
            pbVar8 = pbVar2;
            pbVar7 = pbVar7 + 1;
          } while (pbVar2 != pbVar11);
          pbVar8 = *(byte **)(unaff_r7 + 0x3c);
          puVar17 = *(undefined1 **)(unaff_r7 + 0x40);
          puVar9 = *(undefined1 **)(unaff_r7 + 0x34);
        } while (puVar17 != puVar9);
        iVar16 = *(int *)(unaff_r7 + 0xc);
        iVar14 = *(int *)(unaff_r7 + 0x10);
        puVar13 = *(undefined1 **)(unaff_r7 + 0x14);
        puVar17 = *(undefined1 **)(unaff_r7 + 0x18);
        iVar5 = *(int *)(unaff_r7 + 4);
        puVar12 = *(undefined1 **)(unaff_r7 + 8);
        iVar3 = *(int *)(unaff_r7 + 0x24);
        iVar19 = *(int *)(unaff_r7 + 0x1c);
        iVar6 = iVar14;
        do {
          puVar4 = puVar12 + (1 - iVar3);
          puVar12 = puVar12 + 1;
          if (puVar17 == puVar4) {
            iVar6 = iVar6 - iVar19;
          }
          *(undefined1 *)(iVar5 + iVar6) = *puVar12;
          iVar6 = iVar6 + iVar16;
        } while (puVar12 != puVar9);
      }
      iVar6 = *(int *)(unaff_r7 + 0x20) + iVar14;
      if (iVar16 == 1) {
        pbVar2 = *(byte **)(unaff_r7 + 0x44);
        pbVar7 = pbVar8;
        do {
          pbVar11 = pbVar7 + 1;
          *(byte *)(iVar5 + iVar6) = *pbVar7;
          iVar6 = iVar6 + 1;
          pbVar7 = pbVar11;
        } while (pbVar11 != pbVar2);
      }
      else {
        pbVar2 = *(byte **)(unaff_r7 + 0x44);
        pbVar7 = pbVar8;
        do {
          pbVar11 = pbVar7 + 1;
          *(byte *)(iVar5 + iVar6) = *pbVar7;
          iVar6 = iVar6 + iVar16;
          pbVar7 = pbVar11;
        } while (pbVar11 != pbVar2);
      }
      iVar14 = iVar14 + 1;
      *(undefined1 **)(unaff_r7 + 0x24) = puVar13 + *(int *)(unaff_r7 + 0x24);
    } while (iVar14 != iVar16);
  }
  return;
}


