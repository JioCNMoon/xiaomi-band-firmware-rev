// FUN_0c592de4 @ 0xc592de4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c592de4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puStack_b8;
  undefined1 auStack_b4 [8];
  undefined *puStack_ac;
  undefined *puStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined *puStack_58;
  undefined1 auStack_54 [48];
  
  iVar1 = FUN_0c31ae94(0x2cbe282c,0);
  iVar2 = FUN_0c31afe0(0x2cb778ac,0);
  uVar3 = FUN_0c131664(0);
  uVar4 = FUN_0c131664(0);
  FUN_0c130d20(6,0x2cbe2b54,0x2cbe266c,0x2cd3c3b4,iVar2,uVar4,iVar2 + 0x24ea00U <= uVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c31ae94(0x2cbe2b94,0);
    if (iVar1 != 0) {
      func_0x0c4c8a30(param_1);
      FUN_0c5926c4(1);
      return;
    }
    func_0x0c4c8a30(param_1);
    func_0x0c4c93c0(param_1,0x18,0);
    uVar4 = FUN_0c125c38(0x2cbe2ad8);
    uVar4 = FUN_0c40a6c4(param_1,uVar4,0,0,0);
    func_0x0c4c8960(uVar4,0x40000);
    uVar5 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
    func_0x0c4c8420(uVar5,0x172);
    uVar6 = FUN_0c125c38(0x2cbe2ba8);
    func_0x0c4c8d60(uVar5,0x2cb417c4,uVar6);
    func_0x0c4c8830(uVar5,1,0);
    func_0x0c4c9188(uVar5,1,0x37,0x70);
    uVar6 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
    func_0x0c4c8420(uVar6,0x198);
    uVar7 = FUN_0c125c38(0x2cbe2bc0);
    func_0x0c4c8d60(uVar6,0x2cb417c4,uVar7);
    puStack_58 = (undefined *)CONCAT13(puStack_58._3_1_,0xe5e5e5);
    func_0x0c4c8a70(uVar6,puStack_58,0);
    func_0x0c4c8830(uVar6,1,0);
    func_0x0c4c8ef0(uVar6,uVar5,0xe,0,0x18);
    uVar5 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
    func_0x0c4c8420(uVar5,0x198);
    uVar7 = FUN_0c125c38(0x2cbe2bdc);
    func_0x0c4c8d60(uVar5,0x2cb417c4,uVar7);
    func_0x0c4c8830(uVar5,1,0);
    puStack_88 = (undefined *)CONCAT13(puStack_88._3_1_,0xe5e5e5);
    func_0x0c4c8a70(uVar5,puStack_88,0);
    func_0x0c4c8ef0(uVar5,uVar6,0xe,0,0x18);
    uVar6 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
    func_0x0c4c8420(uVar6,0x198);
    uVar7 = FUN_0c125c38(0x2cbe2bf8);
    func_0x0c4c8d60(uVar6,0x2cb417c4,uVar7);
    func_0x0c4c8830(uVar6,1,0);
    puStack_b8 = (undefined *)CONCAT13(puStack_b8._3_1_,0xe5e5e5);
    func_0x0c4c8a70(uVar6,puStack_b8,0);
    func_0x0c4c8ef0(uVar6,uVar5,0xe,0,0x18);
    uVar5 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
    func_0x0c4c8420(uVar5,0x198);
    uVar7 = FUN_0c125c38(0x2cbe2c14);
    func_0x0c4c8d60(uVar5,0x2cb417c4,uVar7);
    func_0x0c4c8830(uVar5,1,0);
    func_0x0c4c8a70(uVar5,0xe5e5e5,0);
    func_0x0c4c8ef0(uVar5,uVar6,0xe,0,0x18);
    uVar6 = FUN_0c9a7fe0(param_1);
    uVar7 = FUN_0c125c38(0x2cbe2c30);
    FUN_0c9a80bc(uVar6,uVar7);
    func_0x0c4c8cb8(uVar6,0xffffff,0);
    func_0x0c4c8ef0(uVar6,uVar5,0xe,0,0x10);
    func_0x0c4c83f0(uVar6,&UNK_0c653285,7,4);
    iVar1 = func_0x0c4c9578(uVar4);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar4,iVar1 + -1);
      return;
    }
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c3c8,_FUN_0c593278);
  }
  else {
    if (iVar2 + 0x24ea00U <= uVar3) {
      func_0x0c4c8a30(param_1);
      FUN_0c5926c4(0);
      return;
    }
    func_0x0c4c8a30(param_1);
    uRam2011ea80 = FUN_0c9a0594(uRam2011ea84);
    FUN_0c9a141c(uRam2011ea80,1);
    FUN_0c9a13dc(uRam2011ea80,1);
    iVar1 = FUN_0c5fd2e0(0x2011ea70,0x2011ea0c);
    if (iVar1 < 0) {
      uRam2011ea70 = 0;
      uRam2011ea74 = 0;
      uRam2011ea78 = 0;
      func_0x0c4c8980(0x2011ea0c,0,100);
      FUN_0c130d20(3,0x2cbe2c3c,0x2cbe266c,0x2cd3c3a0);
    }
    func_0x0c4c8980(auStack_b4,0,0x2c);
    puStack_b8 = &UNK_0c65412d;
    puStack_ac = &UNK_0c654119;
    func_0x0c4c8980(auStack_84,0,0x2c);
    uStack_7c = _FUN_0c592f94;
    puStack_88 = &UNK_0c653ae5;
    func_0x0c4c8980(auStack_54,0,0x2c);
    puStack_58 = &UNK_0c652a85;
    FUN_0c9a05b0(uRam2011ea80,&puStack_b8);
    FUN_0c9a05b0(uRam2011ea80,&puStack_88);
    FUN_0c9a05b0(uRam2011ea80,&puStack_58);
    FUN_0c9a3894(uRam2011ea80,1);
    FUN_0c9a0878(uRam2011ea80);
    uVar4 = FUN_0c9a0d28(uRam2011ea80);
    FUN_0c998768(uVar4,2);
    ls_prop_change_sleep_state_cb(uVar4,3);
    func_0x0c4c8628(uVar4,0x146,0x1d6);
    on_pressure_create(uVar4,6);
    click_cont_evnet_cb(uVar4,0xc);
    FUN_0c998b4c(uVar4,10);
    FUN_0c998bec(uVar4,8);
    FUN_0c9988b4(uVar4,0x5a);
    FUN_0c998954(uVar4,0);
    func_0x0c4c9188(uVar4,9,0);
    uRam2011ea7c = FUN_0c9e5048(0x2cd46464,&UNK_0c652a11,0);
  }
  return;
}


