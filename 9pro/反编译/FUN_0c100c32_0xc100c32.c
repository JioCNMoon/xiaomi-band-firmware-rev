// FUN_0c100c32 @ 0xc100c32  (thumb)

void FUN_0c100c32(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int aiStack_1c [2];
  
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = FUN_0c0fff38(uVar3,0xffffffff,aiStack_1c);
  uVar2 = FUN_0c100a80(param_1,aiStack_1c[0],0xfffffffe);
  func_0x0c4349f0(uVar2,uVar1,aiStack_1c[0]);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + aiStack_1c[0];
  FUN_0c0ffd16(uVar3,0xfffffffe);
  return;
}


