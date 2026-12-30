// lv_vg_lite_stroke_path_drop @ 0xc05335c  (FUN_0c3a2658)

void lv_vg_lite_stroke_path_drop(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = param_1[9] * (param_4 - param_3);
  uVar4 = param_1[8] - iVar5;
  param_1[8] = uVar4;
  if (param_2 == 0) {
    uVar1 = param_1[7] - iVar5;
  }
  else {
    uVar1 = param_1[9] * (param_3 - param_2);
  }
  param_1[7] = uVar1;
  if (uVar1 < 0x800001) {
    uVar3 = param_1[10];
    uVar6 = param_1[6];
    iVar5 = param_1[5];
    do {
      uVar1 = uVar1 * 0x100;
      param_1[5] = iVar5 + 8;
      param_1[7] = uVar1;
      if ((uint)param_1[1] <= uVar6) {
        uVar4 = uVar4 * 0x100 + (~((int)(uVar3 << 8) >> 1) & 0xffU) & 0x7fffffff;
        param_1[10] = 0;
        param_1[8] = uVar4;
        if (0x800000 < uVar1) {
          return;
        }
        iVar5 = iVar5 + 0x10;
        do {
          iVar2 = iVar5;
          uVar1 = uVar1 * 0x100;
          uVar4 = uVar4 * 0x100 + 0xff & 0x7fffffff;
          iVar5 = iVar2 + 8;
        } while (uVar1 < 0x800001);
        param_1[7] = uVar1;
        param_1[8] = uVar4;
        param_1[5] = iVar2;
        param_1[10] = 0;
        return;
      }
      param_1[6] = uVar6 + 1;
      uVar7 = (uint)*(byte *)(*param_1 + uVar6);
      uVar4 = uVar4 * 0x100 + (~((int)(uVar7 | uVar3 << 8) >> 1) & 0xffU) & 0x7fffffff;
      param_1[10] = uVar7;
      param_1[8] = uVar4;
      uVar3 = uVar7;
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 8;
    } while (uVar1 < 0x800001);
  }
  return;
}


