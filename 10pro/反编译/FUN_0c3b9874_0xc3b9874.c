// FUN_0c3b9874 @ 0xc3b9874  (thumb)

undefined4 FUN_0c3b9874(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int unaff_r4;
  int *piVar10;
  int *unaff_r5;
  uint uVar11;
  int *piVar12;
  uint unaff_r6;
  uint *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar13;
  
  while ((bool)in_CY && !(bool)in_ZR) {
    piVar12 = (int *)unaff_r5[1];
    unaff_r9 = unaff_r5 + 1;
    if ((int *)unaff_r5[1] == (int *)0x0) {
      unaff_r9 = unaff_r5 + 1;
      goto LAB_0c3b979c;
    }
    while( true ) {
      unaff_r5 = piVar12;
      in_CY = (uint)unaff_r5[4] <= unaff_r6;
      in_ZR = unaff_r6 == unaff_r5[4];
      if ((bool)in_CY) break;
      piVar12 = (int *)*unaff_r5;
      unaff_r9 = unaff_r5;
      if ((int *)*unaff_r5 == (int *)0x0) goto LAB_0c3b979c;
    }
  }
  if (*unaff_r9 == 0) {
LAB_0c3b979c:
    puVar1 = (undefined4 *)FUN_0c689664(0x14);
    puVar1[4] = unaff_r6;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = unaff_r5;
    *unaff_r9 = (int)puVar1;
    iVar8 = *(int *)*unaff_r10;
    if (iVar8 != 0) {
      *unaff_r10 = iVar8;
    }
    piVar12 = (int *)*unaff_r9;
    piVar3 = (int *)unaff_r10[1];
    bVar13 = piVar3 == piVar12;
    if (bVar13) {
      iVar8 = 1;
    }
    uVar6 = (undefined1)iVar8;
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar10 = (int *)piVar12[2];
        if ((char)piVar10[3] != '\0') break;
        piVar2 = (int *)piVar10[2];
        piVar9 = (int *)*piVar2;
        if (piVar10 == piVar9) {
          piVar9 = (int *)piVar2[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar10 != piVar12) {
              piVar12 = (int *)piVar10[1];
              iVar8 = *piVar12;
              piVar10[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar10;
                piVar2 = (int *)piVar10[2];
              }
              piVar12[2] = (int)piVar2;
              piVar3 = (int *)*piVar2;
              if (piVar10 == piVar3) {
                *piVar2 = (int)piVar12;
              }
              if (piVar10 != piVar3) {
                piVar2[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar10;
              piVar10[2] = (int)piVar12;
              piVar12 = piVar10;
            }
            piVar3 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar5 = *piVar3;
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar8 = *(int *)(iVar5 + 4);
            *piVar3 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
            }
            piVar12 = (int *)piVar3[2];
            *(int **)(iVar5 + 8) = piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar3 == piVar10) {
              *piVar12 = iVar5;
            }
            if (piVar3 != piVar10) {
              piVar12[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar3;
            piVar3[2] = iVar5;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar3 = (int *)*piVar10;
          if (piVar12 == piVar3) {
            iVar8 = piVar3[1];
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
              piVar2 = (int *)piVar10[2];
            }
            piVar3[2] = (int)piVar2;
            piVar12 = (int *)*piVar2;
            if (piVar10 == piVar12) {
              *piVar2 = (int)piVar3;
            }
            if (piVar10 != piVar12) {
              piVar2[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar10;
            piVar10[2] = (int)piVar3;
            piVar12 = piVar10;
          }
          iVar5 = *(int *)(piVar12[2] + 8);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          piVar12 = *(int **)(iVar5 + 4);
          *(undefined1 *)(iVar5 + 0xc) = 0;
          iVar8 = *piVar12;
          *(int *)(iVar5 + 4) = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 8) = iVar5;
          }
          piVar3 = *(int **)(iVar5 + 8);
          piVar12[2] = (int)piVar3;
          iVar8 = *piVar3;
          if (iVar5 == iVar8) {
            *piVar3 = (int)piVar12;
          }
          if (iVar5 != iVar8) {
            piVar3[1] = (int)piVar12;
          }
          *piVar12 = iVar5;
          *(int **)(iVar5 + 8) = piVar12;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar2 + 3) = piVar3 == piVar2;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar12 = piVar2;
      } while (piVar3 != piVar2);
    }
    unaff_r6 = *unaff_r8;
    unaff_r10[2] = unaff_r10[2] + 1;
  }
  iVar8 = FUN_0c36dbcc(unaff_r6,3);
  if ((iVar8 == 0) || (bVar4 = *(byte *)(unaff_r4 + 0x18), bVar4 == 4)) {
    FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 8),unaff_r4 + 0x10,uRam2cd46490);
    bVar4 = *(byte *)(unaff_r4 + 0x18);
  }
  uVar11 = *unaff_r8;
  bVar4 = bVar4 | *(byte *)(unaff_r4 + 0x19);
  *(byte *)(unaff_r4 + 0x19) = bVar4;
  *(undefined1 *)(unaff_r4 + 0x18) = 0;
  if (uVar11 == 0) {
    uVar11 = FUN_0c689664(0x10);
    if (uVar11 != 0) {
      FUN_0c36dbac(uVar11,0x2cb718c0);
    }
    *unaff_r8 = uVar11;
    if (piRam2010a1ec == (int *)0x0) {
      piVar10 = (int *)0x2010a1ec;
      piVar3 = piVar10;
    }
    else {
      piVar12 = piRam2010a1ec;
      piVar3 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar10 = piVar12;
          uVar7 = piVar10[4];
          if (uVar7 <= uVar11) break;
          piVar12 = (int *)*piVar10;
          piVar3 = piVar10;
          if ((int *)*piVar10 == (int *)0x0) goto LAB_0c3b964c;
        }
        if (uVar7 > uVar11 || uVar11 == uVar7) {
          if (*piVar3 == 0) goto LAB_0c3b964c;
          bVar4 = *(byte *)(unaff_r4 + 0x19);
          goto LAB_0c3b94d6;
        }
        piVar3 = piVar10 + 1;
        piVar12 = (int *)piVar10[1];
      } while ((int *)piVar10[1] != (int *)0x0);
      piVar3 = piVar10 + 1;
    }
