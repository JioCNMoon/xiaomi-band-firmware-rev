// FUN_0c0c58d8 @ 0xc0c58d8  (thumb)

void FUN_0c0c58d8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  int iStack_14;
  
  FUN_0c0bb714(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x54),&uStack_18);
  iVar1 = func_0x0c0c7f18(param_1,0,0x5c);
  iVar2 = func_0x0c0c7f18(param_1,0,0x5a);
  uStack_18 = *(undefined4 *)(param_1 + 0x50);
  iVar2 = iVar1 + *(int *)(iVar2 + 0xc) + 1 + iStack_14;
  iStack_14 = iVar2;
  iVar1 = FUN_0c077b94(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 <= iVar2) {
    return;
  }
  uVar3 = FUN_0c0bba00(*(undefined4 *)(param_1 + 0x34),&uStack_18,1);
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  FUN_0c0c4e54(param_1,uVar3);
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  return;
}


