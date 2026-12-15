// FUN_0ca4de98 @ 0xca4de98  (thumb)

undefined8 FUN_0ca4de98(uint *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar4 = (uint)(short)param_1[0xc];
  uVar2 = (uint)((ulonglong)param_1[10] * (ulonglong)uVar4);
  iVar7 = uVar4 * param_1[0xb] + (int)((ulonglong)param_1[10] * (ulonglong)uVar4 >> 0x20);
  if (param_5 == 1) {
    bVar8 = CARRY4(param_3,*param_1);
    param_3 = param_3 + *param_1;
    param_4 = param_4 + param_1[1] + (uint)bVar8;
  }
  else if (param_5 == 2) {
    bVar8 = CARRY4(uVar2,param_3);
    param_3 = uVar2 + param_3;
    param_4 = iVar7 + param_4 + bVar8;
  }
  else if (param_5 != 0) {
    uVar5 = 0xffffff76;
    goto LAB_0ca4dec8;
  }
  if (((int)param_4 < 0) ||
     ((int)((iVar7 - param_4) - (uint)(uVar2 < param_3)) < 0 !=
      (SBORROW4(iVar7,param_4) != SBORROW4(iVar7 - param_4,(uint)(uVar2 < param_3))))) {
    uVar5 = 0xffffffea;
LAB_0ca4dec8:
    return CONCAT44(0xffffffff,uVar5);
  }
  iVar3 = 0;
  uVar2 = uVar4;
  uVar9 = FUN_0ca9dcb8(*param_1,param_1[1]);
  iVar7 = (int)(uVar9 >> 0x20);
  uVar6 = param_1[6];
  if (uVar2 != 0 || iVar3 != 0) {
    lVar1 = (ulonglong)uVar4 * (uVar9 & 0xffffffff);
    uVar2 = (uint)lVar1;
    iVar3 = uVar4 * iVar7 + (int)((ulonglong)lVar1 >> 0x20);
    if (((int)((param_4 - iVar3) - (uint)(param_3 < uVar2)) < 0 ==
         (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < uVar2)))) &&
       (iVar3 = iVar3 + (uint)CARRY4(uVar4,uVar2), bVar8 = param_3 < uVar4 + uVar2,
       (int)((param_4 - iVar3) - (uint)bVar8) < 0 !=
       (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)bVar8)))) goto LAB_0ca4df50;
    iVar7 = (**(code **)(*(int *)(uVar6 + 0x14) + 0xc))(uVar6,param_1[0x26],(int)uVar9,iVar7,1);
    iVar3 = iVar7 >> 0x1f;
    if (iVar3 < 0) goto LAB_0ca4df82;
  }
  iVar7 = 0;
  uVar10 = FUN_0ca9dcb8(param_3,param_4);
  if (uVar4 != 0 || iVar7 != 0) {
    iVar7 = (**(code **)(*(int *)(uVar6 + 0x14) + 8))
                      (uVar6,param_1[0x26],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),1);
    iVar3 = iVar7 >> 0x1f;
    if (iVar3 < 0) {
LAB_0ca4df82:
      return CONCAT44(iVar3,iVar7);
    }
  }
LAB_0ca4df50:
  *param_1 = param_3;
  param_1[1] = param_4;
  return CONCAT44(param_4,param_3);
}


