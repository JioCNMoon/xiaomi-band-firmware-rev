// FUN_0c1415ac @ 0xc1415ac  (thumb)

void FUN_0c1415ac(int param_1,uint param_2)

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
  
  FUN_0c13d7ac();
  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x36);
  if ((bVar1 & 3) == param_2) {
    return;
  }
  *(byte *)(*(int *)(param_1 + 8) + 0x36) = bVar1 & 0xfc | (byte)param_2 & 3;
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


