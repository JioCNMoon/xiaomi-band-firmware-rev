// FUN_0c152158 @ 0xc152158  (thumb)

void FUN_0c152158(undefined4 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  
  iVar8 = param_1[5];
  iVar16 = param_1[4];
  iVar11 = param_1[1];
  uVar18 = param_1[2];
  bVar1 = *(byte *)((int)param_1 + 0x1b);
  uVar14 = (uint)bVar1;
  iVar19 = param_1[3];
  if (iVar16 == 0) {
    if (uVar14 < 0xfd) {
      uVar17 = FUN_0c174d44(param_1[6]);
      iVar11 = param_2 * iVar11;
      if ((0 < (int)uVar18) && (0 < iVar11)) {
        pbVar12 = (byte *)*param_1;
        if (uVar14 == 0) {
          do {
            iVar8 = 0;
            do {
              iVar8 = iVar8 + param_2;
            } while (iVar11 - iVar8 != 0 && iVar8 <= iVar11);
            uVar14 = uVar14 + 1;
          } while (uVar18 != uVar14);
        }
        else {
          uVar6 = ~uVar14 & 0xff;
          uVar7 = 0;
          do {
            iVar8 = 0;
            pbVar20 = pbVar12;
            do {
              iVar8 = iVar8 + param_2;
              *pbVar20 = (byte)(*pbVar20 * uVar6 + uVar14 * (uVar17 & 0xff) >> 8);
              pbVar20[1] = (byte)(pbVar20[1] * uVar6 +
                                  (int)(short)(ushort)(byte)(uVar17 >> 8) *
                                  (int)(short)(ushort)bVar1 >> 8);
              pbVar20[2] = (byte)(pbVar20[2] * uVar6 +
                                  (int)(short)(ushort)(byte)(uVar17 >> 0x10) *
                                  (int)(short)(ushort)bVar1 >> 8);
              pbVar20 = pbVar20 + param_2;
            } while (iVar11 - iVar8 != 0 && iVar8 <= iVar11);
            uVar7 = uVar7 + 1;
            pbVar12 = pbVar12 + iVar19;
          } while (uVar18 != uVar7);
        }
      }
    }
    else if (param_2 == 3) {
      iVar11 = iVar11 * 3;
      puVar15 = (undefined1 *)*param_1;
      if (0 < iVar11) {
        iVar8 = 0;
        puVar13 = puVar15;
        do {
          iVar8 = iVar8 + 3;
          *puVar13 = *(undefined1 *)(param_1 + 6);
          puVar13[1] = *(undefined1 *)((int)param_1 + 0x19);
          puVar13[2] = *(undefined1 *)((int)param_1 + 0x1a);
          puVar13 = puVar13 + 3;
        } while (iVar8 < iVar11);
      }
      if (1 < (int)uVar18) {
        uVar14 = 1;
        puVar13 = puVar15;
        do {
          puVar13 = puVar13 + iVar19;
          uVar14 = uVar14 + 1;
          FUN_0c17a1e8(puVar13,puVar15,iVar11);
        } while (uVar18 != uVar14);
      }
    }
    else if (param_2 == 4) {
      uVar5 = FUN_0c174d44(param_1[6]);
      param_1 = (undefined4 *)*param_1;
      if (0 < (int)uVar18) {
        uVar17 = (iVar11 - 0x10U >> 4) + 1;
        uVar14 = 0;
        do {
          if (iVar11 < 0x10) {
            iVar8 = 0;
            goto LAB_0c15236a;
          }
          while( true ) {
            uVar7 = 0;
            puVar10 = param_1;
            do {
              uVar7 = uVar7 + 1;
              *puVar10 = uVar5;
              puVar10[1] = uVar5;
              puVar10[2] = uVar5;
              puVar10[3] = uVar5;
              puVar10[4] = uVar5;
              puVar10[5] = uVar5;
              puVar10[6] = uVar5;
              puVar10[7] = uVar5;
              puVar10[8] = uVar5;
              puVar10[9] = uVar5;
              puVar10[10] = uVar5;
              puVar10[0xb] = uVar5;
              puVar10[0xc] = uVar5;
              puVar10[0xd] = uVar5;
              puVar10[0xe] = uVar5;
              puVar10[0xf] = uVar5;
              puVar10 = puVar10 + 0x10;
              iVar8 = uVar17 * 0x10;
            } while (uVar7 < uVar17);
LAB_0c15236a:
            if ((((((iVar11 <= iVar8) || (param_1[iVar8] = uVar5, iVar11 <= iVar8 + 1)) ||
                  (param_1[iVar8 + 1] = uVar5, iVar11 <= iVar8 + 2)) ||
                 ((param_1[iVar8 + 2] = uVar5, iVar11 <= iVar8 + 3 ||
                  (param_1[iVar8 + 3] = uVar5, iVar11 <= iVar8 + 4)))) ||
                (((param_1[iVar8 + 4] = uVar5, iVar11 <= iVar8 + 5 ||
                  ((param_1[iVar8 + 5] = uVar5, iVar11 <= iVar8 + 6 ||
                   (param_1[iVar8 + 6] = uVar5, iVar11 <= iVar8 + 7)))) ||
                 (param_1[iVar8 + 7] = uVar5, iVar11 <= iVar8 + 8)))) ||
               ((((param_1[iVar8 + 8] = uVar5, iVar11 <= iVar8 + 9 ||
                  (param_1[iVar8 + 9] = uVar5, iVar11 <= iVar8 + 10)) ||
                 (param_1[iVar8 + 10] = uVar5, iVar11 <= iVar8 + 0xb)) ||
                (((param_1[iVar8 + 0xb] = uVar5, iVar11 <= iVar8 + 0xc ||
                  (param_1[iVar8 + 0xc] = uVar5, iVar11 <= iVar8 + 0xd)) ||
                 ((param_1[iVar8 + 0xd] = uVar5, iVar11 <= iVar8 + 0xe ||
                  (param_1[iVar8 + 0xe] = uVar5, iVar11 <= iVar8 + 0xf)))))))) break;
            uVar14 = uVar14 + 1;
            param_1[iVar8 + 0xf] = uVar5;
            param_1 = (undefined4 *)((int)param_1 + iVar19);
            if (uVar18 == uVar14) {
              return;
            }
          }
          uVar14 = uVar14 + 1;
          param_1 = (undefined4 *)((int)param_1 + iVar19);
        } while (uVar18 != uVar14);
      }
    }
  }
  else {
    iVar11 = param_2 * iVar11;
    if (uVar14 < 0xfd) {
      uVar14 = FUN_0c174d44(param_1[6]);
      if ((0 < (int)uVar18) && (0 < iVar11)) {
        pbVar12 = (byte *)*param_1;
        uVar17 = 0;
        do {
          iVar4 = 0;
          pbVar20 = (byte *)(iVar16 + -1);
          pbVar9 = pbVar12;
          do {
            pbVar20 = pbVar20 + 1;
            iVar4 = iVar4 + param_2;
            uVar7 = (int)(short)(ushort)*pbVar20 * (int)(short)(ushort)bVar1 >> 8;
            if (uVar7 != 0) {
              uVar6 = ~uVar7 & 0xff;
              pbVar9[1] = (byte)(pbVar9[1] * uVar6 + uVar7 * ((uVar14 << 0x10) >> 0x18) >> 8);
              pbVar9[2] = (byte)(pbVar9[2] * uVar6 + uVar7 * ((uVar14 << 8) >> 0x18) >> 8);
              *pbVar9 = (byte)(uVar7 * (uVar14 & 0xff) +
                               (int)(short)(ushort)*pbVar9 * (int)(short)uVar6 >> 8);
            }
            pbVar9 = pbVar9 + param_2;
          } while (iVar4 < iVar11);
          pbVar12 = pbVar12 + iVar19;
          uVar17 = uVar17 + 1;
          iVar16 = iVar16 + iVar8;
        } while (uVar18 != uVar17);
        return;
      }
    }
    else {
      uVar14 = FUN_0c174d44(param_1[6]);
      if ((0 < (int)uVar18) && (0 < iVar11)) {
        uVar17 = 0;
        pbVar12 = (byte *)*param_1;
        do {
          iVar4 = 0;
          pbVar20 = (byte *)(iVar16 + -1);
          pbVar9 = pbVar12;
          do {
            while( true ) {
              pbVar20 = pbVar20 + 1;
              bVar1 = *pbVar20;
              uVar7 = (uint)bVar1;
              if (uVar7 != 0) break;
LAB_0c1521d2:
              iVar4 = iVar4 + param_2;
              pbVar9 = pbVar9 + param_2;
              if (iVar11 <= iVar4) goto LAB_0c152236;
            }
            bVar3 = (byte)(uVar14 >> 8);
            bVar2 = (byte)(uVar14 >> 0x10);
            if (0xfc < uVar7) {
              pbVar9[1] = bVar3;
              *pbVar9 = (byte)uVar14;
              pbVar9[2] = bVar2;
              goto LAB_0c1521d2;
            }
            uVar6 = ~uVar7 & 0xff;
            iVar4 = iVar4 + param_2;
            pbVar9[1] = (byte)(pbVar9[1] * uVar6 +
                               (int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar3 >> 8);
            pbVar9[2] = (byte)(pbVar9[2] * uVar6 +
                               (int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar2 >> 8);
            *pbVar9 = (byte)(uVar7 * (uVar14 & 0xff) +
                             (int)(short)(ushort)*pbVar9 * (int)(short)uVar6 >> 8);
            pbVar9 = pbVar9 + param_2;
          } while (iVar4 < iVar11);
LAB_0c152236:
          uVar17 = uVar17 + 1;
          pbVar12 = pbVar12 + iVar19;
          iVar16 = iVar16 + iVar8;
        } while (uVar18 != uVar17);
      }
    }
  }
  return;
}


