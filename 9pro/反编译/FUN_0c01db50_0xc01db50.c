// FUN_0c01db50 @ 0xc01db50  (thumb)

void FUN_0c01db50(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 uint param_13,undefined4 param_14)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iStack_5c;
  int iStack_58;
  int iStack_34;
  int *piStack_30;
  
  if (param_7 < param_8) {
    iStack_34 = param_5 * param_7;
    piStack_30 = (int *)(param_12 + (param_7 + 0x3fffffff) * 4);
    uVar15 = 1 << (param_4 & 0xff);
    do {
      piStack_30 = piStack_30 + 1;
      uVar4 = *piStack_30 + 1;
      uVar13 = (int)*(short *)(*(int *)(param_1 + 0x18) + param_7 * 2 + 2) -
               (int)*(short *)(*(int *)(param_1 + 0x18) + param_7 * 2);
      if (uVar13 < 0x101) {
        uVar9 = (uint)((ulonglong)(uVar4 >> (0x1fU - LZCOUNT(-uVar13 & uVar13) & 0xff)) *
                       (ulonglong)
                       *(uint *)((uVar13 >> (0x20U - LZCOUNT(-uVar13 & uVar13) & 0xff)) * 4 +
                                0x3c0288f8) >> 0x20);
        if (uVar13 <= uVar4 - uVar9 * uVar13) {
          uVar9 = uVar9 + 1;
        }
      }
      else {
        uVar9 = uVar4 / uVar13;
      }
      uVar4 = uVar9 >> (param_4 & 0xff) & 0xffff;
      uVar9 = (int)(uVar4 * -0x800000) >> 0x1a;
      if ((int)uVar9 < 0xf) {
        if ((int)(uVar9 + 0xf) < 0 == SCARRY4(uVar9,0xf)) {
          sVar3 = (short)(((int)(((uVar4 * -0x80 & 0xffff) + (uVar9 & 0xffff) * -0x400) * 0x100000)
                          >> 0x14) << 4);
          iVar10 = (int)(short)((short)((int)sVar3 *
                                        (int)(short)((short)((int)sVar3 *
                                                             (int)(short)((short)(sVar3 * 0x27dc >>
                                                                                 0xf) + 0x39e3) >>
                                                            0xf) + 0x5914) >> 0xf) + 0x3fff);
          if ((int)(-uVar9 - 2) < 1) {
            iVar10 = (iVar10 << (uVar9 + 2 & 0xff)) >> 1;
            if (0x7ffe < iVar10) {
              iVar10 = 0x7fff;
            }
          }
          else {
            iVar10 = (iVar10 >> (-uVar9 - 2 & 0xff)) >> 1;
          }
        }
        else {
          iVar10 = 0;
        }
      }
      else {
        iVar10 = 0x7fff;
      }
      iVar7 = uVar13 << (param_4 & 0xff);
      uVar9 = (uint)(short)((int)((ulonglong)((longlong)iVar10 * 0x4000) >> 0x10) << 1);
      iStack_5c = 0;
      pbVar14 = (byte *)(param_3 + iStack_34);
      uVar4 = 0x1f - LZCOUNT(iVar7) >> 1;
      sVar3 = bes_io_direction(iVar7 << ((7 - uVar4) * 2 & 0xff));
      iStack_58 = 0;
      do {
        iVar11 = iStack_58 * *(int *)(param_1 + 8) + param_7;
        iVar10 = (int)*(short *)(param_10 + iVar11 * 2);
        iVar5 = (int)*(short *)(param_11 + iVar11 * 2);
        if (param_5 == 1) {
          iVar8 = *(int *)(param_1 + 8) + param_7;
          iVar16 = (int)*(short *)(param_10 + iVar8 * 2);
          iVar8 = (int)*(short *)(param_11 + iVar8 * 2);
          if (iVar10 < iVar16) {
            iVar10 = iVar16;
          }
          if (iVar5 < iVar8) {
            iVar5 = iVar8;
          }
        }
        if (iVar5 < iVar10) {
          iVar10 = iVar5;
        }
        uVar12 = *(short *)(param_9 + iVar11 * 2) - iVar10;
        if ((int)uVar12 < 0x4000) {
          uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
          uVar6 = (int)(uVar12 * -0x10000) >> 0x1a;
          if (uVar6 == 0xfffffff0) goto LAB_0c01de1c;
          sVar1 = (short)(((int)(((-uVar12 & 0xffff) + (uVar6 & 0xffff) * -0x400) * 0x100000) >>
                          0x14) << 4);
          iVar10 = (int)(short)((short)((int)sVar1 *
                                        (int)(short)((short)((int)sVar1 *
                                                             (int)(short)((short)(sVar1 * 0x27dc >>
                                                                                 0xf) + 0x39e3) >>
                                                            0xf) + 0x5914) >> 0xf) + 0x3fff);
          if ((int)(-uVar6 - 2) < 1) {
            iVar10 = (iVar10 << (uVar6 + 2 & 0xff)) >> 1;
            if (0x3ffe < iVar10) {
              iVar10 = 0x3fff;
            }
            uVar12 = (uint)(short)(iVar10 << 1);
          }
          else {
            uVar12 = iVar10 >> (-uVar6 - 2 & 0xff) & 0xfffffffe;
          }
        }
        else {
LAB_0c01de1c:
          uVar12 = 0;
        }
        if (param_4 == 3) {
          if (0x5a80 < (int)uVar12) {
            uVar12 = 0x5a81;
          }
          uVar12 = (short)uVar12 * 0x16a08 >> 0x10;
        }
        if ((int)uVar9 <= (int)uVar12) {
          uVar12 = uVar9;
        }
        iVar10 = param_2 + (((int)*(short *)(*(int *)(param_1 + 0x18) + param_7 * 2) <<
                            (param_4 & 0xff)) + iStack_5c) * 2;
        sVar1 = (short)(((int)sVar3 * (int)(short)((short)uVar12 >> 1) >> 0xf) >> (uVar4 & 0xff));
        if (0 < (int)uVar15) {
          bVar2 = false;
          uVar12 = 0;
          do {
            while (((int)(uint)*pbVar14 >> (uVar12 & 0xff) & 1U) == 0) {
              uVar6 = 0;
              if (0 < (int)uVar13) {
                do {
                  while( true ) {
                    param_13 = param_13 * 0x19660d + 0x3c6ef35f;
                    iVar5 = (uVar6 << (param_4 & 0xff)) + uVar12;
                    uVar6 = uVar6 + 1;
                    if ((param_13 & 0x8000) != 0) break;
                    *(short *)(iVar10 + iVar5 * 2) = -sVar1;
                    if (uVar6 == uVar13) goto LAB_0c01ddc0;
                  }
                  *(short *)(iVar10 + iVar5 * 2) = sVar1;
                } while (uVar13 != uVar6);
              }
LAB_0c01ddc0:
              bVar2 = true;
              uVar12 = uVar12 + 1;
              if (uVar12 == uVar15) goto LAB_0c01ddc8;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 != uVar15);
LAB_0c01ddc8:
          if (bVar2) {
            bes_rdtime(iVar10,iVar7,0x7fff,param_14);
          }
        }
        iStack_5c = iStack_5c + param_6;
        iStack_58 = iStack_58 + 1;
        pbVar14 = pbVar14 + 1;
      } while (iStack_58 < param_5);
      param_7 = param_7 + 1;
      iStack_34 = iStack_34 + param_5;
    } while (param_8 != param_7);
  }
  return;
}


