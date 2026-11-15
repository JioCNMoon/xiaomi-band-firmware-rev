// read_phy @ 0xc20eb08  (thumb)

void read_phy(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam200cab78 != 0) {
    func_0x0c1bbaba(*(undefined4 *)(iRam200cab78 + 0xc),1,param_3,iRam200cab78,param_4);
    func_0x0c1bba44(*(undefined4 *)(iRam200cab78 + 0x10),1);
    func_0x0c1bba44(*(undefined4 *)(iRam200cab78 + 8),1);
    func_0x0c1bba44(*(undefined4 *)(iRam200cab78 + 0x14),1);
    FUN_0c20ead4();
  }
  return;
}


