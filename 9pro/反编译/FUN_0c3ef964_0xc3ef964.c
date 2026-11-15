// FUN_0c3ef964 @ 0xc3ef964  (thumb)

void FUN_0c3ef964(int param_1,int param_2)

{
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  
  if (param_2 - 2U < 2) {
    uStack_14 = FUN_0c3ee528(param_1 + 0x98,5,*(undefined1 *)(param_2 + 0x2c75e080),0x7f8f0f0f);
  }
  else {
    uStack_14 = FUN_0c3ee574(param_1 + 0x98,*(undefined1 *)(param_2 + 0x2c75e080),0x7f8f0f0f);
  }
  FUN_0c3ef3a0(auStack_10,&uStack_14);
  func_0x0c48d588(auStack_10[0],0);
  return;
}


