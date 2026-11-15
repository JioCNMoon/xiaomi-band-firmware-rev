// shadow_btm @ 0xc1d880e  (thumb)

uint shadow_btm(byte *param_1,int param_2,int param_3,int param_4,short *param_5,byte param_6)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 uStack_3d;
  uint uStack_3c;
  int iStack_38;
  int aiStack_34 [2];
  
  if (param_5 != (short *)0x0) {
    *param_5 = 0;
  }
  if (param_1 == (byte *)0x0) {
    uStack_3c = 0;
  }
  else {
    uStack_3c = (uint)*param_1;
    if (uStack_3c != 0) {
      if (param_2 == 0) {
        uStack_3c = 0;
      }
      else {
        uStack_48 = param_6 & 6;
        if ((param_6 & 6) == 0) {
          if ((param_6 & 2) != 0) {
            param_4 = 0x1fff;
          }
          uStack_3d = (undefined1)uStack_48;
          iStack_44 = param_4;
          uStack_3c = uStack_48;
          do {
            uVar2 = uStack_3c;
            pbVar7 = param_1 + uStack_3c;
            sVar10 = (short)uStack_48;
            if ((param_1[uStack_3c] == 0) || (iStack_44 < 1)) goto LAB_0c1d89ce;
            iVar8 = 0x1fff;
            if ((param_6 & 2) == 0) {
              iVar8 = iStack_44;
            }
            iStack_38 = 0;
            aiStack_34[0] = 0;
            iVar4 = FUN_0c1d71dc(pbVar7,&iStack_38);
            iVar16 = -1;
            iVar14 = 0;
            iVar17 = 0;
            iStack_4c = 0;
            aiStack_34[0] = iStack_38;
            iVar11 = 0;
            iStack_38 = 0;
            iVar9 = iStack_4c;
            while (iStack_4c = iVar9, iVar15 = iStack_38, iVar12 = iVar4, sVar10 = (short)iVar11,
                  iStack_38 = aiStack_34[0], pbVar7[iVar15] != 0) {
              iVar17 = FUN_0c1d71dc(pbVar7,aiStack_34);
              iVar9 = iStack_4c + 1;
              iVar4 = iVar17;
              if (((param_6 & 1) == 0) || (iVar5 = FUN_0c1d87d4(&uStack_3d,iVar12), iVar5 == 0)) {
                sVar3 = FUN_0c1d2984(param_2,iVar12,iVar17);
                sVar13 = (short)iVar14 + sVar3;
                if (0 < sVar3) {
                  sVar13 = sVar13 + (short)param_3;
                }
                iVar14 = (int)sVar13;
                if ((iVar16 == -1) && (iVar8 < iVar14 - param_3)) {
                  iVar16 = iVar15;
                }
                if (((iVar12 == 10) || (iVar12 == 0xd)) ||
                   (iVar5 = FUN_0c1d1dc8(iVar12), iVar5 != 0)) {
                  if (iVar15 == 0) goto joined_r0x0c1d897c;
                  break;
                }
                iVar5 = FUN_0c1d70d2(iVar17);
                iVar15 = iStack_38;
                iStack_4c = iVar9;
                sVar10 = sVar13;
                if ((iVar5 != 0) || (iVar5 = FUN_0c1d70d2(iVar12), iVar15 = iStack_38, iVar5 != 0))
                break;
                if (iVar16 == -1) {
                  iVar11 = iVar14;
                }
              }
            }
            sVar13 = sVar10;
joined_r0x0c1d897c:
            if (iVar16 == -1) {
              sVar10 = sVar13;
              if ((iStack_4c == 0) || ((iVar16 = iVar15, iVar12 == 0xd && (iVar17 == 10)))) {
                iVar16 = iStack_38;
              }
            }
            else if (uVar2 != 0) {
              sVar10 = 0;
              iVar16 = 0;
            }
            iStack_44 = (int)(short)((short)iStack_44 - sVar10);
            sVar10 = sVar10 + (short)uStack_48;
            uStack_48 = (uint)sVar10;
            if (iVar16 == 0) goto LAB_0c1d89ce;
            uStack_3c = uStack_3c + iVar16;
            if ((*param_1 == 10) || (*param_1 == 0xd)) goto LAB_0c1d89ce;
          } while ((param_1[uStack_3c] != 10) && (param_1[uStack_3c] != 0xd));
          uStack_3c = uStack_3c + 1;
LAB_0c1d89ce:
          uStack_48._0_2_ = sVar10;
          if (uStack_3c == 0) {
            uVar6 = FUN_0c1d71dc(param_1,&uStack_3c);
            if (param_5 == (short *)0x0) {
              return uStack_3c;
            }
            uStack_48._0_2_ = FUN_0c1d2984(param_2,uVar6,0);
          }
          else if (param_5 == (short *)0x0) {
            return uStack_3c;
          }
          *param_5 = (short)uStack_48;
        }
        else {
          for (uStack_3c = 0; (bVar1 = param_1[uStack_3c], bVar1 != 10 && (bVar1 != 0xd));
              uStack_3c = uStack_3c + 1) {
            if (bVar1 == 0) goto LAB_0c1d8866;
          }
          uStack_3c = uStack_3c + 1;
LAB_0c1d8866:
          if (param_5 != (short *)0x0) {
            *param_5 = -1;
          }
        }
      }
    }
  }
  return uStack_3c;
}


