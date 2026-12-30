// FUN_0c58c93c @ 0xc58c93c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c58c93c(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = _FUN_0c58cbfc;
  func_0x0c4c8a30(uRam2011e714);
  if (*piVar1 != 0) {
    func_0x0c4c8980(*piVar1,0,0x44);
  }
  if (iRam2011e6e4 != 0) {
    func_0x0c4c8c08();
  }
  iRam2011e6e4 = 0;
  uRam2011e6e8 = 0;
  FUN_0c588224(0x2011e6f8);
  FUN_0c9aea98(*_FUN_0c58cc08);
  SeApi_Set_DefaulCard_lower_layer(0x2cbe154c);
  uRam2011e6ec = 0;
  if (iRam2011e6f0 != 0) {
    func_0x0c4c8c08();
    iRam2011e6f0 = 0;
  }
  if (uRam2011e6fc == 0) {
    FUN_0c130d20(6,0x2cbe16d8,0x2cbe1664,0x2cd3be60,uRam2011e701);
    FUN_0c588304(0,2,0);
    FUN_0c5883fc(1,8,0);
    uRam2011e6dc = 8;
    switch(uRam2011e701) {
    case 2:
      uVar4 = FUN_0c125c38(0x2cbdc880);
      break;
    default:
      uVar4 = FUN_0c125c38(0x2cbdbe78);
      uRam2011e6e1 = 1;
      break;
    case 0x1f:
      uVar4 = FUN_0c125c38(0x2cbdbe38);
      break;
    case 0x20:
      uVar4 = FUN_0c125c38(0x2cbdbe60);
      break;
    case 0x21:
      uVar4 = FUN_0c125c38(0x2cbdbe50);
    }
    uVar2 = uRam2011e714;
    uVar3 = uRam2011e710;
    uVar5 = FUN_0c125c38(0x2cbdbe8c);
    uVar6 = FUN_0c125c38(0x2cbdbe9c);
    iVar7 = *piVar1;
    uVar4 = FUN_0c58c78c(uVar2,uVar3,&UNK_0c64c64d,uVar5,&UNK_0c64bfd5,uVar6,uVar4);
    *(undefined4 *)(iVar7 + 0x3c) = uVar4;
    FUN_0c46bc48(0);
    LOG10E(0x11);
    return;
  }
  FUN_0c58ad4c(uRam2011e6f8,0,uRam2011e6fc);
  FUN_0c130d20(6,0x2cbdbc18,0x2cbe1664,0x2cd3bdc4);
  FUN_0c588304(0,1,uRam2011e6fc);
  FUN_0c5883fc(1,7,0);
  uVar4 = uRam2011e714;
  uRam2011e6dc = 7;
  uVar3 = FUN_0c125c38(0x2cbe1700);
  FUN_0c40a6c4(uVar4,uVar3,0,0,0);
  uVar4 = func_0x0c4c8d58(uRam2011e714,0);
  func_0x0c4c7fa0(uVar4,0x2cbe1718);
  func_0x0c4c7c08(uVar4,0x70,0x6c);
  iVar7 = *piVar1;
  uVar4 = func_0x0c4c94c0(uRam2011e714);
  *(undefined4 *)(iVar7 + 0x2c) = uVar4;
  iVar7 = FUN_0c3fb858();
  if ((iVar7 == 8) || (iVar7 = FUN_0c3fb858(), iVar7 == 9)) {
    uVar3 = *(undefined4 *)(*piVar1 + 0x2c);
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c90d8(uVar3,uVar4,0xffffff,0x2cb417c4,0x2cbdfc00);
    uVar3 = *(undefined4 *)(*piVar1 + 0x2c);
    uVar4 = Keyboard(0x2010d0fc);
    func_0x0c4c90d8(uVar3,uVar4,0xffffff,0x2cbbd668,uRam2011e6fc);
  }
  else {
    uVar3 = *(undefined4 *)(*piVar1 + 0x2c);
    uVar4 = Keyboard(0x2010d0fc);
    func_0x0c4c90d8(uVar3,uVar4,0xffffff,0x2cbbd668,uRam2011e6fc);
    uVar3 = *(undefined4 *)(*piVar1 + 0x2c);
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c90d8(uVar3,uVar4,0xffffff,0x2cb417c4,0x2cbdfc00);
  }
  func_0x0c4c8208(*(undefined4 *)(*piVar1 + 0x2c),2);
  func_0x0c4c9160(*(undefined4 *)(*piVar1 + 0x2c),0);
  func_0x0c4c9188(*(undefined4 *)(*piVar1 + 0x2c),2,0,0xd4);
  uVar4 = func_0x0c4c8f30(uRam2011e714);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar4,uVar3,0);
  func_0x0c4c8420(uVar4,0x130);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8830(uVar4,2,0);
  if (uRam2011e6fc < 0x5a) {
    uVar3 = FUN_0c125c38(0x2cbe1750);
    func_0x0c4c9490(uVar4,uVar3);
    func_0x0c4c8a70(uVar4,0xff263c,0);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbe1740);
    func_0x0c4c9490(uVar4,uVar3);
    func_0x0c4c8a70(uVar4,0xffffff,0);
  }
  func_0x0c4c9188(uVar4,2,0,0x133);
  uVar4 = uRam2011e714;
  uVar3 = FUN_0c125c38(0x2cbe1760);
  iVar8 = *piVar1;
  uVar4 = FUN_0c5669ac(uVar4,uVar3,&UNK_0c64bfd5,0);
  iVar7 = *piVar1;
  *(undefined4 *)(iVar8 + 0x34) = uVar4;
  func_0x0c4c8628(*(undefined4 *)(iVar7 + 0x34),0x144,0x50);
  func_0x0c4c8500(*(undefined4 *)(*piVar1 + 0x34),0x28,0);
  func_0x0c4c9188(*(undefined4 *)(*piVar1 + 0x34),5,0,0xfffffffc);
  FUN_0c46bc48(0);
  LOG10E(0xe);
  return;
}


