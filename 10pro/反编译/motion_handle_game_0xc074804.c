// motion_handle_game @ 0xc074804  (FUN_0c3a2658)

undefined4
motion_handle_game(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = 0;
  uStack_14 = param_4;
  iVar1 = func_0x0c051d64(param_1,1,0x7800,&iStack_18,param_1,param_2);
  if ((iStack_18 == 0) && (iVar1 != 0)) {
    uVar2 = H3F(param_2);
    func_0x0c0520a0(iVar1,0xfa2,32000);
    func_0x0c0520a0(iVar1,0xfa8,0x44f);
    func_0x0c0520a0(iVar1,0xfa6,0);
    func_0x0c0520a0(iVar1,0xfb4,1);
    func_0x0c0520a0(iVar1,0xfaa,1);
    func_0x0c0520a0(iVar1,0xfac,0);
    func_0x0c0520a0(iVar1,0xfb6,1);
    func_0x0c0520a0(iVar1,0xfb0,0);
    func_0x0c0520a0(iVar1,0xfae,0);
    func_0x0c0520a0(iVar1,0xfb8,0xbb9);
    func_0x0c0520a0(iVar1,0xfc8,uVar2);
    func_0x0c0520a0(iVar1,0xfbb,&uStack_14);
    uVar2 = 0;
    iRam200f76f4 = iVar1;
  }
  else {
    func_0x0c0c8010(0x44,0x2cccc098,0x2ccd419d,0xb8,iStack_18,iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


