// FUN_0ca4e4e0 @ 0xca4e4e0  (thumb)

int FUN_0ca4e4e0(uint *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  int iStack_2c;
  
  iVar4 = *(int *)(param_1[6] + 0x14);
  uVar12 = param_1[7];
  uVar3 = param_1[8];
  uVar5 = param_1[9];
  if (param_3 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar9 = *param_1;
    uVar7 = param_1[1];
    iStack_2c = param_2;
LAB_0ca4e596:
    do {
      iVar6 = 0;
      uVar10 = uVar12;
      lVar13 = FUN_0ca9dcb8(uVar9,uVar7);
      uVar2 = (uint)((ulonglong)lVar13 >> 0x20);
      uVar1 = (undefined4)lVar13;
      if ((int)(uint)(uVar9 < uVar3 * uVar5) <= (int)uVar7) break;
      if (iVar6 < (int)(uint)(uVar10 == 0)) {
        if (param_3 < uVar12) {
          if (lVar13 == CONCAT44(param_1[0x25],param_1[0x24])) {
LAB_0ca4e66c:
            func_0x0cbbb388(iStack_2c,param_1[0x23],param_3);
            uVar3 = *param_1;
            *param_1 = uVar3 + param_3;
            param_1[1] = param_1[1] + (uint)CARRY4(uVar3,param_3);
            return iStack_2c - param_2;
          }
          pcVar8 = *(code **)(*(int *)(param_1[6] + 0x14) + 4);
          if (pcVar8 != (code *)0x0) {
            iVar6 = (*pcVar8)(*(int *)(param_1[6] + 0x14),uVar1,uVar1,uVar2,1,param_1[0x23]);
            if (iVar6 < 0) goto LAB_0ca4e616;
            *(longlong *)(param_1 + 0x24) = lVar13;
            goto LAB_0ca4e66c;
          }
        }
        else {
          uVar10 = (param_3 / uVar12) * uVar12;
          pcVar8 = *(code **)(iVar4 + 4);
          if (pcVar8 != (code *)0x0) {
            iVar6 = (*pcVar8)(iVar4,iStack_2c,uVar1,uVar2,param_3 / uVar12,iStack_2c);
            if (iVar6 < 0) goto LAB_0ca4e616;
            uVar9 = uVar10 + *param_1;
            iStack_2c = iStack_2c + uVar10;
            uVar7 = param_1[1] + (uint)CARRY4(uVar10,*param_1);
            param_3 = param_3 - uVar10;
            *param_1 = uVar9;
            param_1[1] = uVar7;
            if (param_3 == 0) break;
            goto LAB_0ca4e596;
          }
        }
LAB_0ca4e62e:
        iVar6 = -0x26;
LAB_0ca4e616:
        iVar4 = iStack_2c - param_2;
        if (iStack_2c - param_2 < 1) {
          iVar4 = iVar6;
        }
        return iVar4;
      }
      iVar6 = -(iVar6 + (uint)CARRY4(param_3,uVar10));
      uVar7 = (uint)(uVar12 < param_3 + uVar10);
      uVar11 = uVar2;
      if ((int)uVar7 <= iVar6) {
        uVar11 = param_3;
      }
      if (iVar6 < (int)uVar7) {
        uVar11 = uVar12 - uVar10;
      }
      if (lVar13 != CONCAT44(param_1[0x25],param_1[0x24])) {
        pcVar8 = *(code **)(*(int *)(param_1[6] + 0x14) + 4);
        if (pcVar8 == (code *)0x0) goto LAB_0ca4e62e;
        iVar6 = (*pcVar8)(*(int *)(param_1[6] + 0x14),uVar1,uVar1,uVar2,1,param_1[0x23]);
        if (iVar6 < 0) goto LAB_0ca4e616;
        *(longlong *)(param_1 + 0x24) = lVar13;
      }
      param_3 = param_3 - uVar11;
      func_0x0cbbb388(iStack_2c,param_1[0x23] + uVar10,uVar11);
      uVar9 = uVar11 + *param_1;
      iStack_2c = iStack_2c + uVar11;
      uVar7 = param_1[1] + (uint)CARRY4(uVar11,*param_1);
      *param_1 = uVar9;
      param_1[1] = uVar7;
    } while (param_3 != 0);
    iStack_2c = iStack_2c - param_2;
  }
  return iStack_2c;
}


