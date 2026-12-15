// FUN_0c8b5638 @ 0xc8b5638  (thumb)

undefined4 FUN_0c8b5638(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_68 [68];
  
  if (((param_1 == 0) || (param_3 == (int *)0x0)) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc7af0,0x2cc66bd0,0x2cdfc810);
    return 0xffffffff;
  }
  func_0x0c596e18(auStack_68,0,0x40);
  iVar1 = FUN_0c20010c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2ccd9bf8);
  }
  else {
    iVar2 = FUN_0c20010c();
    if (iVar2 == 0) {
      uVar5 = 0x2cc59bb0;
    }
    else {
      FUN_0c1ff898(iVar1,0x2ccc7b1c,iVar2);
      iVar3 = FUN_0c200090(param_2);
      if (iVar3 == 0) {
        uVar5 = 0x2cbf4c2c;
      }
      else {
        FUN_0c1ff898(iVar2,0x2ccc7b28,iVar3);
        FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined4 *)(param_2 + 0x40));
        iVar3 = FUN_0c200090(auStack_68);
        if (iVar3 == 0) {
          uVar5 = 0x2cc1131c;
        }
        else {
          FUN_0c1ff898(iVar2,0x2ccc7b3c,iVar3);
          FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined4 *)(param_2 + 0x44));
          iVar3 = FUN_0c200090(auStack_68);
          if (iVar3 == 0) {
            uVar5 = 0x2ccc7b6c;
          }
          else {
            FUN_0c1ff898(iVar2,0x2ccc7b6c,iVar3);
            iVar2 = FUN_0c2000e8();
            if (iVar2 != 0) {
              FUN_0c1ff898(iVar1,0x2ccc7b98,iVar2);
              for (piVar10 = (int *)*param_3; param_3 != piVar10; piVar10 = (int *)*piVar10) {
                iVar3 = FUN_0c20010c();
                if (iVar3 == 0) {
                  uVar5 = 0x2ccabcf4;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff860(iVar2,iVar3);
                iVar4 = FUN_0c200090(piVar10 + 2);
                if (iVar4 == 0) {
                  uVar5 = 0x2cc3c42c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2cc3c42c,iVar4);
                iVar4 = FUN_0c200090(piVar10 + 0x12);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccceadc;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccceadc,iVar4);
                iVar4 = FUN_0c2000e8();
                if (iVar4 == 0) {
                  FUN_0ca4ef40(3,0,0x2ccc7e28,0x2cc66bd0,0x2cdfc7f4);
                  goto LAB_0c8b57f8;
                }
                FUN_0c1ff898(iVar3,0x2ccc7be0,iVar4);
                if (0 < piVar10[0x2d]) {
                  iVar7 = 0;
                  do {
                    iVar6 = FUN_0c20010c();
                    if (iVar6 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc7e54,0x2cc66bd0,0x2cdfc7f4);
                      goto LAB_0c8b57f8;
                    }
                    FUN_0c1ff860(iVar4,iVar6);
                    iVar9 = piVar10[0x2e];
                    FUN_0ca46938(auStack_68,0x40,0x2cc8e008,*(undefined1 *)(iVar9 + iVar7 * 8));
                    uVar5 = FUN_0c200090(auStack_68);
                    FUN_0c1ff898(iVar6,0x2cc18548,uVar5);
                    FUN_0ca46938(auStack_68,0x40,0x2cbe8de4,*(undefined4 *)(iVar9 + iVar7 * 8 + 4));
                    uVar5 = FUN_0c200090(auStack_68);
                    FUN_0c1ff898(iVar6,0x2cc1d3e4,uVar5);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < piVar10[0x2d]);
                }
                FUN_0ca46938(auStack_68,0x40,0x2cc355d4,piVar10[0x23]);
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7e7c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2cbf4c2c,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar10 + 0x22));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2cbd5034;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2cbd5034,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar10 + 0x24));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2cbdcb54;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2cbdcb54,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x91));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2cbd5008;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c4c,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x92));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7c58;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c58,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x93));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7c6c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c64,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x9a));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7c7c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c74,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)(piVar10 + 0x25));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7c90;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c84,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x9b));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7cd0;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7cd0,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined2 *)(piVar10 + 0x2f));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7ce0;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7ce0,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x99));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7cf4;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7cf4,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x95));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7c94;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7c94,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x96));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7ca4;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7ca4,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cca9584,*(undefined1 *)((int)piVar10 + 0x97));
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7cbc;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7cbc,iVar4);
                FUN_0ca46938(auStack_68,0x40,0x2cc355d4,piVar10[0x27]);
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7d14;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d14,iVar4);
                iVar4 = FUN_0c2000e8();
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7d20;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d20,iVar4);
                if (0 < piVar10[0x29]) {
                  iVar7 = 0;
                  do {
                    while( true ) {
                      FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                   *(undefined4 *)(piVar10[0x2a] + iVar7 * 4));
                      iVar6 = FUN_0c200090(auStack_68);
                      if (iVar6 == 0) break;
                      FUN_0c1ff860(iVar4,iVar6);
                      iVar7 = iVar7 + 1;
                      if (piVar10[0x29] <= iVar7) goto LAB_0c8b5b18;
                    }
                    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2cbf75a8);
                    FUN_0c1ff860(iVar4,0);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < piVar10[0x29]);
                }
