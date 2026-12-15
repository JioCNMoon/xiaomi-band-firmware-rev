// FUN_0c61ab68 @ 0xc61ab68  (thumb)

void FUN_0c61ab68(int param_1)

{
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined2 uStack_d0;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0c8d9db4(*(int *)(param_1 + 0x20),2);
    FUN_0c8d9c34(*(undefined4 *)(param_1 + 0x20));
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  FUN_0ca4ef40(6,0,0x2cc4bea4,0x2cc4a27c,0x2cdc6db0);
  func_0x0c596e18(&uStack_dc,0,0xcc);
  uStack_dc = 0x90007;
  uStack_d8 = 7;
  uStack_d0 = 0x101;
  FUN_0c8ee76c(&uStack_dc,0);
  return;
}


