// FUN_0c0c5948 @ 0xc0c5948  (thumb)

void FUN_0c0c5948(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  int iStack_1c;
  
  FUN_0c0bb714(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x54),&uStack_20);
  iVar1 = func_0x0c0c7f18(param_1,0,0x5c);
  iVar2 = func_0x0c0c7f18(param_1,0,0x5a);
  uStack_20 = *(undefined4 *)(param_1 + 0x50);
  iStack_1c = iStack_1c - (iVar1 + *(int *)(iVar2 + 0xc) + -1);
  uVar3 = FUN_0c0bba00(*(undefined4 *)(param_1 + 0x34),&uStack_20,1);
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  FUN_0c0c4e54(param_1,uVar3);
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  return;
}


