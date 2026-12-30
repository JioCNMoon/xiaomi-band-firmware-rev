// FUN_0c8ba9e4 @ 0xc8ba9e4  (FUN_0c3a2658)

undefined4 FUN_0c8ba9e4(int param_1)

{
  int iVar1;
  
  func_0x0c8c903c();
  iVar1 = *(int *)(param_1 + 0x2a4);
  if (iVar1 != 0) {
    func_0x0c863a60(iVar1);
    func_0x0c688864(iVar1,0x38);
    *(undefined4 *)(param_1 + 0x2a4) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


