// lcproto_recv_from_bt_init @ 0xc7215e0  (FUN_0c3a2658)

undefined4 lcproto_recv_from_bt_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  func_0x0c4c8980(param_1 + 0x34,0,0xc);
  if (*(int *)(param_1 + 0x18) != 0) {
    func_0x0c5f9cf0();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0c5f9cf0();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c5f9cf0();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    func_0x0c5f9cf0();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x0c5f9cf0();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x0c5f9cf0();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  func_0x0c4c8980(param_1,0);
  *(undefined1 *)(param_1 + 1) = 6;
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = func_0x0c714708(0x2cc274c4);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = func_0x0c130cf8(6,0x2cc279d0);
    return uVar2;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    func_0x0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495a4);
    return 5;
  }
  iVar1 = func_0x0c2239dc();
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c130d20(3,0x2cc10a3c,0x2cc10980,0x2cd495a4,iVar1);
  return 0x12;
}


