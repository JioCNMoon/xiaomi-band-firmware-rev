// FUN_0c49ac76 @ 0xc49ac76  (thumb)

uint FUN_0c49ac76(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int extraout_r1;
  
  if (*(char *)(param_1 * param_4 + 0x200e3250) == '\0') {
    func_0x0c434630(0x10,0x2c7a2683,0x200e3250,0,param_1,param_2);
    FUN_0c064b8a(0x2c7a26f1,0x543,0x2c7a2698);
    param_2 = extraout_r1;
  }
  FUN_0c49ac18();
  uVar1 = FUN_0c49a2e4(param_1,param_2);
  if (uVar1 == 0) {
    FUN_0c49a388();
    func_0x0c434620(param_1,6,0);
    func_0x0c434620(param_1,0xd8,param_2 << 6);
    func_0x0c434800(param_1);
    FUN_0c49a680(param_1);
    uVar1 = FUN_0c49a65c(param_1);
    func_0x0c434830(param_1);
    uVar1 = uVar1 & 4;
    if (uVar1 != 0) {
      uVar1 = 0x13;
    }
    return uVar1;
  }
  return uVar1;
}


