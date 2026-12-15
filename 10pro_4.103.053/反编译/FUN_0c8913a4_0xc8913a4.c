// FUN_0c8913a4 @ 0xc8913a4  (thumb)

void FUN_0c8913a4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  int iStack_bc;
  int iStack_a0;
  undefined *puStack_9c;
  undefined4 uStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  
  iVar8 = *(int *)(param_1 + 0xb0);
  if (iVar8 == 0) {
    return;
  }
  if (param_2 != 0) {
    FUN_0ca4ef40(6,0,0x2ccc1cc8,0x2ccbe4d8,0x2cdfa8b0,*(undefined4 *)(iVar8 + 0xfc));
    iVar8 = *(int *)(param_1 + 0xb0);
  }
  iVar16 = *(int *)(iVar8 + 0xe8);
  if (*(char *)(param_1 + 0x94) == '\x01') {
    iVar8 = func_0x0c596fa0(*(undefined4 *)(iVar8 + 0xe0));
  }
  else {
    iVar8 = func_0x0c596de8();
  }
  iVar9 = *(int *)(param_1 + 0xb0);
  iVar4 = *(int *)(iVar9 + 0x10);
  iVar18 = *(int *)(iVar9 + 0xfc);
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar9 + 0xc);
  }
  iVar13 = *(int *)(iVar9 + 0x14);
  iVar1 = *(int *)(iVar9 + 0x18);
  if (*(char *)(param_1 + 0x94) == '\x01') {
    iVar13 = *(int *)(iVar9 + 0x18);
    iVar1 = *(int *)(iVar9 + 0x14);
  }
  iVar13 = iVar13 + iVar8 / 2;
  uVar5 = *(uint *)(iVar9 + 0x54);
  iVar11 = iVar4 / 2;
  uVar10 = iVar18 - 1;
  iVar12 = iVar13 - iVar11;
  if ((int)uVar10 < 0) {
    iVar12 = *(int *)(param_1 + 0x90);
    uVar10 = iVar18 + 1;
    iVar13 = iVar13 + iVar11;
    if (iVar12 <= (int)uVar10) {
      return;
    }
    if (param_2 != 0) goto LAB_0c891984;
  }
  else {
    if (param_2 != 0) {
      do {
        iVar9 = *(int *)(*(int *)(iVar9 + 0xe4) + uVar10 * 4);
        if ((iVar9 != iVar16) && (uVar10 < uVar5)) {
          iVar2 = func_0x0c596100(iVar9,0,0x6c);
          iVar17 = *(int *)(*(int *)(param_1 + 0xb0) + 0x1c);
          if (iVar17 < 1) {
            iVar17 = iVar2;
          }
          iStack_a0 = iVar2;
          if (*(char *)(param_1 + 0x94) == '\x01') {
            iVar3 = func_0x0c597850();
            if (*(char *)(param_1 + 0x94) != '\x01') goto LAB_0c891450;
LAB_0c891648:
            iStack_bc = func_0x0c5967c8();
          }
          else {
            iVar3 = func_0x0c5967c8(iVar9);
            if (*(char *)(param_1 + 0x94) == '\x01') goto LAB_0c891648;
LAB_0c891450:
            iStack_bc = func_0x0c597850(iVar9);
          }
          iVar6 = iVar17 * iVar8;
          if (iVar6 < 0) {
            iVar6 = iVar6 + 0xff;
          }
          iVar12 = iVar12 - (iVar6 >> 8);
          iVar14 = iVar12 - (iVar8 - (iVar6 >> 8)) / 2;
          iVar7 = iVar14;
          iVar6 = iVar1;
          if (*(char *)(param_1 + 0x94) != '\x01') {
            iVar7 = iVar1;
            iVar6 = iVar14;
          }
          func_0x0c595e38(iVar9,iVar6,iVar7);
          if (iVar3 - iVar14 != 0) {
            iVar6 = *(int *)(param_1 + 0xb0);
            if (*(char *)(param_1 + 0x94) == '\x01') {
              puVar15 = (undefined *)0xc89011d;
            }
            else {
              puVar15 = (undefined *)0xc890135;
            }
            func_0x0c595d30(&iStack_a0);
            fStack_78 = (float)(longlong)(iVar3 - iVar14);
            fStack_70 = 0.0;
            uStack_74 = 0xcf000000;
            uStack_6c = *(undefined4 *)(iVar6 + 0x2c);
            iStack_a0 = iVar9;
            puStack_9c = puVar15;
            FUN_0c38ee18(*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar6 + 0x38),0,0x3f000000,
                         &iStack_a0);
            uStack_6c = 1000;
            uStack_80 = 0xc89014d;
            func_0x0c597680(&iStack_a0);
          }
          if (iStack_bc - iVar1 != 0) {
            iVar3 = *(int *)(param_1 + 0xb0);
            if (*(char *)(param_1 + 0x94) == '\x01') {
              puVar15 = (undefined *)0xc890135;
            }
            else {
              puVar15 = (undefined *)0xc89011d;
            }
            func_0x0c595d30(&iStack_a0);
            fStack_78 = (float)(longlong)(iStack_bc - iVar1);
            fStack_70 = 0.0;
            uStack_74 = 0xcf000000;
            uStack_6c = *(undefined4 *)(iVar3 + 0x2c);
            iStack_a0 = iVar9;
            puStack_9c = puVar15;
            FUN_0c38ee18(*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x38),0,0x3f000000,
                         &iStack_a0);
            uStack_6c = 1000;
            uStack_80 = 0xc89014d;
            func_0x0c597680(&iStack_a0);
          }
          if (iVar17 != iVar2) {
            func_0x0c596340(iVar9,iVar17,0);
            func_0x0c596a80(iVar9,iVar17,0);
            iVar3 = *(int *)(param_1 + 0xb0);
            func_0x0c595d30(&iStack_a0);
            fStack_78 = (float)(longlong)iVar2;
            fStack_70 = (float)(longlong)iVar17;
            uStack_74 = 0xcf000000;
            uStack_6c = *(undefined4 *)(iVar3 + 0x2c);
            puStack_9c = &UNK_0c89306d;
            iStack_a0 = iVar9;
            FUN_0c38ee18(*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x38),0,0x3f000000,
                         &iStack_a0);
            uStack_6c = 1000;
            uStack_80 = 0xc89014d;
            func_0x0c597680(&iStack_a0);
          }
          iVar12 = iVar12 - iVar4;
        }
        bVar19 = uVar10 == 0;
        uVar10 = uVar10 - 1;
        if (bVar19) goto LAB_0c891788;
        iVar9 = *(int *)(param_1 + 0xb0);
      } while( true );
    }
    while( true ) {
      iVar9 = *(int *)(*(int *)(iVar9 + 0xe4) + uVar10 * 4);
      if ((iVar16 != iVar9) && (uVar10 < uVar5)) {
        iStack_a0 = func_0x0c596100(iVar9,0,0x6c);
        iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 0x1c);
        iVar17 = iStack_a0;
        if (0 < iVar2) {
          iVar17 = iVar2;
        }
        iVar17 = iVar17 * iVar8;
        if (iVar17 < 0) {
          iVar17 = iVar17 + 0xff;
        }
        iVar12 = iVar12 - (iVar17 >> 8);
        if (*(char *)(param_1 + 0x94) == '\x01') {
          func_0x0c595e38(iVar9,iVar1);
        }
        else {
          func_0x0c595e38(iVar9,iVar12 - (iVar8 - (iVar17 >> 8)) / 2,iVar1);
        }
        iVar12 = iVar12 - iVar4;
      }
      bVar19 = uVar10 == 0;
      uVar10 = uVar10 - 1;
      if (bVar19) break;
      iVar9 = *(int *)(param_1 + 0xb0);
    }
    iVar12 = *(int *)(param_1 + 0x90);
    uVar10 = iVar18 + 1;
    iVar13 = iVar13 + iVar11;
    if (iVar12 <= (int)uVar10) {
      return;
    }
    iVar9 = *(int *)(param_1 + 0xb0);
  }
  while( true ) {
    iVar9 = *(int *)(*(int *)(iVar9 + 0xe4) + uVar10 * 4);
    if ((iVar16 != iVar9) && (uVar10 < uVar5)) {
      iStack_a0 = func_0x0c596100(iVar9,0,0x6c);
      iVar18 = *(int *)(*(int *)(param_1 + 0xb0) + 0x1c);
      if (iVar18 < 1) {
        iVar18 = iStack_a0;
      }
      iVar18 = iVar8 * iVar18;
      if (iVar18 < 0) {
        iVar18 = iVar18 + 0xff;
      }
      iVar12 = iVar13 - (iVar8 - (iVar18 >> 8)) / 2;
      if (*(char *)(param_1 + 0x94) == '\x01') {
        func_0x0c595e38(iVar9,iVar1,iVar12);
      }
      else {
        func_0x0c595e38(iVar9,iVar12,iVar1);
      }
      iVar12 = *(int *)(param_1 + 0x90);
      iVar13 = iVar13 + (iVar18 >> 8) + iVar4;
    }
    uVar10 = uVar10 + 1;
    if (iVar12 <= (int)uVar10) break;
    iVar9 = *(int *)(param_1 + 0xb0);
  }
  return;
