// FUN_0c6a2330 @ 0xc6a2330  (thumb)

void FUN_0c6a2330(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_30;
  
  if (puRam20108b9c == (undefined4 *)0x0) {
    puRam20108b9c = (undefined4 *)func_0x0c596910(0x2c);
    if (puRam20108b9c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc65ec0,0x2cc65e90,0x2cdcf618);
      return;
    }
  }
  uVar4 = FUN_0ca41974(0x2cc65dec);
  puVar6 = puRam20108b9c;
  uVar4 = FUN_0c5f96d8(param_1,uVar4,1,0,0);
  puVar7 = puRam20108b9c;
  *puVar6 = uVar4;
  FUN_0c5f9860(*puVar7,0xffffff);
  uVar4 = FUN_0c89e6c8(param_1);
  func_0x0c596248(uVar4,0x150,0x1a8);
  func_0x0c595d88(uVar4,0x20,0);
  func_0x0c597290(uVar4,2,0,0x38);
  iVar10 = 0;
  puVar6 = (undefined4 *)0x20108b68;
  puVar7 = (undefined4 *)0x20108b7c;
  do {
    puVar2 = puRam20108b9c;
    uVar5 = func_0x0c597170(uVar4);
    puVar3 = puRam20108b9c;
    puVar2[iVar10 + 1] = uVar5;
    uVar8 = puVar3[iVar10 + 1];
    uVar5 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar8,uVar5,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
    func_0x0c5966a0(puRam20108b9c[iVar10 + 1],uStack_30,0);
    func_0x0c5964c0(puRam20108b9c[iVar10 + 1],0x144);
    func_0x0c595c20(puRam20108b9c[iVar10 + 1],*puVar7);
    puVar2 = puRam20108b9c;
    uVar5 = func_0x0c597170(uVar4);
    puVar3 = puRam20108b9c;
    iVar9 = iVar10 + 6;
    puVar2[iVar9] = uVar5;
    uVar8 = puVar3[iVar9];
    uVar5 = FUN_0c909348(0x20119ec0);
    func_0x0c595d58(uVar8,uVar5,0);
    func_0x0c5966a0(puRam20108b9c[iVar9],0xffffff,0);
    func_0x0c5964c0(puRam20108b9c[iVar9],0x144);
    iVar10 = iVar10 + 1;
    func_0x0c595c20(puRam20108b9c[iVar9],*puVar6);
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar10 != 5);
  func_0x0c597290(puRam20108b9c[1],2,0,0xc);
  func_0x0c596ac8(puRam20108b9c[6],puRam20108b9c[1],0xe,0,0x14);
  iVar10 = 1;
  do {
    func_0x0c596ac8(puRam20108b9c[iVar10 + 1],puRam20108b9c[iVar10 + 5],0xe,0,0x14);
    iVar9 = iVar10 + 1;
    iVar1 = iVar10 + 6;
    iVar10 = iVar10 + 1;
    func_0x0c596ac8(puRam20108b9c[iVar1],puRam20108b9c[iVar9],0xe,0,0x14);
  } while (iVar10 != 5);
  return;
}


