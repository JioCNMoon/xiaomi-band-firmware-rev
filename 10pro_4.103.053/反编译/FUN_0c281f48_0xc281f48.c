// FUN_0c281f48 @ 0xc281f48  (thumb)

int FUN_0c281f48(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int aiStack_2c [2];
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) ||
     ((param_5 == (int *)0x0 || (param_3 == 0)))) {
LAB_0c2820e8:
    iVar2 = -0x16;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x34);
    iVar2 = param_1 + 0x34;
    if ((iVar4 == 0) || (uVar7 = *(uint *)(iVar4 + 0x14), uVar7 == 0)) {
      return -0x6380;
    }
    if (param_3 < uVar7) {
      iVar6 = 0;
      uVar5 = param_3;
LAB_0c28201a:
      cVar3 = *(char *)(iVar4 + 1);
      if (*(int *)(param_1 + 0x40) == 0) goto LAB_0c281fe6;
      if (cVar3 == '\x01') {
        iVar4 = FUN_0ca57fd4(uVar7);
        if (iVar4 == 0) goto LAB_0c2820e8;
        func_0x0c595e30(iVar4,param_2,uVar5);
        (**(code **)(param_1 + 0x40))(iVar4,uVar7,uVar5);
        iVar1 = FUN_0ca77f9c(iVar2,iVar4,uVar7,param_4,aiStack_2c);
        FUN_0ca57f88(iVar4);
LAB_0c2820d4:
        if (iVar1 != 0) {
          return iVar1;
        }
        cVar3 = *(char *)(*(int *)(param_1 + 0x34) + 1);
        param_4 = param_4 + aiStack_2c[0];
        iVar6 = iVar6 + aiStack_2c[0];
        goto LAB_0c281fe6;
      }
      if (cVar3 == '\x02') {
        iVar1 = FUN_0ca77f9c(iVar2,param_2,uVar5,param_4,aiStack_2c);
        goto LAB_0c2820d4;
      }
      param_4 = param_4 + aiStack_2c[0];
      iVar6 = iVar6 + aiStack_2c[0];
    }
    else {
      uVar5 = 0;
      iVar6 = 0;
      do {
        iVar4 = FUN_0ca77f9c(iVar2,param_2,uVar7,param_4,aiStack_2c);
        uVar5 = uVar5 + 1;
        if (iVar4 != 0) {
          return iVar4;
        }
        param_2 = param_2 + aiStack_2c[0];
        param_4 = param_4 + aiStack_2c[0];
        iVar6 = iVar6 + aiStack_2c[0];
      } while (uVar5 < param_3 / uVar7);
      iVar4 = *(int *)(param_1 + 0x34);
      cVar3 = *(char *)(iVar4 + 1);
      uVar5 = param_3 - iVar6;
      if (param_3 - iVar6 != 0) goto LAB_0c28201a;
LAB_0c281fe6:
      if (((cVar3 == '\x01') && (param_3 == uVar7)) && (*(int *)(param_1 + 0x40) != 0)) {
        iVar4 = FUN_0ca57fd4(param_3);
        if (iVar4 == 0) goto LAB_0c2820e8;
        func_0x0c596e18(iVar4,0,param_3);
        (**(code **)(param_1 + 0x40))(iVar4,param_3,0);
        iVar1 = FUN_0ca77f9c(iVar2,iVar4,param_3,param_4,aiStack_2c);
        if (iVar1 != 0) {
          FUN_0ca57f88(iVar4);
          return iVar1;
        }
        param_4 = param_4 + aiStack_2c[0];
        iVar6 = iVar6 + aiStack_2c[0];
        FUN_0ca57f88(iVar4);
      }
    }
    iVar2 = FUN_0ca78288(iVar2,param_4,aiStack_2c);
    if (iVar2 == 0) {
      *param_5 = aiStack_2c[0] + iVar6;
      return 0;
    }
  }
  return iVar2;
}


