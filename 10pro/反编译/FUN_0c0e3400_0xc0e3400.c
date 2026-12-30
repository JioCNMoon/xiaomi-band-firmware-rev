// FUN_0c0e3400 @ 0xc0e3400  (thumb)

uint FUN_0c0e3400(ushort *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  
  if (param_1[4] == 0) {
    uVar3 = 0;
    if (param_5 == 0) {
      return 0;
    }
  }
  else {
    puVar8 = param_1 + 0xc;
    uVar1 = lv_cache_entry_dec_ref(puVar8);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = *(uint *)(param_1 + 0x2c);
    uVar2 = (uint)param_1[0x2a];
    iVar9 = *(int *)(param_1 + 0x2e);
    iVar5 = iVar9 + (uint)CARRY4(uVar2,uVar1) + -1 + (uint)(uVar2 + uVar1 != 0);
    bVar10 = (uVar2 + uVar1) - 1 < param_3;
    if (((int)((iVar5 - param_4) - (uint)bVar10) < 0 ==
         (SBORROW4(iVar5,param_4) != SBORROW4(iVar5 - param_4,(uint)bVar10))) &&
       (iVar5 = param_4 + (uint)CARRY4(param_5,param_3), bVar10 = uVar1 < param_5 + param_3,
       (int)((iVar9 - iVar5) - (uint)bVar10) < 0 !=
       (SBORROW4(iVar9,iVar5) != SBORROW4(iVar9 - iVar5,(uint)bVar10)))) {
      if ((int)((param_4 - iVar9) - (uint)(param_3 < uVar1)) < 0 ==
          (SBORROW4(param_4,iVar9) != SBORROW4(param_4 - iVar9,(uint)(param_3 < uVar1)))) {
        uVar3 = 0;
        uVar6 = (uint)*param_1;
      }
      else {
        if (uVar1 - param_3 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (**(code **)(param_1 + 10))
                            (*(undefined4 *)(param_1 + 6),param_6,param_3,param_4,uVar1 - param_3);
          if ((int)uVar3 < 0) {
            FUN_0c12697c(puVar8);
            return uVar3;
          }
          uVar1 = *(uint *)(param_1 + 0x2c);
          iVar9 = *(int *)(param_1 + 0x2e);
          bVar10 = CARRY4(uVar3,param_3);
          param_3 = uVar3 + param_3;
          uVar2 = (uint)param_1[0x2a];
          param_4 = param_4 + ((int)uVar3 >> 0x1f) + (uint)bVar10;
          param_5 = param_5 - uVar3;
        }
        uVar6 = (uint)*param_1;
        param_6 = uVar3 * uVar6 + param_6;
      }
      bVar11 = SBORROW4(iVar9,param_4) != SBORROW4(iVar9 - param_4,(uint)(uVar1 < param_3));
      bVar10 = (int)((iVar9 - param_4) - (uint)(uVar1 < param_3)) < 0;
      if (bVar10 == bVar11) {
        uVar4 = 0;
        uVar1 = uVar4;
      }
      else {
        uVar4 = param_3 - uVar1;
      }
      if (bVar10 != bVar11) {
        uVar1 = uVar6 * uVar4;
      }
      uVar7 = uVar2 - uVar4;
      if (param_5 <= uVar2 - uVar4) {
        uVar7 = param_5;
      }
      func_0x0c4c8db0(param_6,uVar1 + *(int *)(param_1 + 0x28),uVar7 * uVar6);
      bVar10 = CARRY4(uVar7,param_3);
      param_3 = uVar7 + param_3;
      param_6 = uVar7 * *param_1 + param_6;
      param_4 = param_4 + (uint)bVar10;
      param_5 = param_5 - uVar7;
      uVar3 = uVar3 + uVar7;
    }
    else {
      uVar3 = 0;
    }
    FUN_0c12697c(puVar8);
    if (param_5 == 0) {
      return uVar3;
    }
  }
  uVar1 = (**(code **)(param_1 + 10))(*(undefined4 *)(param_1 + 6),param_6,param_3,param_4,param_5);
  if (-1 < (int)uVar1) {
    uVar1 = uVar3 + uVar1;
  }
  return uVar1;
}


