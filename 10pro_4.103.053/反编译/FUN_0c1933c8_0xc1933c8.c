// FUN_0c1933c8 @ 0xc1933c8  (thumb)

void FUN_0c1933c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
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
  
  iVar3 = FUN_0c18a228(*(undefined4 *)(param_1 + 0x34));
  if ((iVar3 == 0xffff) && (iVar3 = FUN_0c18a238(*(undefined4 *)(param_1 + 0x34)), iVar3 == 0xffff))
  {
    return;
  }
  FUN_0c188ae0(*(undefined4 *)(param_1 + 0x34),0xffff);
  iVar4 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(iVar4 + 0x58) = 0xffff;
  iVar3 = FUN_0c13e878();
  iVar6 = *(int *)(iVar4 + 0x20);
  iVar5 = *(int *)(iVar4 + 0x24);
  iVar8 = *(int *)(iVar4 + 0x1c);
  iVar7 = *(int *)(iVar4 + 0x28);
  FUN_0c143e98(iVar4);
  iVar1 = FUN_0c1454bc();
  if (iVar1 != 0) {
    iStack_30 = iVar8 - iVar3;
    iStack_2c = iVar6 - iVar3;
    iStack_28 = iVar5 + iVar3;
    iStack_24 = iVar3 + iVar7;
    iVar3 = FUN_0c13fabc(iVar4,&iStack_30);
    if (iVar3 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar2 = FUN_0c143e98(iVar4);
      func_0x0c195c84(uVar2,&iStack_30);
      return;
    }
  }
  return;
}


