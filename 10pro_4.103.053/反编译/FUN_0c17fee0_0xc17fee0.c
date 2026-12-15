// FUN_0c17fee0 @ 0xc17fee0  (thumb)

void FUN_0c17fee0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_18;
  
  bVar1 = *(byte *)(param_1 + 0x5b);
  if (((bVar1 & 1) == 0) && (*(int *)(param_1 + 0x34) != 0)) {
    uStack_18 = param_4;
    FUN_0c17a334();
    *(uint *)(param_1 + 0x34) = bVar1 & 1;
  }
  if (param_2 != 0) {
    *(int *)(param_1 + 0x34) = param_2;
    *(byte *)(param_1 + 0x5b) = *(byte *)(param_1 + 0x5b) | 1;
  }
  iVar2 = FUN_0c13e878();
  iVar6 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  iVar8 = *(int *)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar3 = FUN_0c1454bc();
  if (iVar3 != 0) {
    iStack_30 = iVar8 - iVar2;
    iStack_2c = iVar6 - iVar2;
    iStack_28 = iVar5 + iVar2;
    iStack_24 = iVar2 + iVar7;
    iVar2 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar2 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar4 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar4,&iStack_30);
      return;
    }
  }
  return;
}


