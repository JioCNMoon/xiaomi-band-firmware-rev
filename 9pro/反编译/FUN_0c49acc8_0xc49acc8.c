// FUN_0c49acc8 @ 0xc49acc8  (thumb)

void FUN_0c49acc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if (*(char *)(param_1 * 0x18 + 0x200e3250) == '\0') {
    func_0x0c434630(0x10,0x2c7a2683,0x200e3250,0,param_1,param_2);
    FUN_0c064b8a(0x2c7a26dc,0x5e9,0x2c7a2698);
  }
  FUN_0c49ac18();
  iVar1 = FUN_0c49a2e4(param_1,param_2);
  if ((((iVar1 == 0) && (iVar1 = FUN_0c49a308(param_1,param_3), iVar1 == 0)) &&
      (iVar1 = FUN_0c49a32c(param_1,0,param_5), iVar1 == 0)) && (param_5 != 0)) {
    FUN_0c49a6b8(param_1,param_2,param_3,0,param_4,param_5);
  }
  return;
}


