// setStyleBoxShadow @ 0xc6b34a8  (FUN_0c3a2658)

undefined4
setStyleBoxShadow(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else if (*(short *)(param_2 + 10) == 0) {
    uVar1 = 0x21;
  }
  else if (*(char *)((int)param_2 + 0x3a) == '\x01') {
    uVar1 = 4;
  }
  else {
    func_0x0c67ddfc(param_2[6]);
    func_0x0c67ddfc(param_1);
    func_0x0c36f218(2,0x2ccd12ce,0x2ccd12ba);
    uVar1 = 0;
    *param_2 = param_4;
    param_2[1] = param_5;
    param_2[4] = param_4;
    param_2[5] = param_5;
    param_2[6] = param_1;
  }
  return uVar1;
}


