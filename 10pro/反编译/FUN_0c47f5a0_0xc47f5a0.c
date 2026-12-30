// FUN_0c47f5a0 @ 0xc47f5a0  (thumb)

void FUN_0c47f5a0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  
  if (piRam201115a4 == (int *)0x0) {
    return;
  }
  if (piRam201115a4[4] == 0) {
    return;
  }
  if (*piRam201115a4 == 0) {
    return;
  }
  if (piRam201115a4[1] == 0) {
    return;
  }
  if (piRam201115a4[5] == 0) {
    return;
  }
  iVar2 = func_0x0c4c79e0();
  if (iVar2 == 0) {
    return;
  }
  iVar3 = func_0x0c4c8210(param_1);
  if (iVar3 == 0xb) {
    if (((iVar2 == *piRam201115a4) && (cRam2011159c == '\x01')) ||
       ((iVar2 == piRam201115a4[1] && (cRam2011159c == '\x02')))) {
      func_0x0c4c8960(piRam201115a4[5],1);
    }
    func_0x0c4c8a70(iVar2,0xffffff,0);
    if (piRam201115a4[3] != 0) {
      FUN_0c9a7cdc();
    }
    FUN_0c9a7cdc(*piRam201115a4);
    FUN_0c9a7cdc(piRam201115a4[1]);
    LOG10E(0x10);
    return;
  }
  if (iVar3 != 0xc) {
    if (iVar3 != 9) {
      return;
    }
    if (iVar2 == *piRam201115a4) {
      iVar3 = piRam201115a4[5];
      uVar4 = FUN_0c125c38(0x2cba4d74);
      func_0x0c4c9490(iVar3,uVar4);
      func_0x0c4c91b0(piRam201115a4[5],1);
      cRam2011159c = '\x01';
    }
    else if (iVar2 == piRam201115a4[1]) {
      iVar3 = piRam201115a4[5];
      uVar4 = FUN_0c125c38(0x2cba4d84);
      func_0x0c4c9490(iVar3,uVar4);
      func_0x0c4c91b0(piRam201115a4[5],1);
      cRam2011159c = '\x02';
    }
    uStack_20 = CONCAT13(uStack_20._3_1_,0x470000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x88ff);
    func_0x0c4c8a70(iVar2,uStack_20,0);
    if (piRam201115a4[3] != 0) {
      FUN_0c9a7cdc();
    }
    FUN_0c9a7cdc(*piRam201115a4);
    FUN_0c9a7cdc(piRam201115a4[1]);
    return;
  }
  if (iVar2 == piRam201115a4[1]) {
    iVar3 = FUN_0c9a7a18(iVar2);
    if (iVar3 == 0) goto LAB_0c47f714;
    cVar1 = FUN_0c12bcd8();
    if (cRam2011159e != cVar1) {
      cRam2011159e = cVar1;
      LOG10E(0x10);
    }
  }
  if (iVar2 != *piRam201115a4) {
    return;
  }
  iVar2 = FUN_0c9a7a18(iVar2);
  if (iVar2 != 0) {
    cVar1 = FUN_0c12bcd8();
    if (cRam2011159d == cVar1) {
      return;
    }
    cRam2011159d = cVar1;
    LOG10E(0x10);
    return;
  }
LAB_0c47f714:
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23438,0x2cb5e6d0);
  return;
}


