// FUN_0c833a98 @ 0xc833a98  (thumb)

void FUN_0c833a98(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puStack_b8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [12];
  undefined4 uStack_8c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  
  uVar2 = func_0x0c596bc8();
  FUN_0ca4ef40(6,0,0x2ccb2d84,0x2ccb1358,0x2cded710);
  if (param_2 == 0) {
    uVar2 = 0x2ccd9bf8;
LAB_0c834246:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded710,uVar2);
    return;
  }
  FUN_0c89e70c(param_2,1);
  piVar3 = (int *)FUN_0ca57fd4(0x40);
  if (piVar3 == (int *)0x0) {
    uVar2 = 0x2cbbcfd4;
    piRam20115ad4 = (int *)0x0;
    goto LAB_0c834246;
  }
  piRam20115ad4 = piVar3;
  func_0x0c596e18(piVar3 + 1,0,0x3c);
  *piVar3 = param_2;
  iRam2011598c = FUN_0c827008();
  if (iRam2011598c != 0) {
    (**(code **)(iRam2011598c + 0x1a8))(iRam2011598c,0xc831bb5,param_2,0);
    (**(code **)(iRam2011598c + 0x1bc))(iRam2011598c,0xc831d49,param_2,0);
    (**(code **)(iRam2011598c + 0x1b8))(iRam2011598c,0xc831d1d,param_2,0);
    (**(code **)(iRam2011598c + 0x1b0))(iRam2011598c,0xc8334a9,param_2,param_2);
    (**(code **)(iRam2011598c + 0x194))();
  }
  if ((param_3 & 0xff) == 2) {
    cRam20115908 = (char)param_3;
    FUN_0ca46938(0x20115b2c,0x40,0x2cc8e008);
    cRam20115ae8 = '\0';
LAB_0c834186:
    if (cRam20115908 == '\x02') goto LAB_0c834238;
    (*(code *)*puRam200eade4)(param_1,0);
  }
  else {
    if (param_3 != 0) {
      param_3 = 1;
    }
    cRam20115ae8 = (char)param_3;
    FUN_0ca46938(0x20115b2c,0x40,0x2cc8e008,1);
    if (cRam20115ae8 == '\0') goto LAB_0c834186;
    if (cRam20115908 != '\x02') {
      (*(code *)*puRam200eade4)(param_1,1);
      goto LAB_0c833b80;
    }
LAB_0c834238:
    (*(code *)*puRam200eade4)(param_1,1);
  }
  uRam201159f4 = func_0x0c596ed8(0xc831aed,5000,0);
