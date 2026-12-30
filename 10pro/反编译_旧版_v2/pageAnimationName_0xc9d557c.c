// pageAnimationName @ 0xc9d557c  (FUN_0c3a2658)

undefined4 pageAnimationName(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbec58);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0c9cfb98(*(undefined4 *)(param_1 + 4));
  }
  return uVar1;
}