LAB_0c891788:
  iVar12 = *(int *)(param_1 + 0x90);
  uVar10 = iVar18 + 1;
  iVar13 = iVar13 + iVar11;
  if (iVar12 <= (int)uVar10) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0xb0);
LAB_0c891984:
  do {
    iVar9 = *(int *)(*(int *)(iVar9 + 0xe4) + uVar10 * 4);
    if ((iVar9 != iVar16) && (uVar10 < uVar5)) {
      iVar12 = func_0x0c596100(iVar9,0,0x6c);
      iVar18 = *(int *)(*(int *)(param_1 + 0xb0) + 0x1c);
      if (iVar18 < 1) {
        iVar18 = iVar12;
      }
      iStack_a0 = iVar12;
      if (*(char *)(param_1 + 0x94) == '\x01') {
        iVar11 = func_0x0c597850();
        if (*(char *)(param_1 + 0x94) != '\x01') goto LAB_0c8917d6;
LAB_0c8919d4:
        iStack_bc = func_0x0c5967c8();
      }
      else {
        iVar11 = func_0x0c5967c8(iVar9);
        if (*(char *)(param_1 + 0x94) == '\x01') goto LAB_0c8919d4;
LAB_0c8917d6:
        iStack_bc = func_0x0c597850(iVar9);
      }
      iVar17 = iVar18 * iVar8;
      if (iVar17 < 0) {
        iVar17 = iVar17 + 0xff;
      }
      iVar2 = iVar13 - (iVar8 - (iVar17 >> 8)) / 2;
      if (*(char *)(param_1 + 0x94) == '\x01') {
        func_0x0c595e38(iVar9,iVar1,iVar2);
      }
      else {
        func_0x0c595e38(iVar9,iVar2,iVar1);
      }
      if (iVar11 - iVar2 != 0) {
        puVar15 = (undefined *)0xc890135;
        if (*(char *)(param_1 + 0x94) == '\x01') {
          puVar15 = (undefined *)0xc89011d;
        }
        iVar3 = *(int *)(param_1 + 0xb0);
        func_0x0c595d30(&iStack_a0);
        fStack_78 = (float)(longlong)(iVar11 - iVar2);
        fStack_70 = 0.0;
        uStack_74 = 0xcf000000;
        uStack_6c = *(undefined4 *)(iVar3 + 0x2c);
        iStack_a0 = iVar9;
        puStack_9c = puVar15;
        FUN_0c38ee18(*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x38),0,0x3f000000,
                     &iStack_a0);
        uStack_6c = 1000;
        uStack_80 = 0xc89014d;
        func_0x0c597680(&iStack_a0);
      }
      if (iStack_bc - iVar1 != 0) {
        puVar15 = (undefined *)0xc89011d;
        if (*(char *)(param_1 + 0x94) == '\x01') {
          puVar15 = (undefined *)0xc890135;
        }
        iVar11 = *(int *)(param_1 + 0xb0);
        func_0x0c595d30(&iStack_a0);
        fStack_78 = (float)(longlong)(iStack_bc - iVar1);
        fStack_70 = 0.0;
        uStack_74 = 0xcf000000;
        uStack_6c = *(undefined4 *)(iVar11 + 0x2c);
        iStack_a0 = iVar9;
        puStack_9c = puVar15;
        FUN_0c38ee18(*(undefined4 *)(iVar11 + 0x34),*(undefined4 *)(iVar11 + 0x38),0,0x3f000000,
                     &iStack_a0);
        uStack_6c = 1000;
        uStack_80 = 0xc89014d;
        func_0x0c597680(&iStack_a0);
      }
      if (iVar18 != iVar12) {
        func_0x0c596340(iVar9,iVar18,0);
        func_0x0c596a80(iVar9,iVar18,0);
        iVar11 = *(int *)(param_1 + 0xb0);
        func_0x0c595d30(&iStack_a0);
        fStack_78 = (float)(longlong)iVar12;
        fStack_70 = (float)(longlong)iVar18;
        uStack_74 = 0xcf000000;
        uStack_6c = *(undefined4 *)(iVar11 + 0x2c);
        puStack_9c = &UNK_0c89306d;
        iStack_a0 = iVar9;
        FUN_0c38ee18(*(undefined4 *)(iVar11 + 0x34),*(undefined4 *)(iVar11 + 0x38),0,0x3f000000,
                     &iStack_a0);
        uStack_6c = 1000;
        uStack_80 = 0xc89014d;
        func_0x0c597680(&iStack_a0);
      }
      iVar12 = *(int *)(param_1 + 0x90);
      iVar13 = iVar13 + (iVar17 >> 8) + iVar4;
    }
    uVar10 = uVar10 + 1;
    if (iVar12 <= (int)uVar10) {
      return;
    }
    iVar9 = *(int *)(param_1 + 0xb0);
  } while( true );
}


