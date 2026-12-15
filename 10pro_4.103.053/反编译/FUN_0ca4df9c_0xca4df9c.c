// FUN_0ca4df9c @ 0xca4df9c  (thumb)

uint FUN_0ca4df9c(uint *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uStack_38;
  
  uVar4 = param_1[6];
  uVar10 = (uint)(short)param_1[0xc];
  uVar7 = param_3;
  if (param_3 != 0) {
    do {
      while( true ) {
        iVar5 = 0;
        uVar3 = uVar10;
        uVar11 = FUN_0ca9dcb8(*param_1,param_1[1]);
        uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar1 = (undefined4)uVar11;
        if (iVar5 < (int)(uint)(uVar3 == 0)) break;
        uVar6 = uVar7 + uVar3;
        iVar9 = iVar5 + (uint)CARRY4(uVar7,uVar3);
        if (-iVar9 < (int)(uint)(uVar10 < uVar6)) {
          uVar8 = uVar10 - uVar3;
          uVar6 = uVar3 + uVar8;
          iVar9 = iVar5 + (uint)CARRY4(uVar3,uVar8);
          uStack_38 = (uVar3 - uVar10) + uVar7;
          uVar7 = uVar8;
        }
        else {
          uStack_38 = 0;
        }
        func_0x0cbbb388(param_1[0x26] + uVar3,param_2,uVar7);
        uVar3 = *param_1;
        *param_1 = uVar3 + uVar7;
        param_1[1] = param_1[1] + (uint)CARRY4(uVar3,uVar7);
        if ((iVar9 == 0 && uVar10 == uVar6) &&
           (uVar3 = (**(code **)(*(int *)(uVar4 + 0x14) + 0xc))(uVar4,param_1[0x26],uVar1,uVar2,1),
           (int)uVar3 < 0)) {
          return uVar3;
        }
        param_2 = param_2 + uVar7;
        uVar7 = uStack_38;
        if (uStack_38 == 0) {
          return param_3;
        }
      }
      if (uVar7 < uVar10) {
        uVar4 = (**(code **)(*(int *)(uVar4 + 0x14) + 8))(uVar4,param_1[0x26],uVar1,uVar2,1);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        func_0x0cbbb388(param_1[0x26],param_2,uVar7);
        uVar4 = *param_1;
        *param_1 = uVar4 + uVar7;
        param_1[1] = param_1[1] + (uint)CARRY4(uVar4,uVar7);
        return param_3;
      }
      uVar6 = (uVar7 / uVar10) * uVar10;
      uVar3 = (**(code **)(*(int *)(uVar4 + 0x14) + 0xc))(uVar4,param_2,uVar1,uVar2,uVar7 / uVar10);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar3 = *param_1;
      uVar7 = uVar7 - uVar6;
      *param_1 = uVar3 + uVar6;
      param_1[1] = param_1[1] + (uint)CARRY4(uVar3,uVar6);
      param_2 = param_2 + uVar6;
    } while (uVar7 != 0);
  }
  return param_3;
}


