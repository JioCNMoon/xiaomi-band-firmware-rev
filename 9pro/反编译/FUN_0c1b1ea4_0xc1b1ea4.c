//  @ 0xc1b1ea4  (thumb)

undefined4 FUN_0c1b1ea4(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined1 uStack_c1;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  iVar2 = FUN_0c1b095e();
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  iVar6 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x10);
  uStack_c1 = 0;
  if (((*(char *)(iVar6 + 8) == '\0') || (*(char *)(iVar6 + 0x20) == '\0')) ||
     (*(char *)(iVar6 + 2) == '\0')) {
LAB_0c1b1fd8:
    uVar5 = 10;
    goto LAB_0c1b2066;
  }
  func_0x0c4349c0(&uStack_c0,0,0x10);
  uStack_b0 = CONCAT22(*(undefined2 *)(iVar6 + 0x12),
                       CONCAT11(*(undefined1 *)(iVar6 + 0x10),*(undefined1 *)(iVar6 + 0x11)));
  uStack_ac = *(undefined4 *)(iVar6 + 0x14);
  func_0x0c4349c0(auStack_a8,0,0x40);
  func_0x0c4349c0(auStack_68,0,0x40);
  if (*(int *)(iVar6 + 0xc) != 0) {
    func_0x0c47dcb4(&uStack_c0,*(int *)(iVar6 + 0xc),0xf);
  }
  if (*(int *)(iVar6 + 0x18) != 0) {
    func_0x0c47dcb4(auStack_a8,*(int *)(iVar6 + 0x18),0x3f);
  }
  if (*(int *)(iVar6 + 0x1c) != 0) {
    func_0x0c47dcb4(auStack_68,*(int *)(iVar6 + 0x1c),0x3f);
  }
  if ((undefined4 *)(iVar2 + 0xa4) != &uStack_c0) {
    *(undefined4 *)(iVar2 + 0xb4) = uStack_b0;
    *(undefined4 *)(iVar2 + 0xb8) = uStack_ac;
    func_0x0c47dcb4((undefined4 *)(iVar2 + 0xa4),&uStack_c0,0xf);
    func_0x0c47dcb4(iVar2 + 0xbc,auStack_a8,0x3f);
    func_0x0c47dcb4(iVar2 + 0xfc,auStack_68,0x3f);
  }
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar6 + 4);
  cVar1 = *(char *)(iVar6 + 1);
  *(char *)(iVar2 + 0x150) = cVar1;
  if ((*(char *)(iVar2 + 0xa0) != '\0') || (*(char *)(iVar2 + 0xa1) != '\0')) {
    uVar5 = 1;
    goto LAB_0c1b2066;
  }
  if (cVar1 == '\x01') {
    *(undefined1 *)(iVar2 + 0xa0) = 3;
LAB_0c1b1f9a:
    iVar8 = iVar2 + 0x20;
    func_0x0c4349c0(iVar8,0,0x80);
    func_0x0c068350(iVar8,0x7f,0x2c67ae1b,0x2c67ae05,*(undefined4 *)(iVar2 + 0x10),
                    (*(byte *)(iVar2 + 0x150) - 1) * 10 + 0x200a1b24);
    iVar8 = func_0x0c18cc08(iVar8);
    if (iVar8 == 0) {
LAB_0c1b1fd2:
      FUN_0c1b135c(iVar2);
      goto LAB_0c1b1fd8;
    }
  }
  else if (cVar1 == '\x02') {
    *(undefined1 *)(iVar2 + 0xa0) = 4;
    piVar3 = (int *)func_0x0c17fd9c(8);
    if (piVar3 == (int *)0x0) {
      iVar8 = FUN_0c1b1c88();
      piVar3 = piRam200befb0;
      if (iVar8 != 0) goto LAB_0c1b219e;
      goto LAB_0c1b1fd2;
    }
    *piVar3 = 0;
    piVar3[1] = -1;
    iVar8 = func_0x0c3f504c();
    *piVar3 = iVar8;
    if (((iVar8 != 0) && (iVar8 = func_0x0c437d50(iVar8,piVar3), iVar8 == 0)) &&
       (iVar8 = func_0x0c3f52a0(*piVar3,1), iVar8 == 0)) {
      func_0x0c461f10(*piVar3);
    }
LAB_0c1b219e:
    piRam200befb0 = piVar3;
    if (*(char *)(iVar2 + 0x150) != '\x03') goto LAB_0c1b1f9a;
  }
  else {
    if (cVar1 != '\x03') {
      FUN_0c1b135c(iVar2);
      uVar5 = 2;
      goto LAB_0c1b2066;
    }
    *(undefined1 *)(iVar2 + 0xa0) = 2;
  }
  for (uVar9 = 0; uVar9 < *(ushort *)(iVar6 + 0x24); uVar9 = uVar9 + 1) {
    iVar8 = *(int *)(iVar6 + 0x28);
    piVar3 = (int *)FUN_0c1b1194(*(undefined1 *)(iVar8 + uVar9 * 4));
    if (piVar3 == (int *)0x0) goto LAB_0c1b205a;
    iVar8 = FUN_0c1b1548(piVar3,iVar2,*(undefined2 *)(iVar8 + uVar9 * 4 + 2));
    if (iVar8 != 0) {
      if (iVar8 != 2) goto LAB_0c1b205a;
      uVar5 = 2;
      goto LAB_0c1b20bc;
    }
    uStack_c0 = (**(code **)(*piVar3 + 0x18))(piVar3);
    uStack_bc = (**(code **)(*piVar3 + 0x14))(piVar3);
    piVar4 = (int *)FUN_0c1b1730(iVar2 + 0x14,&uStack_c0);
    *piVar4 = (int)piVar3;
  }
  if (*(char *)(iVar2 + 0x150) == '\x03') {
LAB_0c1b2100:
    iVar6 = 0;
    piVar3 = *(int **)(iVar2 + 0x14);
    while (piVar4 = piRam200befb0, piVar3 != (int *)(iVar2 + 0x18)) {
      if (iVar6 != 0) goto LAB_0c1b205a;
      iVar6 = (**(code **)(*(int *)piVar3[6] + 8))();
      piVar4 = (int *)piVar3[1];
      piVar7 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar7[2];
          bVar11 = piVar7 != (int *)*piVar3;
          piVar7 = piVar3;
        } while (bVar11);
      }
      else {
        do {
          piVar3 = piVar4;
          piVar4 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    }
    if (iVar6 == 0) {
      uVar5 = 0;
      if (*(char *)(iVar2 + 0x150) != '\x02') goto LAB_0c1b2066;
      uVar10 = *(undefined4 *)(iVar2 + 0x10);
      func_0x0c068350(&uStack_c0,0x7f,0x2c67ae26,iVar2 + 0x20,0x2c67ae30);
      uVar12 = func_0x0c2fe30c(&uStack_c0,6,0x1b4);
      piVar4[1] = (int)uVar12;
      if ((-1 < (int)uVar12) &&
         ((iVar6 = *piVar4, iVar6 == 0 ||
          (iVar6 = func_0x0c3f52ec(iVar6,(int)((ulonglong)uVar12 >> 0x20),uVar10,0,1), iVar6 == 0)))
         ) goto LAB_0c1b2066;
    }
  }
  else {
    iVar6 = FUN_0c1b1194(0);
    *(int *)(iVar2 + 0x154) = iVar6;
    if (iVar6 != 0) {
      FUN_0c1b1548(iVar6,iVar2,0);
      (**(code **)(**(int **)(iVar2 + 0x154) + 8))();
      goto LAB_0c1b2100;
    }
  }
LAB_0c1b205a:
  uVar5 = 4;
LAB_0c1b20bc:
  FUN_0c1b1bce(iVar2);
LAB_0c1b2066:
  uStack_c1 = uVar5;
  piVar3 = (int *)FUN_0c1b15ec();
  piVar3[4] = iVar2;
  (**(code **)(*piVar3 + 0x18))(piVar3,&uStack_c1,0);
  (**(code **)(*piVar3 + 0x14))(piVar3);
  FUN_0c1b1cdc(piVar3);
  return 0;
}


