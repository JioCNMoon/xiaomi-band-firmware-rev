// FUN_0c1d05bc @ 0xc1d05bc  (thumb)

undefined4 FUN_0c1d05bc(int param_1,int *param_2,uint param_3,int *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = (*param_4 * 3) / 2;
  if (iVar5 < param_5) {
    iVar5 = param_5;
  }
  uVar6 = iVar5 * param_3;
  pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 8);
  iVar1 = (*pcVar4)(*(int *)(param_1 + 0x10) + 0x10,*param_2,uVar6,pcVar4,param_4);
  if (iVar1 == 0) {
    if (uVar6 == 0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 0xc))();
    }
    else {
      FUN_0c1cfe3c(param_1);
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))();
    if (uVar6 < uVar2) {
      param_3 = (uVar2 - uVar6) / param_3;
    }
    else {
      param_3 = 0;
    }
    uVar3 = 0;
    *param_4 = param_3 + iVar5;
    *param_2 = iVar1;
  }
  return uVar3;
}


