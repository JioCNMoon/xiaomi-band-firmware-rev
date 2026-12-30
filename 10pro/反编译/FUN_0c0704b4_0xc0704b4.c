// FUN_0c0704b4 @ 0xc0704b4  (thumb)

uint FUN_0c0704b4(int param_1,int *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iStack_f8;
  int iStack_f4;
  uint auStack_f0 [51];
  
  if (*param_2 < 1) {
    iStack_f4 = param_1;
    func_0x0c0c7e28(param_1,0,param_3 << 2);
    return 0;
  }
  param_2 = param_2 + -1;
  iVar4 = 0;
  piVar15 = &iStack_f8;
  do {
    param_2 = param_2 + 1;
    iVar2 = *param_2;
    iVar4 = iVar4 + 1;
    piVar15[2] = iVar2;
    piVar15[3] = iVar2;
    piVar15 = piVar15 + 2;
  } while (iVar4 <= param_3);
  uVar7 = auStack_f0[1];
  if (0 < param_3) {
    piVar15 = (int *)(param_1 + -4);
    iVar4 = param_3;
    iVar2 = 0;
    do {
      uVar8 = auStack_f0[iVar2 * 2 + 2];
      iVar14 = iVar2 + 1;
      uVar6 = (int)uVar8 >> 0x1f;
      if ((int)uVar7 <= (int)((uVar8 ^ uVar6) - uVar6)) {
        if ((int)uVar8 < 1) {
          *(undefined4 *)(param_1 + iVar2 * 4) = 0xfd71;
        }
        else {
          *(undefined4 *)(param_1 + iVar2 * 4) = 0xffff028f;
        }
        if (iVar14 < param_3) {
          iVar4 = (param_1 + iVar14 * 4) * 0x20000000 >> 0x1f;
          iVar13 = -iVar4;
          if (5 < (uint)((param_3 + -1) - iVar14)) {
            iVar9 = iVar14;
            if (iVar13 != 0) {
              iVar9 = iVar2 + 2;
              *(undefined4 *)(param_1 + iVar14 * 4) = 0;
            }
            uVar8 = (param_3 - iVar14) + iVar4;
            uVar6 = 0;
            puVar10 = (undefined4 *)(param_1 + (iVar13 + iVar14) * 4);
            do {
              uVar6 = uVar6 + 1;
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10 = puVar10 + 2;
            } while (uVar6 != uVar8 >> 1);
            iVar14 = iVar9 + (uVar8 & 0xfffffffe);
            if ((uVar8 & 0xfffffffe) == uVar8) break;
          }
          *(undefined4 *)(param_1 + iVar14 * 4) = 0;
          if (iVar14 + 1 < param_3) {
            param_1 = param_1 + iVar14 * 4;
            *(undefined4 *)(param_1 + 4) = 0;
            if (((iVar14 + 2 < param_3) && (*(undefined4 *)(param_1 + 8) = 0, iVar14 + 3 < param_3))
               && (*(undefined4 *)(param_1 + 0xc) = 0, iVar14 + 4 < param_3)) {
              *(undefined4 *)(param_1 + 0x10) = 0;
              if (iVar14 + 5 < param_3) {
                *(undefined4 *)(param_1 + 0x14) = 0;
              }
            }
          }
        }
        break;
      }
      uVar5 = LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) - 1;
      iVar16 = uVar7 << (uVar5 & 0xff);
      iVar13 = LZCOUNT((uVar8 ^ uVar6) - uVar6);
      iVar11 = -uVar8 << (iVar13 - 1U & 0xff);
      iVar9 = (iVar13 + 0x1c) - uVar5;
      sVar1 = (short)(0x1fffffff / (iVar16 >> 0x10));
      iVar13 = (int)((ulonglong)((longlong)iVar11 * (longlong)sVar1) >> 0x10);
      iVar13 = (int)((uint6)((int6)(iVar11 + (int)((ulonglong)((longlong)iVar16 * (longlong)iVar13)
                                                  >> 0x20) * -8) * (int6)sVar1 +
                            (int6)iVar13 * 0x10000) >> 0x10);
      uVar6 = iVar9 - 0x1f;
      if ((int)uVar6 < 0) {
        uVar6 = 0x1f - iVar9;
        iVar9 = -0x80000000 >> (uVar6 & 0xff);
        iVar11 = 0x7fffffff >> (uVar6 & 0xff);
        if (iVar11 < iVar9) {
          iVar16 = iVar9;
          if ((iVar13 <= iVar9) && (iVar16 = iVar13, iVar13 < iVar11)) {
            iVar16 = iVar11;
          }
        }
        else {
          iVar16 = iVar11;
          if ((iVar13 <= iVar11) && (iVar16 = iVar13, iVar13 < iVar9)) {
            iVar16 = iVar9;
          }
        }
        iVar13 = iVar16 << (uVar6 & 0xff);
        iVar9 = (iVar13 >> 0xe) + 1 >> 1;
      }
      else if ((int)uVar6 < 0x20) {
        iVar13 = iVar13 >> (uVar6 & 0xff);
        iVar9 = (iVar13 >> 0xe) + 1 >> 1;
      }
      else {
        iVar13 = 0;
        iVar9 = iVar13;
      }
      piVar15 = piVar15 + 1;
      *piVar15 = iVar9;
      if (0 < iVar4) {
        iVar9 = 0;
        puVar12 = auStack_f0;
        do {
          uVar7 = puVar12[1];
          puVar3 = puVar12 + 2;
          uVar6 = puVar3[iVar2 * 2];
          iVar9 = iVar9 + 1;
          puVar3[iVar2 * 2] =
               (int)((ulonglong)((longlong)(int)(uVar7 << 1) * (longlong)iVar13) >> 0x20) + uVar6;
          puVar12[1] = uVar7 + (int)((ulonglong)((longlong)(int)(uVar6 << 1) * (longlong)iVar13) >>
                                    0x20);
          uVar7 = auStack_f0[1];
          puVar12 = puVar3;
        } while (iVar9 != iVar4);
      }
      iVar4 = iVar4 + -1;
      iVar2 = iVar14;
    } while (iVar14 != param_3);
  }
  if ((int)uVar7 < 1) {
    uVar7 = 1;
  }
  return uVar7;
}


