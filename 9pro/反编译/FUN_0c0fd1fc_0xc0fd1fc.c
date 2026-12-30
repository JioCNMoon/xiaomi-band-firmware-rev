// FUN_0c0fd1fc @ 0xc0fd1fc  (thumb)

int FUN_0c0fd1fc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  system_reset_alipay_reset_all();
  while (iVar1 = lc_wxpay_secure_read(param_1,0x2c), iVar1 != 0) {
    FUN_0c1049e6(*(undefined4 *)(param_1 + 0x30),param_2);
    system_reset_alipay_reset_all(param_1,param_2);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


