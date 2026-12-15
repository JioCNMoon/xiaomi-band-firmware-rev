// FUN_0c747bac @ 0xc747bac  (thumb)

void FUN_0c747bac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = iRam2010d058;
  if (iRam2010d058 != 0) {
    uVar3 = FUN_0c89e6e4(param_1,uRam2010d054,1,0xc747b3d,0);
    iVar2 = iRam2010d058;
    *(undefined4 *)(iVar1 + 4) = uVar3;
    FUN_0c5f9860(*(undefined4 *)(iVar2 + 4),0xffffff);
    iVar1 = iRam2010d058;
    uVar3 = FUN_0c5f6ed4(param_1);
    iVar2 = iRam2010d058;
    *(undefined4 *)(iVar1 + 8) = uVar3;
    func_0x0c596248(*(undefined4 *)(iVar2 + 8),0x148,0x70);
    iVar1 = iRam2010d058;
    uVar3 = FUN_0c5f6ed4(param_1);
    iVar2 = iRam2010d058;
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    func_0x0c596248(*(undefined4 *)(iVar2 + 0xc),0x148,0x70);
    iVar1 = iRam2010d058;
    uVar3 = FUN_0c88e4f4();
    iVar2 = iRam2010d058;
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    uVar4 = *(undefined4 *)(iVar2 + 8);
    uVar3 = FUN_0ca41974(0x2cc87104);
    FUN_0c5f6f20(uVar4,0,uVar3,0,0,0,5);
    uVar3 = FUN_0c5f7a38(*(undefined4 *)(iRam2010d058 + 8));
    FUN_0c88e544(*(undefined4 *)(iRam2010d058 + 0x30),uVar3);
    FUN_0c5f7a48(*(undefined4 *)(iRam2010d058 + 8),*(byte *)(iRam2010d058 + 0x38) ^ 1);
    func_0x0c595e50(uVar3,0xc747a81,7,0);
    func_0x0c5964b8(uVar3,4);
    func_0x0c596ac8(*(undefined4 *)(iRam2010d058 + 8),*(undefined4 *)(iRam2010d058 + 4),0xe,0,0);
    uVar4 = *(undefined4 *)(iRam2010d058 + 0xc);
    uVar3 = FUN_0ca41974(0x2cc87124);
    FUN_0c5f6f20(uVar4,0,uVar3,0,0,0,5);
    uVar3 = FUN_0c5f7a38(*(undefined4 *)(iRam2010d058 + 0xc));
    FUN_0c88e544(*(undefined4 *)(iRam2010d058 + 0x30),uVar3);
    FUN_0c5f7a48(*(undefined4 *)(iRam2010d058 + 0xc),*(undefined1 *)(iRam2010d058 + 0x38));
    func_0x0c595e50(uVar3,0xc747a81,7,1);
    func_0x0c5964b8(uVar3,4);
    func_0x0c596ac8(*(undefined4 *)(iRam2010d058 + 0xc),*(undefined4 *)(iRam2010d058 + 8),0xe,0,8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9d14,0x2cc8755c,0x2cc52434);
  return;
}


