// item_updata_content @ 0xc0fd1fc  (thumb)

int item_updata_content(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  system_reset_alipay_reset_all();
  while (iVar1 = func_0x0c0fbca6(param_1,0x2c), iVar1 != 0) {
    func_0x0c1049e6(*(undefined4 *)(param_1 + 0x30),param_2);
    system_reset_alipay_reset_all(param_1,param_2);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


