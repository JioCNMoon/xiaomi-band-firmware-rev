// FUN_0c7fa2a8 @ 0xc7fa2a8  (thumb)

void FUN_0c7fa2a8(int param_1)

{
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [416];
  undefined4 uStack_18;
  int iStack_14;
  
  if (param_1 == 9) {
    if (iRam20113e74 != 0) {
      FUN_0ca4ef40(3,0,0x2cca8a58,0x2cc85440,0x2cde9f78);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cca8a8c,0x2cc85440,0x2cde9f78);
    func_0x0c596e18(auStack_1c0,0,0x1b0);
    FUN_0c8a915c(auStack_1c0,0xc7f9b09);
    FUN_0c8a99ac(auStack_1c0,0x220003);
    FUN_0c8a993c(auStack_1c0,3);
    FUN_0c8a9264(auStack_1c0,0xffffffff);
    FUN_0c8a9274(auStack_1c0,0xffffffff);
    FUN_0c8a9284(auStack_1c0,1);
    FUN_0c8a929c(auStack_1c0,1);
    FUN_0c8a92b4(auStack_1c0,1);
    FUN_0c8a91dc(auStack_1c0,0xc7f9c91);
    FUN_0c8a91ec(auStack_1c0,0xc7f96b5);
    FUN_0c8a92cc(auStack_1c0,1);
    FUN_0c8a9314(auStack_1c0);
    return;
  }
  if (param_1 != 10) {
    uStack_18 = 0x2cde9f94;
    iStack_14 = param_1;
    FUN_0ca4ef40(3,0,0x2cca8ab4,0x2cc85440);
    return;
  }
  if ((piRam20113e78 != (int *)0x0) && (*piRam20113e78 != 0)) {
    uStack_18 = 0x2cdea070;
    FUN_0ca4ef40(3,0,0x2cca8bd0,0x2cc85440);
    return;
  }
  func_0x0c596e18(auStack_1b8,0,0x1b0);
  FUN_0c8a99ac(auStack_1b8,0x220004);
  FUN_0c8a99bc(auStack_1b8,9);
  FUN_0c8a915c(auStack_1b8,&UNK_0c7fa34d);
  FUN_0c8a993c(auStack_1b8,1);
  FUN_0c8a9284(auStack_1b8,1);
  FUN_0c8a929c(auStack_1b8,1);
  FUN_0c8a92b4(auStack_1b8,1);
  FUN_0c8a9aa4(auStack_1b8,0x2cc495f0,0x2cc49668,1);
  FUN_0c8a9968(auStack_1b8,0x2cca8b38,1);
  FUN_0c8a9264(auStack_1b8,0xffffffff);
  FUN_0c8a9274(auStack_1b8,0xffffffff);
  FUN_0c8a91dc(auStack_1b8,&UNK_0c7facbd);
  FUN_0c8a91ec(auStack_1b8,&UNK_0c7fa2f1);
  FUN_0c8a92cc(auStack_1b8,1);
  FUN_0c8a9194(auStack_1b8,1);
  FUN_0c8a9314(auStack_1b8);
  return;
}


