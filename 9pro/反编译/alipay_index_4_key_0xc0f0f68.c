// alipay_index_4_key @ 0xc0f0f68  (thumb)

undefined4 alipay_index_4_key(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_100 [240];
  
  if (iRam200bad94 == 0) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649c98,0x2c642cf9);
  }
  else if ((iRam200bad90 != 0) && (iVar1 = func_0x0c34137c(), iVar1 == 0)) {
    func_0x0c4349f0(auStack_100,param_1,6);
    uVar2 = (**(code **)(iRam200bad94 + 0x34))(iRam200bad90,auStack_100);
    return uVar2;
  }
  return 0xffffffff;
}


