// FUN_0c847148 @ 0xc847148  (thumb)

void FUN_0c847148(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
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
  
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    iVar26 = 0;
    do {
      uVar2 = func_0x0c597210(param_1,iVar26);
      func_0x0c5964b8(uVar2,2);
      iVar3 = func_0x0c596478(uVar2);
      if (iVar3 != 0) {
        iVar23 = 0;
        do {
          uVar4 = func_0x0c597210(uVar2,iVar23);
          func_0x0c5964b8(uVar4,2);
          iVar5 = func_0x0c596478(uVar4);
          if (iVar5 != 0) {
            iVar24 = 0;
            do {
              uVar6 = func_0x0c597210(uVar4,iVar24);
              func_0x0c5964b8(uVar6,2);
              iVar7 = func_0x0c596478(uVar6);
              if (iVar7 != 0) {
                iVar27 = 0;
                do {
                  uVar8 = func_0x0c597210(uVar6,iVar27);
                  func_0x0c5964b8(uVar8,2);
                  iVar9 = func_0x0c596478(uVar8);
                  if (iVar9 != 0) {
                    iVar20 = 0;
                    do {
                      uVar10 = func_0x0c597210(uVar8,iVar20);
                      func_0x0c5964b8(uVar10,2);
                      iVar11 = func_0x0c596478(uVar10);
                      if (iVar11 != 0) {
                        iVar25 = 0;
                        do {
                          uVar12 = func_0x0c597210(uVar10,iVar25);
                          func_0x0c5964b8(uVar12,2);
                          iVar13 = func_0x0c596478(uVar12);
                          if (iVar13 != 0) {
                            iVar19 = 0;
                            do {
                              uVar14 = func_0x0c597210(uVar12,iVar19);
                              func_0x0c5964b8(uVar14,2);
                              iVar15 = func_0x0c596478(uVar14);
                              if (iVar15 != 0) {
                                iVar22 = 0;
                                do {
                                  uVar16 = func_0x0c597210(uVar14,iVar22);
                                  func_0x0c5964b8(uVar16,2);
                                  iVar17 = func_0x0c596478(uVar16);
                                  if (iVar17 != 0) {
                                    iVar21 = 0;
                                    do {
                                      uVar18 = func_0x0c597210(uVar16,iVar21);
                                      func_0x0c5964b8(uVar18,2);
                                      FUN_0c847148(uVar18);
                                      iVar21 = iVar21 + 1;
                                    } while (iVar17 != iVar21);
                                  }
                                  iVar22 = iVar22 + 1;
                                } while (iVar15 != iVar22);
                              }
                              iVar19 = iVar19 + 1;
                            } while (iVar13 != iVar19);
                          }
                          iVar25 = iVar25 + 1;
                        } while (iVar11 != iVar25);
                      }
                      iVar20 = iVar20 + 1;
                    } while (iVar9 != iVar20);
                  }
                  iVar27 = iVar27 + 1;
                } while (iVar7 != iVar27);
              }
              iVar24 = iVar24 + 1;
            } while (iVar5 != iVar24);
          }
          iVar23 = iVar23 + 1;
        } while (iVar3 != iVar23);
      }
      iVar26 = iVar26 + 1;
    } while (iVar1 != iVar26);
  }
  return;
}


