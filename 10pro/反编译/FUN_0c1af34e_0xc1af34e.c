// FUN_0c1af34e @ 0xc1af34e  (thumb)

void FUN_0c1af34e(undefined4 param_1,int param_2,byte *param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint uVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined1 *unaff_r10;
  uint uVar13;
  int iVar14;
  
  *(undefined4 *)(unaff_r7 + 0x30) = param_4;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r6;
  *(byte **)(unaff_r7 + 0x2c) = param_3 + *(int *)(unaff_r7 + 0x38);
  do {
    puVar12 = unaff_r10;
    if (*(int *)(unaff_r7 + 0x1c) <= param_2) {
      puVar12 = unaff_r10 + 1;
    }
    param_3 = (byte *)func_0x0c4c8980(param_3,0,*(undefined4 *)(unaff_r7 + 0x28));
    if (0 < (int)puVar12) {
      *(undefined1 **)(unaff_r7 + 0x14) = puVar12;
      *(undefined1 **)(unaff_r7 + 0x18) = unaff_r10;
      puVar9 = (undefined1 *)(*(int *)(unaff_r7 + 0x24) + -1);
      *(int *)(unaff_r7 + 0xc) = unaff_r9;
      *(int *)(unaff_r7 + 0x10) = param_2;
      *(undefined1 **)(unaff_r7 + 8) = puVar9;
      *(undefined1 **)(unaff_r7 + 0x34) = puVar9 + (int)puVar12;
      *(int *)(unaff_r7 + 4) = unaff_r8;
      do {
        uVar10 = (uint)(puVar9[1] ^ *param_3);
        pbVar1 = (byte *)func_0x0c4c7d80(param_3,*(undefined4 *)(unaff_r7 + 0x30),
                                         *(undefined4 *)(unaff_r7 + 0x38));
        *(byte **)(unaff_r7 + 0x3c) = pbVar1;
        *(undefined1 **)(unaff_r7 + 0x40) = puVar9 + 1;
        **(undefined1 **)(unaff_r7 + 0x2c) = 0;
        *(int *)(unaff_r7 + 0x4c) = (int)(uVar10 << 0x18) >> 0x1f;
        *(int *)(unaff_r7 + 0x48) = (int)(uVar10 << 0x1e) >> 0x1f;
        pbVar11 = (byte *)(unaff_r7 + 0x50);
        do {
          uVar7 = (uint)*pbVar11;
          uVar13 = uVar7 & *(uint *)(unaff_r7 + 0x4c);
          uVar13 = (uVar13 >> 7) * 0x1d ^ uVar13 << 1 ^ uVar7 & (int)(uVar10 << 0x19) >> 0x1f;
          uVar13 = (((int)(uVar13 << 0x18) >> 0x1f) * -0x1d ^ uVar13 << 1) & 0xff ^
                   uVar7 & (int)(uVar10 << 0x1a) >> 0x1f;
          uVar13 = ((uVar13 >> 7) * 0x1d ^ uVar13 << 1) & 0xff ^
                   uVar7 & (int)(uVar10 << 0x1b) >> 0x1f;
          uVar13 = ((uVar13 >> 7) * 0x1d ^ uVar13 << 1) & 0xff ^
                   uVar7 & (int)(uVar10 << 0x1c) >> 0x1f;
          uVar13 = ((uVar13 >> 7) * 0x1d ^ uVar13 << 1) & 0xff ^
                   uVar7 & (int)(uVar10 << 0x1d) >> 0x1f;
          uVar13 = ((uVar13 >> 7) * 0x1d ^ uVar13 << 1) & 0xff ^ *(uint *)(unaff_r7 + 0x48) & uVar7;
          pbVar8 = *(byte **)(unaff_r7 + 0x44);
          pbVar2 = pbVar1 + 1;
          *pbVar1 = (char)(uVar13 >> 7) * '\x1d' ^ (byte)(uVar13 << 1) ^
                    *pbVar11 & (byte)((int)(uVar10 << 0x1f) >> 0x1f) ^ *pbVar1;
          pbVar1 = pbVar2;
          pbVar11 = pbVar11 + 1;
        } while (pbVar2 != pbVar8);
        param_3 = *(byte **)(unaff_r7 + 0x3c);
        puVar9 = *(undefined1 **)(unaff_r7 + 0x40);
        puVar6 = *(undefined1 **)(unaff_r7 + 0x34);
      } while (puVar9 != puVar6);
      unaff_r9 = *(int *)(unaff_r7 + 0xc);
      param_2 = *(int *)(unaff_r7 + 0x10);
      puVar12 = *(undefined1 **)(unaff_r7 + 0x14);
      unaff_r10 = *(undefined1 **)(unaff_r7 + 0x18);
      unaff_r8 = *(int *)(unaff_r7 + 4);
      puVar9 = *(undefined1 **)(unaff_r7 + 8);
      iVar3 = *(int *)(unaff_r7 + 0x24);
      iVar14 = *(int *)(unaff_r7 + 0x1c);
      iVar5 = param_2;
      do {
        puVar4 = puVar9 + (1 - iVar3);
        puVar9 = puVar9 + 1;
        if (unaff_r10 == puVar4) {
          iVar5 = iVar5 - iVar14;
        }
        *(undefined1 *)(unaff_r8 + iVar5) = *puVar9;
        iVar5 = iVar5 + unaff_r9;
      } while (puVar9 != puVar6);
    }
    iVar5 = *(int *)(unaff_r7 + 0x20) + param_2;
    if (unaff_r9 == 1) {
      pbVar11 = *(byte **)(unaff_r7 + 0x44);
      pbVar1 = param_3;
      do {
        pbVar2 = pbVar1 + 1;
        *(byte *)(unaff_r8 + iVar5) = *pbVar1;
        iVar5 = iVar5 + 1;
        pbVar1 = pbVar2;
      } while (pbVar2 != pbVar11);
    }
    else {
      pbVar11 = *(byte **)(unaff_r7 + 0x44);
      pbVar1 = param_3;
      do {
        pbVar2 = pbVar1 + 1;
        *(byte *)(unaff_r8 + iVar5) = *pbVar1;
        iVar5 = iVar5 + unaff_r9;
        pbVar1 = pbVar2;
      } while (pbVar2 != pbVar11);
    }
    param_2 = param_2 + 1;
    *(undefined1 **)(unaff_r7 + 0x24) = puVar12 + *(int *)(unaff_r7 + 0x24);
  } while (param_2 != unaff_r9);
  return;
}


