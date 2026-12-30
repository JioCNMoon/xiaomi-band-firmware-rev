// FUN_0c499854 @ 0xc499854  (thumb)

undefined4 FUN_0c499854(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iStack_14 = 0;
  iVar1 = func_0x0c434a38(param_1,1,0x801,0x7800,&iStack_14,param_2,param_3);
  if ((iStack_14 == 0) && (iVar1 != 0)) {
    uVar2 = FUN_0c49980c(param_2);
    func_0x0c434ba8(iVar1,0xfa2,32000);
    func_0x0c434ba8(iVar1,0xfa8,0x44f);
    func_0x0c434ba8(iVar1,0xfa6,0);
    func_0x0c434ba8(iVar1,0xfb4,1);
    func_0x0c434ba8(iVar1,0xfaa,1);
    func_0x0c434ba8(iVar1,0xfac,0);
    func_0x0c434ba8(iVar1,0xfb6,1);
    func_0x0c434ba8(iVar1,0xfb0,0);
    func_0x0c434ba8(iVar1,0xfae,0);
    func_0x0c434ba8(iVar1,0xfb8,0xbb9);
    func_0x0c434ba8(iVar1,0xfc8,uVar2);
    uVar2 = 0;
    iRam200e3184 = iVar1;
  }
  else {
    func_0x0c434630(0x44,0x2c7a1ea4,0x2c7a1f74,0x6e,iStack_14,iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


