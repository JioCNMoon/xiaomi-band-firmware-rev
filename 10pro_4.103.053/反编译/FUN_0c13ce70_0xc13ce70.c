// FUN_0c13ce70 @ 0xc13ce70  (thumb)

int FUN_0c13ce70(int *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar8 = *(ushort *)(param_1 + 0xd);
  if (uVar8 != 0) {
    uVar25 = 0;
    piVar28 = (int *)(*param_1 + -4);
    do {
      piVar28 = piVar28 + 1;
      if (*piVar28 == param_2) {
        return 1;
      }
      piVar18 = *(int **)(*piVar28 + 8);
      if ((piVar18 != (int *)0x0) && (uVar9 = *(ushort *)(piVar18 + 0xd), uVar9 != 0)) {
        piVar18 = (int *)(*piVar18 + -4);
        uVar19 = 0;
        do {
          piVar18 = piVar18 + 1;
          if (param_2 == *piVar18) {
            return 1;
          }
          piVar17 = *(int **)(*piVar18 + 8);
          if ((piVar17 != (int *)0x0) && (uVar1 = *(ushort *)(piVar17 + 0xd), uVar1 != 0)) {
            piVar17 = (int *)(*piVar17 + -4);
            uVar23 = 0;
            do {
              piVar17 = piVar17 + 1;
              if (param_2 == *piVar17) {
                return 1;
              }
              piVar10 = *(int **)(*piVar17 + 8);
              if ((piVar10 != (int *)0x0) && (uVar2 = *(ushort *)(piVar10 + 0xd), uVar2 != 0)) {
                piVar10 = (int *)(*piVar10 + -4);
                uVar26 = 0;
                do {
                  piVar10 = piVar10 + 1;
                  if (param_2 == *piVar10) {
                    return 1;
                  }
                  piVar11 = *(int **)(*piVar10 + 8);
                  if ((piVar11 != (int *)0x0) && (uVar3 = *(ushort *)(piVar11 + 0xd), uVar3 != 0)) {
                    piVar11 = (int *)(*piVar11 + -4);
                    uVar21 = 0;
                    do {
                      piVar11 = piVar11 + 1;
                      if (param_2 == *piVar11) {
                        return 1;
                      }
                      piVar12 = *(int **)(*piVar11 + 8);
                      if ((piVar12 != (int *)0x0) &&
                         (uVar4 = *(ushort *)(piVar12 + 0xd), uVar4 != 0)) {
                        piVar12 = (int *)(*piVar12 + -4);
                        uVar24 = 0;
                        do {
                          piVar12 = piVar12 + 1;
                          if (param_2 == *piVar12) {
                            return 1;
                          }
                          piVar13 = *(int **)(*piVar12 + 8);
                          if ((piVar13 != (int *)0x0) &&
                             (uVar5 = *(ushort *)(piVar13 + 0xd), uVar5 != 0)) {
                            piVar13 = (int *)(*piVar13 + -4);
                            uVar27 = 0;
                            do {
                              piVar13 = piVar13 + 1;
                              if (param_2 == *piVar13) {
                                return 1;
                              }
                              piVar14 = *(int **)(*piVar13 + 8);
                              if ((piVar14 != (int *)0x0) &&
                                 (uVar6 = *(ushort *)(piVar14 + 0xd), uVar6 != 0)) {
                                piVar14 = (int *)(*piVar14 + -4);
                                uVar22 = 0;
                                do {
                                  piVar14 = piVar14 + 1;
                                  if (param_2 == *piVar14) {
                                    return 1;
                                  }
                                  piVar15 = *(int **)(*piVar14 + 8);
                                  if ((piVar15 != (int *)0x0) &&
                                     (uVar7 = *(ushort *)(piVar15 + 0xd), uVar7 != 0)) {
                                    piVar15 = (int *)(*piVar15 + -4);
                                    uVar20 = 0;
                                    do {
                                      piVar15 = piVar15 + 1;
                                      if (param_2 == *piVar15) {
                                        return 1;
                                      }
                                      iVar16 = FUN_0c13ce70(*(undefined4 *)(*piVar15 + 8));
                                      uVar20 = uVar20 + 1;
                                      if (iVar16 != 0) {
                                        return iVar16;
                                      }
                                    } while (uVar7 != uVar20);
                                  }
                                  uVar22 = uVar22 + 1;
                                } while (uVar6 != uVar22);
                              }
                              uVar27 = uVar27 + 1;
                            } while (uVar5 != uVar27);
                          }
                          uVar24 = uVar24 + 1;
                        } while (uVar4 != uVar24);
                      }
                      uVar21 = uVar21 + 1;
                    } while (uVar3 != uVar21);
                  }
                  uVar26 = uVar26 + 1;
                } while (uVar2 != uVar26);
              }
              uVar23 = uVar23 + 1;
            } while (uVar1 != uVar23);
          }
          uVar19 = uVar19 + 1;
        } while (uVar9 != uVar19);
      }
      uVar25 = uVar25 + 1;
    } while (uVar8 != uVar25);
  }
  return 0;
}


