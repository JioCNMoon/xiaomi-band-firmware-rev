//  @ 0xc1f1528  (thumb)

undefined4 FUN_0c1f1528(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x38) != '\0')) {
    uVar1 = 0;
  }
  else {
    func_0x0c03b094(0,param_1 + 8,param_3,param_4,param_4);
    func_0x0c03b094(1,param_1 + 0x18);
    uVar1 = 1;
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  return uVar1;
}


