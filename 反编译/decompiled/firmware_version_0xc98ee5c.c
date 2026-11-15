/* firmware_version @ 0xc98ee5c */

void firmware_version(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x0ca01124(param_1,param_2,0);
  uVar1 = uRam0c98ee84;
  if (*(char *)(param_1 + 0x59) == '\0') {
    *(undefined1 *)(param_1 + 0x59) = 1;
    func_0x0ca00a2c(uVar1,param_1);
  }
  return;
}

