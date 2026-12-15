// FUN_0ca4e1f4 @ 0xca4e1f4  (thumb)

uint FUN_0ca4e1f4(uint *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  
  uVar2 = param_1[10];
  uVar9 = (uint)(short)param_1[0xc];
  iVar10 = uVar9 * param_1[0xb] + (int)((ulonglong)uVar2 * (ulonglong)uVar9 >> 0x20);
  if (param_3 != 0) {
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar8 = param_3;
    do {
      iVar4 = 0;
      uVar3 = uVar9;
      lVar12 = FUN_0ca9dcb8(uVar5,uVar6);
      uVar1 = (undefined4)((ulonglong)lVar12 >> 0x20);
      bVar11 = uVar5 < (uint)((ulonglong)uVar2 * (ulonglong)uVar9);
      uVar7 = (uVar6 - iVar10) - (uint)bVar11;
      if ((int)uVar7 < 0 == (SBORROW4(uVar6,iVar10) != SBORROW4(uVar6 - iVar10,(uint)bVar11))) {
        return param_3 - uVar8;
      }
      if (iVar4 < (int)(uint)(uVar3 == 0)) {
        if (uVar8 < uVar9) {
          uVar2 = param_1[0x26];
          if (lVar12 != CONCAT44(param_1[0x29],param_1[0x28])) {
            uVar5 = (**(code **)(*(int *)(param_1[6] + 0x14) + 8))
                              (param_1[6],uVar2,(int)lVar12,uVar1,1);
            if ((int)uVar5 < 0) goto LAB_0ca4e306;
            uVar2 = param_1[0x26];
            *(longlong *)(param_1 + 0x28) = lVar12;
          }
          func_0x0cbbb388(param_2,uVar2,uVar8);
          uVar2 = *param_1;
          *param_1 = uVar2 + uVar8;
          param_1[1] = param_1[1] + (uint)CARRY4(uVar2,uVar8);
          return param_3;
        }
        uVar5 = (**(code **)(*(int *)(param_1[6] + 0x14) + 8))
                          (param_1[6],param_2,(int)lVar12,uVar1,uVar8 / uVar9);
        uVar7 = (uVar8 / uVar9) * uVar9;
        if ((int)uVar5 < 0) {
LAB_0ca4e306:
          if (uVar8 != param_3) {
            uVar5 = param_3 - uVar8;
          }
          return uVar5;
        }
        uVar5 = uVar7 + *param_1;
        uVar6 = param_1[1] + (uint)CARRY4(uVar7,*param_1);
      }
      else {
        iVar4 = -(iVar4 + (uint)CARRY4(uVar8,uVar3));
        uVar5 = (uint)(uVar9 < uVar8 + uVar3);
        if ((int)uVar5 <= iVar4) {
          uVar7 = uVar8;
        }
        if (iVar4 < (int)uVar5) {
          uVar7 = uVar9 - uVar3;
        }
        uVar5 = param_1[0x26];
        if (lVar12 != CONCAT44(param_1[0x29],param_1[0x28])) {
          uVar5 = (**(code **)(*(int *)(param_1[6] + 0x14) + 8))();
          if ((int)uVar5 < 0) goto LAB_0ca4e306;
          *(longlong *)(param_1 + 0x28) = lVar12;
          uVar5 = param_1[0x26];
        }
        func_0x0cbbb388(param_2,uVar5 + uVar3,uVar7);
        uVar5 = uVar7 + *param_1;
        uVar6 = param_1[1] + (uint)CARRY4(uVar7,*param_1);
      }
      uVar8 = uVar8 - uVar7;
      param_2 = param_2 + uVar7;
      *param_1 = uVar5;
      param_1[1] = uVar6;
    } while (uVar8 != 0);
  }
  return param_3;
}


