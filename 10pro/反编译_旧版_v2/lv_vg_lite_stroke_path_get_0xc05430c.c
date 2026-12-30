// lv_vg_lite_stroke_path_get @ 0xc05430c  (FUN_0c3a2658)

void lv_vg_lite_stroke_path_get(int *param_1,uint *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar3 = *param_2;
  if (uVar3 != 0) {
    uVar4 = (int)uVar3 >> 0x1f;
    uVar5 = (uint)((0x4000 - param_4) * (0x7fe0 - param_3)) >> 0xf;
    uVar3 = uVar3 + uVar4 ^ uVar4;
    if (uVar5 == 0) {
      uVar7 = 1;
LAB_0c054360:
      iVar6 = ((int)((0x8000 - param_3) + -uVar4) >> 1) + -1;
      if ((int)(uVar3 - uVar7) <= iVar6) {
        iVar6 = uVar3 - uVar7;
      }
      uVar3 = iVar6 * 2 + uVar4 + 1 + param_3;
      *param_2 = iVar6 + uVar7 + uVar4 ^ uVar4;
      if (0x8000 - uVar3 < 2) {
        param_3 = uVar3 + (0x8000 - uVar3);
      }
      else {
        param_3 = uVar3 + 1;
      }
    }
    else {
      if (1 < (int)uVar3) {
        uVar7 = 1;
        do {
          param_3 = param_3 + uVar5 * 2 + 2;
          uVar5 = param_4 * uVar5 * 2 >> 0xf;
          uVar7 = uVar7 + 1;
          if (uVar5 == 0) goto LAB_0c054360;
        } while (uVar3 != uVar7);
      }
      uVar3 = (-uVar4 - 1 & uVar5 + 1) + param_3;
      param_3 = uVar5 + 1 + uVar3;
    }
  }
  uVar4 = param_1[7];
  uVar5 = uVar4 >> 0xf;
  if (uVar3 == 0) {
    uVar7 = uVar4 - uVar5 * (0x8000 - param_3);
  }
  else {
    uVar7 = uVar5 * (param_3 - uVar3);
    param_1[8] = (uVar4 + param_1[8]) - uVar5 * (0x8000 - uVar3);
  }
  param_1[7] = uVar7;
  if (uVar7 < 0x800001) {
    uVar3 = param_1[8];
    do {
      uVar4 = uVar3 >> 0x17;
      if (uVar4 == 0xff) {
        param_1[9] = param_1[9] + 1;
      }
      else {
        cVar1 = (char)((int)uVar3 >> 0x1f);
        if (-1 < param_1[10]) {
          iVar6 = param_1[6];
          if ((uint)(param_1[2] + iVar6) < (uint)param_1[1]) {
            param_1[6] = iVar6 + 1;
            *(char *)(*param_1 + iVar6) = (char)param_1[10] - cVar1;
            iVar6 = param_1[0xb];
          }
          else {
            iVar6 = -1;
          }
          param_1[0xb] = iVar6;
        }
        iVar6 = param_1[9];
        if (iVar6 != 0) {
          do {
            iVar2 = param_1[6];
            if ((uint)param_1[1] <= (uint)(param_1[2] + iVar2)) {
              iVar6 = iVar6 + -1;
              if (iVar6 != 0) {
                iVar6 = 0;
              }
              param_1[0xb] = -1;
              param_1[9] = iVar6;
              break;
            }
            param_1[6] = iVar2 + 1;
            *(char *)(*param_1 + iVar2) = -1 - cVar1;
            iVar6 = param_1[9] + -1;
            param_1[9] = iVar6;
          } while (iVar6 != 0);
        }
        uVar3 = param_1[8];
        param_1[10] = uVar4 & 0xff;
      }
      iVar6 = param_1[7];
      uVar3 = (uVar3 & 0x7fffff) << 8;
      param_1[7] = iVar6 * 0x100;
      param_1[8] = uVar3;
      param_1[5] = param_1[5] + 8;
    } while ((uint)(iVar6 * 0x100) < 0x800001);
  }
  return;
}


