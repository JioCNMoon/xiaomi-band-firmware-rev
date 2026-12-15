// FUN_0c175694 @ 0xc175694  (thumb)

void FUN_0c175694(undefined4 *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = FUN_0c17a2e4(param_1[1]);
  if (iVar1 == 0) {
    FUN_0c175ce8(3,0x2cbe05b4,0xbc,0x2cd86660,0x2cbe0610);
    return;
  }
  do {
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      iVar3 = (*(code *)param_1[6])(*param_1,param_1[2],iVar1);
      if (iVar3 == 0) goto FUN_0c17a334;
LAB_0c1756ce:
      if (iVar3 != 1) goto FUN_0c17a334;
    }
    else {
      iVar2 = FUN_0c174c50(iVar3);
      if (iVar2 != 0) {
        iVar3 = (*(code *)param_1[6])(*param_1,param_1[2],iVar1);
        if (iVar3 != 0) {
          param_1[5] = 0;
          goto LAB_0c1756ce;
        }
FUN_0c17a334:
        if ((iVar1 != 0x20101378) && (iVar1 != 0)) {
          FUN_0ca57f88();
          return;
        }
        return;
      }
      FUN_0c174c68(iVar3,iVar1);
      param_1[5] = 0;
    }
    (*param_2)(iVar1);
  } while( true );
}


