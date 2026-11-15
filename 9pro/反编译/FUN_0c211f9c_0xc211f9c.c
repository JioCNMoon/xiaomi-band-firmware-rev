//  @ 0xc211f9c  (thumb)

void FUN_0c211f9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam200cab78 == 0) {
    func_0x0c06b0e8(6,0x2c69817c,0x2c7ad4c0,0x2c699705);
  }
  else {
    func_0x0c1bba44(*(undefined4 *)(iRam200cab78 + 0xc),1,param_3,iRam200cab78,param_4);
    func_0x0c1bbaba(*(undefined4 *)(iRam200cab78 + 0x10),1);
    func_0x0c1bbaba(*(undefined4 *)(iRam200cab78 + 8),1);
    func_0x0c1bbaba(*(undefined4 *)(iRam200cab78 + 0x14),1);
    func_0x0c1bba44(*(undefined4 *)(iRam200cab78 + 0x10),0x10);
    func_0x0c1bea14(*(undefined4 *)(iRam200cab78 + 0x10),0xc);
    (*(code *)*puRam200a1d40)(*(undefined4 *)(iRam200cab78 + 0x20),1);
  }
  return;
}


