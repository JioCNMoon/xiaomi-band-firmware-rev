// FUN_0c8c6b18 @ 0xc8c6b18  (thumb)

void FUN_0c8c6b18(int param_1,int param_2)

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
  
  func_0x0ca00148(*(undefined4 *)(param_1 + 0x14),&iStack_30);
  iVar7 = (iStack_28 - iStack_30) + 1;
  iVar1 = func_0x0ca00a78(*(undefined4 *)(param_1 + 0x14));
  iVar2 = func_0x0ca004f8(*(undefined4 *)(param_1 + 0x14));
  iVar3 = func_0x0ca00ff8(*(undefined4 *)(param_1 + 0x14));
  iVar4 = func_0x0ca012c8(*(undefined4 *)(param_1 + 0x14));
  if (-1 < iVar1 + iVar2) {
    iVar7 = iVar7 + iVar1 + iVar2;
  }
  iVar1 = (iStack_24 - iStack_2c) + 1;
  if (-1 < iVar3 + iVar4) {
    iVar1 = iVar1 + iVar3 + iVar4;
  }
  puVar6 = *(undefined4 **)(param_2 + 4);
  uVar5 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),iVar7);
  *puVar6 = uVar5;
  iVar2 = *(int *)(param_2 + 4);
  uVar5 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),iVar1,0);
  *(undefined4 *)(iVar2 + 4) = uVar5;
  return;
}


