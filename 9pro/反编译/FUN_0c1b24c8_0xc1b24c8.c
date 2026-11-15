//  @ 0xc1b24c8  (thumb)

void FUN_0c1b24c8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)uRam200be40e;
  if (0xfe < uVar2 - 1) {
    func_0x0c06b0e8(4,0x2c67ae9a,0x2c769ede);
    uVar2 = 0xb4;
  }
  uVar1 = func_0x0c444d8c(uVar2 & 0xff,param_1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  func_0x0c18795c(param_1,0x2c6784b0,0,0,0);
  func_0x0c18795c(param_1,0x2c646fbc,0,0,1);
  func_0x0c18795c(param_1,0x2c673054,0,0,0);
  func_0x0c18795c(param_1,0x2c67305c,0,0,0);
  return;
}


