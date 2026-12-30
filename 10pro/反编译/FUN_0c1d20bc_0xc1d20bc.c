// FUN_0c1d20bc @ 0xc1d20bc  (thumb)

undefined4 FUN_0c1d20bc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[5] == 0) {
    if (param_2 < 0x40000000) {
      iVar5 = (param_1[3] * 3) / 2;
      uVar4 = param_1[4];
      if (iVar5 < param_2) {
        iVar5 = param_2;
      }
      if ((uVar4 == 0) && (0xff < param_3)) {
        uVar3 = FUN_0c1d1eb8(param_1,iVar5);
        return uVar3;
      }
      iVar6 = *param_1;
      uVar4 = (iVar5 << (uVar4 & 0xff)) + (0x11 - uVar4);
      iVar1 = (**(code **)(*(int *)(iVar6 + 0x10) + 8))
                        (*(int *)(iVar6 + 0x10) + 0x10,param_1[1],uVar4);
      if (iVar1 != 0) {
        uVar2 = (**(code **)(*(int *)(iVar6 + 0x10) + 0xc))();
        if (uVar4 < uVar2) {
          uVar2 = uVar2 - uVar4;
        }
        else {
          uVar2 = 0;
        }
        param_1[1] = iVar1;
        iVar5 = (uVar2 >> (param_1[4] & 0xffU)) + iVar5;
        if (0x3ffffffe < iVar5) {
          iVar5 = 0x3fffffff;
        }
        param_1[3] = iVar5;
        return 0;
      }
      if (uVar4 == 0) {
        (**(code **)(*(int *)(iVar6 + 0x10) + 0xc))();
      }
      else {
        FUN_0c1cfe3c(iVar6);
      }
      (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = -1;
    }
    else {
      FUN_0c1cfd50(*param_1,0x2cb3a920);
      (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = -1;
    }
  }
  return 0xffffffff;
}


