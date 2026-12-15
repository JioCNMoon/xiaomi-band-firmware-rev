// FUN_0c13c600 @ 0xc13c600  (thumb)

void FUN_0c13c600(int param_1,uint param_2)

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
  
  if (((uint)*(byte *)(param_1 + 0x1c) << 0x1e) >> 0x1f == param_2) {
    return;
  }
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfd | (byte)((param_2 & 1) << 1);
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) && (iVar5 = **(int **)(param_1 + 0xc), iVar5 != 0)) {
    iVar1 = FUN_0c1675d0(0);
    if (iVar1 == 0) {
LAB_0c13c656:
      iVar1 = func_0x0c196174(iVar5,0x12,iVar1);
    }
    else {
      iVar4 = 0;
      do {
        iVar2 = FUN_0c167678(iVar1);
        if (iVar2 == 1) goto LAB_0c13c656;
        iVar2 = FUN_0c167698(iVar1);
        if (param_1 == iVar2) {
          iVar4 = iVar1;
        }
        iVar1 = FUN_0c1675d0(iVar1);
      } while (iVar1 != 0);
      iVar1 = func_0x0c196174(iVar5,0x12,iVar4);
    }
    if (iVar1 == 1) {
      iVar1 = FUN_0c13e878();
      iVar6 = *(int *)(iVar5 + 0x20);
      iVar2 = *(int *)(iVar5 + 0x24);
      iVar8 = *(int *)(iVar5 + 0x1c);
      iVar7 = *(int *)(iVar5 + 0x28);
      FUN_0c143e98(iVar5);
      iVar4 = FUN_0c1454bc();
      if (iVar4 != 0) {
        iStack_30 = iVar8 - iVar1;
        iStack_2c = iVar6 - iVar1;
        iStack_28 = iVar2 + iVar1;
        iStack_24 = iVar1 + iVar7;
        iVar1 = FUN_0c13fabc(iVar5,&iStack_30);
        if (iVar1 != 0) {
          FUN_0c172dd4(&iStack_30,5);
          uVar3 = FUN_0c143e98(iVar5);
          func_0x0c195c84(uVar3,&iStack_30);
          return;
        }
      }
      return;
    }
  }
  return;
}


