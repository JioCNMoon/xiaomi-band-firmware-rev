// bes_nand_sectorerase @ 0xc01aec4  (thumb)

int bes_nand_sectorerase
              (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
              int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
              short param_14,int param_15)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  int iStack_68;
  int iStack_54;
  int iStack_50;
  uint auStack_34 [4];
  
  auStack_34[1] = 0;
  auStack_34[2] = 0;
  if (param_7 + 2 < param_6) {
    FUN_0c01c36c(param_10,param_13,3);
  }
  if (param_13 == 0) {
    sVar2 = *(short *)(param_12 * 2 + 0x3c029f78);
    sVar3 = *(short *)(param_12 * 2 + 0x3c02a0ec);
  }
  else {
    sVar2 = 0x1333;
    sVar3 = 0;
  }
  if (param_2 < param_3) {
    iVar14 = param_2;
    if (param_2 < 2) {
      iVar5 = param_3 + -1;
      if (0 < iVar5) {
        iVar5 = 1;
      }
      iVar15 = 0;
      iStack_54 = param_11 * (param_3 - param_2) * -3;
      do {
        iVar12 = 0;
        do {
          iVar9 = *(int *)(param_1 + 8) * iVar12 + iVar14;
          uVar13 = auStack_34[iVar12 + 1];
          sVar16 = *(short *)(param_5 + iVar9 * 2);
          sVar10 = -0x2400;
          if (-0x2400 < sVar16) {
            sVar10 = sVar16;
          }
          iVar6 = (int)*(short *)(param_4 + iVar9 * 2);
          iVar7 = (int)sVar16 - (int)param_14;
          iVar11 = (iVar6 * 0x80 - ((int)sVar3 * (int)sVar10 + 0x80 >> 8)) - uVar13;
          auStack_34[0] = iVar11 + 0x10000 >> 0x11;
          if (iVar7 + 0x7000 < 0 == SCARRY4(iVar7,0x7000)) {
            iVar7 = (int)(short)iVar7;
          }
          else {
            iVar7 = -0x7000;
          }
          if ((((int)auStack_34[0] < 0) && (iVar6 < iVar7)) &&
             (auStack_34[0] = auStack_34[0] + (iVar7 - iVar6 >> 10), 0 < (int)auStack_34[0])) {
            auStack_34[0] = 0;
          }
          uVar4 = auStack_34[0];
          iVar6 = param_6 - (*(int *)(param_10 + 0x14) -
                            (0x20 - LZCOUNT(*(undefined4 *)(param_10 + 0x1c))));
          iVar7 = iVar6 + iStack_54;
          if ((param_2 != iVar14) && (iVar7 < 0x1e)) {
            if ((iVar7 < 0x18) && (0 < (int)auStack_34[0])) {
              auStack_34[0] = 1;
            }
            if (iVar7 < 0x10) {
              auStack_34[0] = auStack_34[0] | (int)auStack_34[0] >> 0x1f;
            }
          }
          if (iVar6 < 0xf) {
            uVar1 = (int)auStack_34[0] >> 0x1f;
            if (1 < iVar6) {
              if (0 < (int)auStack_34[0]) {
                auStack_34[0] = 1;
              }
              auStack_34[0] = auStack_34[0] | (int)auStack_34[0] >> 0x1f;
              up_progmem_eraseblock(param_10,auStack_34[0] << 1 ^ uVar1,0x3c02a0f4,2);
              goto LAB_0c01b092;
            }
            if (iVar6 == 1) {
              auStack_34[0] = auStack_34[0] & uVar1;
              FUN_0c01c36c(param_10,-auStack_34[0]);
              goto LAB_0c01b092;
            }
            sVar16 = -0x400;
            auStack_34[0] = 0xffffffff;
            iStack_68._0_2_ = -4;
            iVar6 = -0x20000;
          }
          else {
            get_debug_data(param_10,auStack_34,(uint)*(byte *)(param_8 + iVar14 * 2) << 7,
                           (uint)*(byte *)(param_8 + iVar14 * 2 + 1) << 6);
LAB_0c01b092:
            iVar9 = *(int *)(param_1 + 8) * iVar12 + iVar14;
            iStack_68._0_2_ = (short)((auStack_34[0] << 0x12) >> 0x10);
            sVar16 = (short)(auStack_34[0] << 10);
            iVar6 = auStack_34[0] << 0x11;
          }
          iVar7 = uVar13 + ((int)sVar3 * (int)sVar10 + 0x80 >> 8) + iVar6;
          *(short *)(param_9 + iVar9 * 2) = (short)(iVar11 + 0x40 >> 7) - sVar16;
          iVar9 = uVar4 - auStack_34[0];
          auStack_34[iVar12 + 1] = (iVar6 + uVar13) - (int)sVar2 * (int)(short)iStack_68;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar7 < -0x380000) {
            iVar7 = -0x380000;
          }
          *(short *)(param_5 + (*(int *)(param_1 + 8) * iVar12 + iVar14) * 2) =
               (short)(iVar7 + 0x40 >> 7);
          iVar12 = iVar12 + 1;
          iVar15 = iVar15 + iVar9;
        } while (iVar12 < param_11);
        iVar14 = iVar14 + 1;
        iStack_54 = iStack_54 + param_11 * 3;
      } while (iVar14 <= iVar5);
      if (param_3 <= iVar14) goto LAB_0c01b2ea;
    }
    else {
      iVar15 = 0;
    }
    iStack_50 = param_11 * (param_3 - iVar14) * -3;
    do {
      iVar5 = iVar14;
      if (0x13 < iVar14) {
        iVar5 = 0x14;
      }
      iVar12 = 0;
      pbVar8 = (byte *)(param_8 + iVar5 * 2);
      do {
        iStack_68 = *(int *)(param_1 + 8) * iVar12 + iVar14;
        uVar13 = auStack_34[iVar12 + 1];
        sVar16 = *(short *)(param_5 + iStack_68 * 2);
        sVar10 = -0x2400;
        if (-0x2400 < sVar16) {
          sVar10 = sVar16;
        }
        iVar5 = (int)*(short *)(param_4 + iStack_68 * 2);
        iVar9 = (int)sVar16 - (int)param_14;
        iVar6 = (iVar5 * 0x80 - ((int)sVar3 * (int)sVar10 + 0x80 >> 8)) - uVar13;
        auStack_34[0] = iVar6 + 0x10000 >> 0x11;
        if (iVar9 + 0x7000 < 0 == SCARRY4(iVar9,0x7000)) {
          iVar9 = (int)(short)iVar9;
        }
        else {
          iVar9 = -0x7000;
        }
        if ((((int)auStack_34[0] < 0) && (iVar5 < iVar9)) &&
           (auStack_34[0] = auStack_34[0] + (iVar9 - iVar5 >> 10), 0 < (int)auStack_34[0])) {
          auStack_34[0] = 0;
        }
        uVar4 = auStack_34[0];
        iVar5 = param_6 - (*(int *)(param_10 + 0x14) -
                          (0x20 - LZCOUNT(*(undefined4 *)(param_10 + 0x1c))));
        iVar9 = iVar5 + iStack_50;
        if ((param_2 != iVar14) && (iVar9 < 0x1e)) {
          if ((iVar9 < 0x18) && (0 < (int)auStack_34[0])) {
            auStack_34[0] = 1;
          }
          if (iVar9 < 0x10) {
            auStack_34[0] = auStack_34[0] | (int)auStack_34[0] >> 0x1f;
          }
        }
        if (param_15 != 0) {
          auStack_34[0] = auStack_34[0] & (int)auStack_34[0] >> 0x1f;
        }
        if (iVar5 < 0xf) {
          uVar1 = (int)auStack_34[0] >> 0x1f;
          if (1 < iVar5) {
            if (0 < (int)auStack_34[0]) {
              auStack_34[0] = 1;
            }
            auStack_34[0] = auStack_34[0] | (int)auStack_34[0] >> 0x1f;
            up_progmem_eraseblock(param_10,auStack_34[0] << 1 ^ uVar1,0x3c02a0f4,2);
            goto LAB_0c01b28a;
          }
          if (iVar5 == 1) {
            auStack_34[0] = auStack_34[0] & uVar1;
            FUN_0c01c36c(param_10,-auStack_34[0]);
            goto LAB_0c01b28a;
          }
          sVar16 = -0x400;
          auStack_34[0] = 0xffffffff;
          iVar5 = -0x20000;
          iStack_54._0_2_ = -4;
        }
        else {
          get_debug_data(param_10,auStack_34,(uint)*pbVar8 << 7,(uint)pbVar8[1] << 6);
LAB_0c01b28a:
          iStack_68 = *(int *)(param_1 + 8) * iVar12 + iVar14;
          iStack_54._0_2_ = (short)((auStack_34[0] << 0x12) >> 0x10);
          sVar16 = (short)(auStack_34[0] << 10);
          iVar5 = auStack_34[0] << 0x11;
        }
        iStack_68 = iStack_68 * 2;
        iVar7 = uVar13 + ((int)sVar3 * (int)sVar10 + 0x80 >> 8) + iVar5;
        *(short *)(param_9 + iStack_68) = (short)(iVar6 + 0x40 >> 7) - sVar16;
        iVar9 = uVar4 - auStack_34[0];
        auStack_34[iVar12 + 1] = (iVar5 + uVar13) - (int)sVar2 * (int)(short)iStack_54;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar7 < -0x380000) {
          iVar7 = -0x380000;
        }
        *(short *)(param_5 + (*(int *)(param_1 + 8) * iVar12 + iVar14) * 2) =
             (short)(iVar7 + 0x40 >> 7);
        iVar12 = iVar12 + 1;
        iVar15 = iVar15 + iVar9;
      } while (iVar12 < param_11);
      iVar14 = iVar14 + 1;
      iStack_50 = iStack_50 + param_11 * 3;
    } while (iVar14 < param_3);
  }
  else {
    iVar15 = 0;
  }
LAB_0c01b2ea:
  if (param_15 != 0) {
    iVar15 = 0;
  }
  return iVar15;
}


