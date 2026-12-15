// FUN_0c715f4c @ 0xc715f4c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c715f4c(int param_1)

{
  int *******pppppppiVar1;
  int iVar2;
  int ******ppppppiVar3;
  int *******pppppppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int ******ppppppiVar10;
  int iStack_34;
  int *******pppppppiStack_30;
  int *******pppppppiStack_2c;
  
  iVar2 = FUN_0c718ad8();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7ca04,0x2cc452d0,0x2cdd6924);
  }
  else {
    iVar2 = FUN_0c1ff808(iVar2,0x2cc28ea4);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7ca1c,0x2cc452d0,0x2cdd6924);
    }
    else {
      if (param_1 != 0) {
        iStack_34 = 0;
LAB_0c715f7e:
        pppppppiStack_30 = (int *******)&pppppppiStack_30;
        pppppppiStack_2c = (int *******)&pppppppiStack_30;
        for (piVar9 = *(int **)(iVar2 + 8); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          ppppppiVar3 = (int ******)FUN_0c715be0(piVar9);
          if (ppppppiVar3 != (int ******)0x0) {
            pppppppiVar4 = (int *******)FUN_0ca57fd4(0xc);
            if (pppppppiVar4 == (int *******)0x0) {
              if (*ppppppiVar3 != (int *****)0x0) {
                FUN_0ca57f88();
              }
              if (ppppppiVar3[1] != (int *****)0x0) {
                FUN_0ca57f88();
              }
              if (ppppppiVar3[2] != (int *****)0x0) {
                FUN_0ca57f88();
              }
              if (ppppppiVar3[3] != (int *****)0x0) {
                FUN_0ca57f88();
              }
              FUN_0ca57f88(ppppppiVar3);
            }
            else {
              *pppppppiVar4 = (int ******)&pppppppiStack_30;
              pppppppiVar4[1] = (int ******)pppppppiStack_2c;
              pppppppiVar4[2] = ppppppiVar3;
              *pppppppiStack_2c = (int ******)pppppppiVar4;
              pppppppiStack_2c = pppppppiVar4;
            }
          }
        }
        piVar9 = *(int **)(param_1 + 8);
        do {
          if (piVar9 == (int *)0x0) {
            iVar2 = FUN_0c20010c();
            uVar5 = FUN_0c2000e8();
            pppppppiVar4 = pppppppiStack_30;
            if ((int ********)pppppppiStack_30 != &pppppppiStack_30) {
              do {
                ppppppiVar3 = pppppppiVar4[2];
                uVar6 = FUN_0c20010c();
                FUN_0c1ffbe0(uVar6,0x2cbe4b54,*ppppppiVar3);
                if (ppppppiVar3[1] != (int *****)0x0) {
                  FUN_0c1ffbe0(uVar6,0x2cc7c900);
                }
                FUN_0c1ffbe0(uVar6,0x2cce25c4,ppppppiVar3[2]);
                FUN_0c1ffbe0(uVar6,0x2cc1dd8c,ppppppiVar3[3]);
                uVar7 = FUN_0ca9d338(ppppppiVar3[4]);
                FUN_0c1ffaf8(uVar7,uVar6,0x2cc1dd98);
                FUN_0c1ff860(uVar5,uVar6);
                pppppppiVar4 = (int *******)*pppppppiVar4;
                pppppppiVar1 = pppppppiStack_30;
              } while ((int ********)pppppppiVar4 != &pppppppiStack_30);
              while (pppppppiStack_30 = pppppppiVar1,
                    (int ********)pppppppiVar1 != &pppppppiStack_30) {
                ppppppiVar3 = pppppppiVar1[1];
                (*pppppppiVar1)[1] = (int *****)ppppppiVar3;
                *ppppppiVar3 = (int *****)*pppppppiVar1;
                ppppppiVar3 = pppppppiVar1[2];
                *pppppppiVar1 = (int ******)0x0;
                pppppppiVar1[1] = (int ******)0x0;
                if (ppppppiVar3 != (int ******)0x0) {
                  if (*ppppppiVar3 != (int *****)0x0) {
                    FUN_0ca57f88();
                  }
                  if (ppppppiVar3[1] != (int *****)0x0) {
                    FUN_0ca57f88();
                  }
                  if (ppppppiVar3[2] != (int *****)0x0) {
                    FUN_0ca57f88();
                  }
                  if (ppppppiVar3[3] != (int *****)0x0) {
                    FUN_0ca57f88();
                  }
                  FUN_0ca57f88(ppppppiVar3);
                }
                FUN_0ca57f88(pppppppiVar1);
                pppppppiVar1 = pppppppiStack_30;
              }
            }
            FUN_0c1ff898(iVar2,0x2cc28ea4,uVar5);
            uVar5 = FUN_0c1ff65c(iVar2);
            if (iStack_34 != 0) {
              FUN_0c1feff0(iStack_34);
            }
            if (iVar2 == 0) {
              return uVar5;
            }
            FUN_0c1feff0(iVar2);
            return uVar5;
          }
          ppppppiVar3 = (int ******)FUN_0c715be0(piVar9);
          pppppppiVar4 = pppppppiStack_30;
          if (ppppppiVar3 != (int ******)0x0) {
            for (; (int ********)pppppppiVar4 != &pppppppiStack_30;
                pppppppiVar4 = (int *******)*pppppppiVar4) {
              iVar2 = func_0x0c597140(pppppppiVar4[2][2],ppppppiVar3[2]);
              if (iVar2 == 0) {
                FUN_0ca4ef40(6,0,0x2cc7cb28,0x2cc452d0,0x2cdd6914,ppppppiVar3[2]);
                ppppppiVar10 = pppppppiVar4[2];
                if (ppppppiVar10 != (int ******)0x0) {
                  if (*ppppppiVar10 != (int *****)0x0) {
                    FUN_0ca57f88();
                  }
                  if (ppppppiVar10[1] != (int *****)0x0) {
                    FUN_0ca57f88();
                  }
                  if (ppppppiVar10[2] != (int *****)0x0) {
                    FUN_0ca57f88();
                  }
                  if (ppppppiVar10[3] != (int *****)0x0) {
                    FUN_0ca57f88();
                  }
                  FUN_0ca57f88(ppppppiVar10);
                }
                pppppppiVar4[2] = ppppppiVar3;
                goto LAB_0c716034;
              }
            }
            pppppppiVar4 = (int *******)FUN_0ca57fd4(0xc);
            if (pppppppiVar4 == (int *******)0x0) {
              if (*ppppppiVar3 != (int *****)0x0) {
                FUN_0ca57f88();
              }
              if (ppppppiVar3[1] != (int *****)0x0) {
                FUN_0ca57f88();
              }
              if (ppppppiVar3[2] != (int *****)0x0) {
                FUN_0ca57f88();
              }
              if (ppppppiVar3[3] != (int *****)0x0) {
                FUN_0ca57f88();
              }
              FUN_0ca57f88(ppppppiVar3);
            }
            else {
              *pppppppiVar4 = (int ******)&pppppppiStack_30;
              pppppppiVar4[1] = (int ******)pppppppiStack_2c;
              pppppppiVar4[2] = ppppppiVar3;
              *pppppppiStack_2c = (int ******)pppppppiVar4;
              pppppppiStack_2c = pppppppiVar4;
            }
          }
LAB_0c716034:
          piVar9 = (int *)*piVar9;
        } while( true );
      }
      iVar8 = FUN_0c8fd2c8(0x2cc7cacc);
      iStack_34 = FUN_0c1ff578();
      if (iVar8 != 0) {
        FUN_0ca57f88(iVar8);
      }
      if (iStack_34 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7caf0,0x2cc452d0,0x2cdd6924);
      }
      else {
        param_1 = FUN_0c1ff808(iStack_34,0x2cc28ea4);
        if (param_1 != 0) goto LAB_0c715f7e;
        FUN_0ca4ef40(3,0,0x2cc7cb0c,0x2cc452d0,0x2cdd6924);
        FUN_0c1feff0(iStack_34);
      }
    }
  }
  return 0;
}


