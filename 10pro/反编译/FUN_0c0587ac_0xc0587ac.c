// FUN_0c0587ac @ 0xc0587ac  (thumb)

void FUN_0c0587ac(int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int unaff_r8;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  
  iVar9 = 8;
  iVar14 = 2;
  uVar3 = *(uint *)(param_1 + (param_2 + -1) * 4);
  iVar15 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  puVar11 = (uint *)(param_1 + (param_2 + -1) * 4);
  uVar3 = uVar3 >> 0x1f;
  do {
    iVar8 = iVar14;
    if (iVar15 <= iVar14) {
      iVar8 = iVar15;
    }
    iVar12 = unaff_r8;
    if (iVar15 < iVar14) {
      iVar12 = iVar9;
    }
    puVar11 = puVar11 + -1;
    uVar7 = *puVar11;
    if (iVar14 <= iVar15) {
      iVar12 = iVar15 << 2;
    }
    unaff_r8 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
    uVar3 = uVar3 + *(int *)(*(int *)(iVar8 * 4 + 0x3c07e7bc) + iVar12);
    iVar15 = iVar15 + unaff_r8;
    if ((int)uVar7 < 0) {
      iVar8 = iVar14;
      if (iVar15 < iVar14) {
        iVar8 = iVar15 + 1;
      }
      iVar12 = iVar15 + 1;
      iVar6 = iVar12;
      if (iVar12 < iVar14) {
        iVar6 = iVar9;
      }
      if (iVar14 <= iVar12) {
        iVar6 = iVar6 << 2;
      }
      uVar3 = uVar3 + *(int *)(*(int *)(iVar8 * 4 + 0x3c07e7bc) + iVar6);
    }
    iVar8 = param_2 - iVar14;
    iVar14 = iVar14 + 1;
    iVar9 = iVar9 + 4;
  } while (0 < iVar8);
  iVar9 = param_2;
  if (param_3 <= param_2) {
    iVar9 = param_3;
  }
  iVar9 = *(int *)(iVar9 * 4 + 0x3c07e7bc);
  if (param_3 < param_2) {
    iVar14 = *(int *)(iVar9 + param_2 * 4);
    iVar9 = param_3 + 1;
  }
  else {
    iVar14 = *(int *)(iVar9 + param_3 * 4);
    iVar9 = param_2;
  }
  if (param_3 + 1 < param_2) {
    param_2 = param_2 << 2;
  }
  else {
    param_2 = (param_3 + 1) * 4;
  }
  uVar7 = *(int *)(*(int *)(iVar9 * 4 + 0x3c07e7bc) + param_2) + iVar14;
  iVar9 = LZCOUNT(uVar7 - 1);
  if (0x20 - iVar9 < 9) {
    uVar4 = param_4[7];
    if (uVar7 < 0x101) {
      uVar5 = (uint)((ulonglong)(uVar4 >> (0x1fU - LZCOUNT(-uVar7 & uVar7) & 0xff)) *
                     (ulonglong)
                     *(uint *)((uVar7 >> (0x20U - LZCOUNT(-uVar7 & uVar7) & 0xff)) * 4 + 0x3c07d1b8)
                    >> 0x20);
      if (uVar7 <= uVar4 - uVar5 * uVar7) {
        uVar5 = uVar5 + 1;
      }
    }
    else {
      uVar5 = uVar4 / uVar7;
    }
    if (uVar3 == 0) {
      uVar10 = uVar4 - uVar5 * (uVar7 - (uVar3 + 1));
    }
    else {
      uVar10 = uVar5 * ((uVar3 + 1) - uVar3);
      param_4[8] = (param_4[8] + uVar4) - uVar5 * (uVar7 - uVar3);
    }
    param_4[7] = uVar10;
    if (uVar10 < 0x800001) {
      uVar3 = param_4[8];
      do {
        uVar7 = uVar3 >> 0x17;
        if (uVar7 == 0xff) {
          param_4[9] = param_4[9] + 1;
        }
        else {
          cVar1 = (char)((int)uVar3 >> 0x1f);
          if (-1 < param_4[10]) {
            iVar9 = param_4[6];
            if ((uint)(param_4[2] + iVar9) < (uint)param_4[1]) {
              param_4[6] = iVar9 + 1;
              *(char *)(*param_4 + iVar9) = (char)param_4[10] - cVar1;
              iVar9 = param_4[0xb];
            }
            else {
              iVar9 = -1;
            }
            param_4[0xb] = iVar9;
          }
          iVar9 = param_4[9];
          if (iVar9 != 0) {
            do {
              iVar14 = param_4[6];
              if ((uint)param_4[1] <= (uint)(param_4[2] + iVar14)) {
                iVar9 = iVar9 + -1;
                if (iVar9 != 0) {
                  iVar9 = 0;
                }
                param_4[0xb] = -1;
                param_4[9] = iVar9;
                break;
              }
              param_4[6] = iVar14 + 1;
              *(char *)(*param_4 + iVar14) = -1 - cVar1;
              iVar9 = param_4[9] + -1;
              param_4[9] = iVar9;
            } while (iVar9 != 0);
          }
          uVar3 = param_4[8];
          param_4[10] = uVar7 & 0xff;
        }
        iVar9 = param_4[7];
        uVar3 = (uVar3 & 0x7fffff) << 8;
        param_4[7] = iVar9 * 0x100;
        param_4[8] = uVar3;
        param_4[5] = param_4[5] + 8;
      } while ((uint)(iVar9 * 0x100) < 0x800001);
    }
    return;
  }
  uVar10 = 0x18 - iVar9;
  uVar4 = uVar3 >> (uVar10 & 0xff);
  piVar2 = (int *)FUN_0c05ad28(param_4,uVar4,uVar4 + 1,(uVar7 - 1 >> (uVar10 & 0xff)) + 1);
  uVar4 = piVar2[3];
  uVar13 = piVar2[4];
  uVar5 = uVar10 + uVar13;
  uVar7 = uVar13;
  if (0x20 < uVar5) {
    do {
      iVar9 = piVar2[2] + 1;
      if ((uint)piVar2[1] <= (uint)(piVar2[2] + piVar2[6])) {
        iVar9 = uVar7 - 8;
        uVar4 = uVar4 >> 8;
        piVar2[0xb] = -1;
        if (7 < iVar9) {
          do {
            iVar9 = iVar9 + -8;
            uVar4 = uVar4 >> 8;
          } while (7 < iVar9);
          piVar2[0xb] = -1;
        }
        break;
      }
      uVar7 = uVar7 - 8;
      piVar2[2] = iVar9;
      *(char *)(*piVar2 + (piVar2[1] - iVar9)) = (char)uVar4;
      uVar4 = uVar4 >> 8;
    } while (7 < (int)uVar7);
    iVar9 = -(uVar13 - 8 & 0xfffffff8);
    if ((int)uVar13 < 8) {
      iVar9 = 0;
    }
    uVar13 = iVar9 + (uVar13 - 8);
    uVar5 = uVar13 + uVar10;
  }
  piVar2[3] = uVar4 | (uVar3 & ~(-1 << (uVar10 & 0xff))) << (uVar13 & 0xff);
  piVar2[4] = uVar5;
  piVar2[5] = piVar2[5] + uVar10;
  return;
}


