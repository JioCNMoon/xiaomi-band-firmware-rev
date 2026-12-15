// FUN_0c6087e8 @ 0xc6087e8  (thumb)

void FUN_0c6087e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uVar13;
  ushort *puVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uStack_8c;
  uint auStack_88 [24];
  uint auStack_28 [2];
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  iVar5 = FUN_0c609394();
  puVar6 = (uint *)FUN_0c6093c4();
  uVar17 = (uint)*(byte *)*param_1;
  switch(uVar17) {
  case 0:
    uVar9 = *(undefined4 *)(iVar5 + 4);
    uVar18 = *puVar6;
    break;
  case 1:
    uVar9 = *(undefined4 *)(iVar5 + 0x6c);
    uVar18 = puVar6[1];
    break;
  case 2:
    uVar17 = 3;
    uVar9 = *(undefined4 *)(iVar5 + 0x13c);
    uVar18 = puVar6[3];
    break;
  case 3:
    uVar17 = 2;
    uVar9 = *(undefined4 *)(iVar5 + 0xd4);
    uVar18 = (uint)(byte)puVar6[2];
    break;
  default:
    return;
  }
  uVar7 = FUN_0c609484(uVar17,uVar9);
  param_1[0x23] = uVar18;
  param_1[0x22] = uVar7;
  *(bool *)(param_1 + 0x24) = uVar7 != 0;
  if (uVar7 == 0) {
    func_0x0c595c20(param_1[4],0x2cbd9654);
  }
  else {
    func_0x0c5973b8(param_1[4],0x2cc355d4,uVar7);
  }
  uVar11 = (uint)*(byte *)(param_1 + 0x24);
  uVar12 = uVar11;
  if (uVar11 != 0) {
    uVar12 = uVar7;
  }
  if (uVar11 == 0) {
    uVar12 = 1;
  }
  iVar5 = param_1[5];
  uVar9 = FUN_0ca41990(*(undefined4 *)(*param_1 + 0x10),*(undefined4 *)(*param_1 + 0x14),uVar12);
  func_0x0c595c20(iVar5,uVar9);
  if (uVar18 == 0) {
    iVar5 = param_1[6];
    FUN_0ca41974(0x2cc47d60);
    func_0x0c5973b8(iVar5,0x2cc47d70);
  }
  else {
    iVar5 = param_1[6];
    uVar9 = FUN_0ca41990(*(undefined4 *)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c),uVar18);
    func_0x0c5973b8(iVar5,uVar9);
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  cVar3 = *(char *)*param_1;
  iVar5 = FUN_0c609394();
  if ((iVar5 == 0) && (cVar3 != '\x03')) {
    return;
  }
  iVar16 = param_1[7];
  iVar4 = func_0x0c596fa0(iVar16);
  uVar18 = iVar4 - 0x18;
  iVar4 = func_0x0c596de8(iVar16);
  if ((int)uVar18 < 1) {
    return;
  }
  if (iVar4 < 1) {
    return;
  }
  if (iVar4 < 0xba) {
    iVar4 = 8;
    uVar7 = 2;
  }
  else {
    uVar7 = (iVar4 - 0x8aU) / 0x18;
    iVar4 = uVar7 + 6;
  }
  cVar2 = *(char *)*param_1;
  if (cVar2 == '\x03') {
    uVar8 = 0xe1;
    uVar10 = 0xe4;
    uVar13 = 0x20;
  }
  else if (cVar2 == '\x02') {
    uVar8 = 0xff;
    uVar10 = 0xec;
    uVar13 = 0x1f;
  }
  else if (cVar2 == '\x01') {
    uVar8 = 0x33;
    uVar10 = 0xff;
    uVar13 = 0xaa;
  }
  else {
    uVar8 = 10;
    uVar10 = 100;
    uVar13 = 0xff;
  }
  uStack_8c._0_3_ = CONCAT12(uVar13,CONCAT11(uVar10,uVar8));
  func_0x0c596e18(auStack_88,0,0x60);
  if (iVar5 == 0) {
    if (cVar3 == '\x03') goto LAB_0c6086e6;
    uVar17 = 0;
  }
  else {
    iVar5 = iVar5 + uVar17 * 0x68;
    if (cVar3 == '\x03') {
      puVar14 = (ushort *)(iVar5 + 6);
      puVar6 = auStack_88;
      do {
        puVar14 = puVar14 + 1;
        puVar15 = puVar6 + 1;
        *puVar6 = (uint)*puVar14;
        puVar6 = puVar15;
      } while (puVar15 != auStack_28);
LAB_0c6086e6:
      param_1 = param_1 + 9;
      if ((int)uVar7 <= (int)uVar18) {
        iVar5 = 0;
        puVar6 = auStack_88;
        do {
          param_1 = param_1 + 1;
          func_0x0c596248(*param_1,uVar7,uVar18);
          func_0x0c597238(*param_1,10,0);
          func_0x0c5964d0(*param_1,uStack_8c,0);
          puVar15 = puVar6 + 1;
          if (*puVar6 == 0) {
            func_0x0c596f60(*param_1,0x4c,0);
          }
          else {
            func_0x0c596f60(*param_1,0xcc,0);
          }
          func_0x0c597290(*param_1,4,iVar5,0);
          iVar5 = iVar5 + iVar4;
          puVar6 = puVar15;
        } while (auStack_28 != puVar15);
        return;
      }
      iVar5 = 0;
      puVar6 = auStack_88;
      do {
        param_1 = param_1 + 1;
        func_0x0c596248(*param_1,uVar7,uVar18);
        func_0x0c597238(*param_1,(int)uVar18 >> 1,0);
        func_0x0c5964d0(*param_1,uStack_8c,0);
        puVar15 = puVar6 + 1;
        if (*puVar6 == 0) {
          func_0x0c596f60(*param_1,0x4c,0);
        }
        else {
          func_0x0c596f60(*param_1,0xcc,0);
        }
        func_0x0c597290(*param_1,4,iVar5,0);
        iVar5 = iVar5 + iVar4;
        puVar6 = puVar15;
      } while (puVar15 != auStack_28);
      return;
    }
    uVar17 = 0;
    puVar6 = &uStack_8c;
    do {
      puVar14 = (ushort *)(iVar5 + 8);
      puVar1 = (ushort *)(iVar5 + 10);
      iVar5 = iVar5 + 4;
      uVar12 = (uint)*puVar14 + (uint)*puVar1;
      puVar6 = puVar6 + 1;
      *puVar6 = uVar12;
      if (uVar17 < uVar12) {
        uVar17 = uVar12;
      }
    } while (puVar6 != auStack_88 + 0x17);
  }
  iVar5 = 0;
  param_1 = param_1 + 9;
  puVar6 = auStack_88;
  do {
    puVar15 = puVar6 + 1;
    param_1 = param_1 + 1;
    if ((*puVar6 == 0) || (uVar17 == 0)) {
      func_0x0c596248(*param_1,uVar7,7);
      func_0x0c597238(*param_1,0x7fff,0);
      func_0x0c596f60(*param_1,0x4c,0);
    }
    else {
      uVar12 = (uVar18 * *puVar6) / uVar17;
      if ((int)uVar12 < 2) {
        uVar12 = 2;
      }
      if ((int)uVar18 <= (int)uVar12) {
        uVar12 = uVar18;
      }
      func_0x0c596248(*param_1,uVar7);
      if ((int)uVar12 < (int)uVar7) {
        func_0x0c597238(*param_1,(int)uVar12 >> 1,0);
        func_0x0c5964d0(*param_1,uStack_8c,0);
        iVar16 = *param_1;
        if (*puVar6 == 0) {
          uVar9 = 0x4c;
        }
        else {
          uVar9 = 0xcc;
        }
      }
      else {
        func_0x0c597238(*param_1,10,0);
        func_0x0c5964d0(*param_1,uStack_8c,0);
        uVar9 = 0xcc;
        iVar16 = *param_1;
      }
      func_0x0c596f60(iVar16,uVar9,0);
    }
    func_0x0c597290(*param_1,4,iVar5,0);
    iVar5 = iVar5 + iVar4;
    puVar6 = puVar15;
  } while (auStack_28 != puVar15);
  return;
}


