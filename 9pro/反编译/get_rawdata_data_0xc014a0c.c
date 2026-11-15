// get_rawdata_data @ 0xc014a0c  (thumb)

uint get_rawdata_data(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  uVar7 = param_2 - 1;
  if (0x20 - LZCOUNT(uVar7) < 9) {
    uVar6 = param_1[7];
    if (param_2 < 0x101) {
      uVar8 = (uint)((ulonglong)(uVar6 >> (0x1fU - LZCOUNT(-param_2 & param_2) & 0xff)) *
                     (ulonglong)
                     *(uint *)((param_2 >> (0x20U - LZCOUNT(-param_2 & param_2) & 0xff)) * 4 +
                              0x3c0288f8) >> 0x20);
      if (param_2 <= uVar6 - uVar8 * param_2) {
        uVar8 = uVar8 + 1;
      }
    }
    else {
      uVar8 = uVar6 / param_2;
    }
    param_1[9] = uVar8;
    uVar11 = (uint)param_1[8] / uVar8;
    if (param_2 < uVar11 + 1) {
      uVar11 = uVar7;
    }
    iVar3 = uVar11 * uVar8;
    uVar11 = uVar7 - uVar11;
    if (uVar11 == 0) {
      uVar8 = uVar6 - iVar3;
    }
    uVar7 = param_1[8] - iVar3;
    param_1[8] = uVar7;
    param_1[7] = uVar8;
    if (uVar8 < 0x800001) {
      uVar6 = param_1[10];
      uVar10 = param_1[6];
      iVar3 = param_1[5];
      do {
        uVar8 = uVar8 * 0x100;
        param_1[5] = iVar3 + 8;
        param_1[7] = uVar8;
        if ((uint)param_1[1] <= uVar10) {
          uVar7 = uVar7 * 0x100 + (~((int)(uVar6 << 8) >> 1) & 0xffU) & 0x7fffffff;
          param_1[10] = 0;
          param_1[8] = uVar7;
          if (0x800000 < uVar8) {
            return uVar11;
          }
          iVar3 = iVar3 + 0x10;
          do {
            iVar9 = iVar3;
            uVar8 = uVar8 * 0x100;
            uVar7 = uVar7 * 0x100 + 0xff & 0x7fffffff;
            iVar3 = iVar9 + 8;
          } while (uVar8 < 0x800001);
          param_1[7] = uVar8;
          param_1[8] = uVar7;
          param_1[5] = iVar9;
          param_1[10] = 0;
          return uVar11;
        }
        param_1[6] = uVar10 + 1;
        uVar1 = (uint)*(byte *)(*param_1 + uVar10);
        uVar7 = uVar7 * 0x100 + (~((int)(uVar1 | uVar6 << 8) >> 1) & 0xffU) & 0x7fffffff;
        param_1[10] = uVar1;
        param_1[8] = uVar7;
        uVar6 = uVar1;
        uVar10 = uVar10 + 1;
        iVar3 = iVar3 + 8;
      } while (uVar8 < 0x800001);
    }
  }
  else {
    uVar10 = 0x18 - LZCOUNT(uVar7);
    uVar11 = uVar7 >> (uVar10 & 0xff);
    uVar6 = uVar11 + 1;
    uVar8 = param_1[7];
    if (uVar6 < 0x101) {
      uVar1 = (uint)((ulonglong)(uVar8 >> (0x1fU - LZCOUNT(uVar6 & ~uVar11) & 0xff)) *
                     (ulonglong)
                     *(uint *)((uVar6 >> (0x20U - LZCOUNT(uVar6 & ~uVar11) & 0xff)) * 4 + 0x3c0288f8
                              ) >> 0x20);
      if (uVar6 <= uVar8 - uVar1 * uVar6) {
        uVar1 = uVar1 + 1;
      }
    }
    else {
      uVar1 = uVar8 / uVar6;
    }
    param_1[9] = uVar1;
    uVar2 = (uint)param_1[8] / uVar1;
    if (uVar6 < uVar2 + 1) {
      uVar2 = uVar11;
    }
    iVar3 = uVar2 * uVar1;
    if (uVar11 - uVar2 == 0) {
      uVar1 = uVar8 - iVar3;
    }
    uVar6 = param_1[8] - iVar3;
    param_1[8] = uVar6;
    param_1[7] = uVar1;
    if (uVar1 < 0x800001) {
      uVar8 = param_1[10];
      uVar5 = param_1[6];
      iVar9 = param_1[5];
      do {
        iVar3 = iVar9 + 8;
        uVar1 = uVar1 * 0x100;
        param_1[5] = iVar3;
        param_1[7] = uVar1;
        if ((uint)param_1[1] <= uVar5) {
          uVar6 = uVar6 * 0x100 + (~((int)(uVar8 << 8) >> 1) & 0xffU) & 0x7fffffff;
          param_1[10] = 0;
          param_1[8] = uVar6;
          if (uVar1 < 0x800001) {
            iVar9 = iVar9 + 0x10;
            do {
              iVar3 = iVar9;
              uVar1 = uVar1 * 0x100;
              uVar6 = uVar6 * 0x100 + 0xff & 0x7fffffff;
              iVar9 = iVar3 + 8;
            } while (uVar1 < 0x800001);
            param_1[7] = uVar1;
            param_1[8] = uVar6;
            param_1[5] = iVar3;
            param_1[10] = 0;
          }
          break;
        }
        param_1[6] = uVar5 + 1;
        uVar4 = (uint)*(byte *)(*param_1 + uVar5);
        uVar6 = uVar6 * 0x100 + (~((int)(uVar4 | uVar8 << 8) >> 1) & 0xffU) & 0x7fffffff;
        param_1[10] = uVar4;
        param_1[8] = uVar6;
        uVar8 = uVar4;
        uVar5 = uVar5 + 1;
        iVar9 = iVar3;
      } while (uVar1 < 0x800001);
    }
    else {
      iVar3 = param_1[5];
    }
    uVar8 = param_1[3];
    uVar6 = param_1[4];
    if (uVar6 < uVar10) {
      uVar1 = uVar6;
      uVar5 = param_1[2];
      do {
        uVar4 = uVar5 + 1;
        if ((uint)param_1[1] <= uVar5) break;
        param_1[2] = uVar4;
        uVar5 = uVar1 & 0xff;
        uVar1 = uVar1 + 8;
        uVar8 = uVar8 | (uint)*(byte *)(*param_1 + (param_1[1] - uVar4)) << uVar5;
        uVar5 = uVar4;
      } while ((int)uVar1 < 0x19);
      uVar1 = 0x18 - uVar6 & 0xfffffff8;
      if (0x18 < (int)uVar6) {
        uVar1 = 0;
      }
      uVar6 = uVar1 + uVar6 + 8;
    }
    param_1[4] = uVar6 - uVar10;
    uVar11 = uVar8 & ~(-1 << (uVar10 & 0xff)) | uVar11 - uVar2 << (uVar10 & 0xff);
    param_1[5] = iVar3 + uVar10;
    param_1[3] = uVar8 >> (uVar10 & 0xff);
    if (uVar7 < uVar11) {
      param_1[0xb] = 1;
      uVar11 = uVar7;
    }
  }
  return uVar11;
}


