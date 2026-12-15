// FUN_0c15856c @ 0xc15856c  (thumb)

void FUN_0c15856c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,ushort *param_10,byte *param_11,char param_12,
                 char param_13)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iStack_58;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  ushort *puStack_30;
  
  iVar6 = param_4 / 2;
  iVar7 = param_3 * param_4 + param_1;
  if (0 < param_9) {
    if (param_13 == '\0') {
      if (param_12 != '\0') {
        pbVar5 = param_11 + param_9;
        puStack_30 = param_10;
        iVar11 = 0;
        iVar4 = 0;
        do {
          uVar9 = param_5 + (iVar11 >> 8);
          iVar13 = (int)uVar9 >> 8;
          if ((iVar13 < 0) || (param_2 <= iVar13)) {
LAB_0c15894a:
            *param_11 = 0;
          }
          else {
            uVar16 = param_6 + (iVar4 >> 8);
            iVar12 = (int)uVar16 >> 8;
            if ((iVar12 < 0) || (param_3 <= iVar12)) goto LAB_0c15894a;
            if ((int)(uVar9 * 0x1000000) < 0) {
              iStack_48 = ((uVar9 & 0xff) - 0x80) * 2;
              iVar15 = 1;
              iVar14 = 1;
              if ((uVar16 & 0x80) == 0) goto LAB_0c1588fe;
LAB_0c15897e:
              iVar17 = (uVar16 & 0xff) - 0x80;
              iStack_44 = 1;
            }
            else {
              iStack_48 = (0x7f - (uVar9 & 0xff)) * 2;
              iVar14 = -1;
              iVar15 = iVar14;
              if ((uVar16 & 0x80) != 0) goto LAB_0c15897e;
LAB_0c1588fe:
              iVar17 = 0x7f - (uVar16 & 0xff);
              iStack_44 = -1;
              iVar14 = iVar15;
            }
            *puStack_30 = *(ushort *)(param_1 + iVar13 * 2 + iVar12 * param_4);
            bVar1 = *(byte *)(iVar12 * iVar6 + iVar7 + iVar13);
            if (iVar13 == 0) {
              if ((iVar14 == -1) || (param_2 == 1)) goto LAB_0c1589d6;
              if (iVar12 == 0) goto LAB_0c15893a;
LAB_0c15898e:
              if ((param_3 + -1 != iVar12) || (iStack_44 != 1)) goto LAB_0c158946;
LAB_0c15899c:
              *param_11 = (byte)((uint)bVar1 * (iVar17 * -2 + 0xff) >> 8);
            }
            else if ((param_2 + -1 == iVar13) && (iVar14 == 1)) {
LAB_0c1589d6:
              *param_11 = (byte)((uint)bVar1 * (0xff - iStack_48) >> 8);
            }
            else {
              if (iVar12 != 0) goto LAB_0c15898e;
LAB_0c15893a:
              if ((iStack_44 == -1) || (param_3 == 1)) goto LAB_0c15899c;
LAB_0c158946:
              *param_11 = bVar1;
            }
          }
          param_11 = param_11 + 1;
          iVar11 = iVar11 + param_7;
          puStack_30 = puStack_30 + 1;
          iVar4 = iVar4 + param_8;
          if (pbVar5 == param_11) {
            return;
          }
        } while( true );
      }
      pbVar5 = param_11 + param_9;
      puStack_30 = param_10;
      iVar6 = 0;
      iVar7 = 0;
      do {
        uVar9 = param_5 + (iVar6 >> 8);
        iVar11 = (int)uVar9 >> 8;
        if ((iVar11 < 0) || (param_2 <= iVar11)) {
LAB_0c15881e:
          *param_11 = 0;
        }
        else {
          uVar16 = param_6 + (iVar7 >> 8);
          iVar4 = (int)uVar16 >> 8;
          if ((iVar4 < 0) || (param_3 <= iVar4)) goto LAB_0c15881e;
          if ((int)(uVar9 * 0x1000000) < 0) {
            iVar12 = (uVar9 & 0xff) - 0x80;
            iVar13 = 1;
          }
          else {
            iVar12 = 0x7f - (uVar9 & 0xff);
            iVar13 = -1;
          }
          if ((uVar16 & 0x80) == 0) {
            iVar14 = 0x7f - (uVar16 & 0xff);
            iVar15 = -1;
          }
          else {
            iVar14 = (uVar16 & 0xff) - 0x80;
            iVar15 = 1;
          }
          *puStack_30 = *(ushort *)(param_1 + iVar11 * 2 + iVar4 * param_4);
          if (iVar11 == 0) {
            if ((iVar13 == -1) || (param_2 == 1)) goto LAB_0c1589ee;
            if (iVar4 == 0) goto LAB_0c15863e;
LAB_0c1589ac:
            if ((iVar4 == param_3 + -1) && (iVar15 == 1)) goto LAB_0c15864c;
LAB_0c1589b4:
            *param_11 = 0xff;
          }
          else if ((iVar11 == param_2 + -1) && (iVar13 == 1)) {
LAB_0c1589ee:
            *param_11 = (byte)((uint)((iVar12 * -2 + 0xff) * 0xff) >> 8);
          }
          else {
            if (iVar4 != 0) goto LAB_0c1589ac;
LAB_0c15863e:
            if ((iVar15 != -1) && (param_3 != 1)) goto LAB_0c1589b4;
LAB_0c15864c:
            *param_11 = (byte)((uint)((iVar14 * -2 + 0xff) * 0xff) >> 8);
          }
        }
        param_11 = param_11 + 1;
        iVar6 = iVar6 + param_7;
        puStack_30 = puStack_30 + 1;
        iVar7 = iVar7 + param_8;
        if (pbVar5 == param_11) {
          return;
        }
      } while( true );
    }
    iVar4 = 0;
    pbVar5 = param_11 + param_9;
    iVar11 = 0;
    do {
      uVar9 = param_5 + (iVar11 >> 8);
      iVar13 = (int)uVar9 >> 8;
      if ((iVar13 < 0) || (param_2 <= iVar13)) {
LAB_0c158816:
        *param_11 = 0;
      }
      else {
        uVar16 = param_6 + (iVar4 >> 8);
        iVar12 = (int)uVar16 >> 8;
        if ((iVar12 < 0) || (param_3 <= iVar12)) goto LAB_0c158816;
        if ((int)(uVar9 * 0x1000000) < 0) {
          iVar14 = (uVar9 & 0xff) - 0x80;
          iVar15 = 1;
          iStack_48 = 1;
          iStack_58 = 2;
        }
        else {
          iVar14 = 0x7f - (uVar9 & 0xff);
          iVar15 = -1;
          iStack_48 = -1;
          iStack_58 = -2;
        }
        uStack_4c = iVar14 * 2;
        if ((int)(uVar16 * 0x1000000) < 0) {
          iVar17 = (uVar16 & 0xff) - 0x80;
          iStack_44 = 1;
        }
        else {
          iVar17 = 0x7f - (uVar16 & 0xff);
          iStack_44 = -1;
        }
        uStack_50 = iVar17 * 2;
        iVar8 = iVar12 * param_4 + iVar13 * 2;
        *param_10 = *(ushort *)(param_1 + iVar8);
        iVar8 = iVar8 + param_1;
        if (iVar15 + iVar13 == -1) {
          if (param_12 == '\0') {
            uVar9 = 0xff;
          }
          else {
            uVar9 = (uint)*(byte *)(iVar7 + iVar6 * iVar12);
          }
LAB_0c158878:
          *param_11 = (byte)(uVar9 * (iVar14 * -2 + 0xff) >> 8);
        }
        else if (((iVar15 + iVar13 < param_2) && (iStack_44 + iVar12 != -1)) &&
                (iStack_44 + iVar12 < param_3)) {
          uVar9 = (uint)*(ushort *)(iVar8 + iStack_58);
          uVar16 = (uint)*(ushort *)(iVar8 + param_4 * iStack_44);
          if (param_12 == '\0') {
            *param_11 = 0xff;
          }
          else {
            iVar13 = iVar12 * iVar6 + iVar13;
            bVar1 = *(byte *)(iVar7 + iVar13);
            uVar2 = (uint)bVar1;
            iVar13 = iVar13 + iVar7;
            *param_11 = bVar1;
            uVar10 = (uint)*(byte *)(iVar13 + iVar6 * iStack_44);
            uVar3 = (uint)*(byte *)(iVar13 + iVar15);
            if (uVar2 != uVar10) {
              uVar10 = (uVar2 * (iVar17 * -2 + 0x100) + uStack_50 * uVar10) * 0x10000 >> 0x18;
            }
            if (uVar2 != uVar3) {
              uVar3 = (uVar2 * (iVar14 * -2 + 0x100) + uStack_4c * uVar3) * 0x10000 >> 0x18;
            }
            iVar13 = (int)(uVar10 + uVar3) >> 1;
            *param_11 = (byte)iVar13;
            if (iVar13 == 0) goto LAB_0c158668;
          }
          if ((*param_10 != uVar16) || (uVar16 != uVar9)) {
            uVar10 = (uint)*param_10 * 0x10001 & 0x7e0f81f;
            uVar2 = uVar10;
            if ((uStack_50 & 0xff) != 0) {
              uVar2 = uVar10 + (((uVar16 * 0x10001 & 0x7e0f81f) - uVar10) *
                                ((uStack_50 & 0xff) + 4 >> 3) >> 5);
              uVar3 = uVar2 & 0x7e0f81f;
              uVar16 = uVar3 >> 0x10;
              uVar2 = (uVar3 | uVar16) * 0x10000 + (uVar2 & 0xf81f | uVar16) & 0x7e0f81f;
            }
            if ((uStack_4c & 0xff) != 0) {
              uVar10 = uVar10 + (((uVar9 * 0x10001 & 0x7e0f81f) - uVar10) *
                                 ((uStack_4c & 0xff) + 4 >> 3) >> 5);
              uVar16 = uVar10 & 0x7e0f81f;
              uVar9 = uVar16 >> 0x10;
              uVar10 = (uVar16 | uVar9) * 0x10000 + (uVar10 & 0xf81f | uVar9) & 0x7e0f81f;
            }
            uVar9 = ((uVar10 - uVar2) * 0x10 >> 5) + uVar2 & 0x7e0f81f;
            *param_10 = (ushort)uVar9 | (ushort)(uVar9 >> 0x10);
          }
        }
        else {
          if (param_12 == '\0') {
            uVar9 = 0xff;
            if (iVar13 != 0) goto LAB_0c1587ea;
LAB_0c15886c:
            if ((iStack_48 == -1) || (param_2 == 1)) goto LAB_0c158878;
          }
          else {
            uVar9 = (uint)*(byte *)(iVar12 * iVar6 + iVar7 + iVar13);
            if (iVar13 == 0) goto LAB_0c15886c;
LAB_0c1587ea:
            if ((param_2 + -1 == iVar13) && (iStack_48 == 1)) goto LAB_0c158878;
          }
          if (iVar12 == 0) {
            if ((iStack_44 != -1) && (param_3 != 1)) {
LAB_0c158666:
              *param_11 = (byte)uVar9;
              goto LAB_0c158668;
            }
          }
          else if ((param_3 + -1 != iVar12) || (iStack_44 != 1)) goto LAB_0c158666;
          *param_11 = (byte)(uVar9 * (iVar17 * -2 + 0xff) >> 8);
        }
      }
LAB_0c158668:
      param_11 = param_11 + 1;
      iVar11 = iVar11 + param_7;
      param_10 = param_10 + 1;
      iVar4 = iVar4 + param_8;
    } while (pbVar5 != param_11);
  }
  return;
}