LAB_0c3b964c:
    puVar1 = (undefined4 *)FUN_0c689664(0x14);
    puVar1[4] = uVar11;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = piVar10;
    *piVar3 = (int)puVar1;
    piVar12 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piRam2010a1e8 = piVar10;
    }
    piVar3 = (int *)*piVar3;
    bVar13 = piRam2010a1ec == piVar3;
    if (bVar13) {
      piVar10 = (int *)0x1;
    }
    uVar6 = SUB41(piVar10,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar10 = (int *)piVar3[2];
        if ((char)piVar10[3] != '\0') break;
        piVar2 = (int *)piVar10[2];
        piVar9 = (int *)*piVar2;
        if (piVar10 == piVar9) {
          piVar9 = (int *)piVar2[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            piVar12 = (int *)*piVar10;
            if (piVar3 != (int *)*piVar10) {
              piVar12 = (int *)piVar10[1];
              iVar8 = *piVar12;
              piVar10[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar10;
                piVar2 = (int *)piVar10[2];
              }
              piVar12[2] = (int)piVar2;
              piVar3 = (int *)*piVar2;
              if (piVar10 == piVar3) {
                *piVar2 = (int)piVar12;
              }
              if (piVar10 != piVar3) {
                piVar2[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar10;
              piVar10[2] = (int)piVar12;
              piVar12 = piVar10;
            }
            piVar3 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar5 = *piVar3;
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar8 = *(int *)(iVar5 + 4);
            *piVar3 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
            }
            piVar12 = (int *)piVar3[2];
            *(int **)(iVar5 + 8) = piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar3 == piVar10) {
              *piVar12 = iVar5;
            }
            if (piVar3 != piVar10) {
              piVar12[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar3;
            piVar3[2] = iVar5;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar12 = (int *)*piVar10;
          if (piVar3 == piVar12) {
            iVar8 = piVar12[1];
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
              piVar2 = (int *)piVar10[2];
            }
            piVar12[2] = (int)piVar2;
            piVar3 = (int *)*piVar2;
            if (piVar10 == piVar3) {
              *piVar2 = (int)piVar12;
            }
            if (piVar10 != piVar3) {
              piVar2[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar10;
            piVar10[2] = (int)piVar12;
            piVar3 = piVar10;
          }
          iVar5 = *(int *)(piVar3[2] + 8);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          piVar12 = *(int **)(iVar5 + 4);
          *(undefined1 *)(iVar5 + 0xc) = 0;
          iVar8 = *piVar12;
          *(int *)(iVar5 + 4) = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 8) = iVar5;
          }
          piVar3 = *(int **)(iVar5 + 8);
          piVar12[2] = (int)piVar3;
          iVar8 = *piVar3;
          if (iVar5 == iVar8) {
            *piVar3 = (int)piVar12;
          }
          if (iVar5 != iVar8) {
            piVar3[1] = (int)piVar12;
          }
          *piVar12 = iVar5;
          *(int **)(iVar5 + 8) = piVar12;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar2 + 3) = piVar12 == piVar2;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar3 = piVar2;
      } while (piVar12 != piVar2);
    }
    uVar11 = *unaff_r8;
    iRam2010a1f0 = iRam2010a1f0 + 1;
    bVar4 = *(byte *)(unaff_r4 + 0x19);
  }
LAB_0c3b94d6:
  FUN_0c36dc04(uVar11,2,bVar4);
  return 0;
}


