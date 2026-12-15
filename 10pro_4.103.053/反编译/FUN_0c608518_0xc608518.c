// FUN_0c608518 @ 0xc608518  (thumb)

void FUN_0c608518(undefined4 *param_1,int param_2)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  ushort *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uStack_8c;
  uint auStack_88 [24];
  uint uStack_28;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  cVar3 = *(char *)*param_1;
  iVar4 = FUN_0c609394();
  if ((iVar4 == 0) && (cVar3 != '\x03')) {
    return;
  }
  uVar15 = param_1[7];
  iVar5 = func_0x0c596fa0(uVar15);
  uVar17 = iVar5 - 0x18;
  iVar5 = func_0x0c596de8(uVar15);
  if ((int)uVar17 < 1) {
    return;
  }
  if (iVar5 < 1) {
    return;
  }
  if (iVar5 < 0xba) {
    iVar5 = 8;
    uVar16 = 2;
  }
  else {
    uVar16 = (iVar5 - 0x8aU) / 0x18;
    iVar5 = uVar16 + 6;
  }
  cVar2 = *(char *)*param_1;
  if (cVar2 == '\x03') {
    uVar7 = 0xe1;
    uVar9 = 0xe4;
    uVar11 = 0x20;
  }
  else if (cVar2 == '\x02') {
    uVar7 = 0xff;
    uVar9 = 0xec;
    uVar11 = 0x1f;
  }
  else if (cVar2 == '\x01') {
    uVar7 = 0x33;
    uVar9 = 0xff;
    uVar11 = 0xaa;
  }
  else {
    uVar7 = 10;
    uVar9 = 100;
    uVar11 = 0xff;
  }
  uStack_8c._0_3_ = CONCAT12(uVar11,CONCAT11(uVar9,uVar7));
  func_0x0c596e18(auStack_88,0,0x60);
  if (iVar4 == 0) {
    if (cVar3 == '\x03') goto LAB_0c6086e6;
    uVar12 = 0;
  }
  else {
    iVar4 = iVar4 + param_2 * 0x68;
    if (cVar3 == '\x03') {
      puVar13 = (ushort *)(iVar4 + 6);
      puVar6 = auStack_88;
      do {
        puVar13 = puVar13 + 1;
        puVar14 = puVar6 + 1;
        *puVar6 = (uint)*puVar13;
        puVar6 = puVar14;
      } while (puVar14 != &uStack_28);
LAB_0c6086e6:
      param_1 = param_1 + 9;
      if ((int)uVar16 <= (int)uVar17) {
        iVar4 = 0;
        puVar6 = auStack_88;
        do {
          param_1 = param_1 + 1;
          func_0x0c596248(*param_1,uVar16,uVar17);
          func_0x0c597238(*param_1,10,0);
          func_0x0c5964d0(*param_1,uStack_8c,0);
          puVar14 = puVar6 + 1;
          if (*puVar6 == 0) {
            func_0x0c596f60(*param_1,0x4c,0);
          }
          else {
            func_0x0c596f60(*param_1,0xcc,0);
          }
          func_0x0c597290(*param_1,4,iVar4,0);
          iVar4 = iVar4 + iVar5;
          puVar6 = puVar14;
        } while (&uStack_28 != puVar14);
        return;
      }
      iVar4 = 0;
      puVar6 = auStack_88;
      do {
        param_1 = param_1 + 1;
        func_0x0c596248(*param_1,uVar16,uVar17);
        func_0x0c597238(*param_1,(int)uVar17 >> 1,0);
        func_0x0c5964d0(*param_1,uStack_8c,0);
        puVar14 = puVar6 + 1;
        if (*puVar6 == 0) {
          func_0x0c596f60(*param_1,0x4c,0);
        }
        else {
          func_0x0c596f60(*param_1,0xcc,0);
        }
        func_0x0c597290(*param_1,4,iVar4,0);
        iVar4 = iVar4 + iVar5;
        puVar6 = puVar14;
      } while (puVar14 != &uStack_28);
      return;
    }
    uVar12 = 0;
    puVar6 = &uStack_8c;
    do {
      puVar13 = (ushort *)(iVar4 + 8);
      puVar1 = (ushort *)(iVar4 + 10);
      iVar4 = iVar4 + 4;
      uVar10 = (uint)*puVar13 + (uint)*puVar1;
      puVar6 = puVar6 + 1;
      *puVar6 = uVar10;
      if (uVar12 < uVar10) {
        uVar12 = uVar10;
      }
    } while (puVar6 != auStack_88 + 0x17);
  }
  iVar4 = 0;
  param_1 = param_1 + 9;
  puVar6 = auStack_88;
  do {
    puVar14 = puVar6 + 1;
    param_1 = param_1 + 1;
    if ((*puVar6 == 0) || (uVar12 == 0)) {
      func_0x0c596248(*param_1,uVar16,7);
      func_0x0c597238(*param_1,0x7fff,0);
      func_0x0c596f60(*param_1,0x4c,0);
    }
    else {
      uVar10 = (uVar17 * *puVar6) / uVar12;
      if ((int)uVar10 < 2) {
        uVar10 = 2;
      }
      if ((int)uVar17 <= (int)uVar10) {
        uVar10 = uVar17;
      }
      func_0x0c596248(*param_1,uVar16);
      if ((int)uVar10 < (int)uVar16) {
        func_0x0c597238(*param_1,(int)uVar10 >> 1,0);
        func_0x0c5964d0(*param_1,uStack_8c,0);
        uVar15 = *param_1;
        if (*puVar6 == 0) {
          uVar8 = 0x4c;
        }
        else {
          uVar8 = 0xcc;
        }
      }
      else {
        func_0x0c597238(*param_1,10,0);
        func_0x0c5964d0(*param_1,uStack_8c,0);
        uVar8 = 0xcc;
        uVar15 = *param_1;
      }
      func_0x0c596f60(uVar15,uVar8,0);
    }
    func_0x0c597290(*param_1,4,iVar4,0);
    iVar4 = iVar4 + iVar5;
    puVar6 = puVar14;
  } while (&uStack_28 != puVar14);
  return;
}


