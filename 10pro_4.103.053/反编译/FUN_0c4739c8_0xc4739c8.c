// FUN_0c4739c8 @ 0xc4739c8  (thumb)

void FUN_0c4739c8(undefined4 param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar1 = FUN_0c43edd8(param_1,200,0,param_4,param_4);
  }
  else {
    iVar1 = *param_2;
  }
  if (param_5 != '\0') {
    iVar2 = *param_4;
    if (param_5 != '\x02') {
      *param_2 = iVar1;
      *param_4 = iVar2;
      return;
    }
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    *param_2 = iVar1;
    *param_4 = iVar2;
    return;
  }
  *param_2 = iVar1;
  *param_4 = iVar1;
  return;
}


