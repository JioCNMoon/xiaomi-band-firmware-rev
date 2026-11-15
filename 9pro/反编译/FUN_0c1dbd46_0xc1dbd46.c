//  @ 0xc1dbd46  (thumb)

int FUN_0c1dbd46(undefined4 *param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_38;
  uint auStack_34 [2];
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    return 0xb;
  }
  if (*(code **)(iVar1 + 0x10) == (code *)0x0) {
    return 9;
  }
  uStack_38 = 0;
  uVar7 = (uint)*(ushort *)(iVar1 + 2);
  if (uVar7 == 0) {
    iVar1 = (**(code **)(iVar1 + 0x10))(iVar1,*param_1,param_2,param_3,&uStack_38);
    goto LAB_0c1dbe2a;
  }
  puVar3 = (uint *)param_1[2];
  uVar5 = puVar3[2];
  uVar6 = puVar3[3];
  if ((uVar5 < *puVar3) || (puVar3[1] < uVar5)) {
    (**(code **)(iVar1 + 0x18))(iVar1,*param_1,uVar5,0);
    if (uVar7 < param_3) {
      iVar1 = (**(code **)(param_1[1] + 0x10))(param_1[1],*param_1,param_2,param_3,&uStack_38);
    }
    else {
      if (uVar6 == 0) {
        iVar1 = param_1[2];
        uVar2 = func_0x0c1d78e8(uVar7);
        *(undefined4 *)(iVar1 + 0xc) = uVar2;
        uVar6 = *(uint *)(param_1[2] + 0xc);
      }
      auStack_34[0] = 0;
      iVar1 = (**(code **)(param_1[1] + 0x10))(param_1[1],*param_1,uVar6,uVar7,auStack_34);
      *(uint *)param_1[2] = uVar5;
      uStack_38 = auStack_34[0];
      if (param_3 <= auStack_34[0]) {
        uStack_38 = param_3;
      }
      ((int *)param_1[2])[1] = *(int *)param_1[2] + (auStack_34[0] - 1);
      func_0x0c1ba740(param_2,uVar6);
    }
LAB_0c1dbe24:
    if (iVar1 != 0) goto LAB_0c1dbe2a;
  }
  else {
    iVar4 = puVar3[1] + 1;
    uVar8 = iVar4 - uVar5;
    iVar1 = uVar6 + (uVar5 - *puVar3 & 0xffff);
    if (uVar8 < param_3) {
      func_0x0c1ba740(param_2,iVar1,uVar8);
      (**(code **)(param_1[1] + 0x18))(param_1[1],*param_1,*(int *)(param_1[2] + 4) + 1,0);
      auStack_34[0] = 0;
      uVar5 = (uVar5 + param_3) - iVar4;
      iVar1 = param_1[1];
      if (uVar7 < uVar5) {
        iVar1 = (**(code **)(iVar1 + 0x10))(iVar1,*param_1,param_2 + uVar8,uVar5);
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0x10))(iVar1,*param_1,uVar6,uVar7,auStack_34);
        *(int *)param_1[2] = ((int *)param_1[2])[1] + 1;
        ((int *)param_1[2])[1] = *(int *)param_1[2] + (auStack_34[0] - 1);
        uVar7 = auStack_34[0];
        if (uVar5 <= auStack_34[0]) {
          uVar7 = uVar5;
        }
        func_0x0c1ba740(param_2 + uVar8,uVar6,uVar7);
      }
      uStack_38 = auStack_34[0] + uVar8;
      if (param_3 < uStack_38) {
        uStack_38 = param_3;
      }
      goto LAB_0c1dbe24;
    }
    func_0x0c1ba740(param_2,iVar1,param_3);
    uStack_38 = param_3;
  }
  iVar1 = 0;
  *(uint *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + uStack_38;
LAB_0c1dbe2a:
  if (param_4 != (uint *)0x0) {
    *param_4 = uStack_38;
  }
  return iVar1;
}


