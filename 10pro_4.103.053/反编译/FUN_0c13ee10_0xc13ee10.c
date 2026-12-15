// FUN_0c13ee10 @ 0xc13ee10  (thumb)

void FUN_0c13ee10(int param_1,int *param_2)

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
  
  iStack_38 = *param_2;
  iStack_24 = param_2[1];
  iStack_1c = param_2[3] + 1;
  iStack_28 = param_2[2] + 1;
  iVar1 = iStack_28;
  iStack_30 = iStack_38;
  iStack_20 = iStack_28;
  iStack_34 = iStack_24;
  iStack_2c = iStack_1c;
  if (param_1 != 0) {
    do {
      while (iVar1 = FUN_0c13e88c(param_1), iVar1 != 2) {
        param_1 = FUN_0c143f18(param_1);
        if (param_1 == 0) goto LAB_0c13ee58;
      }
      FUN_0c13eb48(param_1,&iStack_38,0);
      param_1 = FUN_0c143f18(param_1);
    } while (param_1 != 0);
LAB_0c13ee58:
    iVar1 = iStack_28;
    if (iStack_20 < iStack_28) {
      iVar1 = iStack_20;
      iStack_20 = iStack_28;
    }
  }
  iVar3 = iStack_1c;
  if (iStack_1c < iStack_24) {
    iVar3 = iStack_24;
    iStack_24 = iStack_1c;
  }
  iVar2 = iStack_30;
  if (iStack_38 <= iStack_30) {
    iVar2 = iStack_38;
  }
  if (iStack_38 < iStack_30) {
    iStack_38 = iStack_30;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1;
  }
  if (iStack_38 < iStack_20) {
    iStack_38 = iStack_20;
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
  *param_2 = iVar2;
  param_2[2] = iStack_38;
  param_2[1] = iStack_24;
  param_2[3] = iVar3;
  return;
}


