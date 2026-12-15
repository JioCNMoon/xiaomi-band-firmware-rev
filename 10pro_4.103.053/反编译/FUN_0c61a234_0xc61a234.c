// FUN_0c61a234 @ 0xc61a234  (thumb)

void FUN_0c61a234(int param_1)

{
  int iVar1;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined2 uStack_d0;
  
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0ca4ef40(6,0,0x2cc4bd68,0x2cc4a27c,0x2cdc6b2c);
  *(undefined4 *)(iVar1 + 0x3e0) = 0;
  if (*(int *)(iVar1 + 0x3dc) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar1 + 0x3dc) = 0;
    if (*(int *)(iVar1 + 0x3e0) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x3e0) = 0;
    }
  }
  *(undefined1 *)(iVar1 + 0x1c8) = 4;
  func_0x0c596140(iVar1 + 0x114,iVar1 + 0x1c8);
  if ((*(int *)(iVar1 + 0x3e4) != 0) && (*(int *)(iVar1 + 1000) != 0)) {
    FUN_0c35037c();
    *(undefined4 *)(iVar1 + 1000) = 0;
  }
  FUN_0ca4ef40(6,0,0x2cc4bb58,0x2cc4a27c,0x2cdc6cc0);
  func_0x0c596e18(&uStack_dc,0,0xcc);
  uStack_dc = 0x90007;
  uStack_d8 = 7;
  uStack_d0 = 0x101;
  FUN_0c8ee76c(&uStack_dc,0);
  return;
}


