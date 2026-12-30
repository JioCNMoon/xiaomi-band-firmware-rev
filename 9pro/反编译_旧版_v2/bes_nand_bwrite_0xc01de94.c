// bes_nand_bwrite @ 0xc01de94  (thumb)

bool bes_nand_bwrite(int param_1,int param_2,int *param_3,int param_4,int *param_5,uint *param_6,
                    int param_7,int param_8,int param_9,int param_10)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  uint uVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  short *psVar15;
  int iVar16;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_3c;
  short *psVar6;
  
  psVar8 = *(short **)(param_1 + 0x18);
  psVar13 = psVar8 + param_8;
  if (param_10 * ((int)psVar8[param_8] - (int)psVar13[-1]) < 9) {
    return false;
  }
  uVar14 = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  iStack_3c = 0;
  do {
    if (0 < param_8) {
      iVar16 = 0;
      psVar15 = psVar8;
      do {
        while( true ) {
          sVar1 = *psVar15;
          psVar15 = psVar15 + 1;
          uVar3 = param_10 * ((int)*psVar15 - (int)sVar1);
          if ((int)uVar3 < 9) break;
          iVar12 = 0;
          iVar11 = 0;
          iVar2 = 0;
          iVar4 = param_10 * sVar1 + iStack_48;
          psVar5 = (short *)(param_2 + iVar4 * 2);
          do {
            psVar6 = psVar5 + 1;
            iVar9 = (int)(short)((int)*psVar5 * (int)*psVar5 >> 0xf) * (int)(short)uVar3;
            if (((iVar9 < 0x800) && (iVar2 = iVar2 + 1, iVar9 < 0x200)) &&
               (iVar11 = iVar11 + 1, iVar9 < 0x80)) {
              iVar12 = iVar12 + 1;
            }
            psVar5 = psVar6;
          } while ((short *)(param_2 + (iVar4 + uVar3) * 2) != psVar6);
          if (*(int *)(param_1 + 8) + -3 <= iVar16) {
            uVar7 = (iVar11 + iVar2) * 0x20;
            if ((int)uVar3 < 0x101) {
              uVar10 = (uint)((ulonglong)(uVar7 >> (0x1fU - LZCOUNT(-uVar3 & uVar3) & 0xff)) *
                              (ulonglong)
                              *(uint *)((uVar3 >> (0x20U - LZCOUNT(-uVar3 & uVar3) & 0xff)) * 4 +
                                       0x3c0288f8) >> 0x20);
              if (uVar3 <= uVar7 - uVar3 * uVar10) {
                uVar10 = uVar10 + 1;
              }
            }
            else {
              uVar10 = uVar7 / uVar3;
            }
            uStack_44 = uStack_44 + uVar10;
          }
          iVar4 = uVar3 + iVar12 * -2;
          uVar7 = (uint)(iVar4 == 0 || iVar4 < 0 != SBORROW4(uVar3,iVar12 * 2));
          if ((int)uVar3 <= iVar11 * 2) {
            uVar7 = uVar7 + 1;
          }
          if ((int)uVar3 <= iVar2 * 2) {
            uVar7 = uVar7 + 1;
          }
          uStack_4c = uStack_4c + uVar7 * 0x100;
          uVar14 = uVar14 + 1;
          iVar16 = iVar16 + 1;
          if (psVar13 == psVar15) goto LAB_0c01df9a;
        }
        iVar16 = iVar16 + 1;
      } while (psVar13 != psVar15);
    }
LAB_0c01df9a:
    iStack_48 = iStack_48 + *(int *)(param_1 + 0x24) * param_10;
    iStack_3c = iStack_3c + 1;
    if (param_9 <= iStack_3c) {
      if (param_7 != 0) {
        if (uStack_44 != 0) {
          uVar3 = param_9 * ((4 - *(int *)(param_1 + 8)) + param_8);
          if (uVar3 < 0x101) {
            uVar10 = (uint)((ulonglong)(uStack_44 >> (0x1fU - LZCOUNT(-uVar3 & uVar3) & 0xff)) *
                            (ulonglong)
                            *(uint *)((uVar3 >> (0x20U - LZCOUNT(-uVar3 & uVar3) & 0xff)) * 4 +
                                     0x3c0288f8) >> 0x20);
            uVar7 = uStack_44 - uVar10 * uVar3;
            uStack_44 = uVar10;
            if (uVar3 < uVar7 || uVar3 - uVar7 == 0) {
              uStack_44 = uVar10 + 1;
            }
          }
          else {
            uStack_44 = uStack_44 / uVar3;
          }
        }
        iVar16 = (int)(uStack_44 + *param_5) >> 1;
        *param_5 = iVar16;
        if (*param_6 == 2) {
          iVar16 = iVar16 + 4;
        }
        else if (*param_6 == 0) {
          iVar16 = iVar16 + -4;
        }
        if (iVar16 < 0x17) {
          *param_6 = (uint)(0x12 < iVar16);
        }
        else {
          *param_6 = 2;
        }
      }
      if ((int)uVar14 < 0x101) {
        uVar3 = (uint)((ulonglong)(uStack_4c >> (0x1fU - LZCOUNT(-uVar14 & uVar14) & 0xff)) *
                       (ulonglong)
                       *(uint *)((uVar14 >> (0x20U - LZCOUNT(-uVar14 & uVar14) & 0xff)) * 4 +
                                0x3c0288f8) >> 0x20);
        if (uVar14 <= uStack_4c - uVar3 * uVar14) {
          uVar3 = uVar3 + 1;
        }
      }
      else {
        uVar3 = uStack_4c / uVar14;
      }
      iVar16 = (int)(*param_3 + uVar3) >> 1;
      iVar2 = iVar16 * 3 + (3 - param_4) * 0x80 + 0x42;
      *param_3 = iVar16;
      iVar16 = iVar2 >> 2;
      if (iVar2 < 0x140) {
        return (bool)3;
      }
      if (0xff < iVar16) {
        return iVar16 < 0x180;
      }
      return (bool)2;
    }
  } while( true );
}


