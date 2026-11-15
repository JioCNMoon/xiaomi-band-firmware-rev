//  @ 0xc4d6d4c  (thumb)

int FUN_0c4d6d4c(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  func_0x0c4349c0(param_1 + 0x34,0,0xc);
  if (*(int *)(param_1 + 0x18) != 0) {
    func_0x0c0e0aa0();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0c0e0aa0();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c0e0aa0();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    func_0x0c0e0aa0();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x0c0e0aa0();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x0c0e0aa0();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  func_0x0c4349c0(param_1,0);
  *(undefined1 *)(param_1 + 1) = 6;
  if (*(int *)(param_1 + 0x44) != 0) {
    if (*(int *)(param_1 + 0x44) == 0) {
      func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f0a);
      iVar1 = 5;
    }
    else {
      iVar1 = func_0x0c09996e();
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c641a3e,0x2c640109,0x2c645f0a,iVar1);
        iVar1 = 0x12;
      }
    }
    return iVar1;
  }
  iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c06aeb8(6,0x2c7b6ee8);
  return iVar1;
}


