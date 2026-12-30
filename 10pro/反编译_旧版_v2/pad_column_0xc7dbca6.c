// pad_column @ 0xc7dbca6  (FUN_0c3a2658)

void pad_column(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *unaff_r4;
  int *piVar9;
  int *piVar10;
  uint *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
code_r0x0c7dbca8:
  piVar5 = (int *)0x2013ce94;
LAB_0c7dbcaa:
  do {
    piVar9 = unaff_r4;
    if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
      uVar11 = piVar9[5];
      iVar12 = piVar9[6];
    }
    else {
      uVar11 = (uint)(*(byte *)(piVar9 + 4) >> 1);
      iVar12 = (int)piVar9 + 0x11;
    }
    uVar6 = unaff_r8;
    if (uVar11 <= unaff_r8) {
      uVar6 = uVar11;
    }
    iVar2 = func_0x0c130b48(unaff_r9,iVar12,uVar6);
    if (iVar2 == 0) {
      if (uVar11 <= unaff_r8) {
        if (uVar11 < unaff_r8) {
          iVar12 = func_0x0c130b48(iVar12,unaff_r9,uVar6);
          if (iVar12 == 0) goto LAB_0c7dbe24;
        }
        else {
          iVar12 = func_0x0c130b48(iVar12,unaff_r9,uVar6);
          if (iVar12 == 0) {
LAB_0c7dbcee:
            piVar10 = (int *)unaff_r7[1];
            if (*piVar5 != 0) goto LAB_0c7dbde6;
            goto LAB_0c7dbcf6;
          }
        }
LAB_0c7dbe1e:
        if (-1 < iVar12) {
          uVar11 = *unaff_r7;
          piVar10 = (int *)unaff_r7[1];
          if (*piVar5 != 0) goto LAB_0c7dbde0;
          goto LAB_0c7dbcf6;
        }
LAB_0c7dbe24:
        if ((int *)piVar9[1] == (int *)0x0) {
          piVar10 = (int *)unaff_r7[1];
          piVar5 = piVar9 + 1;
          goto LAB_0c7dbcf6;
        }
        unaff_r4 = (int *)piVar9[1];
        piVar5 = piVar9 + 1;
        goto LAB_0c7dbcaa;
      }
    }
    else if (-1 < iVar2) {
      iVar12 = func_0x0c130b48(iVar12,unaff_r9,uVar6);
      if (iVar12 != 0) goto LAB_0c7dbe1e;
      if (unaff_r8 <= uVar11) goto LAB_0c7dbcee;
      goto LAB_0c7dbe24;
    }
    unaff_r4 = (int *)*piVar9;
    piVar5 = piVar9;
  } while ((int *)*piVar9 != (int *)0x0);
  piVar10 = (int *)unaff_r7[1];
