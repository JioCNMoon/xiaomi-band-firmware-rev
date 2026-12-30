// FUN_0c078534 @ 0xc078534  (thumb)

void FUN_0c078534(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_30 = *param_2;
  iStack_24 = param_2[1];
  iStack_1c = param_2[3] + 1;
  iStack_28 = param_2[2] + 1;
  iVar1 = iStack_28;
  iStack_34 = iStack_24;
  iStack_38 = iStack_30;
  iStack_2c = iStack_1c;
  iStack_20 = iStack_28;
  if ((param_1 != 0) &&
     (FUN_0c0775bc(param_1,&iStack_38,4,param_3), iVar1 = iStack_28, iStack_20 < iStack_28)) {
    iVar1 = iStack_20;
    iStack_20 = iStack_28;
  }
  iVar3 = iStack_1c;
  if (iStack_1c < iStack_24) {
    iVar3 = iStack_24;
    iStack_24 = iStack_1c;
  }
  iVar2 = iStack_30;
  if (iStack_30 < iStack_38) {
    iVar2 = iStack_38;
    iStack_38 = iStack_30;
  }
  if (iVar1 <= iStack_38) {
    iStack_38 = iVar1;
  }
  if (iVar2 < iStack_20) {
    iVar2 = iStack_20;
  }
  if (iStack_2c <= iStack_24) {
    iStack_24 = iStack_2c;
  }
  if (iVar3 < iStack_2c) {
    iVar3 = iStack_2c;
  }
  if (iStack_34 <= iStack_24) {
    iStack_24 = iStack_34;
  }
  if (iVar3 < iStack_34) {
    iVar3 = iStack_34;
  }
  *param_2 = iStack_38;
  param_2[2] = iVar2;
  param_2[1] = iStack_24;
  param_2[3] = iVar3;
  return;
}


