// list_update_property_check @ 0xc13489c  (thumb)

undefined4 list_update_property_check(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  FUN_0c1309d0(&uStack_30);
  uVar5 = uStack_30 - *(uint *)(param_1 + 0x120);
  iVar6 = (iStack_2c - *(int *)(param_1 + 0x124)) - (uint)(uStack_30 < *(uint *)(param_1 + 0x120));
  if ((int)((0x20c49b - iVar6) - (uint)(0xa5e353f6 < uVar5)) < 0 ==
      (SBORROW4(0x20c49b,iVar6) != SBORROW4(0x20c49b - iVar6,(uint)(0xa5e353f6 < uVar5)))) {
    if ((int)((iVar6 + 0x20c49c) - (uint)(uVar5 < 0x5a1cac0a)) < 0 ==
        (SBORROW4(iVar6,-0x20c49c) != SBORROW4(iVar6 + 0x20c49c,(uint)(uVar5 < 0x5a1cac0a)))) {
      uVar4 = (iStack_28 - *(int *)(param_1 + 0x128)) / 1000;
      uVar1 = (uint)((ulonglong)uVar5 * 1000);
      iVar2 = uVar4 + uVar1;
      iVar6 = iVar6 * 1000 + (int)((ulonglong)uVar5 * 1000 >> 0x20) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
    }
    else {
      iVar2 = 0;
      iVar6 = -0x80000000;
    }
  }
  else {
    iVar2 = -1;
    iVar6 = 0x7fffffff;
  }
  uVar8 = func_0x0c486984(iVar2,iVar6,1000,0);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  uVar5 = *(uint *)(param_2 + 0x1e4);
  iVar2 = (int)uVar5 >> 0x1f;
  bVar7 = uVar5 < (uint)uVar8;
  if ((int)((iVar2 - iVar6) - (uint)bVar7) < 0 ==
      (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar7))) {
    uVar5 = uStack_30 - *(uint *)(param_1 + 0x110);
    iVar6 = (iStack_2c - *(int *)(param_1 + 0x114)) - (uint)(uStack_30 < *(uint *)(param_1 + 0x110))
    ;
    if ((int)((0x20c49b - iVar6) - (uint)(0xa5e353f6 < uVar5)) < 0 ==
        (SBORROW4(0x20c49b,iVar6) != SBORROW4(0x20c49b - iVar6,(uint)(0xa5e353f6 < uVar5)))) {
      if ((int)((iVar6 + 0x20c49c) - (uint)(uVar5 < 0x5a1cac0a)) < 0 ==
          (SBORROW4(iVar6,-0x20c49c) != SBORROW4(iVar6 + 0x20c49c,(uint)(uVar5 < 0x5a1cac0a)))) {
        uVar4 = (iStack_28 - *(int *)(param_1 + 0x118)) / 1000;
        uVar1 = (uint)((ulonglong)uVar5 * 1000);
        iVar2 = uVar4 + uVar1;
        iVar6 = iVar6 * 1000 + (int)((ulonglong)uVar5 * 1000 >> 0x20) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
      }
      else {
        iVar2 = 0;
        iVar6 = -0x80000000;
      }
    }
    else {
      iVar2 = -1;
      iVar6 = 0x7fffffff;
    }
    uVar5 = *(uint *)(param_2 + 0x1e8);
    if (uVar5 != 0) {
      uVar8 = func_0x0c486984(iVar2,iVar6,1000,0);
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      bVar7 = uVar5 < (uint)uVar8;
      iVar6 = (int)uVar5 >> 0x1f;
      if ((int)((iVar6 - iVar2) - (uint)bVar7) < 0 !=
          (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)bVar7))) {
        uVar3 = 0x2c6569ed;
        goto LAB_0c134912;
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x230) + 0x38) == 0) {
      iVar6 = func_0x0c451e08(*(undefined4 *)(param_1 + 0x130),0xffffffff,0,0);
      if (iVar6 == 0) {
        return 0;
      }
    }
    else {
      func_0x0c124d9c(param_2,param_1);
      iVar6 = (**(code **)(*(int *)(param_1 + 0x230) + 0x38))(param_2,param_1,1);
      func_0x0c124d4c(param_2);
      if (-1 < iVar6 << 0x1f) {
        return 0;
      }
    }
  }
  else {
    uVar3 = 0x2c6569b8;
LAB_0c134912:
    on_create(param_2,uVar3);
  }
  on_create(param_2,0x2c656a2c,*(undefined4 *)(param_1 + 0x40));
  alarm_list_data_refresh(param_2,param_1,0);
  return 1;
}


