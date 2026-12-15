// miwear_sar_parse_data_frame_5 @ 0xc753df8  (thumb)

undefined4 miwear_sar_parse_data_frame_5(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_24;
  
  FUN_0c89e70c(param_1,1);
  func_0x0c5974f0(param_1);
  uVar2 = FUN_0c5f6ed4(param_1);
  if (2 < param_2) {
    uVar3 = FUN_0ca41974(*(undefined4 *)(param_2 * 4 + 0x2cddaa08));
    FUN_0c5f6f20(uVar2,0,uVar3,0,0,0,0);
    func_0x0c596678(uVar2,0x80);
    func_0x0c5964b8(uVar2,2);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_24,0);
    uVar3 = FUN_0c5f77ac(uVar2);
    func_0x0c596248(uVar3,0x14e,0x79);
    func_0x0c597290(uVar3,1,0x10);
    func_0x0c597100(uVar3,5,0);
    uVar4 = FUN_0c909348(0x20119f50);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c5966a0(uVar3,0x999999,0);
    func_0x0c595b38(uVar3,1,0);
    func_0x0c596ca0(uVar3,0);
    uRam2010d378 = func_0x0c595bb0(uVar2);
    func_0x0c5964d0(uRam2010d378,0x999999,0);
    func_0x0c597238(uRam2010d378,0x7fff,0);
    func_0x0c596248(uRam2010d378,8);
    func_0x0c596ac8(uRam2010d378,uVar3,10,0xfffffff0,0x14);
    func_0x0c597288(uRam2010d378,0);
    return uVar2;
  }
  func_0x0c597100(uVar2,0xfffffff4,0x90000);
  func_0x0c595e50(uVar2,&UNK_0c753fc9,7,param_2);
  iVar1 = iRam200e1b48;
  uVar3 = FUN_0ca41974(*(undefined4 *)(param_2 * 4 + 0x2cddaa08));
  uVar4 = FUN_0ca41974(*(undefined4 *)(param_2 * 4 + 0x2cdda9f0));
  FUN_0c5f6f20(uVar2,0,uVar3,uVar4,0,iVar1 == param_2,5);
  uVar3 = FUN_0c5f7a38(uVar2);
  FUN_0c88e544(uRam2010d37c,uVar3);
  func_0x0c595e50(uVar3,&UNK_0c753fc9,7,param_2);
  return uVar2;
}


