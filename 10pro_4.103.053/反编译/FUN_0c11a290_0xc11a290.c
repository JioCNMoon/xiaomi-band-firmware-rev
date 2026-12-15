// FUN_0c11a290 @ 0xc11a290  (thumb)

bool FUN_0c11a290(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar5 = param_1[8];
  uVar2 = (uint)param_1[7] >> (param_2 & 0xff);
  bVar8 = uVar5 < uVar2;
  if (!bVar8) {
    uVar5 = uVar5 - uVar2;
    param_1[8] = uVar5;
    uVar2 = param_1[7] - uVar2;
  }
  param_1[7] = uVar2;
  if (uVar2 < 0x800001) {
    uVar4 = param_1[10];
    uVar6 = param_1[6];
    iVar1 = param_1[5];
    do {
      uVar2 = uVar2 * 0x100;
      param_1[5] = iVar1 + 8;
      param_1[7] = uVar2;
      if ((uint)param_1[1] <= uVar6) {
        uVar5 = uVar5 * 0x100 + (~((int)(uVar4 << 8) >> 1) & 0xffU) & 0x7fffffff;
        param_1[10] = 0;
        param_1[8] = uVar5;
        if (0x800000 < uVar2) {
          return bVar8;
        }
        iVar1 = iVar1 + 0x10;
        do {
          iVar3 = iVar1;
          uVar2 = uVar2 * 0x100;
          uVar5 = uVar5 * 0x100 + 0xff & 0x7fffffff;
          iVar1 = iVar3 + 8;
        } while (uVar2 < 0x800001);
        param_1[7] = uVar2;
        param_1[8] = uVar5;
        param_1[5] = iVar3;
        param_1[10] = 0;
        return bVar8;
      }
      param_1[6] = uVar6 + 1;
      uVar7 = (uint)*(byte *)(*param_1 + uVar6);
      uVar5 = uVar5 * 0x100 + (~((int)(uVar7 | uVar4 << 8) >> 1) & 0xffU) & 0x7fffffff;
      param_1[10] = uVar7;
      param_1[8] = uVar5;
      uVar4 = uVar7;
      uVar6 = uVar6 + 1;
      iVar1 = iVar1 + 8;
    } while (uVar2 < 0x800001);
  }
  return bVar8;
}


