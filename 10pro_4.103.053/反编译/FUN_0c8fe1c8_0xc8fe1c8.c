// FUN_0c8fe1c8 @ 0xc8fe1c8  (thumb)

undefined4 * FUN_0c8fe1c8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 uStack_ed;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 *puStack_e0;
  undefined4 uStack_d8;
  undefined2 uStack_47;
  undefined4 uStack_28;
  
  FUN_0c9251e8();
  if (iRam2011917c == 0) {
    iRam2011917c = FUN_0c38f7d4();
  }
  func_0x0c596e18(&uStack_ec,0,0xcc);
  uStack_e8 = CONCAT22(uStack_e8._2_2_,0xc01);
  uStack_47 = 0x101;
  uStack_ec = 0xb0009;
  FUN_0c8ee76c(&uStack_ec,0);
  uStack_ed = 0;
  func_0x0c596e18(&uStack_ec,0,0x2c);
  uStack_d8 = 0xc871e21;
  iVar2 = FUN_0c8fff18();
  if (iVar2 == 1) {
    FUN_0c8f7474(0x2d,1,1);
    (*pcRam200eaea0)(0);
  }
  else {
    uStack_e8 = 0x110000;
    iVar2 = FUN_0c8fff18();
    if (iVar2 == 2) {
      puStack_e0 = &uStack_ed;
      uStack_ed = 1;
    }
    (*pcRam200eae94)(&uStack_ec);
  }
  iVar2 = 0;
  uRam20119180 = 20000;
  FUN_0ca6c144(0,0x20119188,0xc8fda99,0,100000,0);
  FUN_0c9f2f38(1,0);
  FUN_0c2809d0(uRam200fdf10,0x201191e8);
  cRam201191e4 = '\0';
  iVar3 = FUN_0ca284b8(0x2cbd3f9c,0x403);
  if (iVar3 < 0) {
    piVar1 = (int *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd6420,0x2cbd85ac,0x2ce05250,-*piVar1);
  }
  else {
    iVar3 = FUN_0c27e970(uRam200fdf10,0x201191a0,0xc8fda75);
    cRam201191e4 = iVar3 == 0;
    if ((bool)cRam201191e4) {
      uVar4 = func_0x0c5974a8();
      iVar5 = func_0x0c597720();
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccd6440,0x2cbd85ac,0x2ce05250,iVar3);
      uVar4 = func_0x0c5974a8();
      iVar5 = func_0x0c597720();
      iVar2 = iVar3;
    }
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6490,0x2cbd85ac,0x2ce05250,iVar2);
    }
    else if (cRam201191e4 != '\0') {
      func_0x0c597458(uVar4);
      func_0x0c596cc0(uVar4,0xc8fdb05,0x36,0);
      func_0x0c596cc0(uVar4,0xc8fdb05,0x33,0);
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
  }
  for (iVar2 = func_0x0c596d00(0); iVar2 != 0; iVar2 = func_0x0c596d00(iVar2)) {
    while (iVar3 = func_0x0c597600(iVar2), iVar3 != 2) {
      iVar2 = func_0x0c596d00(iVar2);
      if (iVar2 == 0) goto LAB_0c8fe2d4;
    }
    func_0x0c5972c0(0xc8fdb69,0);
  }
LAB_0c8fe2d4:
  uRam20119180 = 20000;
  iVar2 = FUN_0c278a10(0x201191e8);
  if (iVar2 == 0) {
    FUN_0c2789f0(uRam200fdf10);
    FUN_0c280bc0(0x201191e8,0xc8fda11,0,0,0,0);
  }
  uRam20119180 = 20000;
  FUN_0c9f3454(0x200eb4a0);
  uVar6 = func_0x0c595ca0();
  if (9999 < uVar6) {
    uVar6 = 10000;
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  FUN_0c280bc0(0x201191e8,0xc8fda11,uVar6,0,0,0);
  FUN_0c9f2ce4(0x200eb4a0);
  FUN_0ca6c144(0,0x20119188,0xc8fda99,0,100000,0);
  FUN_0c8da108(0xc8fdbf9);
  puVar7 = (undefined4 *)FUN_0c8f7330(0xd,0xc8fdb21,0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)FUN_0ca4ef40(3,0,0x2ccd64bc,0x2cbd85ac,0x2ce05250);
  }
  if (cRam201191e4 == '\0') {
    return puVar7;
  }
  uStack_28 = 0;
  piVar1 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar1 != (int *)0x200eb420; piVar1 = (int *)*piVar1) {
      if (piVar1[2] == 0x68) {
        puVar7 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar8 = (int *)piVar1[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar1 = (int *)FUN_0ca57fd4(0x30);
  if (piVar1 != (int *)0x0) {
    func_0x0c596e18((int)piVar1 + 0xd,0,0x23);
    *piVar1 = 0x200eb420;
    piVar1[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar1;
    piVar1[2] = 0x68;
    piVar8 = piVar1 + 5;
    piVar1[5] = (int)piVar8;
    piVar1[6] = (int)piVar8;
    *(undefined1 *)(piVar1 + 3) = 0;
    piRam200eb424 = piVar1;
    puVar7 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar7 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar7[1] = piVar8;
      *puVar7 = piVar1 + 5;
      *(undefined4 **)piVar1[6] = puVar7;
      piVar1[6] = (int)puVar7;
      puVar7[4] = 0xc8fdba9;
      puVar7[5] = 0;
      puVar7[6] = 0;
      puVar7[2] = piVar1;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar7 + 3) = 0;
      piVar1[4] = piVar1[4] + 1;
      return puVar7;
    }
    piVar8 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar8;
    *piVar8 = *piVar1;
    FUN_0ca57f88(piVar1);
  }
  return (undefined4 *)0x0;
}


