// FUN_0c2825a8 @ 0xc2825a8  (thumb)

undefined4
FUN_0c2825a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  
  param_4[1] = 0;
  iVar1 = FUN_0ca83188();
  if (iVar1 != 0) {
    iVar2 = FUN_0ca83168();
    param_4[1] = iVar2;
    iVar2 = FUN_0ca57fd4(iVar2 + 1);
    *param_4 = iVar2;
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar1 = FUN_0ca83718(iVar1,*param_5,param_5[1],param_2,param_3,iVar2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca57f88(*param_4);
    *param_4 = 0;
  }
  return 0xffffffea;
}


