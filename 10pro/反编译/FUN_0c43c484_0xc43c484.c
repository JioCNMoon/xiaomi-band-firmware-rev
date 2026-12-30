// FUN_0c43c484 @ 0xc43c484  (thumb)

void FUN_0c43c484(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_3c;
  uint auStack_38 [3];
  undefined *puStack_2c;
  undefined *puStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  FUN_0c130d20(4,0x2cb95094,0x2cb9507c,0x2cd1e698);
  iVar1 = func_0x0c4c8210(param_1);
  uVar2 = func_0x0c4c8ce8(param_1);
  uVar3 = func_0x0c4c9578();
  uVar3 = func_0x0c4c86e0(uVar3,4);
  if (iVar1 != 4) {
    func_0x0c4c8960(uVar2,0x4000);
    return;
  }
  func_0x0c4c91b0(uVar2,0x4000);
  func_0x0c4c9188(uVar2,6,0xffffffea,0xfffffff1);
  func_0x0c4c91b0(uVar3,1);
  iVar1 = FUN_0c43ae58();
  if (iVar1 != 1) {
    if (iRam2010f9a8 != 0) {
      FUN_0c9b2c70(iRam2010f9a8,0x5265bf6);
      FUN_0c9b2b6c(iRam2010f9a8,0);
    }
    LOG10E(0xd);
    iVar1 = func_0x0c4c8938(uVar2,0x80);
    if (iVar1 == 0) {
      LOG10E(0xd);
    }
    iVar1 = FUN_0c43ae58();
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb950ac,0x2cb9507c,0x2cd1e698);
      auStack_38[0] = 0x200000;
      auStack_38[2] = 0x2cb94a84;
      puStack_2c = &UNK_0c4c3319;
      auStack_38[1] = 3;
      puStack_28 = &UNK_0c4c32ed;
      iStack_24 = iVar1;
      iStack_20 = iVar1;
      iStack_1c = iVar1;
      Waitobj(auStack_38);
      FUN_0c43c218();
      FUN_0c43af2c();
    }
    else {
      iVar1 = FUN_0c43ae58();
      if (iVar1 == 2) {
        FUN_0c130d20(4,0x2cb950c4,0x2cb9507c,0x2cd1e698);
        iVar1 = FUN_0c43c218();
        iVar4 = nfccard_reminder();
        iVar5 = FUN_0c43af20();
        FUN_0c43af2c((iVar5 + iVar1) - iVar4);
      }
    }
    FUN_0c43af48(0);
    FUN_0c9884ec(uVar2,0x2cb950dc);
    func_0x0c4c9188(uVar2,6,0xffffffea,0xfffffff1);
    if (iRam2010f9ac != 0) {
      func_0x0c4c82c0();
    }
    FUN_0c43ae68(1);
    FUN_0c130d20(4,0x2cb95104,0x2cb9507c,0x2cd1e698);
    return;
  }
  if (iRam2010f9a8 != 0) {
    FUN_0c130d20(4,0x2cb9511c,0x2cb94f74,0x2cd1e698);
    FUN_0c9b2bfc(iRam2010f9a8);
  }
  iVar1 = FUN_0c43c1f8();
  if (iVar1 != 0) {
    func_0x0c4c7ea0(uVar2,0x5d,0x80);
    uStack_3c = CONCAT13(uStack_3c._3_1_,0x50000);
    uStack_3c = CONCAT22(uStack_3c._2_2_,0x3566);
    func_0x0c4c8cb8(uVar2,uStack_3c,0x80);
    func_0x0c4c9288(uVar2,0x80);
  }
  LOG10E(0xd);
  iVar1 = FUN_0c43c218();
  iVar4 = nfccard_reminder();
  FUN_0c43af48(iVar1 - iVar4);
  iVar1 = nfccard_reminder();
  iVar4 = FUN_0c43af20();
  uVar7 = (uint)(iVar1 - iVar4) % 1000;
  uVar6 = (uint)(iVar1 - iVar4) / 1000;
  auStack_38[1] = 0;
  auStack_38[0] = uVar6;
  auStack_38[2] = uVar7;
  FUN_0c43af00(uVar6,0,uVar7,puStack_2c);
  FUN_0c130d20(4,0x2cb95134,0x2cb94f74,0x2cd1e698,uVar6,0,uVar7);
  FUN_0c9884ec(uVar2,0x2cb95158);
  FUN_0c43ae68(2);
  FUN_0c130d20(6,0x2cb95180,0x2cb9507c,0x2cd1e698);
  return;
}


