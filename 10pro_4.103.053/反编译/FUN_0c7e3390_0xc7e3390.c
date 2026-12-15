// FUN_0c7e3390 @ 0xc7e3390  (thumb)

void FUN_0c7e3390(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    iVar23 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar23);
      func_0x0c596cf0(iVar2,0x4000);
      if ((iVar2 != 0) && (iVar3 = func_0x0c596478(iVar2), iVar3 != 0)) {
        iVar20 = 0;
        do {
          iVar4 = func_0x0c597210(iVar2,iVar20);
          func_0x0c596cf0(iVar4,0x4000);
          if ((iVar4 != 0) && (iVar5 = func_0x0c596478(iVar4), iVar5 != 0)) {
            iVar21 = 0;
            do {
              iVar6 = func_0x0c597210(iVar4,iVar21);
              func_0x0c596cf0(iVar6,0x4000);
              if ((iVar6 != 0) && (iVar7 = func_0x0c596478(iVar6), iVar7 != 0)) {
                iVar26 = 0;
                do {
                  iVar8 = func_0x0c597210(iVar6,iVar26);
                  func_0x0c596cf0(iVar8,0x4000);
                  if ((iVar8 != 0) && (iVar9 = func_0x0c596478(iVar8), iVar9 != 0)) {
                    iVar24 = 0;
                    do {
                      iVar10 = func_0x0c597210(iVar8,iVar24);
                      func_0x0c596cf0(iVar10,0x4000);
                      if ((iVar10 != 0) && (iVar11 = func_0x0c596478(iVar10), iVar11 != 0)) {
                        iVar22 = 0;
                        do {
                          iVar12 = func_0x0c597210(iVar10,iVar22);
                          func_0x0c596cf0(iVar12,0x4000);
                          if ((iVar12 != 0) && (iVar13 = func_0x0c596478(iVar12), iVar13 != 0)) {
                            iVar25 = 0;
                            do {
                              iVar14 = func_0x0c597210(iVar12,iVar25);
                              func_0x0c596cf0(iVar14,0x4000);
                              if ((iVar14 != 0) && (iVar15 = func_0x0c596478(iVar14), iVar15 != 0))
                              {
                                iVar27 = 0;
                                do {
                                  iVar16 = func_0x0c597210(iVar14,iVar27);
                                  func_0x0c596cf0(iVar16,0x4000);
                                  if ((iVar16 != 0) &&
                                     (iVar17 = func_0x0c596478(iVar16), iVar17 != 0)) {
                                    iVar19 = 0;
                                    do {
                                      uVar18 = func_0x0c597210(iVar16,iVar19);
                                      func_0x0c596cf0(uVar18,0x4000);
                                      FUN_0c7e3390(uVar18);
                                      iVar19 = iVar19 + 1;
                                    } while (iVar17 != iVar19);
                                  }
                                  iVar27 = iVar27 + 1;
                                } while (iVar15 != iVar27);
                              }
                              iVar25 = iVar25 + 1;
                            } while (iVar13 != iVar25);
                          }
                          iVar22 = iVar22 + 1;
                        } while (iVar11 != iVar22);
                      }
                      iVar24 = iVar24 + 1;
                    } while (iVar9 != iVar24);
                  }
                  iVar26 = iVar26 + 1;
                } while (iVar7 != iVar26);
              }
              iVar21 = iVar21 + 1;
            } while (iVar5 != iVar21);
          }
          iVar20 = iVar20 + 1;
        } while (iVar3 != iVar20);
      }
      iVar23 = iVar23 + 1;
    } while (iVar1 != iVar23);
  }
  return;
}


