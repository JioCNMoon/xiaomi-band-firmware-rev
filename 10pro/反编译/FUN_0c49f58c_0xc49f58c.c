// FUN_0c49f58c @ 0xc49f58c  (thumb)

void FUN_0c49f58c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c130d20(4,0x2cbaae84,0x2cbabba4,0x2cd24f2c);
  puRam20112a20 = (undefined4 *)func_0x0c4c7a40(0xc);
  if (puRam20112a20 != (undefined4 *)0x0) {
    func_0x0c4c9520(puRam20112a20,0,0xc);
    *puRam20112a20 = 0x20;
    uRam20112a3c = param_2;
    uRam20112a38 = FUN_0c9a7244(param_2);
    uRam20112a34 = FUN_0c9a7244(uRam20112a3c);
    uVar2 = uRam20112a38;
    uVar1 = FUN_0c125c38(0x2cbabe88);
    uRam20112a40 = FUN_0c9a7260(uVar2,uVar1,1,0,0);
    FUN_0c9a7288(uVar2,2);
    uVar2 = FUN_0c9a7244(uRam20112a38);
    func_0x0c4c8628(uVar2,0x150,0x1a8);
    func_0x0c4c9188(uVar2,2,0,0x38);
    func_0x0c4c93c0(uVar2,0x20,0);
    iVar3 = Instruction();
    if (iVar3 == 0) {
      FUN_0c49e4b4(uVar2);
    }
    else {
      FUN_0c49e9ec(uVar2);
    }
    func_0x0c4c8960(uRam20112a34,1);
    func_0x0c4c91b0(uRam20112a38,1);
    uRam20112a18 = FUN_0c9b2a54(0x2cbabba4);
    FUN_0c9b2b6c(uRam20112a18,0);
    FUN_0c9b2cbc(uRam20112a18,2);
    return;
  }
  FUN_0c130d20(3,0x2cbaa278,0x2cbabba4,0x2cd24f2c);
  return;
}


