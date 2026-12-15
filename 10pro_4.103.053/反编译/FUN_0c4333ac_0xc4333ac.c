// FUN_0c4333ac @ 0xc4333ac  (thumb)

void FUN_0c4333ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  func_0x0c5972e0(*(undefined4 *)(param_1 + 8),&iStack_30);
  iVar7 = (iStack_28 - iStack_30) + 1;
  iVar1 = func_0x0c5960f0(*(undefined4 *)(param_1 + 8));
  iVar2 = func_0x0c596c40(*(undefined4 *)(param_1 + 8));
  iVar3 = func_0x0c596060(*(undefined4 *)(param_1 + 8));
  iVar4 = func_0x0c596ae8(*(undefined4 *)(param_1 + 8));
  if (-1 < iVar1 + iVar2) {
    iVar7 = iVar7 + iVar1 + iVar2;
  }
  iVar1 = (iStack_24 - iStack_2c) + 1;
  if (-1 < iVar3 + iVar4) {
    iVar1 = iVar1 + iVar3 + iVar4;
  }
  puVar6 = *(undefined4 **)(param_2 + 4);
  uVar5 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),iVar7);
  *puVar6 = uVar5;
  iVar2 = *(int *)(param_2 + 4);
  uVar5 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),iVar1,0);
  *(undefined4 *)(iVar2 + 4) = uVar5;
  return;
}


