// FUN_0c05b094 @ 0xc05b094  (thumb)

void FUN_0c05b094(int *param_1,uint param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar7 = LZCOUNT(param_3 - 1);
  if (0x20 - iVar7 < 9) {
    uVar5 = param_1[7];
    if (param_3 < 0x101) {
      uVar3 = (uint)((ulonglong)(uVar5 >> (0x1fU - LZCOUNT(-param_3 & param_3) & 0xff)) *
                     (ulonglong)
                     *(uint *)((param_3 >> (0x20U - LZCOUNT(-param_3 & param_3) & 0xff)) * 4 +
                              0x3c07d1b8) >> 0x20);
      if (param_3 <= uVar5 - uVar3 * param_3) {
        uVar3 = uVar3 + 1;
      }
    }
    else {
      uVar3 = uVar5 / param_3;
    }
    if (param_2 == 0) {
      uVar6 = uVar5 - uVar3 * (param_3 - (param_2 + 1));
    }
    else {
      uVar6 = uVar3 * ((param_2 + 1) - param_2);
      param_1[8] = (param_1[8] + uVar5) - uVar3 * (param_3 - param_2);
    }
    param_1[7] = uVar6;
    if (uVar6 < 0x800001) {
      uVar5 = param_1[8];
      do {
        uVar3 = uVar5 >> 0x17;
        if (uVar3 == 0xff) {
          param_1[9] = param_1[9] + 1;
        }
        else {
          cVar1 = (char)((int)uVar5 >> 0x1f);
          if (-1 < param_1[10]) {
            iVar7 = param_1[6];
            if ((uint)(param_1[2] + iVar7) < (uint)param_1[1]) {
              param_1[6] = iVar7 + 1;
              *(char *)(*param_1 + iVar7) = (char)param_1[10] - cVar1;
              iVar7 = param_1[0xb];
            }
            else {
              iVar7 = -1;
            }
            param_1[0xb] = iVar7;
          }
          iVar7 = param_1[9];
          if (iVar7 != 0) {
            do {
              iVar4 = param_1[6];
              if ((uint)param_1[1] <= (uint)(param_1[2] + iVar4)) {
                iVar7 = iVar7 + -1;
                if (iVar7 != 0) {
                  iVar7 = 0;
                }
                param_1[0xb] = -1;
                param_1[9] = iVar7;
                break;
              }
              param_1[6] = iVar4 + 1;
              *(char *)(*param_1 + iVar4) = -1 - cVar1;
              iVar7 = param_1[9] + -1;
              param_1[9] = iVar7;
            } while (iVar7 != 0);
          }
          uVar5 = param_1[8];
          param_1[10] = uVar3 & 0xff;
        }
        iVar7 = param_1[7];
        uVar5 = (uVar5 & 0x7fffff) << 8;
        param_1[7] = iVar7 * 0x100;
        param_1[8] = uVar5;
        param_1[5] = param_1[5] + 8;
      } while ((uint)(iVar7 * 0x100) < 0x800001);
    }
    return;
  }
  uVar8 = 0x18 - iVar7;
  uVar5 = param_2 >> (uVar8 & 0xff);
  piVar2 = (int *)FUN_0c05ad28(param_1,uVar5,uVar5 + 1,(param_3 - 1 >> (uVar8 & 0xff)) + 1);
  uVar3 = piVar2[3];
  uVar9 = piVar2[4];
  uVar6 = uVar8 + uVar9;
  uVar5 = uVar9;
  if (0x20 < uVar6) {
    do {
      iVar7 = piVar2[2] + 1;
      if ((uint)piVar2[1] <= (uint)(piVar2[2] + piVar2[6])) {
        iVar7 = uVar5 - 8;
        uVar3 = uVar3 >> 8;
        piVar2[0xb] = -1;
        if (7 < iVar7) {
          do {
            iVar7 = iVar7 + -8;
            uVar3 = uVar3 >> 8;
          } while (7 < iVar7);
          piVar2[0xb] = -1;
        }
        break;
      }
      uVar5 = uVar5 - 8;
      piVar2[2] = iVar7;
      *(char *)(*piVar2 + (piVar2[1] - iVar7)) = (char)uVar3;
      uVar3 = uVar3 >> 8;
    } while (7 < (int)uVar5);
    iVar7 = -(uVar9 - 8 & 0xfffffff8);
    if ((int)uVar9 < 8) {
      iVar7 = 0;
    }
    uVar9 = iVar7 + (uVar9 - 8);
    uVar6 = uVar9 + uVar8;
  }
  piVar2[3] = uVar3 | (param_2 & ~(-1 << (uVar8 & 0xff))) << (uVar9 & 0xff);
  piVar2[4] = uVar6;
  piVar2[5] = piVar2[5] + uVar8;
  return;
}


