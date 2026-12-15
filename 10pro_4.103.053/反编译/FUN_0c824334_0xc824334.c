// FUN_0c824334 @ 0xc824334  (thumb)

undefined4 FUN_0c824334(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined1 auStack_68 [68];
  
  iVar5 = iRam20116fbc;
  iVar1 = iRam20116fb0;
  piVar8 = (int *)(iRam20116fbc + 0x70);
  if (((iRam20116fb0 == 0) || (piVar8 == (int *)0x0)) || (iRam20116fbc == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc7af0,0x2cc66bd0,0x2cdfc810);
    return 0xffffffff;
  }
  func_0x0c596e18(auStack_68,0,0x40);
  iVar2 = FUN_0c20010c();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2ccd9bf8);
  }
  else {
    iVar3 = FUN_0c20010c();
    if (iVar3 == 0) {
      uVar6 = 0x2cc59bb0;
    }
    else {
      FUN_0c1ff898(iVar2,0x2ccc7b1c,iVar3);
      iVar4 = FUN_0c200090(iVar5);
      if (iVar4 == 0) {
        uVar6 = 0x2cbf4c2c;
      }
      else {
        FUN_0c1ff898(iVar3,0x2ccc7b28,iVar4);
        FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined4 *)(iVar5 + 0x40));
        iVar4 = FUN_0c200090(auStack_68);
        if (iVar4 == 0) {
          uVar6 = 0x2cc1131c;
        }
        else {
          FUN_0c1ff898(iVar3,0x2ccc7b3c,iVar4);
          FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined4 *)(iVar5 + 0x44));
          iVar5 = FUN_0c200090(auStack_68);
          if (iVar5 == 0) {
            uVar6 = 0x2ccc7b6c;
          }
          else {
            FUN_0c1ff898(iVar3,0x2ccc7b6c,iVar5);
            iVar5 = FUN_0c2000e8();
            if (iVar5 != 0) {
              FUN_0c1ff898(iVar2,0x2ccc7b98,iVar5);
              for (piVar12 = (int *)*piVar8; piVar8 != piVar12; piVar12 = (int *)*piVar12) {
                iVar3 = FUN_0c20010c();
                if (iVar3 == 0) {
                  uVar6 = 0x2ccabcf4;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff860(iVar5,iVar3);
                iVar4 = FUN_0c200090(piVar12 + 2);
                if (iVar4 == 0) {
                  uVar6 = 0x2cc3c42c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2cc3c42c,iVar4);
                iVar4 = FUN_0c200090(piVar12 + 0x12);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccceadc;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccceadc,iVar4);
                iVar4 = FUN_0c2000e8();
                if (iVar4 == 0) {
                  FUN_0ca4ef40(3,0,0x2ccc7e28,0x2cc66bd0,0x2cdfc7f4);
                  goto LAB_0c8b57f8;
                }
                FUN_0c1ff898(iVar3,0x2ccc7be0,iVar4);
                if (0 < piVar12[0x2d]) {
                  iVar9 = 0;
                  do {
                    iVar7 = FUN_0c20010c();
                    if (iVar7 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc7e54,0x2cc66bd0,0x2cdfc7f4);
                      goto LAB_0c8b57f8;
                    }
                    FUN_0c1ff860(iVar4,iVar7);
                    iVar11 = piVar12[0x2e];
                    FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined1 *)(iVar11 + iVar9 * 8));
                    uVar6 = FUN_0c200090(auStack_68);
                    FUN_0c1ff898(iVar7,0x2cc18548,uVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cbe8de4,*(undefined4 *)(iVar11 + iVar9 * 8 + 4))
                    ;
                    uVar6 = FUN_0c200090(auStack_68);
                    FUN_0c1ff898(iVar7,0x2cc1d3e4,uVar6);
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < piVar12[0x2d]);
                }
                FUN_0ca46938(auStack_68,0x40,0x2cc355d4,piVar12[0x23]);
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7e7c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2cbf4c2c,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar12 + 0x22));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2cbd5034;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2cbd5034,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar12 + 0x24));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2cbdcb54;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2cbdcb54,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x91));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2cbd5008;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c4c,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x92));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7c58;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c58,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x93));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7c6c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c64,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x9a));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7c7c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c74,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar12 + 0x25));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7c90;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c84,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x9b));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7cd0;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7cd0,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined2 *)(piVar12 + 0x2f));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7ce0;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7ce0,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x99));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7cf4;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7cf4,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x95));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7c94;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c94,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x96));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7ca4;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7ca4,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar12 + 0x97));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7cbc;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7cbc,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cc355d4,piVar12[0x27]);
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7d14;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d14,iVar4);
                iVar4 = FUN_0c2000e8();
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7d20;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d20,iVar4);
                if (0 < piVar12[0x29]) {
                  iVar9 = 0;
                  do {
                    while( true ) {
                      FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                   *(undefined4 *)(piVar12[0x2a] + iVar9 * 4));
                      iVar7 = FUN_0c200090(auStack_68);
                      if (iVar7 == 0) break;
                      FUN_0c1ff860(iVar4,iVar7);
                      iVar9 = iVar9 + 1;
                      if (piVar12[0x29] <= iVar9) goto LAB_0c8b5b18;
                    }
                    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2cbf75a8);
                    FUN_0c1ff860(iVar4,0);
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < piVar12[0x29]);
                }
