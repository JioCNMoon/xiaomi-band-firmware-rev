// set_cursor @ 0xc7e1888  (FUN_0c3a2658)

void set_cursor(int *param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0xc) = 3;
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,1,0);
  if (uVar1 != 0) {
    func_0x0c85475c(1,0x2cc97fdc,0x2cc97fd0,0x95);
    func_0x0c7e1850(param_1);
  }
  (**(code **)(*param_1 + 0x54))(param_1,(uVar1 ^ 1) & 0xff);
  return;
}


