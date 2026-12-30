// FUN_0c1d096c @ 0xc1d096c  (thumb)

undefined4 FUN_0c1d096c(undefined4 *param_1,uint *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_3 < (uint)param_1[8]) || ((int)param_3 < 0)) goto LAB_0c1d09b2;
  uVar3 = param_1[10];
  uVar5 = param_3 - param_1[8];
  if (uVar5 < uVar3) {
    param_3 = *(uint *)(param_1[9] + uVar5 * 4);
    if (param_3 != 0) goto LAB_0c1d09b2;
LAB_0c1d09c8:
    uVar1 = *param_1;
  }
  else {
    uVar1 = *param_1;
    if ((int)uVar3 < (int)(uVar5 + 1)) {
      iVar2 = FUN_0c1d05bc(uVar1,param_1 + 9,4,param_1 + 10,uVar5 + 1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if ((int)param_1[10] <= (int)uVar3) goto LAB_0c1d09c8;
      do {
        *(undefined4 *)(param_1[9] + uVar3 * 4) = 0;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < (int)param_1[10]);
      uVar1 = *param_1;
    }
  }
  iVar2 = param_1[0xc];
  iVar4 = iVar2 + 1;
  if ((int)param_1[0xd] < iVar4) {
    iVar2 = FUN_0c1d05bc(uVar1,param_1 + 0xb,4,param_1 + 0xd,iVar4);
    if (iVar2 != 0) {
      *param_2 = 0;
      return 0xffffffff;
    }
    iVar2 = param_1[0xc];
    iVar4 = iVar2 + 1;
  }
  param_1[0xc] = iVar4;
  *(uint *)(param_1[0xb] + iVar2 * 4) = param_1[8] + uVar5;
  param_3 = iVar2 + param_1[8];
  *(uint *)(param_1[9] + uVar5 * 4) = param_3;
LAB_0c1d09b2:
  *param_2 = param_3;
  return 0;
}


