// FUN_0c12526c @ 0xc12526c  (thumb)

undefined4
FUN_0c12526c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint param_5,
            uint param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = param_4;
  iVar1 = func_0x0c4c85b0(param_2);
  iVar2 = func_0x0c4c85b0(param_3);
  iVar3 = 8 - (param_5 & 3);
  iVar4 = iVar1 + 1 + iVar3;
  if ((uint)(iVar2 + 1 + iVar4) <= param_6) {
    iVar5 = (4 - (param_5 & 3)) + param_5;
    iVar3 = iVar3 + param_5;
    param_4[3] = iVar5;
    param_4[1] = param_5 + iVar4;
    *param_4 = iVar3;
    FUN_0c130ab8(iVar3,param_2,iVar1 + 1,iVar5,piVar6);
    FUN_0c130ab8(param_4[1],param_3,iVar2 + 1);
    param_4[2] = param_1;
    *(undefined4 *)param_4[3] = 0;
    *param_7 = param_4;
    return 0;
  }
  *param_7 = 0;
  return 0x22;
}


