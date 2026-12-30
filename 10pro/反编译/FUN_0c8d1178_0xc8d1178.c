// FUN_0c8d1178 @ 0xc8d1178  (thumb)

void FUN_0c8d1178(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 - 1U < 3) {
    uVar1 = *(undefined1 *)(param_2 + 0x2cdb372f);
  }
  else {
    uVar1 = 0;
  }
  if (*(char *)(param_1 + 0xc4) == 'x') {
    func_0x0ca00ee0(*(undefined4 *)(param_1 + 0x14),uVar1);
    return;
  }
  if (*(char *)(param_1 + 0xc4) == 'y') {
    func_0x0ca005a0(*(undefined4 *)(param_1 + 0x14));
    return;
  }
  return;
}


