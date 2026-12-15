// dnd_rule_set_condition @ 0xc67e7ad  (thumb)

/* WARNING: Possible PIC construction at 0x0c68133a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68135e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68138e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6813a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6813e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6813fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67e95e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6813fe) */
/* WARNING: Removing unreachable block (ram,0x0c6813ec) */
/* WARNING: Removing unreachable block (ram,0x0c6813a4) */
/* WARNING: Removing unreachable block (ram,0x0c6813da) */
/* WARNING: Removing unreachable block (ram,0x0c6813b0) */
/* WARNING: Removing unreachable block (ram,0x0c6813be) */
/* WARNING: Removing unreachable block (ram,0x0c681392) */
/* WARNING: Removing unreachable block (ram,0x0c681362) */
/* WARNING: Removing unreachable block (ram,0x0c68136a) */
/* WARNING: Removing unreachable block (ram,0x0c68133e) */
/* WARNING: Removing unreachable block (ram,0x0c67e962) */
/* WARNING: Removing unreachable block (ram,0x0c67e994) */
/* WARNING: Removing unreachable block (ram,0x0c67ea0e) */
/* WARNING: Removing unreachable block (ram,0x0c67e99c) */
/* WARNING: Removing unreachable block (ram,0x0c67ea3e) */
/* WARNING: Removing unreachable block (ram,0x0c67e9d8) */
/* WARNING: Removing unreachable block (ram,0x0c67ea4e) */
/* WARNING: Removing unreachable block (ram,0x0c67e9f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint dnd_rule_set_condition(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint extraout_r3;
  uint extraout_r3_00;
  uint unaff_r4;
  int *piVar9;
  uint uVar10;
  int *unaff_r5;
  int *piVar11;
  undefined4 unaff_r6;
  uint uVar12;
  undefined1 *unaff_r7;
  undefined1 *puVar13;
  int unaff_r8;
  undefined4 *puVar14;
  undefined4 unaff_lr;
  undefined4 uVar15;
  undefined4 auStack_618 [2];
  undefined1 auStack_610 [4];
  int iStack_60c;
  
  uVar1 = _DAT_0c67ea60;
  puVar14 = auStack_618;
  puVar13 = auStack_610;
  auStack_618[0] = _DAT_0c67ea60;
  func_0x0ca4ef40(6,0,_DAT_0c67ea68,_DAT_0c67ea64);
  piVar9 = *(int **)(param_1 + 0x48);
  if (piVar9 == (int *)0x0) {
LAB_0c67e8e6:
    auStack_618[0] = uVar1;
    uVar10 = func_0x0ca4ef40(3,0,_DAT_0c67ea74,_DAT_0c67ea64);
    return uVar10;
  }
  if ((char)piVar9[0x182] == '\0') {
    func_0x0c595e50(param_2,_DAT_0c67ea78,7);
    *(undefined1 *)(piVar9 + 0x182) = 1;
    auStack_618[0] = uVar1;
    func_0x0ca4ef40(6,0,_DAT_0c67ea7c,_DAT_0c67ea64);
  }
  if ((*piVar9 == 0) || (piVar9[1] == 0)) goto LAB_0c67e8e6;
  iVar2 = func_0x0c597210(param_2,2);
  iVar3 = func_0x0c597210(param_2,3);
  iVar4 = func_0x0c597210(param_2,4);
  iVar5 = func_0x0c597210(param_2,5);
  iStack_60c = func_0x0c597210(param_2,6);
  if ((((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) || ((iVar5 == 0 || (iStack_60c == 0)))) {
    auStack_618[0] = uVar1;
    uVar10 = func_0x0ca4ef40(3,0,_DAT_0c67ea70,_DAT_0c67ea64);
    return uVar10;
  }
  iVar7 = piVar9[1];
  if (iVar7 == 0) {
    auStack_618[0] = uVar1;
    uVar10 = func_0x0ca4ef40(3,0,_DAT_0c67ea8c,_DAT_0c67ea64);
    return uVar10;
  }
  if (*(int *)(iVar7 + 4) == 0) {
LAB_0c67ea1e:
    auStack_618[0] = uVar1;
    func_0x0ca4ef40(6,0,_DAT_0c67ea94,_DAT_0c67ea64);
    *(undefined2 *)(piVar9 + 10) = 0;
    piVar9[6] = 0;
    piVar9[7] = 0;
    piVar9[8] = 0;
    piVar9[9] = 0;
  }
  else {
    piVar11 = (int *)0x0;
    puVar8 = (undefined4 *)(*(int *)(iVar7 + 8) + -4);
    do {
      puVar8 = puVar8 + 1;
      piVar6 = (int *)*puVar8;
      if ((piVar6 != (int *)0x0) && (*(short *)((int)piVar6 + 0x1e) != 0)) {
        piVar11 = piVar6;
      }
    } while ((undefined4 *)(*(int *)(iVar7 + 8) + *(int *)(iVar7 + 4) * 4 + -4) != puVar8);
    if (piVar11 == (int *)0x0) goto LAB_0c67ea1e;
    if ((((piVar11[2] == piVar9[8]) && (piVar11[3] == piVar9[9])) && (piVar9[6] == piVar11[1])) &&
       ((*(short *)((int)piVar11 + 0x1e) == (short)piVar9[10] && (*piVar11 == piVar9[7])))) {
      auStack_618[0] = uVar1;
      uVar10 = func_0x0ca4ef40(6,0,_DAT_0c67ea80,_DAT_0c67ea64);
      return uVar10;
    }
    piVar9[6] = piVar11[1];
    piVar9[7] = *piVar11;
    piVar9[8] = piVar11[2];
    piVar9[9] = piVar11[3];
    *(undefined2 *)(piVar9 + 10) = *(undefined2 *)((int)piVar11 + 0x1e);
    uVar10 = piVar11[1];
    if (uVar10 != 0) {
      auStack_618[0] = uVar1;
      func_0x0ca4ef40(6,0,_DAT_0c67ea84,_DAT_0c67ea64);
      unaff_lr = 0xc67e963;
      uVar12 = extraout_r3_00;
      unaff_r4 = uVar10;
      unaff_r8 = iVar2;
      goto SUB_0c68131c;
    }
  }
  auStack_618[0] = uVar1;
  func_0x0ca4ef40(6,0,_DAT_0c67ea6c,_DAT_0c67ea64);
  func_0x0c5964b8(iVar3,1);
  func_0x0c596cf0(iVar4,1);
  func_0x0c596cf0(iVar5,1);
  func_0x0c596cf0(iStack_60c,1);
  uVar10 = 0;
  uVar12 = extraout_r3;
  piVar11 = unaff_r5;
  uVar1 = unaff_r6;
  puVar13 = unaff_r7;
  puVar14 = (undefined4 *)register0x00000054;
SUB_0c68131c:
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined4 *)((int)puVar14 + -4) = unaff_lr;
  *(int *)((int)puVar14 + -8) = unaff_r8;
  *(undefined1 **)((int)puVar14 + -0xc) = puVar13;
  *(undefined4 *)((int)puVar14 + -0x10) = uVar1;
  *(int **)((int)puVar14 + -0x14) = piVar11;
  *(uint *)((int)puVar14 + -0x18) = unaff_r4;
  if (uVar10 == 0) {
    uVar15 = 0xc6813ed;
    uVar1 = _DAT_0c681424;
  }
  else if (uVar10 < 0xe11) {
    uVar15 = 0xc68133f;
    uVar1 = _DAT_0c68140c;
    uVar12 = _DAT_0c681408;
  }
  else {
    uVar12 = (uint)((ulonglong)_DAT_0c68141c * (ulonglong)uVar10 >> 0x2b);
    uVar15 = 0xc681393;
    uVar1 = _DAT_0c681414;
  }
  *(uint *)((int)puVar14 + -0x1c) = uVar12;
  *(undefined4 *)((int)puVar14 + -0x20) = uVar1;
  *(undefined4 *)((int)puVar14 + -0x24) = uVar15;
  *(undefined1 **)((int)puVar14 + -0x28) = (undefined1 *)((int)puVar14 + -0x18);
  *(uint *)((int)puVar14 + -0x2c) = uVar10;
  *(int *)((int)puVar14 + -0x30) = iVar2;
  iVar3 = func_0x0c596e28(iVar2,_DAT_0c5f66d0);
  if (iVar3 == 0) {
    *(undefined4 *)((int)puVar14 + -0x40) = _DAT_0c5f66e0;
    func_0x0c596c78(2,_DAT_0c5f66dc,0xf6,_DAT_0c5f66d8);
  }
  iVar3 = func_0x0c596478(*(undefined4 *)(iVar2 + 0x34));
  if (iVar3 == 0) {
    *(undefined4 *)((int)puVar14 + -0x40) = _DAT_0c5f66d4;
    func_0x0c596c78(3,_DAT_0c5f66dc,0xfb,_DAT_0c5f66d8);
  }
  else {
    uVar1 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),0);
    *(uint **)((int)puVar14 + -0x34) = (uint *)((int)puVar14 + -0x1c);
    func_0x0c5f5e40(uVar1,*(undefined4 *)((int)puVar14 + -0x20));
    func_0x0c596a48(iVar2,0x30,0);
  }
  return (uint)(iVar3 != 0);
}


