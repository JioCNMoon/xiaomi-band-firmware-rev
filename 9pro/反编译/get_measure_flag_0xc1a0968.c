// get_measure_flag @ 0xc1a0968  (thumb)

void get_measure_flag(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x2a) == '\0') {
    func_0x0c09996e(*(int *)(param_1 + 0x20) + 0x18);
    *(undefined1 *)(param_1 + 0x2a) = 1;
    func_0x0c18795c(param_1,0x2c5ebadc,0,0,0);
    uVar1 = 0x2c676871;
  }
  else {
    uVar1 = 0x2c67685c;
  }
  func_0x0c06b0e8(6,uVar1,0x2c676842);
  return;
}


