//  @ 0xc2cd13c  (thumb)

void FUN_0c2cd13c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_b0;
  undefined1 auStack_ac [152];
  
  func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x24),0x2c62996e);
  func_0x0c1e44d8(*(undefined4 *)(param_1 + 0x24),0);
  func_0x0c1bc880(*(undefined4 *)(param_1 + 0x24));
  func_0x0c1baf58(*(undefined4 *)(param_1 + 0x24),0xf0,0x27d1);
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x92);
  func_0x0c4349c0(&uStack_b0,0,0x96);
  if ((*(char *)(param_2 + 0x14) == '\0') || (*(char *)(param_2 + 0x15) == '\0')) {
    func_0x0c068350(&uStack_b0,0x96,0x2c64bb12,*(undefined4 *)(param_2 + 0x10));
  }
  else {
    func_0x0c068350(&uStack_b0,0x96,0x2c76bb12,*(undefined4 *)(param_2 + 0x10));
    iVar1 = func_0x0c434888(&uStack_b0);
    auStack_ac[iVar1 + -4] = 0;
  }
  func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x24),&uStack_b0);
  func_0x0c1bc880(*(undefined4 *)(param_1 + 0x24));
  iVar1 = *(int *)(param_1 + 0x24);
  if (0x8f < (short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16))) {
    func_0x0c1e44d8(iVar1,1);
    func_0x0c1baf58(*(undefined4 *)(param_1 + 0x24),0xf0,0x90);
  }
  return;
}


