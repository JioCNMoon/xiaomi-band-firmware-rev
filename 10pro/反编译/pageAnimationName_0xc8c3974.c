// pageAnimationName @ 0xc8c3974  (FUN_0c3a2658)

undefined4 pageAnimationName(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [4];
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return 3;
  }
  func_0x0c8cb8d4(param_1,0,1);
  func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),0x10);
  auStack_14[0] = 0;
  uVar1 = func_0x0ca00e60(*(undefined4 *)(param_1 + 0x14),auStack_14);
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  func_0x0ca000c0(uVar1,0x4000);
  func_0x0ca000e8(*(undefined4 *)(param_1 + 0x25c),9,0,0);
  uVar1 = func_0x0ca00608(&UNK_0c97d6a5,*(undefined4 *)(param_1 + 0x284),param_1);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  func_0x0ca00aa0();
  uVar1 = func_0x0c8c91e4(param_1);
  return uVar1;
}


