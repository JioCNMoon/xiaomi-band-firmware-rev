//  @ 0xc260d0c  (thumb)

void FUN_0c260d0c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c06b0e8(6,0x2c6b4cd8,0x2c6bf31a,0x2c6b6bc6);
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    uVar1 = func_0x0c2f3b20(0x200cd838);
    func_0x0c1d2984(uVar1,0x30,0x31);
    func_0x0c06b0e8(6,0x2c6b4cea,0x2c6bf31a,0x2c6b6bc6);
  }
  *(int *)(param_1 + 0xc) = iVar2 + 1;
  return;
}


