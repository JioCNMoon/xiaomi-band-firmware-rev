// FUN_0c3f3d30 @ 0xc3f3d30  (FUN_0c3a2658)

undefined4 FUN_0c3f3d30(void)

{
  int in_r3;
  int iVar1;
  int in_r12;
  
  if (in_r3 == *(int *)(in_r12 + 0x24)) {
    iVar1 = 0;
  }
  else {
    if (in_r3 != *(int *)(in_r12 + 0x28)) {
      func_0x0c5ed170(1,0x2cb84ac8,0x2cd18b60);
      return 0xffffffff;
    }
    iVar1 = 1;
  }
  func_0x0c3f6288(*(undefined4 *)(in_r12 + iVar1 * 4 + 0x2c));
  return 0;
}


