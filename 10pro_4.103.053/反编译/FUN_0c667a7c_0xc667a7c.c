// FUN_0c667a7c @ 0xc667a7c  (thumb)

/* WARNING: Possible PIC construction at 0x0c667c92: Changing call to branch */

void FUN_0c667a7c(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 auStack_60 [17];
  
  if (param_1 == 0) {
    return;
  }
  if ((piRam20107014 == (int *)0x0) &&
     (piRam20107014 = (int *)func_0x0c596910(8), piRam20107014 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc57734);
    return;
  }
  piVar2 = piRam20107014;
  iVar3 = FUN_0c66a874();
  piVar4 = piRam20107014;
  piVar2[1] = iVar3;
  if (*piVar4 != 0) {
    func_0x0c596b38();
    piVar4 = piRam20107014;
  }
  *piVar4 = 0;
  func_0x0c5972e8(param_1);
  piVar4 = piRam20107014;
  iVar3 = func_0x0c596910(0x18);
  piVar2 = piRam20107014;
  *piVar4 = iVar3;
  if (*piVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a300,0x2cc57734);
    if (piRam20107014 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam20107014 = (int *)0x0;
    return;
  }
  piVar4 = (int *)FUN_0c66a8f0();
  if ((((piVar4 == (int *)0x0) || (*piVar4 < 1)) || (iVar3 = piVar4[1], iVar3 == 0)) ||
     (*(int *)(iVar3 + 0x14) == 0)) {
    uVar5 = FUN_0ca41974(uRam2cdc3d4c);
    uVar5 = FUN_0c5f96d8(param_1,uVar5,0,0);
    func_0x0c596f60(uVar5,0,0);
    puVar8 = (undefined4 *)*piRam20107014;
    uVar7 = func_0x0c5965a8(param_1);
    piVar4 = piRam20107014;
    *puVar8 = uVar7;
    func_0x0c5963e8(*(undefined4 *)*piVar4,0x2cc5a494);
    func_0x0c597290(*(undefined4 *)*piRam20107014,2,0,0);
    iVar3 = func_0x0c597298(uVar5);
    if (iVar3 != 0) {
      iVar3 = func_0x0c596478();
      goto SUB_0c5973a8;
    }
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc14c);
  }
  else {
    iVar6 = *piRam20107014;
    uVar5 = func_0x0c5965a8(param_1);
    piVar4 = piRam20107014;
    *(undefined4 *)(iVar6 + 4) = uVar5;
    iVar6 = *piVar4;
    uVar5 = func_0x0c597170(param_1);
    piVar4 = piRam20107014;
    *(undefined4 *)(iVar6 + 8) = uVar5;
    func_0x0c596180(*(undefined4 *)(*piVar4 + 8),1);
    func_0x0c595b38(*(undefined4 *)(*piRam20107014 + 8),2,0);
    uVar7 = *(undefined4 *)(*piRam20107014 + 8);
    uVar5 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar7,uVar5,0);
    bVar1 = *(byte *)(iVar3 + 0x10);
    if (bVar1 < 0x1a) {
      func_0x0c5963e8(*(undefined4 *)(*piRam20107014 + 4),0x2cc5a4b8);
      uVar5 = 0x2cc5a4e4;
    }
    else {
      uVar5 = *(undefined4 *)(*piRam20107014 + 4);
      if (bVar1 < 0x33) {
        func_0x0c5963e8(uVar5,0x2cc5a4fc);
        uVar5 = 0x2cc5a524;
      }
      else if (bVar1 < 0x51) {
        func_0x0c5963e8(uVar5,0x2cc5a53c);
        uVar5 = 0x2cc5a568;
      }
      else {
        func_0x0c5963e8(uVar5,0x2cc5a580);
        uVar5 = 0x2cc5a5ac;
      }
    }
    uVar7 = *(undefined4 *)(*piRam20107014 + 8);
    uVar5 = FUN_0ca41974(uVar5);
    func_0x0c5973b8(uVar7,uVar5,*(undefined1 *)(iVar3 + 0x10));
    func_0x0c597290(*(undefined4 *)(*piRam20107014 + 4),2,0);
    func_0x0c597290(*(undefined4 *)(*piRam20107014 + 8),2,0,0x110);
    iVar6 = *piRam20107014;
    uVar5 = func_0x0c597170(param_1);
    piVar4 = piRam20107014;
    *(undefined4 *)(iVar6 + 0xc) = uVar5;
    uVar7 = *(undefined4 *)(*piVar4 + 0xc);
    uVar5 = FUN_0c909348(0x20119f50);
    func_0x0c595d58(uVar7,uVar5,0);
    func_0x0c5966a0(*(undefined4 *)(*piRam20107014 + 0xc),0x949494,0);
    func_0x0c596ca0(*(undefined4 *)(*piRam20107014 + 0xc),0);
    func_0x0c597290(*(undefined4 *)(*piRam20107014 + 0xc),2,0,0x149);
    func_0x0c596e18(auStack_60,0,0x40);
    FUN_0c65ec20(auStack_60,0x40,*(undefined4 *)(iVar3 + 0xc),0);
    func_0x0c5973b8(*(undefined4 *)(*piRam20107014 + 0xc),0x2cbe8de4,auStack_60);
  }
  iVar3 = *piRam20107014;
  uVar5 = FUN_0c8753e0(param_1);
  *(undefined4 *)(iVar3 + 0x10) = uVar5;
  func_0x0c596248(*(undefined4 *)(*piRam20107014 + 0x10),0x148,0x58);
  FUN_0c87552c(*(undefined4 *)(*piRam20107014 + 0x10),0xffffff);
  func_0x0c596f60(*(undefined4 *)(*piRam20107014 + 0x10),0x1e,0);
  uVar7 = *(undefined4 *)(*piRam20107014 + 0x10);
  uVar5 = FUN_0ca41974(uRam2cdcba00);
  FUN_0c8755f8(uVar7,0x2cbe8de4,uVar5);
  uVar7 = *(undefined4 *)(*piRam20107014 + 0x10);
  uVar5 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar7,uVar5,0);
  auStack_60[0] = CONCAT13(auStack_60[0]._3_1_,0xffffff);
  FUN_0c875540(*(undefined4 *)(*piRam20107014 + 0x10),auStack_60[0]);
  func_0x0c595e50(*(undefined4 *)(*piRam20107014 + 0x10),0xc6678c1,7,0);
  func_0x0c597290(*(undefined4 *)(*piRam20107014 + 0x10),5,0,0xfffffffc);
  uVar5 = *(undefined4 *)(*piRam20107014 + 0x10);
  iVar3 = func_0x0c597298(uVar5);
  if (iVar3 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc14c);
    return;
  }
  iVar3 = func_0x0c596478();
SUB_0c5973a8:
  (*(code *)0x1c02fabd)(uVar5,iVar3 + -1);
  return;
}


