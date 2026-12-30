// FUN_0c325eb4 @ 0xc325eb4  (thumb)

uint * FUN_0c325eb4(uint *param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  undefined4 uVar5;
  
  if (param_1 != (uint *)0x0) {
    if (param_2 == 0) {
      return (uint *)0x0;
    }
    if (param_3 == (uint *)0x0) {
      return (uint *)0x0;
    }
    bVar4 = 0;
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      setBasePriority(0x80);
    }
    uVar6 = *param_1;
    uVar2 = param_1[1];
    if (uVar6 < uVar2) {
      uVar7 = param_1[3];
      puVar8 = (uint *)(uVar2 - uVar6);
      bVar9 = puVar8 < param_3;
      if (bVar9) {
        param_3 = (uint *)((int)puVar8 * uVar7);
      }
      if (!bVar9) {
        param_3 = (uint *)(uVar7 * (int)param_3);
      }
      func_0x0c4c8db0(uVar6 * uVar7 + param_1[4],param_2,param_3,param_1[4],param_4);
      param_3 = (uint *)((uint)param_3 / param_1[3]);
      uVar6 = uVar6 + (int)param_3;
    }
    else {
      uVar7 = param_1[3];
      puVar8 = (uint *)(param_1[2] - uVar6);
      iVar1 = uVar6 * uVar7 + param_1[4];
      uVar6 = uVar6 + (int)param_3;
      if (puVar8 < param_3) {
        uVar3 = uVar7 * (int)puVar8;
        uVar6 = uVar6 - param_1[2];
        if (uVar2 < uVar6) {
          uVar6 = uVar2;
        }
        func_0x0c4c8db0(iVar1,param_2,uVar3,uVar2,param_4);
        func_0x0c4c8db0(param_1[4],uVar3 / param_1[3] + param_2,uVar6 * uVar7);
        uVar6 = (uVar6 * uVar7) / param_1[3];
        param_3 = (uint *)(uVar3 / param_1[3] + uVar6);
      }
      else {
        func_0x0c4c8db0(iVar1,param_2,(int)param_3 * uVar7,uVar2,param_4);
      }
    }
    uVar7 = param_1[2];
    *param_1 = uVar6;
    uVar2 = uVar7;
    if (uVar7 <= uVar6) {
      uVar2 = 0;
    }
    if (uVar7 <= uVar6) {
      *param_1 = uVar2;
    }
    bVar9 = (bool)isCurrentModePrivileged();
    param_1 = param_3;
    if (bVar9) {
      setBasePriority((uint)bVar4);
    }
  }
  return param_1;
}


