// FUN_0c5d1774 @ 0xc5d1774  (thumb)

void FUN_0c5d1774(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c4c86e0(param_1,0);
  iVar2 = FUN_0c5cd910(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cbf5060,0x2cbb23e4,0x2cd418f8);
    func_0x0c4c8a30(iVar2);
  }
  func_0x0c4c8830(iVar2,1,0);
  func_0x0c4c7b20(iVar2,1);
  func_0x0c4c93b0(iVar2,2,2);
  func_0x0c4c8248(iVar2,0x14,0);
  func_0x0c4c80a0(iVar2,0x44,0);
  func_0x0c4c93c0(iVar2,0x20,0);
  func_0x0c4c80e8(iVar2,0x200007d1);
  puVar8 = (undefined4 *)0x2cd41924;
  uVar1 = FUN_0c125c38(uRam2cd413c0);
  FUN_0c9a7260(iVar2,uVar1,1,0,0);
  if (cRam200dd1f0 == '\0') {
    iVar7 = 6;
  }
  else {
    iVar7 = 1;
  }
  do {
    uVar1 = FUN_0c5cd910(iVar2,0);
    func_0x0c4c8628(uVar1,0x134,0x200007d1);
    func_0x0c4c7b20(uVar1,1);
    func_0x0c4c93b0(uVar1,0,0,2);
    func_0x0c4c8248(uVar1,8,0);
    uVar1 = func_0x0c4c8f30(uVar1);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar1,uVar3,0);
    uVar3 = FUN_0c125c38(*puVar8);
    func_0x0c4c9490(uVar1,uVar3);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8628(uVar1,0x134,0x200007d1);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
    func_0x0c4c8a70(uVar1,uStack_2c,0);
    uVar1 = FUN_0c5cd910(iVar2,0);
    func_0x0c4c8628(uVar1,0x134,0x200007d1);
    func_0x0c4c7b20(uVar1,1);
    func_0x0c4c93b0(uVar1,0,2);
    FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
    iVar9 = 1;
    puVar10 = puVar8;
    do {
      puVar10 = puVar10 + 1;
      iVar4 = func_0x0c4c9518(*puVar10,0x2cb88ea8);
      if (iVar4 == 0) break;
      uVar3 = FUN_0c5cd910(uVar1,0);
      func_0x0c4c8628(uVar3,0x134,0x200007d1);
      uVar5 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8d60(uVar5,0x2cbf50ac,iVar9);
      func_0x0c4c8090(uVar5);
      iVar4 = func_0x0c4c8100(uVar5);
      uVar3 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8628(uVar3,0x134 - iVar4,0x200007d1);
      func_0x0c4c8bf8(uVar3,0);
      uVar6 = FUN_0c125c38(*puVar10);
      func_0x0c4c9490(uVar3,uVar6);
      iVar9 = iVar9 + 1;
      func_0x0c4c8ef0(uVar3,uVar5,0x13,0,0);
    } while (iVar9 != 6);
    puVar8 = puVar8 + 6;
    if (puVar8 == (undefined4 *)(iVar7 * 0x18 + 0x2cd41924)) {
      return;
    }
  } while( true );
}


