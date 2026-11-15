// join_course_cb @ 0xc5ac180  (FUN_0c3a2658)

void join_course_cb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c130d20(6,0x2cbe7a18,0x2cbe6f9c,0x2cd3e69c);
  iVar2 = *(int *)(param_1 + 0xc);
  func_0x0c4c7ba8(*(undefined4 *)(iVar2 + 0x2c));
  uVar1 = func_0x0c4c9128(0,0xd0);
  *(undefined4 *)(iVar2 + 0x20) = uVar1;
  uVar1 = func_0x0c4c9128(0,0x160);
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  func_0x0c4c7c08(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
  func_0x0c4c91b0(*(undefined4 *)(iVar2 + 0x1c),1);
  func_0x0c130d20(6,0x2cbe7a2c,0x2cbe6f9c,0x2cd3e69c,*(undefined4 *)(iVar2 + 0x20),
                  *(undefined4 *)(iVar2 + 0x24));
  return;
}


