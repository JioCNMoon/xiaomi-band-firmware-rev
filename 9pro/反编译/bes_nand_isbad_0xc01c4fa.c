// bes_nand_isbad @ 0xc01c4fa  (thumb)

void bes_nand_isbad(int *param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if (0x20 - LZCOUNT(param_4) < 9) {
    uVar5 = param_1[7];
    if (param_3 < 0x101) {
      uVar3 = (uint)((ulonglong)(uVar5 >> (0x1fU - LZCOUNT(-param_3 & param_3) & 0xff)) *
                     (ulonglong)
                     *(uint *)((param_3 >> (0x20U - LZCOUNT(-param_3 & param_3) & 0xff)) * 4 +
                              0x3c0288f8) >> 0x20);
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
            iVar8 = param_1[6];
            if ((uint)(param_1[2] + iVar8) < (uint)param_1[1]) {
              param_1[6] = iVar8 + 1;
              *(char *)(*param_1 + iVar8) = (char)param_1[10] - cVar1;
              iVar8 = param_1[0xb];
            }
            else {
              iVar8 = -1;
            }
            param_1[0xb] = iVar8;
          }
          iVar8 = param_1[9];
          if (iVar8 != 0) {
            do {
              iVar4 = param_1[6];
              if ((uint)param_1[1] <= (uint)(param_1[2] + iVar4)) {
                iVar8 = iVar8 + -1;
                if (iVar8 != 0) {
                  iVar8 = 0;
                }
                param_1[0xb] = -1;
                param_1[9] = iVar8;
                break;
              }
              param_1[6] = iVar4 + 1;
              *(char *)(*param_1 + iVar4) = -1 - cVar1;
              iVar8 = param_1[9] + -1;
              param_1[9] = iVar8;
            } while (iVar8 != 0);
          }
          uVar5 = param_1[8];
          param_1[10] = uVar3 & 0xff;
        }
        iVar8 = param_1[7];
        uVar5 = (uVar5 & 0x7fffff) << 8;
        param_1[7] = iVar8 * 0x100;
        param_1[8] = uVar5;
        param_1[5] = param_1[5] + 8;
      } while ((uint)(iVar8 * 0x100) < 0x800001);
    }
    return;
  }
  uVar7 = 0x18 - LZCOUNT(param_4);
  uVar5 = param_2 >> (uVar7 & 0xff);
  piVar2 = (int *)bes_nand_bread(param_1,uVar5,uVar5 + 1,(param_4 >> (uVar7 & 0xff)) + 1);
  uVar3 = piVar2[3];
  uVar9 = piVar2[4];
  uVar6 = uVar7 + uVar9;
  uVar5 = uVar9;
  if (0x20 < uVar6) {
    do {
      iVar8 = piVar2[2] + 1;
      if ((uint)piVar2[1] <= (uint)(piVar2[2] + piVar2[6])) {
        iVar8 = uVar5 - 8;
        uVar3 = uVar3 >> 8;
        piVar2[0xb] = -1;
        if (7 < iVar8) {
          do {
            iVar8 = iVar8 + -8;
            uVar3 = uVar3 >> 8;
          } while (7 < iVar8);
          piVar2[0xb] = -1;
        }
        break;
      }
      uVar5 = uVar5 - 8;
      piVar2[2] = iVar8;
      *(char *)(*piVar2 + (piVar2[1] - iVar8)) = (char)uVar3;
      uVar3 = uVar3 >> 8;
    } while (7 < (int)uVar5);
    iVar8 = -(uVar9 - 8 & 0xfffffff8);
    if ((int)uVar9 < 8) {
      iVar8 = 0;
    }
    uVar9 = iVar8 + (uVar9 - 8);
    uVar6 = uVar9 + uVar7;
  }
  piVar2[3] = uVar3 | (param_2 & ~(-1 << (uVar7 & 0xff))) << (uVar9 & 0xff);
  piVar2[4] = uVar6;
  piVar2[5] = piVar2[5] + uVar7;
  return;
}


