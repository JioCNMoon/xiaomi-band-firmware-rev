// saddlebrown @ 0xc64058d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void saddlebrown(int param_1)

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
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x0c283d44();
    func_0x0c283e08(*(undefined4 *)(param_1 + 0x2c),_DAT_0c6405c4);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c8ee588();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  piVar5 = *(int **)(param_1 + 0x24);
  if (piVar5 == (int *)0x0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c8d9cac,_DAT_0c8d9ca8,_DAT_0c8d9ca4,piVar5[2],piVar5);
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
    return;
  }
  piVar8 = (int *)piVar5[1];
  *(int **)(*piVar5 + 4) = piVar8;
  iVar7 = _DAT_0c8d9cb0;
  *piVar8 = *piVar5;
  *piVar5 = 0;
  piVar5[1] = 0;
  *(undefined1 *)((int)piVar5 + 0x1d) = 0;
  iVar10 = *(int *)(iVar7 + 0xe4);
  *piVar5 = iVar7 + 0xe0;
  piVar5[1] = iVar10;
  **(undefined4 **)(iVar7 + 0xe4) = piVar5;
  *(int **)(iVar7 + 0xe4) = piVar5;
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
  uVar11 = uVar13 - _DAT_0c8d6f1c[0x72];
  uVar9 = _DAT_0c8d6f1c[0xf4];
  piVar5 = _DAT_0c8d6f1c + 0xf5;
  _DAT_0c8d6f1c[0xf4] = uVar9 + uVar11;
  puVar2[0xf5] = *piVar5 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar9,uVar11);
  uVar14 = func_0x0c8fad24();
  uVar6 = _DAT_0c8d6f2c;
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  uVar9 = (uint)uVar14;
  iVar12 = puVar2[0xf5];
  uVar11 = uVar13 + uVar9;
  iVar10 = iVar7 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar9);
  if ((int)((iVar10 - iVar12) - (uint)(uVar11 < (uint)puVar2[0xf4])) < 0 !=
      (SBORROW4(iVar10,iVar12) != SBORROW4(iVar10 - iVar12,(uint)(uVar11 < (uint)puVar2[0xf4])))) {
    puVar2[0xf4] = uVar11;
    puVar2[0xf5] = iVar10;
  }
  iVar10 = func_0x0c278a10(uVar6);
  uVar3 = _DAT_0c8d6f38;
  uVar6 = _DAT_0c8d6f34;
  if (iVar10 == 0) {
    if (((int)uVar13 < (int)puVar2[0x72]) ||
       (iVar10 = puVar2[0xf5],
       (int)((iVar7 - iVar10) - (uint)(uVar9 < (uint)puVar2[0xf4])) < 0 ==
       (SBORROW4(iVar7,iVar10) != SBORROW4(iVar7 - iVar10,(uint)(uVar9 < (uint)puVar2[0xf4])))))
    goto LAB_0c8d6e1a;
    iVar10 = puVar2[0x75];
    uVar1 = *(undefined1 *)((int)puVar2 + 0x549);
    puVar2[0x75] = iVar10 + 1;
    func_0x0ca4ef40(6,0,_DAT_0c8d6f3c,_DAT_0c8d6f24,uVar3,uVar6,iVar10 + 1);
    if (puVar2[0x75] == 1) {
      func_0x0c8d6d14(uVar1,2,*(undefined1 *)(puVar2 + 0xa4));
    }
    uVar6 = *puVar2;
  }
  else {
    if ((int)puVar2[0x72] < (int)uVar13) goto LAB_0c8d6e1a;
    func_0x0c280a18(_DAT_0c8d6f2c);
    iVar10 = puVar2[0xf5];
    uVar6 = *puVar2;
    if ((int)((iVar7 - iVar10) - (uint)(uVar9 < (uint)puVar2[0xf4])) < 0 ==
        (SBORROW4(iVar7,iVar10) != SBORROW4(iVar7 - iVar10,(uint)(uVar9 < (uint)puVar2[0xf4])))) {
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


