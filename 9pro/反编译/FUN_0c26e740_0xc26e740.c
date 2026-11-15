//  @ 0xc26e740  (thumb)

void FUN_0c26e740(int param_1)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c6b8302,0x2c6bf31a,0x2c6b9335,uRam200cd9bc,uRam200cd9c0);
  FUN_0c26e668();
  uRam200cd9bc = 0;
  if (iRam200cd9b4 != 0) {
    func_0x0c3ccae8();
    iRam200cd9b4 = 0;
  }
  if (((*(int *)(param_1 + 0x38) != 0) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 0x18), iVar1 != 0)) &&
     (1 < *(int *)(iVar1 + 8) - 9U)) {
    func_0x0c25df44(0x3e);
  }
  func_0x0c258b8c(param_1);
  return;
}


