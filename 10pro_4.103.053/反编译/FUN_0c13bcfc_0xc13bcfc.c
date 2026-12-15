// FUN_0c13bcfc @ 0xc13bcfc  (thumb)

undefined4 FUN_0c13bcfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = 0;
  uStack_14 = param_4;
  iVar1 = FUN_0c118bd0(param_1,1,0x7800,&iStack_18,param_1,param_2);
  if ((iStack_18 == 0) && (iVar1 != 0)) {
    uVar2 = FUN_0c13bb60(param_2);
    FUN_0c118f0c(iVar1,0xfa2,32000);
    FUN_0c118f0c(iVar1,0xfa8,0x44f);
    FUN_0c118f0c(iVar1,0xfa6,0);
    FUN_0c118f0c(iVar1,0xfb4,1);
    FUN_0c118f0c(iVar1,0xfaa,1);
    FUN_0c118f0c(iVar1,0xfac,0);
    FUN_0c118f0c(iVar1,0xfb6,1);
    FUN_0c118f0c(iVar1,0xfb0,0);
    FUN_0c118f0c(iVar1,0xfae,0);
    FUN_0c118f0c(iVar1,0xfb8,0xbb9);
    FUN_0c118f0c(iVar1,0xfc8,uVar2);
    FUN_0c118f0c(iVar1,0xfbb,&uStack_14);
    uVar2 = 0;
    iRam20120630 = iVar1;
  }
  else {
    func_0x0c195d24(0x44,0x2ce147ea,0x2ce1d831,0xb8,iStack_18,iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


