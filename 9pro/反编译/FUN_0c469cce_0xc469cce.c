// FUN_0c469cce @ 0xc469cce  (thumb)

undefined4
FUN_0c469cce(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = close_blockdriver(*param_2,*param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = close_blockdriver(*param_3,*param_2);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = *param_2;
    uVar2 = *param_3;
    *param_2 = uVar2;
    *param_3 = uVar3;
    iVar1 = close_blockdriver(*param_2,*param_1,uVar2,uVar3,param_4);
    if (iVar1 != 0) {
      uVar2 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar2;
      return 2;
    }
  }
  else {
    iVar1 = close_blockdriver(*param_3,*param_2);
    uVar2 = *param_1;
    if (iVar1 == 0) {
      *param_1 = *param_2;
      *param_2 = uVar2;
      iVar1 = close_blockdriver(*param_3);
      if (iVar1 != 0) {
        uVar2 = *param_2;
        *param_2 = *param_3;
        *param_3 = uVar2;
        return 2;
      }
    }
    else {
      *param_1 = *param_3;
      *param_3 = uVar2;
    }
  }
  return 1;
}