LAB_0c8b5b18:
                iVar4 = FUN_0c2000e8();
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7d2c;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d2c,iVar4);
                if (0 < piVar10[0x2b]) {
                  iVar7 = 0;
                  do {
                    while( true ) {
                      FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                   *(undefined4 *)(piVar10[0x2c] + iVar7 * 4));
                      iVar6 = FUN_0c200090(auStack_68);
                      if (iVar6 == 0) break;
                      FUN_0c1ff860(iVar4,iVar6);
                      iVar7 = iVar7 + 1;
                      if (piVar10[0x2b] <= iVar7) goto LAB_0c8b5b76;
                    }
                    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,0x2cbf75a8);
                    FUN_0c1ff860(iVar4,0);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < piVar10[0x2b]);
                }
LAB_0c8b5b76:
                FUN_0ca46938(auStack_68,0x40,0x2ccb3144,piVar10[0x30]);
                iVar4 = FUN_0c200090(auStack_68);
                if (iVar4 == 0) {
                  uVar5 = 0x2ccc7d04;
                  goto LAB_0c8b5d50;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d04,iVar4);
                iVar4 = FUN_0c2000e8();
                if (iVar4 == 0) {
                  FUN_0ca4ef40(3,0,0x2ccc7e88,0x2cc66bd0,0x2cdfc7f4);
                  goto LAB_0c8b57f8;
                }
                FUN_0c1ff898(iVar3,0x2ccc7d58,iVar4);
                if (piVar10[0x27] != 0) {
                  uVar8 = 0;
                  do {
                    iVar3 = FUN_0c20010c();
                    if (iVar3 == 0) {
                      FUN_0ca4ef40(3,0,0x2ccc7eb0,0x2cc66bd0,0x2cdfc7f4);
                      goto LAB_0c8b57f8;
                    }
                    FUN_0c1ff860(iVar4,iVar3);
                    uVar5 = FUN_0c200090(piVar10[0x28] + uVar8 * 0x41);
                    FUN_0c1ff898(iVar3,0x2ccceadc,uVar5);
                    FUN_0ca46938(auStack_68,0x40,0x2cc355d4,
                                 *(undefined1 *)(piVar10[0x28] + uVar8 * 0x41 + 0x40));
                    uVar5 = FUN_0c200090(auStack_68);
                    FUN_0c1ff898(iVar3,0x2cbd5034,uVar5);
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < (uint)piVar10[0x27]);
                }
              }
              iVar2 = FUN_0c1ff65c(iVar1);
              FUN_0c1feff0(iVar1);
              if (iVar2 != 0) {
                uVar5 = func_0x0c5975d8(iVar2);
                uVar5 = FUN_0c8fd1e0(param_1,0x20,iVar2,uVar5);
                FUN_0c200308(iVar2);
                return uVar5;
              }
              goto LAB_0c8b57fe;
            }
            uVar5 = 0x2cbe2198;
          }
        }
      }
    }
LAB_0c8b5d50:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc7f4,uVar5);
LAB_0c8b57f8:
    FUN_0c1feff0(iVar1);
  }
LAB_0c8b57fe:
  FUN_0ca4ef40(3,0,0x2ccc7ed4,0x2cc66bd0,0x2cdfc810);
  return 0xffffffff;
}