LAB_0c8b5b18:
                iVar4 = FUN_0c2000e8();
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7d2c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d2c,iVar4);
                if (0 < piVar12[0x2b]) {
                  iVar9 = 0;
                  do {
                    while( true ) {
                      FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                   *(undefined4 *)(piVar12[0x2c] + iVar9 * 4));
                      iVar7 = FUN_0c200090(auStack_68);
                      if (iVar7 == 0) break;
                      FUN_0c1ff860(iVar4,iVar7);
                      iVar9 = iVar9 + 1;
                      if (piVar12[0x2b] <= iVar9) goto LAB_0c8b5b76;
                    }
                    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2cbf75a8);
                    FUN_0c1ff860(iVar4,0);
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < piVar12[0x2b]);
                }
LAB_0c8b5b76:
                FUN_0ca46938(auStack_68,0x40,0x2ccb3144,piVar12[0x30]);
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar6 = 0x2ccc7d04;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d04,iVar4);
                iVar4 = FUN_0c2000e8();
                if (iVar4 == 0) {
                  FUN_0ca4ef40(3,0,0x2ccc7e88,0x2cc66bd0,0x2cdfc7f4);
                  goto LAB_0c8b57f8;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d58,iVar4);
                if (piVar12[0x27] != 0) {
                  uVar10 = 0;
                  do {
                    iVar3 = FUN_0c20010c();
                    if (iVar3 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc7eb0,0x2cc66bd0,0x2cdfc7f4);
                      goto LAB_0c8b57f8;
                    }
                    FUN_0c1ff860(iVar4,iVar3);
                    uVar6 = FUN_0c200090(piVar12[0x28] + uVar10 * 0x41);
                    FUN_0c1ff898(iVar3,0x2ccceadc,uVar6);
                    FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                 *(undefined1 *)(piVar12[0x28] + uVar10 * 0x41 + 0x40));
                    uVar6 = FUN_0c200090(auStack_68);
                    FUN_0c1ff898(iVar3,0x2cbd5034,uVar6);
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < (uint)piVar12[0x27]);
                }
              }
              iVar5 = FUN_0c1ff65c(iVar2);
              FUN_0c1feff0(iVar2);
              if (iVar5 != 0) {
                uVar6 = func_0x0c5975d8(iVar5);
                uVar6 = FUN_0c8fd1e0(iVar1,0x20,iVar5,uVar6);
                FUN_0c200308(iVar5);
                return uVar6;
              }
              goto LAB_0c8b57fe;
            }
            uVar6 = 0x2cbe2198;
          }
        }
      }
    }
LAB_0c8b5d50:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,uVar6);
LAB_0c8b57f8:
    FUN_0c1feff0(iVar2);
  }
LAB_0c8b57fe:
  FUN_0ca4ef40(3,0,0x2ccc7ed4,0x2cc66bd0,0x2cdfc810);
  return 0xffffffff;
}


