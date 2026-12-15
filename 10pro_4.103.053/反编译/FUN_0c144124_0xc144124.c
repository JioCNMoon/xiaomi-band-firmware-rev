// FUN_0c144124 @ 0xc144124  (thumb)

void FUN_0c144124(undefined4 *param_1)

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
  
  iVar3 = FUN_0c143e98(*param_1);
  func_0x0c196174(*(undefined4 *)(iVar3 + 0x2b8),0x2d,0);
  func_0x0c196174(*(undefined4 *)(iVar3 + 700),0x2e,0);
  if ((*(int *)(iVar3 + 700) != 0) && ((int)((uint)*(byte *)(iVar3 + 0x2d4) << 0x1e) < 0)) {
    FUN_0c143ae8();
  }
  *(undefined4 *)(iVar3 + 700) = 0;
  *(byte *)(iVar3 + 0x2d4) = *(byte *)(iVar3 + 0x2d4) & 0xfe;
  *(undefined4 *)(iVar3 + 0x2c0) = 0;
  func_0x0c195cc4(*param_1,0x5f);
  iVar4 = *(int *)(iVar3 + 0x2b8);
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