LAB_0c833b80:
  FUN_0c8d9fe4(0xc831fe9);
  func_0x0c596e18(0x201159d4,0,0x20);
  uRam201159d4 = FUN_0ca41974(0x2ccb2da4);
  uRam201159d8 = FUN_0ca41974(uRam2cdc3e28);
  uRam201159dc = FUN_0ca41974(uRam2cdc3e24);
  uRam201159e0 = FUN_0ca41974(0x2ccb2dbc);
  uRam201159e4 = FUN_0ca41974(0x2ccb2cec);
  uRam201159e8 = FUN_0ca41974(0x2ccb2dd4);
  uRam201159ec = FUN_0ca41974(0x2ccb2de4);
  uRam201159f0 = FUN_0ca41974(0x2ccb2df4);
  iRam201159f8 = FUN_0c89472c(param_2);
  FUN_0c895e70(iRam201159f8,1);
  FUN_0c895e30(iRam201159f8,0);
  FUN_0c899f24(iRam201159f8,1);
  if (cRam20115ae8 != '\0') {
    FUN_0c89e6e4(iRam201159f8,uRam201159d4,1,0,0);
  }
  func_0x0c596128(iRam201159f8,0);
  func_0x0c5975c0(iRam201159f8,0x2e,0);
  func_0x0c595bc8(iRam201159f8,0x2e,0);
  func_0x0c597180(iRam201159f8,0xe,0);
  iVar4 = FUN_0c831508(iRam201159f8);
  if (iVar4 == 0) {
    FUN_0ca4ef40(4,0,0x2ccb2e04,0x2ccb1358,0x2cded710);
  }
  iVar7 = iRam201159f8;
  if (cRam20115ae8 == '\0') {
    func_0x0c596e18(auStack_98,0,0x48);
    uStack_a0 = 0xc83334d;
    uStack_9c = 0xc830d69;
    uVar5 = FUN_0c894748(iVar7,&uStack_a0);
    FUN_0c899fe8(uVar5,0);
  }
  puStack_b8 = &uStack_a0;
  uVar5 = func_0x0c596bc8();
  iVar7 = iRam201159f8;
  uVar6 = FUN_0c895cfc(iRam201159f8,iVar4);
  FUN_0c894fec(iVar7,uVar6);
  uVar5 = func_0x0c596b50(uVar5);
  FUN_0ca4ef40(6,0,0x2ccb2e2c,0x2ccb1358,0x2cded710,uVar5);
  piVar3 = piRam20115ad4;
  iVar4 = func_0x0c595bb0(*piRam20115ad4);
  piVar1 = piRam20115ad4;
  piVar3[2] = iVar4;
  func_0x0c596248(piVar1[2],6,0xdc);
  func_0x0c5964d0(piRam20115ad4[2],0x4788ff,0);
  func_0x0c597290(piRam20115ad4[2],9,0,0xffffffba);
  func_0x0c596cf0(piRam20115ad4[2],0x40000);
  func_0x0c597288(piRam20115ad4[2],0);
  func_0x0c596cf0(piRam20115ad4[2],1);
  piVar3 = piRam20115ad4;
  iVar4 = func_0x0c595bb0(*piRam20115ad4);
  piVar3[3] = iVar4;
  func_0x0c596248(piRam20115ad4[3],0x67,0x28);
  func_0x0c5964d0(piRam20115ad4[3],0x4788ff,0);
  func_0x0c597290(piRam20115ad4[3],2,0,8);
  func_0x0c597238(piRam20115ad4[3],0x1e,0);
  func_0x0c596cf0(piRam20115ad4[3],0x40000);
  func_0x0c597288(piRam20115ad4[3],0);
  uVar5 = func_0x0c597170(piRam20115ad4[3]);
  func_0x0c597290(uVar5,9,0);
  func_0x0c5966a0(uVar5,0xffffff,0);
  uVar6 = FUN_0c909348(0x2011a0b8);
  func_0x0c595d58(uVar5,uVar6,0);
  iVar4 = FUN_0c909348(0x2011a0b8);
  func_0x0c596d20(uVar5,(*(int *)(iVar4 + 0xc) * 3) / 100,0);
  func_0x0c596cf0(piRam20115ad4[3],1);
  uRam20115ae4 = func_0x0c595bb0(*piRam20115ad4);
  func_0x0c597290(uRam20115ae4,9,0);
  func_0x0c596248(uRam20115ae4,0x150,0x1e0);
  func_0x0c595e38(uRam20115ae4,0);
  func_0x0c596f60(uRam20115ae4,0);
  func_0x0c597288(uRam20115ae4,0);
  func_0x0c596cf0(uRam20115ae4,0x40000);
  func_0x0c596078(uRam20115ae4,0);
  func_0x0c596cf0(uRam20115ae4,1);
  func_0x0c596078(*piRam20115ad4,0);
  func_0x0c5964b8(*piRam20115ad4,0x10);
  iVar4 = FUN_0c895d3c(iRam201159f8);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded6b8,0x2ccb2e58);
  }
  else {
    uRam20115a08 = FUN_0c831bc8(param_2,uRam201159d8);
    func_0x0c596f60(uRam20115a08,0xff,0);
    func_0x0c596248(uRam20115a08,0xaa,0x46);
    func_0x0c5964d0(uRam20115a08,0x222222,0x20);
    func_0x0c596cf0(uRam20115a08,0x40000);
    func_0x0c596cf0(uRam20115a08,1);
    func_0x0c595e38(uRam20115a08,0x58,0x196);
    func_0x0c595e50(uRam20115a08,0xc830e21,7,0);
    if ((*(int *)(iVar4 + 0x28) != 0) && (*(char *)(*(int *)(iVar4 + 0x28) + 0x92) != '\0')) {
      func_0x0c5964b8(uRam20115a08,1);
    }
  }
  uRam20115a04 = func_0x0c595bb0(param_2);
  func_0x0c597388();
  func_0x0c596248(uRam20115a04,0x70,0xa2);
  uVar5 = uRam20115a04;
  func_0x0c5975c0(uRam20115a04,0);
  func_0x0c595bc8(uVar5,0);
  func_0x0c596568(uVar5,0);
  func_0x0c595d88(uVar5,0);
  func_0x0c596cf0(uRam20115a04,0x40000);
  func_0x0c596cf0(uRam20115a04,2);
  func_0x0c5964b8(uRam20115a04,0x10);
  func_0x0c595e38(uRam20115a04,0);
  func_0x0c595e50(uRam20115a04,0xc831025,7,0);
  func_0x0c596cf0(uRam20115a04,1);
  uVar5 = func_0x0c5965a8(uRam20115a04);
  func_0x0c5963e8(uVar5,0x2ccb2e64);
  func_0x0c596248(uVar5,0x70);
  func_0x0c597290(uVar5,2,0);
  uVar5 = func_0x0c597170(uRam20115a04);
  func_0x0c595c20(uVar5,uRam201159dc);
  func_0x0c596248(uVar5,0x70,0x2a);
  func_0x0c595b38(uVar5,2,0);
  FUN_0c909364(uVar5,0x2011a0d0,0xff,0);
  func_0x0c597290(uVar5,2,0,0x78);
  uRam20115a00 = FUN_0c831bc8(param_2,uRam201159e0);
  func_0x0c596f60(uRam20115a00,0xff,0);
  func_0x0c596cf0(uRam20115a00,0x40000);
  func_0x0c595e38(uRam20115a00,0);
  func_0x0c595e50(uRam20115a00,0xc8311a1,7,0);
  func_0x0c596cf0(uRam20115a00,1);
  if ((((cRam20115ae8 == '\0') || (func_0x0c596cf0(uRam20115a04,1), cRam20115ae8 == '\0')) &&
      (iRam201159f8 != 0)) &&
     ((iVar4 = FUN_0c895d3c(), iVar4 != 0 && (*(int *)(iVar4 + 0x28) != 0)))) {
    iVar4 = FUN_0c895d7c(iRam201159f8);
    iVar7 = FUN_0c895db8(iRam201159f8);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x30) != 0)) {
      FUN_0c832380(*(int *)(iVar4 + 0x30),0xffffff53);
    }
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x30) != 0)) {
      FUN_0c832380(*(int *)(iVar7 + 0x30),0xad);
    }
  }
  uVar5 = func_0x0c595bb0(param_2);
  FUN_0c909258();
  func_0x0c596f60(uVar5,0);
  func_0x0c597208(uVar5,0);
  func_0x0c596248(uVar5,0x20000064);
  func_0x0c595d30(puStack_b8);
  uStack_78 = 0;
  uStack_74 = 0xcf000000;
  uStack_70 = 0;
  uStack_6c = 200;
  uStack_68 = 0xffffff24;
  uStack_9c = 0x1c02acdd;
  uStack_8c = 0xc830f99;
  uStack_a0 = uVar5;
  func_0x0c597680(puStack_b8);
  func_0x0c595e50(iRam201159f8,0xc831895,0);
  if (iRam2011598c != 0) {
    (**(code **)(iRam2011598c + 0x1d8))(iRam2011598c,&UNK_0c834b59,param_2,0);
    (**(code **)(iRam2011598c + 0x160))();
  }
  uVar2 = func_0x0c596b50(uVar2);
  FUN_0ca4ef40(6,0,0x2ccb2e8c,0x2ccb1358,0x2cded710,uVar2);
  return;
}


