// FUN_0ca90930 @ 0xca90930  (thumb)

undefined4 FUN_0ca90930(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[0x12];
  iVar1 = *(int *)(param_1[0x10] + 0x230);
  if (iVar2 == iVar1) {
    return 0;
  }
  param_1[0x12] = iVar1;
  *(int *)(param_1[0x10] + 0x230) = iVar2;
  iVar1 = param_1[0x3a];
  iVar2 = param_1[0x3b];
  iVar4 = param_1[0x10];
  iVar3 = *(int *)(iVar4 + 0x238);
  param_1[0x3a] = *(int *)(iVar4 + 0x234);
  param_1[0x3b] = iVar3;
  *(int *)(iVar4 + 0x234) = iVar1;
  *(int *)(iVar4 + 0x238) = iVar2;
  iVar1 = param_1[0x12];
  if (*(char *)(*param_1 + 5) == '\x01') {
    iVar2 = param_1[0x32];
    iVar3 = iVar2 + 0xb;
    param_1[0x33] = iVar3;
    param_1[0x34] = iVar3;
    param_1[0x31] = iVar2 + 3;
    if (iVar1 == 0) {
      param_1[0x35] = iVar2 + 0xd;
      param_1[0x36] = iVar2 + 0xd;
      return 0;
    }
    iVar3 = (uint)*(byte *)(iVar1 + 0xdd) + iVar3;
    iVar2 = iVar3 + 2;
    param_1[0x34] = iVar3;
    param_1[0x35] = iVar2;
    param_1[0x36] = iVar2;
  }
  else {
    iVar3 = param_1[0x32] + 3;
    iVar2 = param_1[0x32] + 5;
    param_1[0x33] = iVar3;
    param_1[0x34] = iVar3;
    param_1[0x35] = iVar2;
    param_1[0x36] = iVar2;
    if (iVar1 == 0) {
      return 0;
    }
  }
  param_1[0x36] = iVar2 + (*(int *)(iVar1 + 4) - *(int *)(iVar1 + 8));
  return 0;
}


