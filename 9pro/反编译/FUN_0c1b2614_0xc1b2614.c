//  @ 0xc1b2614  (thumb)

void FUN_0c1b2614(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c1879d0(param_1,0x2c646fbc,0,3);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0x0c1879d0(param_1,0x2c646fbc,1,3);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = func_0x0c1879d0(param_1,0x2c646fbc,2,3);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = func_0x0c1879d0(param_1,0x2c646fbc,3);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  func_0x0c06b0e8(6,0x2c67aeca,0x2c67aeb3,*(undefined4 *)(param_1 + 0x14),
                  *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),uVar1);
  func_0x0c18795c(param_1,0x2c6418a8,0,0,0);
  if (iRam200bedd4 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0x19;
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined2 *)(param_1 + 0x40) = 2;
    iRam200bedd4 = func_0x0c4106a8(param_1 + 0x3c);
    if (iRam200bedd4 == 0) {
      func_0x0c06b0e8(3,0x2c67aee1,0x2c67aeb3);
    }
  }
  return;
}


