// FUN_0c5f5e40 @ 0xc5f5e40  (thumb)

void FUN_0c5f5e40(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined1 auStack_118 [256];
  
  if (param_1 == 0) {
    func_0x0c596c78(3,0x2cc44c74,0x341,0x2cdc4428,0x2cbda4e4,0x2cbe90e8);
    func_0x0c595d28();
    func_0x0c5964b8(extraout_r1,2);
    uVar2 = func_0x0c595bb0(extraout_r1);
    *(undefined4 *)(extraout_r1 + 0x34) = uVar2;
    func_0x0c596248(uVar2,0x200007d1);
    func_0x0c596f60(*(undefined4 *)(extraout_r1 + 0x34),0);
    func_0x0c597288(*(undefined4 *)(extraout_r1 + 0x34),0);
    uVar2 = *(undefined4 *)(extraout_r1 + 0x34);
    func_0x0c5975c0(uVar2,0);
    func_0x0c595bc8(uVar2,0);
    func_0x0c596568(uVar2,0);
    func_0x0c595d88(uVar2,0);
    func_0x0c597180(*(undefined4 *)(extraout_r1 + 0x34),0);
    func_0x0c597238(*(undefined4 *)(extraout_r1 + 0x34),0);
    func_0x0c596128(*(undefined4 *)(extraout_r1 + 0x34),0);
    func_0x0c595d68(*(undefined4 *)(extraout_r1 + 0x34),0,1);
    func_0x0c5964b8(*(undefined4 *)(extraout_r1 + 0x34),2);
    *(undefined4 *)(extraout_r1 + 0x40) = 0xffffffff;
    *(undefined4 *)(extraout_r1 + 0x44) = 0xffffffff;
    *(undefined4 *)(extraout_r1 + 0x38) = 0;
    *(undefined1 *)(extraout_r1 + 0x3c) = 0;
    *(undefined4 *)(extraout_r1 + 0x48) = 0xffffffff;
    *(undefined1 *)(extraout_r1 + 0x4c) = 0;
    return;
  }
  func_0x0c596e18(auStack_118,0,0x100);
  uVar1 = FUN_0ca46ac0(auStack_118,0x100,param_2,param_3);
  if (0xff < uVar1) {
    uVar2 = func_0x0c596660(uVar1 + 1);
    FUN_0ca46ac0(uVar2,uVar1 + 1,param_2,param_3);
    func_0x0c595c20(param_1,uVar2);
    func_0x0c596b38(uVar2);
    return;
  }
  func_0x0c595c20(param_1,auStack_118);
  return;
}


