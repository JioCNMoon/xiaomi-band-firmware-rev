// miwear_sar_parse_data_frame @ 0xc753df9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_parse_data_frame(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uStack_24;
  
  func_0x0c89e70c(param_1,1);
  func_0x0c5974f0(param_1);
  uVar2 = func_0x0c5f6ed4(param_1);
  if (param_2 < 3) {
    func_0x0c597100(uVar2,0xfffffff4,0x90000);
    func_0x0c595e50(uVar2,_DAT_0c753f8c,7,param_2);
    iVar5 = *_DAT_0c753f94;
    uVar3 = func_0x0ca41974(*(undefined4 *)(_DAT_0c753f90 + param_2 * 4));
    uVar4 = func_0x0ca41974(*(undefined4 *)(_DAT_0c753f98 + param_2 * 4));
    func_0x0c5f6f20(uVar2,0,uVar3,uVar4,0,iVar5 == param_2,5);
    uVar3 = func_0x0c5f7a38(uVar2);
    func_0x0c88e544(*_DAT_0c753f9c,uVar3);
    func_0x0c595e50(uVar3,_DAT_0c753f8c,7,param_2);
    return uVar2;
  }
  uVar3 = func_0x0ca41974(*(undefined4 *)(_DAT_0c753f90 + param_2 * 4));
  func_0x0c5f6f20(uVar2,0,uVar3,0,0,0,0);
  func_0x0c596678(uVar2,0x80);
  func_0x0c5964b8(uVar2,2);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c5964d0(uVar2,uStack_24,0);
  uVar3 = func_0x0c5f77ac(uVar2);
  func_0x0c596248(uVar3,0x14e,0x79);
  if (param_2 == 3) {
    uVar4 = 5;
  }
  else {
    uVar4 = 0xfffffffd;
  }
  func_0x0c597290(uVar3,1,0x10,uVar4);
  func_0x0c597100(uVar3,5,0);
  uVar4 = func_0x0c909348(_DAT_0c753fa0);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(uVar3,0x999999,0);
  func_0x0c595b38(uVar3,1,0);
  func_0x0c596ca0(uVar3,0);
  uVar4 = func_0x0c595bb0(uVar2);
  puVar1 = _DAT_0c753fa4;
  *_DAT_0c753fa4 = uVar4;
  func_0x0c5964d0(uVar4,0x999999,0);
  func_0x0c597238(*puVar1,0x7fff,0);
  func_0x0c596248(*puVar1,8);
  func_0x0c596ac8(*puVar1,uVar3,10,0xfffffff0,0x14);
  func_0x0c597288(*puVar1,0);
  return uVar2;
}


