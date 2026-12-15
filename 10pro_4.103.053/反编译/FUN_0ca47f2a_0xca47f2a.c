// FUN_0ca47f2a @ 0xca47f2a  (thumb)

int FUN_0ca47f2a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  param_5 = param_3;
  param_6 = param_4;
  iVar1 = FUN_0ca46db0(3);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x28) = param_1;
  *(int *)(iVar1 + 0x18) = param_5;
  *(undefined4 *)(iVar1 + 0x1c) = param_6;
  *(undefined4 *)(iVar1 + 0x20) = param_7;
  *(undefined4 *)(iVar1 + 0x24) = param_8;
  if (param_5 == 0) {
    *(undefined4 *)(iVar1 + 0x18) = 0xca47ee1;
    iVar2 = *(int *)(iVar1 + 0x1c);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 0xca47ef1;
    iVar2 = *(int *)(iVar1 + 0x20);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x20);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x20) = 0xca47f11;
    iVar2 = *(int *)(iVar1 + 0x24);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x24);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x24) = 0xca47f01;
    return iVar1;
  }
  return iVar1;
}