LAB_0c7dbcf6:
  *piVar10 = 0;
  piVar10[1] = 0;
  piVar10[2] = (int)piVar9;
  *piVar5 = (int)piVar10;
  piVar9 = piRam2013ce94;
  if ((int *)*piRam2013ce90 != (int *)0x0) {
    piVar10 = (int *)*piVar5;
    piRam2013ce90 = (int *)*piRam2013ce90;
  }
  bVar13 = piVar10 == piRam2013ce94;
  *(bool *)(piVar10 + 3) = bVar13;
  if (!bVar13) {
    do {
      piVar5 = (int *)piVar10[2];
      if ((char)piVar5[3] != '\0') break;
      piVar7 = (int *)piVar5[2];
      piVar3 = (int *)*piVar7;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar7[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar5 != piVar10) {
            piVar9 = (int *)piVar5[1];
            iVar12 = *piVar9;
            piVar5[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar5;
              piVar7 = (int *)piVar5[2];
            }
            piVar9[2] = (int)piVar7;
            piVar10 = (int *)*piVar7;
            if (piVar5 == piVar10) {
              *piVar7 = (int)piVar9;
            }
            if (piVar5 != piVar10) {
              piVar7[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar5;
            piVar5[2] = (int)piVar9;
            piVar10 = piVar5;
          }
          iVar12 = piVar10[2];
          *(undefined1 *)(iVar12 + 0xc) = 1;
          piVar5 = *(int **)(iVar12 + 8);
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar2 = *piVar5;
          iVar12 = *(int *)(iVar2 + 4);
          *piVar5 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar5;
          }
          piVar10 = (int *)piVar5[2];
          *(int **)(iVar2 + 8) = piVar10;
          piVar9 = (int *)*piVar10;
          if (piVar5 == piVar9) {
            *piVar10 = iVar2;
          }
          if (piVar5 != piVar9) {
            piVar10[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar5;
          piVar5[2] = iVar2;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar5 == piVar10) {
          iVar12 = piVar10[1];
          *piVar5 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar5;
            piVar7 = (int *)piVar5[2];
          }
          piVar10[2] = (int)piVar7;
          piVar9 = (int *)*piVar7;
          if (piVar5 == piVar9) {
            *piVar7 = (int)piVar10;
          }
          if (piVar5 != piVar9) {
            piVar7[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar5;
          piVar5[2] = (int)piVar10;
          piVar10 = piVar5;
        }
        iVar12 = piVar10[2];
        *(undefined1 *)(iVar12 + 0xc) = 1;
        iVar2 = *(int *)(iVar12 + 8);
        *(undefined1 *)(iVar2 + 0xc) = 0;
        piVar5 = *(int **)(iVar2 + 4);
        iVar12 = *piVar5;
        *(int *)(iVar2 + 4) = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 8) = iVar2;
        }
        piVar9 = *(int **)(iVar2 + 8);
        piVar5[2] = (int)piVar9;
        iVar12 = *piVar9;
        if (iVar2 == iVar12) {
          *piVar9 = (int)piVar5;
        }
        if (iVar2 != iVar12) {
          piVar9[1] = (int)piVar5;
        }
        *piVar5 = iVar2;
        *(int **)(iVar2 + 8) = piVar5;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar9 == piVar7;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar10 = piVar7;
    } while (piVar9 != piVar7);
  }
  iRam2013ce98 = iRam2013ce98 + 1;
  if (unaff_r7 + 10 == (uint *)unaff_r7[3]) {
LAB_0c7dbdbe:
    func_0x0c68871c(0x2013ce90,&UNK_0c8988d1,0x200c8944);
    return;
  }
  do {
    piVar10 = (int *)func_0x0c689664(0x1c);
    uVar8 = *(undefined4 *)unaff_r7[3];
    unaff_r7[3] = (uint)((undefined4 *)unaff_r7[3] + 1);
    uVar11 = func_0x0c4c85b0(uVar8);
    if (uVar11 < 0xb) {
      *(char *)(piVar10 + 4) = (char)(uVar11 << 1);
      iVar12 = (int)piVar10 + 0x11;
      if (uVar11 != 0) goto LAB_0c7dbe4a;
    }
    else {
      uVar6 = uVar11 + 0x10 & 0xfffffff0;
      iVar12 = func_0x0c689664(uVar6);
      piVar10[4] = uVar6 | 1;
      piVar10[5] = uVar11;
      piVar10[6] = iVar12;
LAB_0c7dbe4a:
      iVar12 = func_0x0c4c7d80(iVar12,uVar8,uVar11);
    }
    *(undefined1 *)(iVar12 + uVar11) = 0;
    unaff_r4 = piRam2013ce94;
    if (piRam2013ce90 != (int *)0x2013ce94) {
      piVar5 = piRam2013ce94;
      if (piRam2013ce94 == (int *)0x0) {
        piVar5 = (int *)0x2013ce94;
        do {
          piVar9 = (int *)piVar5[2];
          bVar13 = piVar5 == (int *)*piVar9;
          piVar5 = piVar9;
        } while (bVar13);
      }
      else {
        do {
          piVar9 = piVar5;
          piVar5 = (int *)piVar9[1];
        } while ((int *)piVar9[1] != (int *)0x0);
      }
      bVar1 = *(byte *)(piVar10 + 4);
      uVar11 = (uint)bVar1;
      unaff_r7[2] = uVar11 & 1;
      if ((bVar1 & 1) == 0) {
        unaff_r8 = (uint)(bVar1 >> 1);
        unaff_r9 = (int)piVar10 + 0x11;
      }
      else {
        unaff_r8 = piVar10[5];
        unaff_r9 = piVar10[6];
      }
      if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
        uVar6 = piVar9[5];
        iVar12 = piVar9[6];
      }
      else {
        uVar6 = (uint)(*(byte *)(piVar9 + 4) >> 1);
        iVar12 = (int)piVar9 + 0x11;
      }
      uVar4 = unaff_r8;
      if (uVar6 <= unaff_r8) {
        uVar4 = uVar6;
      }
      unaff_r7[1] = uVar6;
      iVar12 = func_0x0c130b48(iVar12,unaff_r9,uVar4);
      if (iVar12 == 0) {
        if (unaff_r8 <= unaff_r7[1]) goto LAB_0c7dbc9e;
LAB_0c7dbdd4:
        if (unaff_r4 != (int *)0x0) {
          if (piVar9[1] != 0) goto LAB_0c7dbde0;
          piVar5 = piVar9 + 1;
          goto LAB_0c7dbcf6;
        }
      }
      else {
        if (iVar12 < 0) goto LAB_0c7dbdd4;
LAB_0c7dbc9e:
        if (unaff_r4 != (int *)0x0) {
          *unaff_r7 = uVar11;
          unaff_r7[1] = (uint)piVar10;
          goto code_r0x0c7dbca8;
        }
      }
      piVar9 = (int *)0x2013ce94;
      piVar5 = piVar9;
      goto LAB_0c7dbcf6;
    }
    if (piRam2013ce94 == (int *)0x0) {
      piVar9 = (int *)0x2013ce94;
      piVar5 = (int *)0x2013ce94;
      goto LAB_0c7dbcf6;
    }
    if (iRam2013ce98 == 0) break;
    if (piVar10 != (int *)0x0) {
      uVar11 = (uint)*(byte *)(piVar10 + 4);
LAB_0c7dbde0:
      unaff_r7[2] = uVar11 & 1;
LAB_0c7dbde6:
      if (unaff_r7[2] != 0) {
        func_0x0c688864(piVar10[6],piVar10[4] & 0xfffffffe);
      }
      func_0x0c688864(piVar10,0x1c);
    }
    if (unaff_r7 + 10 == (uint *)unaff_r7[3]) goto LAB_0c7dbdbe;
  } while( true );
  piVar9 = (int *)0x2013ce94;
  piVar5 = (int *)0x2013ce98;
  goto LAB_0c7dbcf6;
}


