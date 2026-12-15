// papayawhip @ 0xc6405c9  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void papayawhip(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 unaff_r4;
  uint uVar14;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 uVar15;
  int *piVar16;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar8 = func_0x0ca57f5c(1,0x7c,param_3,0,param_4);
    *(int *)(param_1 + 0x2c) = iVar8;
    uVar3 = _DAT_0c640628;
    uVar6 = _DAT_0c640624;
    puVar2 = _DAT_0c640620;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 0x78) = param_1;
      func_0x0c283c3c(*puVar2,iVar8,uVar3,uVar6);
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar6 = func_0x0c8ee498(_DAT_0c64061c,_DAT_0c640618,param_1);
    *(undefined4 *)(param_1 + 0x30) = uVar6;
  }
  piVar5 = *(int **)(param_1 + 0x24);
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar8 = piVar5[2];
  piVar16 = piVar5;
  func_0x0ca4ef40(6,0,_DAT_0c8d9c28,_DAT_0c8d9c24,_DAT_0c8d9c20,iVar8,piVar5,_DAT_0c8d9c1c);
  *(undefined1 *)(piVar5 + 7) = 0;
  if (*(char *)((int)piVar5 + 0x1d) != '\0') {
    return;
  }
  piVar9 = (int *)piVar5[1];
  *(int **)(*piVar5 + 4) = piVar9;
  iVar7 = _DAT_0c8d9c2c;
  *piVar9 = *piVar5;
  *piVar5 = 0;
  piVar5[1] = 0;
  *(undefined1 *)((int)piVar5 + 0x1d) = 1;
  iVar13 = *(int *)(iVar7 + 0xec);
  *piVar5 = iVar7 + 0xe8;
  piVar5[1] = iVar13;
  **(undefined4 **)(iVar7 + 0xec) = piVar5;
  *(int **)(iVar7 + 0xec) = piVar5;
  func_0x0c8d7aa8(1);
  func_0x0c8d6494(1);
  func_0x0c8d72a8(1);
  func_0x0c8d7f50();
  puVar2 = _DAT_0c8d6f1c;
  uVar14 = _DAT_0c8d6f1c[0x35];
  for (piVar5 = (int *)_DAT_0c8d6f1c[0x3a]; piVar5 != _DAT_0c8d6f1c + 0x3a; piVar5 = (int *)*piVar5)
  {
    uVar10 = piVar5[3];
    if ((0 < (int)uVar10) && ((int)uVar14 < (int)uVar10)) {
      uVar14 = uVar10;
    }
  }
  if (_DAT_0c8d6f1c[0x72] == uVar14) {
    return;
  }
  if (*(char *)((int)_DAT_0c8d6f1c + 0x549) != '\x02') goto LAB_0c8d6e1a;
  uVar11 = uVar14 - _DAT_0c8d6f1c[0x72];
  uVar10 = _DAT_0c8d6f1c[0xf4];
  piVar5 = _DAT_0c8d6f1c + 0xf5;
  _DAT_0c8d6f1c[0xf4] = uVar10 + uVar11;
  puVar2[0xf5] = *piVar5 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
  uVar15 = func_0x0c8fad24();
  uVar6 = _DAT_0c8d6f2c;
  iVar7 = (int)((ulonglong)uVar15 >> 0x20);
  uVar10 = (uint)uVar15;
  iVar12 = puVar2[0xf5];
  uVar11 = uVar14 + uVar10;
  iVar13 = iVar7 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar10);
  if ((int)((iVar13 - iVar12) - (uint)(uVar11 < (uint)puVar2[0xf4])) < 0 !=
      (SBORROW4(iVar13,iVar12) != SBORROW4(iVar13 - iVar12,(uint)(uVar11 < (uint)puVar2[0xf4])))) {
    puVar2[0xf4] = uVar11;
    puVar2[0xf5] = iVar13;
  }
  iVar13 = func_0x0c278a10(uVar6);
  uVar3 = _DAT_0c8d6f38;
  uVar6 = _DAT_0c8d6f34;
  if (iVar13 == 0) {
    if (((int)uVar14 < (int)puVar2[0x72]) ||
       (iVar13 = puVar2[0xf5],
       (int)((iVar7 - iVar13) - (uint)(uVar10 < (uint)puVar2[0xf4])) < 0 ==
       (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar10 < (uint)puVar2[0xf4])))))
    goto LAB_0c8d6e1a;
    iVar13 = puVar2[0x75];
    uVar1 = *(undefined1 *)((int)puVar2 + 0x549);
    puVar2[0x75] = iVar13 + 1;
    func_0x0ca4ef40(6,0,_DAT_0c8d6f3c,_DAT_0c8d6f24,uVar3,uVar6,iVar13 + 1,iVar8,piVar16,unaff_r4,
                    unaff_r5,unaff_r6,unaff_r7);
    if (puVar2[0x75] == 1) {
      func_0x0c8d6d14(uVar1,2,*(undefined1 *)(puVar2 + 0xa4));
    }
    uVar6 = *puVar2;
  }
  else {
    if ((int)puVar2[0x72] < (int)uVar14) goto LAB_0c8d6e1a;
    func_0x0c280a18(_DAT_0c8d6f2c);
    iVar8 = puVar2[0xf5];
    uVar6 = *puVar2;
    if ((int)((iVar7 - iVar8) - (uint)(uVar10 < (uint)puVar2[0xf4])) < 0 ==
        (SBORROW4(iVar7,iVar8) != SBORROW4(iVar7 - iVar8,(uint)(uVar10 < (uint)puVar2[0xf4])))) {
      func_0x0c2789f0(uVar6);
      func_0x0c280bc0(_DAT_0c8d6f2c,_DAT_0c8d6f30,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  func_0x0c2789f0(uVar6);
  func_0x0c280bc0(_DAT_0c8d6f2c,_DAT_0c8d6f30,puVar2[0xf4] - uVar10,
                  (puVar2[0xf5] - iVar7) - (uint)((uint)puVar2[0xf4] < uVar10),0,0);
LAB_0c8d6e1a:
  uVar4 = _DAT_0c8d6f28;
  uVar3 = _DAT_0c8d6f24;
  uVar6 = _DAT_0c8d6f20;
  puVar2[0x72] = uVar14;
  func_0x0ca4ef40(6,0,uVar4,uVar3,uVar6,uVar14);
  return;
}


