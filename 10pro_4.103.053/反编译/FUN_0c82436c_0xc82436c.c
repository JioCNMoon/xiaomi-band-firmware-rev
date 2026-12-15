// FUN_0c82436c @ 0xc82436c  (thumb)

int * FUN_0c82436c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined1 auStack_68 [40];
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = param_4;
  iStack_2c = param_3;
  if ((param_2 == 0) || (param_3 == 0)) {
    uStack_40 = 0x2cdecbc0;
    piVar1 = (int *)FUN_0ca4ef40(3,0,0x2ccb158c,0x2ccb1358);
    return piVar1;
  }
  piVar1 = (int *)FUN_0c8d2b50();
  if (piVar1 == (int *)0x0) {
    uStack_40 = 0x2cdecbc0;
    piVar1 = (int *)FUN_0ca4ef40(3,0,0x2ccb15a8,0x2ccb1358);
    return piVar1;
  }
  piVar10 = (int *)*piVar1;
  if (piVar1 != piVar10) {
    piVar15 = (int *)0x0;
    piVar14 = (int *)0x0;
    piVar3 = piVar1;
    do {
      if (((char)piVar10[0x22] != '\x02') &&
         (((char)piVar10[0x22] != '\0' || (*(char *)((int)piVar10 + 0x91) == '\0')))) {
        iVar2 = func_0x0c597140(piVar10 + 2,iStack_2c);
        if (iVar2 == 0) {
          piVar14 = piVar10;
        }
        piVar3 = (int *)func_0x0c597140(piVar10 + 2,param_2);
        piVar16 = piVar10;
        if (((piVar3 == (int *)0x0) || (piVar16 = piVar15, piVar15 != (int *)0x0)) &&
           (piVar15 = piVar16, piVar14 != (int *)0x0)) goto LAB_0c8243e0;
      }
      piVar10 = (int *)*piVar10;
    } while (piVar1 != piVar10);
    if ((piVar15 != (int *)0x0) && (piVar14 != (int *)0x0)) {
LAB_0c8243e0:
      if ((iStack_30 != 0) && (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) {
        uStack_40 = 0x2cdecbc0;
        piVar1 = (int *)FUN_0ca4ef40(3,0,0x2ccb1630,0x2ccb1358);
        return piVar1;
      }
      if (piVar14 == piVar15) {
        return piVar3;
      }
      piVar1 = (int *)piVar15[1];
      *(int **)(*piVar15 + 4) = piVar1;
      *piVar1 = *piVar15;
      *piVar15 = 0;
      piVar15[1] = 0;
      iVar2 = piVar14[1];
      *piVar15 = (int)piVar14;
      piVar15[1] = iVar2;
      *(int **)piVar14[1] = piVar15;
      piVar14[1] = (int)piVar15;
      iVar7 = iRam20116fbc;
      iVar2 = iRam20116fb0;
      piVar1 = (int *)(iRam20116fbc + 0x70);
      if (((iRam20116fb0 == 0) || (piVar1 == (int *)0x0)) || (iRam20116fbc == 0)) {
        FUN_0ca4ef40(3,0,0x2ccc7af0,0x2cc66bd0,0x2cdfc810);
        return (int *)0xffffffff;
      }
      func_0x0c596e18(auStack_68,0,0x40);
      iVar4 = FUN_0c20010c();
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2ccd9bf8);
      }
      else {
        iVar5 = FUN_0c20010c();
        if (iVar5 == 0) {
          uVar8 = 0x2cc59bb0;
        }
        else {
          FUN_0c1ff898(iVar4,0x2ccc7b1c,iVar5);
          iVar6 = FUN_0c200090(iVar7);
          if (iVar6 == 0) {
            uVar8 = 0x2cbf4c2c;
          }
          else {
            FUN_0c1ff898(iVar5,0x2ccc7b28,iVar6);
            FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined4 *)(iVar7 + 0x40));
            iVar6 = FUN_0c200090(auStack_68);
            if (iVar6 == 0) {
              uVar8 = 0x2cc1131c;
            }
            else {
              FUN_0c1ff898(iVar5,0x2ccc7b3c,iVar6);
              FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined4 *)(iVar7 + 0x44));
              iVar7 = FUN_0c200090(auStack_68);
              if (iVar7 == 0) {
                uVar8 = 0x2ccc7b6c;
              }
              else {
                FUN_0c1ff898(iVar5,0x2ccc7b6c,iVar7);
                iVar7 = FUN_0c2000e8();
                if (iVar7 != 0) {
                  FUN_0c1ff898(iVar4,0x2ccc7b98,iVar7);
                  for (piVar10 = (int *)*piVar1; piVar1 != piVar10; piVar10 = (int *)*piVar10) {
                    iVar5 = FUN_0c20010c();
                    if (iVar5 == 0) {
                      uVar8 = 0x2ccabcf4;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff860(iVar7,iVar5);
                    iVar6 = FUN_0c200090(piVar10 + 2);
                    if (iVar6 == 0) {
                      uVar8 = 0x2cc3c42c;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2cc3c42c,iVar6);
                    iVar6 = FUN_0c200090(piVar10 + 0x12);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccceadc;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccceadc,iVar6);
                    iVar6 = FUN_0c2000e8();
                    if (iVar6 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc7e28,0x2cc66bd0,0x2cdfc7f4);
                      goto LAB_0c8b57f8;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7be0,iVar6);
                    if (0 < piVar10[0x2d]) {
                      iVar11 = 0;
                      do {
                        iVar9 = FUN_0c20010c();
                        if (iVar9 == 0) {
                          FUN_0ca4ef40(3,0,0x2ccc7e54,0x2cc66bd0,0x2cdfc7f4);
                          goto LAB_0c8b57f8;
                        }
                        FUN_0c1ff860(iVar6,iVar9);
                        iVar13 = piVar10[0x2e];
                        FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined1 *)(iVar13 + iVar11 * 8)
                                    );
                        uVar8 = FUN_0c200090(auStack_68);
                        FUN_0c1ff898(iVar9,0x2cc18548,uVar8);
                        FUN_0ca46938(auStack_68,0x40,0x2cbe8de4,
                                     *(undefined4 *)(iVar13 + iVar11 * 8 + 4));
                        uVar8 = FUN_0c200090(auStack_68);
                        FUN_0c1ff898(iVar9,0x2cc1d3e4,uVar8);
                        iVar11 = iVar11 + 1;
                      } while (iVar11 < piVar10[0x2d]);
                    }
                    FUN_0ca46938(auStack_68,0x40,0x2cc355d4,piVar10[0x23]);
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7e7c;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2cbf4c2c,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar10 + 0x22));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2cbd5034;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2cbd5034,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar10 + 0x24));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2cbdcb54;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2cbdcb54,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x91));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2cbd5008;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7c4c,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x92));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7c58;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7c58,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x93));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7c6c;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7c64,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x9a));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7c7c;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7c74,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar10 + 0x25));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7c90;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7c84,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x9b));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7cd0;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7cd0,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined2 *)(piVar10 + 0x2f));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7ce0;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7ce0,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x99));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7cf4;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7cf4,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x95));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7c94;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7c94,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x96));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7ca4;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7ca4,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x97));
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7cbc;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7cbc,iVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cc355d4,piVar10[0x27]);
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7d14;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7d14,iVar6);
                    iVar6 = FUN_0c2000e8();
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7d20;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7d20,iVar6);
                    if (0 < piVar10[0x29]) {
                      iVar11 = 0;
                      do {
                        while( true ) {
                          FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                       *(undefined4 *)(piVar10[0x2a] + iVar11 * 4));
                          iVar9 = FUN_0c200090(auStack_68);
                          if (iVar9 == 0) break;
                          FUN_0c1ff860(iVar6,iVar9);
                          iVar11 = iVar11 + 1;
                          if (piVar10[0x29] <= iVar11) goto LAB_0c8b5b18;
                        }
                        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2cbf75a8);
                        FUN_0c1ff860(iVar6,0);
                        iVar11 = iVar11 + 1;
                      } while (iVar11 < piVar10[0x29]);
                    }
