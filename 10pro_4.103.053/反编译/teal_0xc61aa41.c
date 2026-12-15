// teal @ 0xc61aa41  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void teal(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 unaff_r4;
  uint uVar13;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar14;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar15;
  int *piVar16;
  
  iVar14 = *(int *)(param_1 + 0x20);
  if (param_2 == 0) {
    if (iVar14 == 0) {
      return;
    }
    func_0x0c8d9db4(iVar14,2,param_3,param_4,param_4);
    func_0x0c8d9c34(*(undefined4 *)(param_1 + 0x20));
    func_0x0c8d961c(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    return;
  }
  if (iVar14 != 0) {
    return;
  }
  iVar14 = func_0x0c8d95a0(_DAT_0c61aa8c);
  *(int *)(param_1 + 0x20) = iVar14;
  if (iVar14 == 0) {
    return;
  }
  func_0x0c8d9db4(iVar14,1);
  piVar5 = *(int **)(param_1 + 0x20);
  iVar14 = piVar5[2];
  piVar16 = piVar5;
  func_0x0ca4ef40(6,0,_DAT_0c8d9c28,_DAT_0c8d9c24,_DAT_0c8d9c20,iVar14,piVar5,_DAT_0c8d9c1c,param_4,
                  unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_lr);
  *(undefined1 *)(piVar5 + 7) = 0;
  if (*(char *)((int)piVar5 + 0x1d) != '\0') {
    return;
  }
  piVar8 = (int *)piVar5[1];
  *(int **)(*piVar5 + 4) = piVar8;
  iVar7 = _DAT_0c8d9c2c;
  *piVar8 = *piVar5;
  *piVar5 = 0;
  piVar5[1] = 0;
  *(undefined1 *)((int)piVar5 + 0x1d) = 1;
  iVar12 = *(int *)(iVar7 + 0xec);
  *piVar5 = iVar7 + 0xe8;
  piVar5[1] = iVar12;
  **(undefined4 **)(iVar7 + 0xec) = piVar5;
  *(int **)(iVar7 + 0xec) = piVar5;
  func_0x0c8d7aa8(1);
  func_0x0c8d6494(1);
  func_0x0c8d72a8(1);
  func_0x0c8d7f50();
  puVar2 = _DAT_0c8d6f1c;
  uVar13 = _DAT_0c8d6f1c[0x35];
  for (piVar5 = (int *)_DAT_0c8d6f1c[0x3a]; piVar5 != _DAT_0c8d6f1c + 0x3a; piVar5 = (int *)*piVar5)
  {
    uVar9 = piVar5[3];
    if ((0 < (int)uVar9) && ((int)uVar13 < (int)uVar9)) {
      uVar13 = uVar9;
    }
  }
  if (_DAT_0c8d6f1c[0x72] == uVar13) {
    return;
  }
  if (*(char *)((int)_DAT_0c8d6f1c + 0x549) != '\x02') goto LAB_0c8d6e1a;
  uVar10 = uVar13 - _DAT_0c8d6f1c[0x72];
  uVar9 = _DAT_0c8d6f1c[0xf4];
  piVar5 = _DAT_0c8d6f1c + 0xf5;
  _DAT_0c8d6f1c[0xf4] = uVar9 + uVar10;
  puVar2[0xf5] = *piVar5 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar9,uVar10);
  uVar15 = func_0x0c8fad24();
  uVar6 = _DAT_0c8d6f2c;
  iVar7 = (int)((ulonglong)uVar15 >> 0x20);
  uVar9 = (uint)uVar15;
  iVar11 = puVar2[0xf5];
  uVar10 = uVar13 + uVar9;
  iVar12 = iVar7 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar9);
  if ((int)((iVar12 - iVar11) - (uint)(uVar10 < (uint)puVar2[0xf4])) < 0 !=
      (SBORROW4(iVar12,iVar11) != SBORROW4(iVar12 - iVar11,(uint)(uVar10 < (uint)puVar2[0xf4])))) {
    puVar2[0xf4] = uVar10;
    puVar2[0xf5] = iVar12;
  }
  iVar12 = func_0x0c278a10(uVar6);
  uVar3 = _DAT_0c8d6f38;
  uVar6 = _DAT_0c8d6f34;
  if (iVar12 == 0) {
    if (((int)uVar13 < (int)puVar2[0x72]) ||
       (iVar12 = puVar2[0xf5],
       (int)((iVar7 - iVar12) - (uint)(uVar9 < (uint)puVar2[0xf4])) < 0 ==
       (SBORROW4(iVar7,iVar12) != SBORROW4(iVar7 - iVar12,(uint)(uVar9 < (uint)puVar2[0xf4])))))
    goto LAB_0c8d6e1a;
    iVar12 = puVar2[0x75];
    uVar1 = *(undefined1 *)((int)puVar2 + 0x549);
    puVar2[0x75] = iVar12 + 1;
    func_0x0ca4ef40(6,0,_DAT_0c8d6f3c,_DAT_0c8d6f24,uVar3,uVar6,iVar12 + 1,iVar14,piVar16,unaff_r4,
                    unaff_r5,unaff_r6,unaff_r7);
    if (puVar2[0x75] == 1) {
      func_0x0c8d6d14(uVar1,2,*(undefined1 *)(puVar2 + 0xa4));
    }
    uVar6 = *puVar2;
  }
  else {
    if ((int)puVar2[0x72] < (int)uVar13) goto LAB_0c8d6e1a;
    func_0x0c280a18(_DAT_0c8d6f2c);
    iVar14 = puVar2[0xf5];
    uVar6 = *puVar2;
    if ((int)((iVar7 - iVar14) - (uint)(uVar9 < (uint)puVar2[0xf4])) < 0 ==
        (SBORROW4(iVar7,iVar14) != SBORROW4(iVar7 - iVar14,(uint)(uVar9 < (uint)puVar2[0xf4])))) {
      func_0x0c2789f0(uVar6);
      func_0x0c280bc0(_DAT_0c8d6f2c,_DAT_0c8d6f30,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  func_0x0c2789f0(uVar6);
  func_0x0c280bc0(_DAT_0c8d6f2c,_DAT_0c8d6f30,puVar2[0xf4] - uVar9,
                  (puVar2[0xf5] - iVar7) - (uint)((uint)puVar2[0xf4] < uVar9),0,0);
LAB_0c8d6e1a:
  uVar4 = _DAT_0c8d6f28;
  uVar3 = _DAT_0c8d6f24;
  uVar6 = _DAT_0c8d6f20;
  puVar2[0x72] = uVar13;
  func_0x0ca4ef40(6,0,uVar4,uVar3,uVar6,uVar13);
  return;
}


