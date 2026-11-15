// gh3x2x_selftest @ 0xc00e920  (thumb)

uint gh3x2x_selftest(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,uint *param_6,
                    int *param_7,undefined4 *param_8)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint *puVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uStack_30;
  ushort *puVar8;
  
  if ((param_6 == (uint *)0x0) || (param_2 < 0)) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xfffffffc;
  }
  bVar1 = *param_1;
  uStack_30 = (uint)bVar1;
  if ((char)*param_1 < '\0') {
    uVar10 = (uint)(48000 << ((uStack_30 << 0x1b) >> 0x1e)) / 400;
    if ((uStack_30 & 3) == 1) goto LAB_0c00ea2c;
LAB_0c00e97c:
    uVar13 = param_2 - 1;
    uVar20 = uStack_30 & 3;
    pbVar11 = param_1 + 1;
    if (uVar20 == 2) {
      if (uVar13 == 0) {
LAB_0c00ed28:
        *(ushort *)param_6 = 0xffff;
        return 0xfffffffc;
      }
      bVar2 = param_1[1];
      if (bVar2 < 0xfc) {
        iVar21 = 1;
        iVar17 = (int)(short)(ushort)bVar2;
        *(ushort *)param_6 = (ushort)bVar2;
      }
      else {
        if (uVar13 == 1) goto LAB_0c00ed28;
        iVar17 = (uint)bVar2 + (uint)param_1[2] * 4;
        *(ushort *)param_6 = (ushort)iVar17;
        iVar21 = 2;
      }
      uVar10 = uVar13 - iVar21;
      if ((int)uVar10 < iVar17) {
        return 0xfffffffc;
      }
      pbVar11 = pbVar11 + iVar21;
      uVar20 = 0;
      uVar16 = 2;
      uStack_30 = 0;
      uVar13 = uVar10 - iVar17;
LAB_0c00eaa2:
      if (param_3 != 0) {
        iVar21 = (uVar16 + 0x7fffffff) * 2;
        goto LAB_0c00eab4;
      }
    }
    else {
      if ((bVar1 & 3) == 0) {
        uVar16 = 1;
        uVar10 = uVar13;
        uStack_30 = uVar20;
        goto LAB_0c00eaa2;
      }
      if (uVar13 == 0) {
        return 0xfffffffc;
      }
      bVar2 = param_1[1];
      pbVar11 = param_1 + 2;
      uVar16 = bVar2 & 0x3f;
      if ((bVar2 & 0x3f) == 0) {
        return 0xfffffffc;
      }
      if (0x1680 < (int)(uVar10 * uVar16)) {
        return 0xfffffffc;
      }
      uVar20 = bVar2 & 0x40;
      uVar10 = param_2 - 2;
      if ((bVar2 & 0x40) != 0) {
        if (uVar10 == 0) {
          return 0xfffffffc;
        }
        iVar21 = 0;
        pbVar12 = pbVar11;
        while( true ) {
          pbVar11 = pbVar12 + 1;
          uVar20 = (uint)*pbVar12;
          if (uVar20 != 0xff) break;
          uVar10 = uVar10 - 0xff;
          iVar21 = iVar21 + 0xfe;
          pbVar12 = pbVar11;
          if ((int)uVar10 < 1) {
            return 0xfffffffc;
          }
        }
        uVar10 = (uVar10 - 1) - uVar20;
        uVar20 = iVar21 + uVar20;
        if ((int)uVar10 < 0) {
          return 0xfffffffc;
        }
      }
      uStack_30 = (uint)~(int)(char)bVar2 >> 0x1f;
      if ((char)bVar2 < 0) {
        uVar13 = uVar10;
        if (uVar16 != 1) {
          puVar15 = param_6;
          do {
            if (uVar10 == 0) goto LAB_0c00ed18;
            bVar2 = *pbVar11;
            if (bVar2 < 0xfc) {
              iVar21 = 1;
              iVar18 = 1;
              iVar17 = (int)(short)(ushort)bVar2;
              *(ushort *)puVar15 = (ushort)bVar2;
            }
            else {
              if (uVar10 == 1) goto LAB_0c00ed18;
              iVar21 = 2;
              iVar17 = (uint)bVar2 + (uint)pbVar11[1] * 4;
              iVar18 = 2;
              *(ushort *)puVar15 = (ushort)iVar17;
            }
            uVar10 = uVar10 - iVar18;
            pbVar11 = pbVar11 + iVar21;
            uVar13 = uVar13 - (iVar18 + iVar17);
            puVar15 = (uint *)((int)puVar15 + 2);
            if ((int)uVar10 < iVar17) {
              return 0xfffffffc;
            }
          } while (puVar15 != (uint *)((int)param_6 + uVar16 * 2 + -2));
          if ((int)uVar13 < 0) {
            return 0xfffffffc;
          }
        }
        goto LAB_0c00eaa2;
      }
      if (param_3 != 0) {
        iVar21 = (uVar16 + 0x7fffffff) * 2;
        goto LAB_0c00eab4;
      }
      uVar13 = uVar10 / uVar16;
      if (uVar13 * uVar16 - uVar10 != 0) {
        return 0xfffffffc;
      }
      uVar10 = uVar16 - 1;
      if (uVar10 != 0) {
        uVar3 = (ushort)uVar13;
        uVar19 = 0;
        if (2 < uVar16 - 2) {
          puVar15 = param_6;
          do {
            puVar9 = puVar15 + 1;
            *puVar15 = uVar13 & 0xffff | (int)(short)uVar3 << 0x10;
            puVar15 = puVar9;
          } while (puVar9 != param_6 + (uVar10 >> 1));
          uVar19 = uVar10 & 0xfffffffe;
          if (-1 < (int)(uVar10 * -0x80000000)) goto LAB_0c00ea46;
        }
        *(ushort *)((int)param_6 + uVar19 * 2) = uVar3;
        if (((int)(uVar19 + 1) < (int)uVar10) &&
           (*(ushort *)((int)param_6 + uVar19 * 2 + 2) = uVar3, (int)(uVar19 + 2) < (int)uVar10)) {
          *(ushort *)((int)param_6 + uVar19 * 2 + 4) = uVar3;
        }
      }
    }
LAB_0c00ea46:
    if (0x4fb < (int)uVar13) {
      return 0xfffffffc;
    }
    *(ushort *)((int)param_6 + (uVar16 + 0x7fffffff) * 2) = (ushort)uVar13;
  }
  else {
    if ((uStack_30 & 0x60) == 0x60) {
      if ((bVar1 & 8) == 0) {
        uVar10 = 0x1e0;
      }
      else {
        uVar10 = 0x3c0;
      }
    }
    else {
      uVar10 = (uStack_30 << 0x1b) >> 0x1e;
      if (uVar10 == 3) {
        uVar10 = 0xb40;
      }
      else {
        uVar10 = (uint)(48000 << uVar10) / 100;
      }
    }
    if ((uStack_30 & 3) != 1) goto LAB_0c00e97c;
LAB_0c00ea2c:
    uVar10 = param_2 - 1;
    uStack_30 = uStack_30 & 3;
    pbVar11 = param_1 + 1;
    if (param_3 == 0) {
      if ((uVar10 & 1) != 0) {
        return 0xfffffffc;
      }
      uVar16 = 2;
      uVar13 = (int)uVar10 >> 1;
      *(ushort *)param_6 = (ushort)uVar13;
      uVar20 = 0;
      goto LAB_0c00ea46;
    }
    iVar21 = 2;
    uVar20 = 0;
    uVar16 = 2;
    uVar13 = uVar10;
LAB_0c00eab4:
    puVar15 = (uint *)((int)param_6 + iVar21);
    if (uVar10 == 0) {
      *(undefined2 *)((int)param_6 + iVar21) = 0xffff;
      return 0xfffffffc;
    }
    bVar2 = *pbVar11;
    if (bVar2 < 0xfc) {
      iVar17 = 1;
      iVar18 = 1;
      iVar22 = (int)(short)(ushort)bVar2;
      *(ushort *)puVar15 = (ushort)bVar2;
    }
    else {
      if (uVar10 == 1) {
LAB_0c00ed18:
        *(ushort *)puVar15 = 0xffff;
        return 0xfffffffc;
      }
      iVar17 = 2;
      iVar22 = (uint)bVar2 + (uint)pbVar11[1] * 4;
      iVar18 = 2;
      *(ushort *)puVar15 = (ushort)iVar22;
    }
    iVar4 = uVar10 - iVar18;
    if (iVar4 < iVar22) {
      return 0xfffffffc;
    }
    pbVar11 = pbVar11 + iVar17;
    if (uStack_30 == 0) {
      if ((int)uVar13 < iVar22 + iVar18) {
        return 0xfffffffc;
      }
    }
    else {
      if (uVar16 * iVar22 - iVar4 != 0 && iVar4 <= (int)(uVar16 * iVar22)) {
        return 0xfffffffc;
      }
      iVar17 = uVar16 - 1;
      if ((iVar17 != 0) && (*(ushort *)param_6 = (ushort)iVar22, iVar17 != 1)) {
        puVar6 = (ushort *)((int)param_6 + 2);
        if ((puVar6 < (ushort *)((int)param_6 + iVar21 + 2) &&
             iVar21 + iVar17 * -2 < 0 != SBORROW4(iVar21,iVar17 * 2)) || (uVar16 - 3 < 10)) {
          puVar9 = param_6;
          do {
            puVar9 = (uint *)((int)puVar9 + 2);
            *(ushort *)puVar9 = (ushort)*puVar15;
          } while (puVar9 != (uint *)((int)param_6 + uVar16 * 2 + -4));
        }
        else {
          uVar10 = *puVar15;
          uVar13 = uVar16 - 2;
          puVar7 = puVar6;
          do {
            puVar8 = puVar7 + 2;
            *(uint *)puVar7 = CONCAT22((ushort)uVar10,(ushort)uVar10);
            puVar7 = puVar8;
          } while (puVar8 != puVar6 + (uVar13 & 0xfffffffe));
          if ((uVar13 & 1) != 0) {
            *(ushort *)((int)param_6 + (uVar13 | 1) * 2) = (ushort)*puVar15;
          }
        }
      }
    }
  }
  if (param_7 != (int *)0x0) {
    *param_7 = (int)pbVar11 - (int)param_1;
  }
  if (param_5 == 0) {
    puVar6 = (ushort *)((int)param_6 + -2);
    puVar7 = puVar6 + uVar16;
    do {
      puVar6 = puVar6 + 1;
      pbVar11 = pbVar11 + (short)*puVar6;
    } while (puVar7 != puVar6);
  }
  else {
    puVar5 = (undefined4 *)(param_5 + -4);
    puVar6 = (ushort *)((int)param_6 + -2);
    puVar14 = puVar5 + uVar16;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = pbVar11;
      puVar6 = puVar6 + 1;
      pbVar11 = pbVar11 + (short)*puVar6;
    } while (puVar14 != puVar5);
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = pbVar11 + (uVar20 - (int)param_1);
  }
  if (param_4 != (byte *)0x0) {
    *param_4 = bVar1;
  }
  return uVar16;
}


