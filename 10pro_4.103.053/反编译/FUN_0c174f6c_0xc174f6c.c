// FUN_0c174f6c @ 0xc174f6c  (thumb)

int FUN_0c174f6c(undefined4 *param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    return 0xb;
  }
  if (*(code **)(iVar1 + 0x14) == (code *)0x0) {
    return 9;
  }
  uVar6 = *(uint *)(iVar1 + 4);
  uStack_30 = 0;
  if (uVar6 == 0) {
    iVar1 = (**(code **)(iVar1 + 0x14))(iVar1,*param_1,param_2,param_3,&uStack_30);
    goto LAB_0c174fb2;
  }
  puVar4 = (uint *)param_1[2];
  uVar3 = puVar4[1];
  uVar7 = puVar4[2];
  uStack_34 = puVar4[3];
  if ((uVar7 < *puVar4) || (uVar3 < uVar7)) {
    (**(code **)(iVar1 + 0x1c))(iVar1,*param_1,uVar7,0);
    if (uVar6 < param_3) {
      iVar1 = (**(code **)(param_1[1] + 0x14))(param_1[1],*param_1,param_2,param_3,&uStack_30);
    }
    else {
      if (uStack_34 == 0) {
        iVar1 = param_1[2];
        uVar2 = FUN_0c17a2c4(uVar6);
        *(undefined4 *)(iVar1 + 0xc) = uVar2;
        uStack_34 = *(uint *)(param_1[2] + 0xc);
      }
      auStack_2c[0] = 0;
      iVar1 = (**(code **)(param_1[1] + 0x14))(param_1[1],*param_1,uStack_34,uVar6,auStack_2c);
      *(uint *)param_1[2] = uVar7;
      if (auStack_2c[0] <= param_3) {
        param_3 = auStack_2c[0];
      }
      ((int *)param_1[2])[1] = (auStack_2c[0] - 1) + *(int *)param_1[2];
      uStack_30 = param_3;
      FUN_0c17a1e8(param_2,uStack_34,param_3);
    }
LAB_0c17503e:
    if (iVar1 != 0) goto LAB_0c174fb2;
  }
  else {
    uVar8 = (uVar3 - uVar7) + 1;
    iVar1 = ((uVar3 + 1) - *puVar4) - uVar8;
    uVar5 = param_3;
    if (((uVar6 != 0xffffffff) || (uVar5 = uVar3 - uVar7, uVar8 < param_3)) &&
       (param_3 = uVar5, uVar8 < uVar5)) {
      FUN_0c17a1e8(param_2,uStack_34 + iVar1,uVar8);
      (**(code **)(param_1[1] + 0x1c))(param_1[1],*param_1,*(int *)(param_1[2] + 4) + 1,0);
      uVar3 = uVar5 - uVar8;
      auStack_2c[0] = 0;
      if (uVar6 < uVar3) {
        iVar1 = (**(code **)(param_1[1] + 0x14))
                          (param_1[1],*param_1,param_2 + uVar8,uVar3,auStack_2c);
      }
      else {
        iVar1 = (**(code **)(param_1[1] + 0x14))(param_1[1],*param_1,uStack_34,uVar6,auStack_2c);
        *(int *)param_1[2] = ((int *)param_1[2])[1] + 1;
        if (auStack_2c[0] <= uVar3) {
          uVar3 = auStack_2c[0];
        }
        ((int *)param_1[2])[1] = *(int *)param_1[2] + (auStack_2c[0] - 1);
        FUN_0c17a1e8(param_2 + uVar8,uStack_34,uVar3 & 0xffff);
      }
      uStack_30 = auStack_2c[0] + uVar8;
      if (uVar5 <= auStack_2c[0] + uVar8) {
        uStack_30 = uVar5;
      }
      goto LAB_0c17503e;
    }
    FUN_0c17a1e8(param_2,uStack_34 + iVar1,param_3);
    uStack_30 = param_3;
  }
  iVar1 = 0;
  *(uint *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + uStack_30;
LAB_0c174fb2:
  if (param_4 != (uint *)0x0) {
    *param_4 = uStack_30;
  }
  return iVar1;
}


