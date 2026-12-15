// FUN_0c1861d0 @ 0xc1861d0  (thumb)

void FUN_0c1861d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_1c;
  
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (iVar2 = FUN_0c143f28(*(int *)(param_1 + 0x34),0), iVar2 != 0)) {
    iVar3 = FUN_0c13f4dc();
    iVar4 = FUN_0c13f554(param_1);
    if (iVar4 < iVar3) {
      iStack_1c = func_0x0c195d2c(iVar2,0,0x5a);
      iVar3 = *(int *)(iStack_1c + 0xc);
      iStack_1c = func_0x0c195d2c(iVar2,0,0x5c);
      FUN_0c142f50(*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x48) * (iStack_1c + iVar3),0)
      ;
      iVar4 = *(int *)(param_1 + 0x34);
      iVar2 = FUN_0c13e878();
      iVar6 = *(int *)(iVar4 + 0x20);
      iVar5 = *(int *)(iVar4 + 0x24);
      iVar8 = *(int *)(iVar4 + 0x1c);
      iVar7 = *(int *)(iVar4 + 0x28);
      FUN_0c143e98(iVar4);
      iVar3 = FUN_0c1454bc();
      if (iVar3 != 0) {
        iStack_30 = iVar8 - iVar2;
        iStack_2c = iVar6 - iVar2;
        iStack_28 = iVar5 + iVar2;
        iStack_24 = iVar2 + iVar7;
        iVar2 = FUN_0c13fabc(iVar4,&iStack_30);
        if (iVar2 != 0) {
          FUN_0c172dd4(&iStack_30,5);
          uVar1 = FUN_0c143e98(iVar4);
          func_0x0c195c84(uVar1,&iStack_30);
          return;
        }
      }
      return;
    }
  }
  return;
}


