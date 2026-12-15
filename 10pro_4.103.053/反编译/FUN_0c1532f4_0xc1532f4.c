// FUN_0c1532f4 @ 0xc1532f4  (thumb)

void FUN_0c1532f4(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  uint uStack_240;
  int iStack_23c;
  int *piStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int iStack_220;
  int iStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int iStack_20c;
  int iStack_208;
  int iStack_204;
  int iStack_200;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  undefined1 *puStack_1d8;
  undefined1 *puStack_1d4;
  undefined1 *puStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_19c;
  undefined1 auStack_198 [36];
  undefined1 auStack_174 [36];
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int *piStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined1 uStack_120;
  undefined4 *puStack_11c;
  undefined1 uStack_118;
  undefined2 uStack_117;
  undefined1 uStack_115;
  int iStack_114;
  char cStack_110;
  int *piStack_10c;
  undefined1 auStack_100 [44];
  int iStack_d4;
  undefined1 auStack_b4 [28];
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined1 uStack_92;
  uint uStack_90;
  undefined1 uStack_8c;
  byte bStack_8b;
  
  if (((2 < *(byte *)(param_2 + 0x3c)) && (uVar8 = *(uint *)(param_2 + 0x20), uVar8 != 0)) &&
     (*(float *)(param_2 + 0x24) != *(float *)(param_2 + 0x28))) {
    uVar1 = *(ushort *)(param_2 + 0x34);
    iStack_208 = *param_3;
    iStack_204 = param_3[1];
    iStack_200 = param_3[2];
    iStack_1fc = param_3[3];
    iStack_23c = FUN_0c172e1c(&iStack_1f8,&iStack_208,*(undefined4 *)(param_1 + 8));
    if (iStack_23c != 0) {
      uVar6 = (uint)uVar1;
      if ((int)uVar8 <= (int)(uint)uVar1) {
        uVar6 = uVar8;
      }
      fVar12 = *(float *)(param_2 + 0x24);
      fVar14 = *(float *)(param_2 + 0x28);
      if ((*(int *)(param_2 + 0x38) == 0) &&
         ((fVar12 + 360.0 == fVar14 || (fVar14 + 360.0 == fVar12)))) {
        FUN_0c14913c(auStack_b4);
        uStack_8c = *(undefined1 *)(param_2 + 0x3c);
        uStack_94 = (undefined2)*(undefined4 *)(param_2 + 0x1c);
        uStack_92 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x1c) >> 0x10);
        uStack_98 = 0x7fff;
        bStack_8b = bStack_8b & 0xe0 | 0xf;
        uStack_90 = uVar6;
        FUN_0c1537e4(param_1,auStack_b4,&iStack_208);
      }
      else {
        iVar15 = (int)fVar14;
        iStack_1e8 = *(int *)(param_2 + 0x20);
        iStack_1e4 = iStack_1e8 + iStack_204;
        iStack_1e0 = iStack_200 - iStack_1e8;
        iStack_1dc = iStack_1fc - iStack_1e8;
        iStack_1e8 = iStack_208 + iStack_1e8;
        for (iVar13 = (int)fVar12; 0x167 < iVar13; iVar13 = iVar13 + -0x168) {
        }
        for (; 0x167 < iVar15; iVar15 = iVar15 + -0x168) {
        }
        puStack_1d8 = (undefined1 *)0x0;
        puStack_1d4 = (undefined1 *)0x0;
        puStack_1d0 = (undefined1 *)0x0;
        uStack_1cc = 0;
        FUN_0c157b7c(auStack_b4,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
                     iVar13,iVar15);
        puStack_1d8 = auStack_b4;
        FUN_0c157d98(auStack_198,&iStack_208,0x7fff,0);
        puStack_1d4 = auStack_198;
        if ((iStack_1e0 - iStack_1e8 | iStack_1dc - iStack_1e4) < 0) {
          iStack_23c = 0;
        }
        else {
          FUN_0c157d98(auStack_174,&iStack_1e8,0x7fff,1);
          puStack_1d0 = auStack_174;
        }
        iVar9 = (iStack_1f0 - iStack_1f8) + 1;
        iVar7 = iStack_1ec - iStack_1f4;
        iVar2 = FUN_0c17a2c4(iVar9);
        iStack_1c8 = iStack_1f8;
        iStack_1c4 = iStack_1f4;
        iStack_1c0 = iStack_1f0;
        iStack_1bc = iStack_1ec;
        func_0x0c196144(&uStack_128,0,0x28);
        uStack_118 = *(undefined1 *)(param_2 + 0x3c);
        piStack_12c = &iStack_1c8;
        iStack_114 = iVar2;
        piStack_10c = &iStack_1c8;
        if (*(int *)(param_2 + 0x38) == 0) {
          uStack_117 = *(undefined2 *)(param_2 + 0x1c);
          uStack_115 = *(undefined1 *)(param_2 + 0x1e);
        }
        else {
          FUN_0c14b394(auStack_100,*(int *)(param_2 + 0x38),0);
          uStack_228 = 0;
          uStack_224 = 0;
          iStack_220 = *(ushort *)(iStack_d4 + 4) - 1;
          iStack_21c = *(ushort *)(iStack_d4 + 6) - 1;
          FUN_0c172df8(&uStack_228,
                       *(int *)(param_2 + 0x2c) - (uint)(*(ushort *)(iStack_d4 + 4) >> 1),
                       *(int *)(param_2 + 0x30) - (uint)(*(ushort *)(iStack_d4 + 4) >> 1));
          uStack_128 = *(undefined4 *)(iStack_d4 + 0x10);
          uStack_120 = *(undefined1 *)(iStack_d4 + 1);
          uStack_124 = (uint)*(ushort *)(iStack_d4 + 8);
          puStack_11c = &uStack_228;
        }
        uStack_240 = *(byte *)(param_2 + 0x3d) & 1;
        if ((*(byte *)(param_2 + 0x3d) & 1) != 0) {
          uStack_240 = FUN_0c17a2c4(uVar6 * uVar6);
          FUN_0c17a1f8(uStack_240,0xff,uVar6 * uVar6);
          uStack_218 = 0;
          uStack_214 = 0;
          iStack_210 = uVar6 - 1;
          iStack_20c = iStack_210;
          FUN_0c157d98(&iStack_150,&uStack_218,(int)uVar6 / 2,0);
          uStack_22c = 0;
          piStack_230 = &iStack_150;
          if (0 < (int)uVar6) {
            uVar10 = 0;
            uVar8 = uStack_240;
            do {
              iVar3 = FUN_0c15795c(&piStack_230,uVar8,0,uVar10,uVar6);
              if (iVar3 == 0) {
                FUN_0c17a1f8(uVar8,0,uVar6);
              }
              uVar10 = uVar10 + 1;
              uVar8 = uVar8 + uVar6;
            } while (uVar6 != uVar10);
          }
          FUN_0c153260((int)(short)iVar13,*(undefined2 *)(param_2 + 0x34),uVar6 & 0xff,&iStack_1b8);
          FUN_0c172df8(&iStack_1b8,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30));
          FUN_0c153260((int)(short)iVar15,*(undefined2 *)(param_2 + 0x34),uVar6 & 0xff,&iStack_1a8);
          FUN_0c172df8(&iStack_1a8,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30));
        }
        iStack_1bc = iStack_1c4;
        if (-1 < iVar7) {
          iVar15 = 0;
          do {
            FUN_0c17a1f8(iVar2,0xff,iVar9);
            iVar13 = FUN_0c15795c(&puStack_1d8,iVar2,iStack_1c8,iStack_1c4,iVar9);
            cStack_110 = (char)iVar13;
            if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1f) < 0) {
              if ((iStack_1b4 <= iStack_1c4) && (iStack_1c4 <= iStack_1ac)) {
                if (iVar13 == 0) {
                  FUN_0c17a1f8(iVar2,0,iVar9);
                  cStack_110 = '\x02';
                }
                iVar13 = FUN_0c172e1c(&iStack_150,&iStack_1b8,&iStack_1c8);
                if (iVar13 != 0) {
                  if (iStack_148 - iStack_150 != -1) {
                    pbVar5 = (byte *)(iVar2 + (iStack_150 - iStack_1c8) + -1);
                    pbVar4 = (byte *)((iStack_150 - iStack_1b8) + -1 +
                                      uVar6 * (iStack_14c - iStack_1b4) + uStack_240);
                    do {
                      pbVar5 = pbVar5 + 1;
                      pbVar4 = pbVar4 + 1;
                      uVar8 = (uint)*pbVar5 + (uint)*pbVar4;
                      if (0xfe < uVar8) {
                        uVar8 = 0xff;
                      }
                      *pbVar5 = (byte)uVar8;
                    } while ((byte *)((iStack_148 - iStack_150) + (iStack_150 - iStack_1c8) + iVar2)
                             != pbVar5);
                  }
                }
              }
              if ((iStack_1a4 <= iStack_1c4) && (iStack_1c4 <= iStack_19c)) {
                if (cStack_110 == '\0') {
                  FUN_0c17a1f8(iVar2,0,iVar9);
                  cStack_110 = '\x02';
                }
                iVar13 = FUN_0c172e1c(&iStack_150,&iStack_1a8,&iStack_1c8);
                if (iVar13 != 0) {
                  if (iStack_148 - iStack_150 != -1) {
                    pbVar5 = (byte *)(iVar2 + (iStack_150 - iStack_1c8) + -1);
                    pbVar4 = (byte *)(uVar6 * (iStack_14c - iStack_1a4) +
                                      (iStack_150 - iStack_1a8) + -1 + uStack_240);
                    do {
                      pbVar5 = pbVar5 + 1;
                      pbVar4 = pbVar4 + 1;
                      uVar8 = (uint)*pbVar5 + (uint)*pbVar4;
                      if (0xfe < uVar8) {
                        uVar8 = 0xff;
                      }
                      *pbVar5 = (byte)uVar8;
                    } while ((byte *)((iStack_148 - iStack_150) + (iStack_150 - iStack_1c8) + iVar2)
                             != pbVar5);
                  }
                }
              }
            }
            FUN_0c14d124(param_1,&piStack_12c);
            bVar11 = iVar7 != iVar15;
            iStack_1c4 = iStack_1c4 + 1;
            iStack_1bc = iStack_1bc + 1;
            iVar15 = iVar15 + 1;
          } while (bVar11);
        }
        FUN_0c1579bc(auStack_b4);
        FUN_0c1579bc(auStack_198);
        if (iStack_23c != 0) {
          FUN_0c1579bc(auStack_174);
        }
        FUN_0c17a334(iVar2);
        if (*(int *)(param_2 + 0x38) != 0) {
          FUN_0c14b4bc(auStack_100);
        }
        if (uStack_240 != 0) {
          FUN_0c17a334(uStack_240);
        }
      }
    }
  }
  return;
}


