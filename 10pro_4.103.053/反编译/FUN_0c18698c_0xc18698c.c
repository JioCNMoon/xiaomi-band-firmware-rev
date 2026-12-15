// FUN_0c18698c @ 0xc18698c  (thumb)

void FUN_0c18698c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x54) << 0x1b)) {
      FUN_0c17a334();
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xef;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0c13fc14(param_1);
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 != 0) {
      iVar1 = FUN_0c13e878();
      iVar6 = *(int *)(iVar4 + 0x20);
      iVar5 = *(int *)(iVar4 + 0x24);
      iVar8 = *(int *)(iVar4 + 0x1c);
      iVar7 = *(int *)(iVar4 + 0x28);
      FUN_0c143e98(iVar4);
      iVar2 = FUN_0c1454bc();
      if (iVar2 != 0) {
        iStack_30 = iVar8 - iVar1;
        iStack_2c = iVar6 - iVar1;
        iStack_28 = iVar5 + iVar1;
        iStack_24 = iVar1 + iVar7;
        iVar1 = FUN_0c13fabc(iVar4,&iStack_30);
        if (iVar1 != 0) {
          FUN_0c172dd4(&iStack_30,5);
          uVar3 = FUN_0c143e98(iVar4);
          func_0x0c195c84(uVar3,&iStack_30);
          return;
        }
      }
      return;
    }
  }
  return;
}


