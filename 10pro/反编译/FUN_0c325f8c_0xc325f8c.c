// FUN_0c325f8c @ 0xc325f8c  (thumb)

uint FUN_0c325f8c(uint *param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar6;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar4 = *param_1;
  uVar7 = param_1[1];
  if (uVar7 < uVar4) {
    if (uVar4 - uVar7 <= param_3) {
      param_3 = uVar4 - uVar7;
    }
    func_0x0c4c8db0(param_2,uVar7 * param_1[3] + param_1[4],param_3 * param_1[3]);
    param_1[1] = param_3 + uVar7;
    if (param_3 + uVar7 < param_1[2]) goto LAB_0c32601a;
  }
  else {
    if (uVar7 <= uVar4) {
      param_3 = 0;
      goto LAB_0c32601a;
    }
    uVar3 = param_1[3];
    uVar9 = param_1[2] - uVar7;
    iVar2 = uVar7 * uVar3 + param_1[4];
    uVar8 = param_3 + uVar7;
    if (uVar9 < param_3) {
      uVar9 = uVar9 * uVar3;
      uVar8 = uVar8 - param_1[2];
      if (uVar4 < uVar8) {
        uVar8 = uVar4;
      }
      iVar2 = func_0x0c4c8db0(param_2,iVar2,uVar9);
      func_0x0c4c8db0(uVar9 / param_1[3] + iVar2,param_1[4],uVar8 * uVar3);
      param_3 = (uVar8 * uVar3) / param_1[3];
      uVar4 = param_3;
      if (param_1[2] <= param_3) {
        uVar4 = 0;
      }
      param_3 = (param_1[2] - uVar7) + param_3;
      param_1[1] = uVar4;
      goto LAB_0c32601a;
    }
    func_0x0c4c8db0(param_2,iVar2,param_3 * uVar3);
    param_1[1] = uVar8;
    if (uVar8 < param_1[2]) goto LAB_0c32601a;
  }
  param_1[1] = 0;
LAB_0c32601a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return param_3;
}


