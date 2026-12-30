// FUN_0c409358 @ 0xc409358  (thumb)

void FUN_0c409358(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  
  piVar12 = *(int **)(param_1 + 8);
  if ((short)piVar12[0xc] != 0) {
    uVar16 = 0;
    do {
      uVar13 = *(undefined4 *)(*piVar12 + uVar16 * 4);
      iVar2 = func_0x0c4c9578(uVar13);
      uVar3 = func_0x0c4c9448(uVar13,0,8);
      uVar4 = func_0x0c4c9448(uVar13,0,9);
      if (iVar2 == 0) {
        func_0x0c4c8580(uVar13,uVar3,uVar4);
        goto LAB_0c409482;
      }
      iVar5 = func_0x0c4c7b28(iVar2);
      iVar6 = func_0x0c4c8608(iVar2);
      if (((uVar3 & 0x60000000) == 0x20000000) && (uVar8 = uVar3 & 0x9fffffff, (int)uVar8 < 0x7d1))
      {
        if (1000 < (int)uVar8) {
          uVar8 = 1000 - uVar8;
        }
        uVar3 = (int)(iVar5 * uVar8) / 100;
      }
      if (((uVar4 & 0x60000000) == 0x20000000) && (uVar8 = uVar4 & 0x9fffffff, (int)uVar8 < 0x7d1))
      {
        if (1000 < (int)uVar8) {
          uVar8 = 1000 - uVar8;
        }
        uVar4 = (int)(uVar8 * iVar6) / 100;
      }
      uVar7 = func_0x0c4c9448(uVar13,0,0x6a);
      uVar8 = func_0x0c4c9448(uVar13,0,0x6b);
      iVar9 = func_0x0c4c8100(uVar13);
      iVar10 = func_0x0c4c79b0(uVar13);
      if (((uVar7 & 0x60000000) == 0x20000000) && (uVar11 = uVar7 & 0x9fffffff, (int)uVar11 < 0x7d1)
         ) {
        if (1000 < (int)uVar11) {
          uVar11 = 1000 - uVar11;
        }
        uVar7 = (int)(iVar9 * uVar11) / 100;
      }
      if (((uVar8 & 0x60000000) == 0x20000000) && (uVar11 = uVar8 & 0x9fffffff, (int)uVar11 < 0x7d1)
         ) {
        if (1000 < (int)uVar11) {
          uVar11 = 1000 - uVar11;
        }
        uVar8 = (int)(iVar10 * uVar11) / 100;
      }
      iVar14 = uVar3 + uVar7;
      cVar1 = func_0x0c4c9448(uVar13,0,10);
      iVar15 = uVar4 + uVar8;
      if (cVar1 == '\0') {
        cVar1 = func_0x0c4c9448(iVar2,0,0x27);
        if (cVar1 == '\x01') goto LAB_0c40945e;
        goto LAB_0c409466;
      }
      switch(cVar1) {
      case '\x02':
        goto LAB_0c4094e2;
      case '\x03':
        goto LAB_0c40945e;
      case '\x04':
        iVar15 = iVar15 + (iVar6 - iVar10);
        break;
      case '\x05':
        iVar15 = iVar15 + (iVar6 - iVar10);
        goto LAB_0c4094e2;
      case '\x06':
        iVar15 = iVar15 + (iVar6 - iVar10);
        iVar14 = iVar14 + (iVar5 - iVar9);
        break;
      case '\a':
        iVar15 = iVar15 + (iVar6 / 2 - iVar10 / 2);
        break;
      case '\b':
        iVar15 = iVar15 + (iVar6 / 2 - iVar10 / 2);
LAB_0c40945e:
        iVar14 = iVar14 + (iVar5 - iVar9);
        break;
      case '\t':
        iVar15 = iVar15 + (iVar6 / 2 - iVar10 / 2);
LAB_0c4094e2:
        iVar14 = iVar14 + (iVar5 / 2 - iVar9 / 2);
      }
LAB_0c409466:
      cVar1 = func_0x0c4c9448(iVar2,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c4c8580(uVar13,(iVar5 - iVar14) - iVar9,iVar15);
      }
      else {
        func_0x0c4c8580(uVar13,iVar14,iVar15);
      }
LAB_0c409482:
      uVar16 = uVar16 + 1;
      piVar12 = *(int **)(param_1 + 8);
    } while (uVar16 < *(ushort *)(piVar12 + 0xc));
  }
  iVar2 = func_0x0c4c9448(param_1,0,1);
  iVar5 = func_0x0c4c9448(param_1,0,2);
  if ((iVar2 == 0x200007d1) || (iVar5 == 0x200007d1)) {
    func_0x0c4c7cf0(param_1);
  }
  func_0x0c4c8870(param_1,0x2e,0);
  return;
}


