// FUN_0c794a5c @ 0xc794a5c  (thumb)

void FUN_0c794a5c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iStackY_64;
  uint uStackY_60;
  int iStack_38;
  int iStack_30;
  int iStack_2c;
  
  if (((param_1 == 0) || (param_4 < 1)) || (param_5 == 0)) {
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      FUN_0c9fbb04(4,0,0x2cc95980,&stack0xffffffdc);
    }
    return;
  }
  iVar10 = param_4 * 0xc + -1;
  iVar11 = iVar10 * 8;
  func_0x0c5974f0();
  iVar3 = func_0x0c596478(param_1);
  if (iVar3 == 0) {
LAB_0c794b5c:
    uVar15 = 0;
    uVar12 = 0;
    iStack_38 = 0;
    iStackY_64 = 0;
    iVar3 = iVar11;
  }
  else {
    uVar12 = 0x1e0;
    iVar14 = 0;
    uVar15 = 0;
    iStack_38 = 0;
    do {
      iVar4 = func_0x0c597210(param_1,iVar14);
      if ((iVar4 != 0) &&
         (((iVar5 = func_0x0c596e28(iVar4,0x2cd87834), iVar5 != 0 ||
           (iVar5 = func_0x0c596fa0(iVar4), iVar5 < 0x1e0)) ||
          (iVar5 = FUN_0c794438(iVar4), iVar5 != 0)))) {
        uVar6 = func_0x0c597850(iVar4);
        iVar5 = func_0x0c596e28(iVar4,0x2cd87834);
        if (iVar5 == 0) {
          iVar4 = func_0x0c596fa0(iVar4);
        }
        else {
          iStack_30 = 0;
          iStack_2c = 0;
          FUN_0c874a64(iVar4,&iStack_30);
          iVar4 = iStack_2c;
        }
        if ((int)uVar6 <= (int)uVar12) {
          uVar12 = uVar6;
        }
        if (iStack_38 < (int)(iVar4 + uVar6)) {
          iStack_38 = iVar4 + uVar6;
        }
        uVar15 = uVar15 + 1;
      }
      iVar14 = iVar14 + 1;
    } while (iVar3 != iVar14);
    if (uVar15 == 0) goto LAB_0c794b5c;
    iStackY_64 = iStack_38 - uVar12;
    iVar3 = iStackY_64 + param_3 + iVar11;
    if (2 < uVar15) {
      uStackY_60 = 0;
      goto LAB_0c794b72;
    }
  }
  uStackY_60 = (uint)(param_4 == 1);
LAB_0c794b72:
  iVar14 = func_0x0c596478(param_1);
  if (iVar14 != 0) {
    iVar4 = 0;
    do {
      iVar5 = func_0x0c597210(param_1,iVar4);
      if (iVar5 != 0) {
        iVar7 = func_0x0c596e28(iVar5,0x2cd87834);
        if ((iVar7 == 0) && (iVar7 = func_0x0c596fa0(iVar5), 0x1df < iVar7)) {
          iVar7 = func_0x0c596478(iVar5);
          if (iVar7 != 0) {
            iVar13 = 0;
            do {
              iVar8 = func_0x0c597210(iVar5,iVar13);
              if ((iVar8 != 0) &&
                 ((iVar9 = func_0x0c596e28(iVar8,0x2cd87834), iVar9 != 0 ||
                  (iVar8 = FUN_0c794438(iVar8), iVar8 != 0)))) goto LAB_0c794b9a;
              iVar13 = iVar13 + 1;
            } while (iVar7 != iVar13);
          }
        }
        else {
LAB_0c794b9a:
          iVar7 = func_0x0c596e28(iVar5,0x2cd87834);
          if ((iVar7 != 0) && (iVar7 = func_0x0c596100(iVar5,0,0x5a), iStack_30 = iVar7, iVar7 != 0)
             ) {
            iStack_30 = 0;
            iStack_2c = 0;
            FUN_0c874a64(iVar5,&iStack_30);
            if (*(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0xc) / 2 < iStack_2c) {
              if (0x1dc < iVar3) goto LAB_0c794cdc;
              iVar3 = iVar10 * -8 + 0x1dc;
              goto LAB_0c794cb6;
            }
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar14 != iVar4);
  }
  if (iVar3 < 0x1dd) {
    if (uStackY_60 == 0) {
      iVar3 = iVar10 * -8 + 0x1dc;
      iStackY_64 = iVar3 - iStackY_64;
      if (iStackY_64 + 1 < 0 == SCARRY4(iStackY_64,1)) {
        uStackY_60 = iStackY_64 / 2;
      }
      if (uStackY_60 != uVar12) {
        FUN_0c794680(param_1);
      }
LAB_0c794cb6:
      if ((uVar15 != 0) && (iVar3 < iStack_38 + param_3)) {
        iVar3 = FUN_0c794860(param_2,param_1);
        func_0x0c595d88(param_1,4,0);
      }
    }
    else {
      uVar15 = (0x1e0 - (param_3 + iStackY_64 + iVar11)) / 2;
      if (uVar15 != uVar12) {
        FUN_0c794680(param_1);
      }
      iVar3 = uVar15 + iStackY_64 + param_3;
    }
  }
  else {
LAB_0c794cdc:
    iVar3 = FUN_0c794860(param_2,param_1,param_3);
    func_0x0c595d88(param_1,4,0);
    func_0x0c596cf0(param_1,0x10);
    func_0x0c596078(param_1,0xc);
  }
  if (param_4 < 1) {
    FUN_0ca4ef40(4,0,0x2cc9594c,0x2cca1904,0x2cde15d4);
    return;
  }
  if (param_5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95964,0x2cca1904,0x2cde15d4);
  }
  else {
    uVar12 = 0;
    do {
      iVar11 = param_5 + uVar12 * 0x38;
      cVar1 = *(char *)(iVar11 + 0x10);
      iVar10 = FUN_0c794748(param_1,*(undefined4 *)(iVar11 + 8));
      if (iVar10 == 0) {
        FUN_0ca4ef40(3,0,0x2cc958e4,0x2cca1904,0x2cde15f4);
        *(undefined4 *)(iVar11 + 0x34) = 0;
        FUN_0ca4ef40(3,0,0x2cc958e4,0x2cca1904,0x2cde15d4);
        return;
      }
      if (cVar1 == '\x01') {
        iStack_30 = CONCAT13(iStack_30._3_1_,0x470000);
        iStack_30 = CONCAT22(iStack_30._2_2_,0x88ff);
        func_0x0c5964d0(iVar10,iStack_30,0);
      }
      else if (cVar1 == '\x02') {
        iStack_2c = CONCAT13(iStack_2c._3_1_,0xd7ff0f);
        func_0x0c5964d0(iVar10,iStack_2c,0);
      }
      else if (cVar1 == '\0') {
        func_0x0c5964d0(iVar10,0x222222,0);
      }
      *(int *)(iVar11 + 0x34) = iVar10;
      func_0x0c597290(iVar10,2,0,iVar3);
      piVar2 = (int *)func_0x0c596660(0xc);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar10;
        piVar2[1] = *(int *)(param_5 + uVar12 * 0x38);
        piVar2[2] = *(int *)(iVar11 + 0xc);
        func_0x0c595e50(iVar10,0xc793fdd,4);
        func_0x0c595e50(iVar10,0xc793ff9,0x27,piVar2);
      }
      uVar12 = uVar12 + 1 & 0xff;
      iVar3 = iVar3 + 0x60;
    } while ((int)uVar12 < param_4);
  }
  return;
}


