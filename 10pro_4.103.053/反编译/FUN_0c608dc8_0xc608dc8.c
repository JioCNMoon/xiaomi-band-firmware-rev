// FUN_0c608dc8 @ 0xc608dc8  (thumb)

void FUN_0c608dc8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  ushort *puVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uStack_8c;
  uint auStack_88 [24];
  uint auStack_28 [2];
  undefined4 uStack_20;
  
  piVar14 = *(int **)(param_2 + 0x18);
  if (piVar14 == (int *)0x0) {
    return;
  }
  iVar6 = FUN_0c609394();
  if ((iVar6 == 0) || (iVar6 = FUN_0c6093c4(), iVar6 == 0)) {
    if (*(char *)*piVar14 != '\x03') {
      return;
    }
    uVar18 = 2;
  }
  else {
    uStack_20 = param_4;
    iVar6 = FUN_0c609394();
    puVar5 = (uint *)FUN_0c6093c4();
    uVar18 = (uint)*(byte *)*piVar14;
    switch(uVar18) {
    case 0:
      uVar8 = *(undefined4 *)(iVar6 + 4);
      uVar19 = *puVar5;
      break;
    case 1:
      uVar8 = *(undefined4 *)(iVar6 + 0x6c);
      uVar19 = puVar5[1];
      break;
    case 2:
      uVar18 = 3;
      uVar8 = *(undefined4 *)(iVar6 + 0x13c);
      uVar19 = puVar5[3];
      break;
    case 3:
      uVar18 = 2;
      uVar8 = *(undefined4 *)(iVar6 + 0xd4);
      uVar19 = (uint)(byte)puVar5[2];
      break;
    default:
      return;
    }
    uVar17 = FUN_0c609484(uVar18,uVar8);
    piVar14[0x23] = uVar19;
    piVar14[0x22] = uVar17;
    *(bool *)(piVar14 + 0x24) = uVar17 != 0;
    if (uVar17 == 0) {
      func_0x0c595c20(piVar14[4],0x2cbd9654);
    }
    else {
      func_0x0c5973b8(piVar14[4],0x2cc355d4,uVar17);
    }
    uVar11 = (uint)*(byte *)(piVar14 + 0x24);
    uVar10 = uVar11;
    if (uVar11 != 0) {
      uVar10 = uVar17;
    }
    if (uVar11 == 0) {
      uVar10 = 1;
    }
    iVar6 = piVar14[5];
    uVar8 = FUN_0ca41990(*(undefined4 *)(*piVar14 + 0x10),*(undefined4 *)(*piVar14 + 0x14),uVar10);
    func_0x0c595c20(iVar6,uVar8);
    if (uVar19 == 0) {
      iVar6 = piVar14[6];
      FUN_0ca41974(0x2cc47d60);
      func_0x0c5973b8(iVar6,0x2cc47d70);
    }
    else {
      iVar6 = piVar14[6];
      uVar8 = FUN_0ca41990(*(undefined4 *)(*piVar14 + 0x18),*(undefined4 *)(*piVar14 + 0x1c),uVar19)
      ;
      func_0x0c5973b8(iVar6,uVar8);
    }
  }
  if (piVar14 == (int *)0x0) {
    return;
  }
  cVar3 = *(char *)*piVar14;
  iVar6 = FUN_0c609394();
  if ((iVar6 == 0) && (cVar3 != '\x03')) {
    return;
  }
  iVar16 = piVar14[7];
  iVar4 = func_0x0c596fa0(iVar16);
  uVar19 = iVar4 - 0x18;
  iVar4 = func_0x0c596de8(iVar16);
  if ((int)uVar19 < 1) {
    return;
  }
  if (iVar4 < 1) {
    return;
  }
  if (iVar4 < 0xba) {
    iVar4 = 8;
    uVar17 = 2;
  }
  else {
    uVar17 = (iVar4 - 0x8aU) / 0x18;
    iVar4 = uVar17 + 6;
  }
  cVar2 = *(char *)*piVar14;
  if (cVar2 == '\x03') {
    uVar7 = 0xe1;
    uVar9 = 0xe4;
    uVar12 = 0x20;
  }
  else if (cVar2 == '\x02') {
    uVar7 = 0xff;
    uVar9 = 0xec;
    uVar12 = 0x1f;
  }
  else if (cVar2 == '\x01') {
    uVar7 = 0x33;
    uVar9 = 0xff;
    uVar12 = 0xaa;
  }
  else {
    uVar7 = 10;
    uVar9 = 100;
    uVar12 = 0xff;
  }
  uStack_8c._0_3_ = CONCAT12(uVar12,CONCAT11(uVar9,uVar7));
  func_0x0c596e18(auStack_88,0,0x60);
  if (iVar6 == 0) {
    if (cVar3 == '\x03') goto LAB_0c6086e6;
    uVar18 = 0;
  }
  else {
    iVar6 = iVar6 + uVar18 * 0x68;
    if (cVar3 == '\x03') {
      puVar13 = (ushort *)(iVar6 + 6);
      puVar5 = auStack_88;
      do {
        puVar13 = puVar13 + 1;
        puVar15 = puVar5 + 1;
        *puVar5 = (uint)*puVar13;
        puVar5 = puVar15;
      } while (puVar15 != auStack_28);
LAB_0c6086e6:
      piVar14 = piVar14 + 9;
      if ((int)uVar17 <= (int)uVar19) {
        iVar6 = 0;
        puVar5 = auStack_88;
        do {
          piVar14 = piVar14 + 1;
          func_0x0c596248(*piVar14,uVar17,uVar19);
          func_0x0c597238(*piVar14,10,0);
          func_0x0c5964d0(*piVar14,uStack_8c,0);
          puVar15 = puVar5 + 1;
          if (*puVar5 == 0) {
            func_0x0c596f60(*piVar14,0x4c,0);
          }
          else {
            func_0x0c596f60(*piVar14,0xcc,0);
          }
          func_0x0c597290(*piVar14,4,iVar6,0);
          iVar6 = iVar6 + iVar4;
          puVar5 = puVar15;
        } while (auStack_28 != puVar15);
        return;
      }
      iVar6 = 0;
      puVar5 = auStack_88;
      do {
        piVar14 = piVar14 + 1;
        func_0x0c596248(*piVar14,uVar17,uVar19);
        func_0x0c597238(*piVar14,(int)uVar19 >> 1,0);
        func_0x0c5964d0(*piVar14,uStack_8c,0);
        puVar15 = puVar5 + 1;
        if (*puVar5 == 0) {
          func_0x0c596f60(*piVar14,0x4c,0);
        }
        else {
          func_0x0c596f60(*piVar14,0xcc,0);
        }
        func_0x0c597290(*piVar14,4,iVar6,0);
        iVar6 = iVar6 + iVar4;
        puVar5 = puVar15;
      } while (puVar15 != auStack_28);
      return;
    }
    uVar18 = 0;
    puVar5 = &uStack_8c;
    do {
      puVar13 = (ushort *)(iVar6 + 8);
      puVar1 = (ushort *)(iVar6 + 10);
      iVar6 = iVar6 + 4;
      uVar10 = (uint)*puVar13 + (uint)*puVar1;
      puVar5 = puVar5 + 1;
      *puVar5 = uVar10;
      if (uVar18 < uVar10) {
        uVar18 = uVar10;
      }
    } while (puVar5 != auStack_88 + 0x17);
  }
  iVar6 = 0;
  piVar14 = piVar14 + 9;
  puVar5 = auStack_88;
  do {
    puVar15 = puVar5 + 1;
    piVar14 = piVar14 + 1;
    if ((*puVar5 == 0) || (uVar18 == 0)) {
      func_0x0c596248(*piVar14,uVar17,7);
      func_0x0c597238(*piVar14,0x7fff,0);
      func_0x0c596f60(*piVar14,0x4c,0);
    }
    else {
      uVar10 = (uVar19 * *puVar5) / uVar18;
      if ((int)uVar10 < 2) {
        uVar10 = 2;
      }
      if ((int)uVar19 <= (int)uVar10) {
        uVar10 = uVar19;
      }
      func_0x0c596248(*piVar14,uVar17);
      if ((int)uVar10 < (int)uVar17) {
        func_0x0c597238(*piVar14,(int)uVar10 >> 1,0);
        func_0x0c5964d0(*piVar14,uStack_8c,0);
        iVar16 = *piVar14;
        if (*puVar5 == 0) {
          uVar8 = 0x4c;
        }
        else {
          uVar8 = 0xcc;
        }
      }
      else {
        func_0x0c597238(*piVar14,10,0);
        func_0x0c5964d0(*piVar14,uStack_8c,0);
        uVar8 = 0xcc;
        iVar16 = *piVar14;
      }
      func_0x0c596f60(iVar16,uVar8,0);
    }
    func_0x0c597290(*piVar14,4,iVar6,0);
    iVar6 = iVar6 + iVar4;
    puVar5 = puVar15;
  } while (auStack_28 != puVar15);
  return;
}


