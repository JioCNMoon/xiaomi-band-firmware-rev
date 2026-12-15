// FUN_0c158aa8 @ 0xc158aa8  (thumb)

void FUN_0c158aa8(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8,int param_9,byte *param_10,char param_11,int param_12)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (0 < param_9) {
    if (param_11 != '\0') {
      iVar10 = 0;
      iVar6 = 0;
      iVar7 = 0;
      iVar4 = (int)param_5 >> 8;
      uVar11 = param_5;
      if (iVar4 < 0) goto LAB_0c158da4;
      do {
        if (param_2 <= iVar4) goto LAB_0c158da4;
        uVar13 = param_6 + (iVar10 >> 8);
        iVar12 = (int)uVar13 >> 8;
        if (iVar12 < 0) goto LAB_0c158da4;
        if (param_3 <= iVar12) goto LAB_0c158da4;
        if ((int)(uVar11 << 0x18) < 0) {
          uStack_48 = (uVar11 & 0xff) - 0x80;
          iStack_5c = 1;
          iStack_34 = 1;
        }
        else {
          uStack_48 = 0x7f - (uVar11 & 0xff);
          iStack_5c = -1;
          iStack_34 = -1;
        }
        if ((int)(uVar13 * 0x1000000) < 0) {
          uStack_4c = (uVar13 & 0xff) - 0x80;
          uStack_44 = 1;
        }
        else {
          uStack_4c = 0x7f - (uVar13 & 0xff);
          uStack_44 = -1;
        }
        iVar14 = param_4 * iVar12 + param_12 * iVar4;
        iVar8 = param_1 + iVar14;
        uVar9 = (uint)*(byte *)(iVar8 + 2);
        param_10[2] = *(byte *)(iVar8 + 2);
        uVar13 = (uint)*(byte *)(iVar8 + 1);
        param_10[1] = *(byte *)(iVar8 + 1);
        bVar1 = *(byte *)(param_1 + iVar14);
        uVar11 = (uint)bVar1;
        param_10[3] = 0xff;
        *param_10 = bVar1;
        if (iStack_34 + iVar4 == -1) goto LAB_0c158e0a;
        if (iStack_34 + iVar4 < param_2) {
          if (uStack_44 + iVar12 == -1) {
            if (iVar4 == 0) {
              if ((iStack_34 == -1) || (param_2 == 1)) goto LAB_0c158e0a;
            }
            else if ((iVar4 == param_2 + -1) && (iStack_34 == 1)) goto LAB_0c158e0a;
            goto LAB_0c158dee;
          }
          if (param_3 <= (int)(uStack_44 + iVar12)) goto LAB_0c158d6a;
          iVar4 = *(int *)param_10;
          bVar1 = *(byte *)(iVar8 + param_4 * uStack_44 + 2);
          uVar2 = *(ushort *)(iVar8 + param_4 * uStack_44);
          uVar3 = *(ushort *)(iVar8 + param_12 * iStack_5c);
          uStack_2c = CONCAT22(CONCAT11(0xff,bVar1),uVar2);
          iStack_34._0_1_ = *(byte *)(iVar8 + param_12 * iStack_5c + 2);
          uVar5 = uVar11;
          uStack_58 = uVar13;
          uStack_54 = uVar9;
          if (uStack_2c != iVar4) {
            uStack_4c = uStack_4c & 0xff;
            uVar5 = (uint)(byte)uVar2;
            uStack_58 = (uint)(uVar2 >> 8);
            uStack_54 = (uint)bVar1;
            if ((uStack_4c < 0xfd) &&
               (uVar5 = uVar11, uStack_58 = uVar13, uStack_54 = uVar9, 2 < uStack_4c)) {
              iVar4 = 0xff - uStack_4c;
              uVar5 = (uStack_4c * (byte)uVar2 + iVar4 * uVar11) * 0x10000 >> 0x18;
              uStack_58 = (uStack_4c * (uVar2 >> 8) + iVar4 * uVar13) * 0x10000 >> 0x18;
              uStack_54 = (uStack_4c * bVar1 + iVar4 * uVar9) * 0x10000 >> 0x18;
            }
            *param_10 = (byte)uVar5;
            param_10[1] = (byte)uStack_58;
            param_10[2] = (byte)uStack_54;
            iVar4 = *(int *)param_10;
          }
          uStack_30 = CONCAT13(0xff,CONCAT12((byte)iStack_34,uVar3));
          if (uStack_30 != iVar4) {
            uStack_48 = uStack_48 & 0xff;
            uVar11 = (uint)(uVar3 >> 8);
            uStack_44 = uVar3 & 0xff;
            if (uStack_48 < 0xfd) {
              if (uStack_48 < 3) {
                iStack_34._0_1_ = (byte)uStack_54;
                uVar11 = uStack_58;
                uStack_44 = uVar5;
              }
              else {
                iVar4 = 0xff - uStack_48;
                iStack_34._0_1_ =
                     (byte)((uStack_48 * (byte)iStack_34 + iVar4 * uStack_54) * 0x10000 >> 0x18);
                uVar11 = (uStack_48 * (uVar3 >> 8) + iVar4 * uStack_58) * 0x10000 >> 0x18;
                uStack_44 = (uStack_48 * (uVar3 & 0xff) + iVar4 * uVar5) * 0x10000 >> 0x18;
              }
            }
            param_10[1] = (byte)uVar11;
            *param_10 = (byte)uStack_44;
            param_10[2] = (byte)iStack_34;
          }
        }
        else {
LAB_0c158d6a:
          if (iVar4 == 0) {
            if ((iStack_34 == -1) || (param_2 == 1)) goto LAB_0c158e0a;
          }
          else if ((param_2 + -1 == iVar4) && (iStack_34 == 1)) {
LAB_0c158e0a:
            param_10[3] = (byte)((0xff - uStack_48) * 0xff >> 8);
            goto LAB_0c158d84;
          }
          if (iVar12 == 0) {
            if ((uStack_44 == -1) || (param_3 == 1)) goto LAB_0c158dee;
          }
          else if ((param_3 + -1 == iVar12) && (uStack_44 == 1)) {
LAB_0c158dee:
            param_10[3] = (byte)((0xff - uStack_4c) * 0xff >> 8);
          }
        }
LAB_0c158d84:
        while( true ) {
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + param_7;
          param_10 = param_10 + 4;
          iVar10 = iVar10 + param_8;
          if (param_9 == iVar7) {
            return;
          }
          uVar11 = param_5 + (iVar6 >> 8);
          iVar4 = (int)uVar11 >> 8;
          if (-1 < iVar4) break;
LAB_0c158da4:
          param_10[3] = 0;
        }
      } while( true );
    }
    if (param_3 == 1) {
      iVar4 = 0;
      iVar6 = 0;
      iVar7 = 0;
      do {
        uVar11 = param_5 + (iVar4 >> 8);
        iVar10 = (int)uVar11 >> 8;
        if ((iVar10 < 0) || (param_2 <= iVar10)) {
LAB_0c158ef4:
          param_10[3] = 0;
        }
        else {
          iStack_40 = param_6 + (iVar7 >> 8);
          if ((iStack_40 >> 8 < 0) || (iStack_40 >> 8 != 0)) goto LAB_0c158ef4;
          if ((int)(uVar11 * 0x1000000) < 0) {
            iStack_38 = (uVar11 & 0xff) - 0x80;
            iStack_34 = 1;
          }
          else {
            iStack_38 = 0x7f - (uVar11 & 0xff);
            iStack_34 = -1;
          }
          if (iStack_40 * 0x1000000 < 0) {
            iStack_40 = iStack_40 + -0x80;
          }
          else {
            iStack_40 = 0x7f - iStack_40;
          }
          iVar12 = param_1 + param_12 * iVar10;
          param_10[2] = *(byte *)(iVar12 + 2);
          param_10[1] = *(byte *)(iVar12 + 1);
          *param_10 = *(byte *)(param_1 + param_12 * iVar10);
          if (iVar10 == 0) {
            if ((iStack_34 == -1) || (param_2 == 1)) goto LAB_0c158f24;
LAB_0c158ecc:
            param_10[3] = (byte)((uint)((0xff - iStack_40) * 0xff) >> 8);
          }
          else {
            if ((param_2 + -1 != iVar10) || (iStack_34 != 1)) goto LAB_0c158ecc;
LAB_0c158f24:
            param_10[3] = (byte)((uint)((0xff - iStack_38) * 0xff) >> 8);
          }
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + param_7;
        param_10 = param_10 + 4;
        iVar7 = iVar7 + param_8;
      } while (param_9 != iVar6);
    }
    else {
      iVar4 = 0;
      iVar6 = 0;
      iStack_34 = 0;
      do {
        uVar11 = param_5 + (iVar4 >> 8);
        iVar7 = (int)uVar11 >> 8;
        if ((iVar7 < 0) || (param_2 <= iVar7)) {
LAB_0c158dac:
          param_10[3] = 0;
        }
        else {
          uVar13 = param_6 + (iStack_34 >> 8);
          iVar10 = (int)uVar13 >> 8;
          if ((iVar10 < 0) || (param_3 <= iVar10)) goto LAB_0c158dac;
          if ((int)(uVar11 * 0x1000000) < 0) {
            uStack_4c = (uVar11 & 0xff) - 0x80;
            uStack_44 = 1;
          }
          else {
            uStack_4c = 0x7f - (uVar11 & 0xff);
            uStack_44 = -1;
          }
          if ((uVar13 & 0x80) == 0) {
            iStack_50 = 0x7f - (uVar13 & 0xff);
            uStack_48 = -1;
          }
          else {
            iStack_50 = (uVar13 & 0xff) - 0x80;
            uStack_48 = 1;
          }
          iVar12 = iVar10 * param_4 + param_12 * iVar7;
          iVar14 = param_1 + iVar12;
          param_10[2] = *(byte *)(iVar14 + 2);
          param_10[1] = *(byte *)(iVar14 + 1);
          *param_10 = *(byte *)(param_1 + iVar12);
          param_10[3] = 0xff;
          if (iVar7 == 0) {
            if ((uStack_44 != -1) && (param_2 != 1)) goto LAB_0c158b72;
LAB_0c158e42:
            param_10[3] = (byte)((0xff - uStack_4c) * 0xff >> 8);
          }
          else {
            if ((iVar7 == param_2 + -1) && (uStack_44 == 1)) goto LAB_0c158e42;
LAB_0c158b72:
            if (iVar10 == 0) {
              if (uStack_48 == -1) goto LAB_0c158e22;
            }
            else if ((iVar10 == param_3 + -1) && (uStack_48 == 1)) {
LAB_0c158e22:
              param_10[3] = (byte)((uint)((0xff - iStack_50) * 0xff) >> 8);
            }
          }
        }
        iVar4 = iVar4 + param_7;
        iVar6 = iVar6 + 1;
        iStack_34 = iStack_34 + param_8;
        param_10 = param_10 + 4;
      } while (param_9 != iVar6);
    }
  }
  return;
}


