// dnd_rule_set_condition_2 @ 0xc67e7ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c681380) */
/* WARNING: Removing unreachable block (ram,0x0c6813da) */
/* WARNING: Removing unreachable block (ram,0x0c68132e) */
/* WARNING: Removing unreachable block (ram,0x0c681334) */
/* WARNING: Removing unreachable block (ram,0x0c68136a) */
/* WARNING: Removing unreachable block (ram,0x0c6813b0) */

uint dnd_rule_set_condition_2(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int iStack_608;
  int iStack_604;
  int iStack_600;
  int iStack_5fc;
  undefined1 auStack_5f8 [1440];
  int iStack_58;
  char cStack_51;
  undefined4 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cc5f7bc,0x2cc5eb3c,0x2cdcd5b0);
  piVar11 = *(int **)(param_1 + 0x48);
  if (piVar11 == (int *)0x0) {
LAB_0c67e8e6:
    uVar3 = FUN_0ca4ef40(3,0,0x2cc5f7e0,0x2cc5eb3c,0x2cdcd5b0);
    return uVar3;
  }
  if ((char)piVar11[0x182] == '\0') {
    func_0x0c595e50(param_2,&UNK_0c6811bd,7);
    *(undefined1 *)(piVar11 + 0x182) = 1;
    FUN_0ca4ef40(6,0,0x2cc5f818,0x2cc5eb3c,0x2cdcd5b0);
  }
  if ((*piVar11 == 0) || (piVar11[1] == 0)) goto LAB_0c67e8e6;
  uVar3 = func_0x0c597210(param_2,2);
  iVar4 = func_0x0c597210(param_2,3);
  iVar5 = func_0x0c597210(param_2,4);
  iVar6 = func_0x0c597210(param_2,5);
  iVar7 = func_0x0c597210(param_2,6);
  if ((((uVar3 == 0) || (iVar4 == 0)) || (iVar5 == 0)) || ((iVar6 == 0 || (iVar7 == 0)))) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc5f834,0x2cc5eb3c,0x2cdcd5b0);
    return uVar3;
  }
  iVar9 = piVar11[1];
  if (iVar9 == 0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc5f85c,0x2cc5eb3c,0x2cdcd5b0);
    return uVar3;
  }
  if (*(int *)(iVar9 + 4) != 0) {
    piVar12 = (int *)0x0;
    puVar10 = (undefined4 *)(*(int *)(iVar9 + 8) + -4);
    do {
      puVar10 = puVar10 + 1;
      piVar8 = (int *)*puVar10;
      if ((piVar8 != (int *)0x0) && (*(short *)((int)piVar8 + 0x1e) != 0)) {
        piVar12 = piVar8;
      }
    } while ((undefined4 *)(*(int *)(iVar9 + 8) + *(int *)(iVar9 + 4) * 4 + -4) != puVar10);
    if (piVar12 != (int *)0x0) {
      if ((((piVar12[2] == piVar11[8]) && (piVar12[3] == piVar11[9])) && (piVar11[6] == piVar12[1]))
         && ((*(short *)((int)piVar12 + 0x1e) == (short)piVar11[10] && (*piVar12 == piVar11[7])))) {
        uVar3 = FUN_0ca4ef40(6,0,0x2cc59b9c,0x2cc5eb3c,0x2cdcd5b0);
        return uVar3;
      }
      piVar11[6] = piVar12[1];
      piVar11[7] = *piVar12;
      piVar11[8] = piVar12[2];
      piVar11[9] = piVar12[3];
      *(undefined2 *)(piVar11 + 10) = *(undefined2 *)((int)piVar12 + 0x1e);
      iVar9 = piVar12[1];
      if (iVar9 != 0) {
        FUN_0ca4ef40(6,0,0x2cc5f8b0,0x2cc5eb3c,0x2cdcd5b0);
        FUN_0c68131c(uVar3,iVar9);
        func_0x0c596cf0(iVar4,1);
        func_0x0c5964b8(iVar5,1);
        func_0x0c5964b8(iVar6,1);
        func_0x0c5964b8(iVar7,1);
        FUN_0c673d3c(auStack_5f8,piVar12);
        if ((cStack_51 == '\0') || (iStack_58 == 0)) {
          uVar3 = FUN_0ca4ef40(3,0,0x2cc5da54,0x2cc5eb3c,0x2cdcd5b0);
          return uVar3;
        }
        FUN_0c682ea0(iVar5,auStack_5f8);
        uVar3 = *(char *)((int)piVar12 + 0x13) * 900;
        iStack_608 = piVar12[2] + uVar3;
        iStack_604 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(piVar12[2],uVar3);
        iStack_600 = piVar12[3] + uVar3;
        iStack_5fc = ((int)uVar3 >> 0x1f) + (uint)CARRY4(piVar12[3],uVar3);
        iVar4 = FUN_0ca52fa8(&iStack_608);
        if (iVar4 == 0) {
          uVar3 = FUN_0ca4ef40(3,0,0x2cc5f68c,0x2cc5eb3c,0x2cdcd5b0);
          return uVar3;
        }
        func_0x0c5973b8(iVar6,0x2cc651a8,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
        iVar4 = FUN_0ca52fa8(&iStack_600);
        if (iVar4 != 0) {
          uVar3 = func_0x0c5973b8(iVar7,0x2cc651a8,*(undefined4 *)(iVar4 + 8),
                                  *(undefined4 *)(iVar4 + 4));
          return uVar3;
        }
        uVar3 = FUN_0ca4ef40(3,0,0x2cc5f8c4,0x2cc5eb3c,0x2cdcd5b0);
        return uVar3;
      }
      goto LAB_0c67e88e;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc5f88c,0x2cc5eb3c,0x2cdcd5b0);
  *(undefined2 *)(piVar11 + 10) = 0;
  piVar11[6] = 0;
  piVar11[7] = 0;
  piVar11[8] = 0;
  piVar11[9] = 0;
LAB_0c67e88e:
  FUN_0ca4ef40(6,0,0x2cc5f650,0x2cc5eb3c,0x2cdcd5b0);
  func_0x0c5964b8(iVar4,1);
  func_0x0c596cf0(iVar5,1);
  func_0x0c596cf0(iVar6,1);
  func_0x0c596cf0(iVar7,1);
  if (uVar3 == 0) {
    return uVar3;
  }
  FUN_0c5f6660(uVar3,0,0x2cbd9654);
  uVar2 = FUN_0ca41974(0x2cc582a4);
  FUN_0c5f6660(uVar3,1,0x2cbe8de4,uVar2);
  FUN_0c5f6660(uVar3,2,0x2cbd9654,0x2ccef414);
  FUN_0ca41974(0x2cc5ce94);
  iVar4 = func_0x0c596e28(uVar3,0x2cdc4470);
  if (iVar4 == 0) {
    uStack_28 = 0x2cc44cbc;
    func_0x0c596c78(2,0x2cc44c74,0xf6,0x2cdc43ec);
  }
  uVar1 = func_0x0c596478(*(undefined4 *)(uVar3 + 0x34));
  if (uVar1 < 4) {
    uStack_28 = 0x2cbf757c;
    func_0x0c596c78(3,0x2cc44c74,0xfb,0x2cdc43ec);
  }
  else {
    uVar2 = func_0x0c597210(*(undefined4 *)(uVar3 + 0x34),3);
    FUN_0c5f5e40(uVar2,0x2cbe8de4);
    func_0x0c596a48(uVar3,0x30,0);
  }
  return (uint)(uVar1 >= 4);
}


