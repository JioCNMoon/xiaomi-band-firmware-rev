// FUN_0c4ad77c @ 0xc4ad77c  (thumb)

void FUN_0c4ad77c(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 == 0) {
    uVar3 = FUN_0c43edd8(param_1,0x140,0,param_4,param_4);
  }
  else {
    uVar3 = *param_2;
  }
  if (param_5 != '\0') {
    if (param_5 != '\x02') {
      iVar1 = *param_4;
      *param_2 = uVar3;
      *param_4 = iVar1;
      return;
    }
    iVar1 = FUN_0c43edd8(param_1,0xf0);
    iVar2 = *param_4;
    *param_2 = uVar3;
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    *param_4 = iVar1;
    return;
  }
  iVar1 = FUN_0c43edd8(param_1,0xf0);
  *param_2 = uVar3;
  *param_4 = iVar1;
  return;
}


