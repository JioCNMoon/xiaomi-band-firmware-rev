// FUN_0ca45ccc @ 0xca45ccc  (thumb)

undefined4
FUN_0ca45ccc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int *param_8,int param_9,uint param_10,
            int *param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = func_0x0cbbb1f8(param_3);
  iVar2 = func_0x0cbbb1f8(param_4);
  iVar3 = func_0x0cbbb1f8(param_5);
  iVar4 = func_0x0cbbb1f8(param_6);
  iVar5 = func_0x0cbbb1f8(param_7);
  iVar6 = iVar1 + 1 + iVar2 + 1;
  iVar8 = iVar6 + iVar3 + 1;
  iVar9 = iVar8 + iVar4 + 1;
  if (param_10 < (uint)(iVar9 + iVar5 + 1)) {
    param_8 = (int *)0x0;
    uVar7 = 0x22;
  }
  else {
    param_8[2] = param_1;
    param_8[3] = param_2;
    param_8[1] = iVar9 + param_9;
    param_8[4] = param_9 + iVar1 + 1;
    param_8[5] = iVar6 + param_9;
    param_8[6] = iVar8 + param_9;
    *param_8 = param_9;
    FUN_0ca4ecfc(param_9,param_3);
    FUN_0ca4ecfc(param_8[4],param_4,iVar2 + 1);
    FUN_0ca4ecfc(param_8[5],param_5,iVar3 + 1);
    FUN_0ca4ecfc(param_8[6],param_6,iVar4 + 1);
    FUN_0ca4ecfc(param_8[1],param_7,iVar5 + 1);
    uVar7 = 0;
  }
  *param_11 = (int)param_8;
  return uVar7;
}


