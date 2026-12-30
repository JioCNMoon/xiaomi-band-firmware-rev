// widget_disable @ 0xc1a0e30  (thumb)

void widget_disable(int param_1)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0x33) == '\0') || (*(int *)(param_1 + 0x10) != 0)) {
    if (cRam200be42b == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      return;
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c676a14,0x2c676a0c);
  }
  uVar1 = func_0x0c404748();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  func_0x0c4476c0();
  func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
  func_0x0c18795c(param_1,0x2c6418a8,0,0,0);
  uVar1 = func_0x0c1879d0(param_1,0x2c674c78,0,3);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = func_0x0c441070(0x2c674c98);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = func_0x0c3ff99c();
  func_0x0c06b0e8(6,0x2c676a2a,0x2c676a0c,uVar1);
  return;
}