LAB_0c8b5b18:
                    iVar6 = FUN_0c2000e8();
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7d2c;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7d2c,iVar6);
                    if (0 < piVar10[0x2b]) {
                      iVar11 = 0;
                      do {
                        while( true ) {
                          FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                       *(undefined4 *)(piVar10[0x2c] + iVar11 * 4));
                          iVar9 = FUN_0c200090(auStack_68);
                          if (iVar9 == 0) break;
                          FUN_0c1ff860(iVar6,iVar9);
                          iVar11 = iVar11 + 1;
                          if (piVar10[0x2b] <= iVar11) goto LAB_0c8b5b76;
                        }
                        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2cbf75a8);
                        FUN_0c1ff860(iVar6,0);
                        iVar11 = iVar11 + 1;
                      } while (iVar11 < piVar10[0x2b]);
                    }
LAB_0c8b5b76:
                    FUN_0ca46938(auStack_68,0x40,0x2ccb3144,piVar10[0x30]);
                    iVar6 = FUN_0c200090(auStack_68);
                    if (iVar6 == 0) {
                      uVar8 = 0x2ccc7d04;
                      goto LAB_0c8b5d50;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7d04,iVar6);
                    iVar6 = FUN_0c2000e8();
                    if (iVar6 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc7e88,0x2cc66bd0,0x2cdfc7f4);
                      goto LAB_0c8b57f8;
                    }
                    FUN_0c1ff898(iVar5,0x2ccc7d58,iVar6);
                    if (piVar10[0x27] != 0) {
                      uVar12 = 0;
                      do {
                        iVar5 = FUN_0c20010c();
                        if (iVar5 == 0) {
                          FUN_0ca4ef40(3,0,0x2ccc7eb0,0x2cc66bd0,0x2cdfc7f4);
                          goto LAB_0c8b57f8;
                        }
                        FUN_0c1ff860(iVar6,iVar5);
                        uVar8 = FUN_0c200090(piVar10[0x28] + uVar12 * 0x41);
                        FUN_0c1ff898(iVar5,0x2ccceadc,uVar8);
                        FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                     *(undefined1 *)(piVar10[0x28] + uVar12 * 0x41 + 0x40));
                        uVar8 = FUN_0c200090(auStack_68);
                        FUN_0c1ff898(iVar5,0x2cbd5034,uVar8);
                        uVar12 = uVar12 + 1;
                      } while (uVar12 < (uint)piVar10[0x27]);
                    }
                  }
                  iVar7 = FUN_0c1ff65c(iVar4);
                  FUN_0c1feff0(iVar4);
                  if (iVar7 != 0) {
                    uVar8 = func_0x0c5975d8(iVar7);
                    piVar1 = (int *)FUN_0c8fd1e0(iVar2,0x20,iVar7,uVar8);
                    FUN_0c200308(iVar7);
                    return piVar1;
                  }
                  goto LAB_0c8b57fe;
                }
                uVar8 = 0x2cbe2198;
              }
            }
          }
        }
LAB_0c8b5d50:
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,uVar8);
LAB_0c8b57f8:
        FUN_0c1feff0(iVar4);
      }
LAB_0c8b57fe:
      FUN_0ca4ef40(3,0,0x2ccc7ed4,0x2cc66bd0,0x2cdfc810);
      return (int *)0xffffffff;
    }
  }
  iStack_38 = iStack_2c;
  uStack_40 = 0x2cdecbc0;
  iStack_3c = param_2;
  piVar1 = (int *)FUN_0ca4ef40(3,0,0x2ccb15dc,0x2ccb1358);
  return piVar1;
}


