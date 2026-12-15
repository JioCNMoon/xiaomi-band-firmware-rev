// FUN_0c13fa24 @ 0xc13fa24  (thumb)

void FUN_0c13fa24(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_28 = param_2[2] + 1;
  iStack_38 = *param_2;
  iStack_34 = param_2[1];
  iStack_2c = param_2[3] + 1;
  iStack_30 = iStack_38;
  iStack_24 = iStack_34;
  iStack_20 = iStack_28;
  iStack_1c = iStack_2c;
  FUN_0c13ed80(param_1,&iStack_38);
  iVar1 = iStack_20;
  if (iStack_20 < iStack_28) {
    iVar1 = iStack_28;
    iStack_28 = iStack_20;
  }
  iVar2 = iStack_1c;
  if (iStack_1c < iStack_24) {
    iVar2 = iStack_24;
    iStack_24 = iStack_1c;
  }
  if (iStack_30 <= iStack_28) {
    iStack_28 = iStack_30;
  }
  if (iVar1 < iStack_30) {
    iVar1 = iStack_30;
  }
  if (iStack_2c <= iStack_24) {
    iStack_24 = iStack_2c;
  }
  if (iVar2 < iStack_2c) {
    iVar2 = iStack_2c;
  }
  if (iStack_38 <= iStack_28) {
    iStack_28 = iStack_38;
  }
  if (iVar1 < iStack_38) {
    iVar1 = iStack_38;
  }
  if (iStack_34 <= iStack_24) {
    iStack_24 = iStack_34;
  }
  if (iVar2 < iStack_34) {
    iVar2 = iStack_34;
  }
  *param_2 = iStack_28;
  param_2[1] = iStack_24;
  param_2[2] = iVar1;
  param_2[3] = iVar2;
  return;
}


