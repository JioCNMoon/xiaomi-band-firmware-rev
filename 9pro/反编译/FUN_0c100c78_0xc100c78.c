// FUN_0c100c78 @ 0xc100c78  (thumb)

undefined4 FUN_0c100c78(int param_1)

{
  undefined4 uVar1;
  int aiStack_1c [2];
  
  uVar1 = FUN_0c0ffbb0();
  FUN_0c0fe9e4(param_1,*(undefined4 *)(param_1 + 0xc),uVar1);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  uVar1 = FUN_0c1006a4(param_1,0xffffffff,aiStack_1c);
  if (aiStack_1c[0] == 0) {
    FUN_0c100968(param_1,0x2c64b4d6);
  }
  FUN_0c0ffd16(param_1,0xfffffffe);
  return uVar1;
}


