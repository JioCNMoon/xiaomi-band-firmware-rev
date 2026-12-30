// FUN_0c7dbbe0 @ 0xc7dbbe0  (thumb)

void FUN_0c7dbbe0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  byte bVar14;
  bool bVar15;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  piRam2013ce90 = (int *)0x2013ce94;
  piRam2013ce94 = (int *)0x0;
  iRam2013ce98 = 0;
  uStack_40 = uRam2cda69c8;
  uStack_3c = uRam2cda69cc;
  uStack_38 = uRam2cda69d0;
  uStack_34 = uRam2cda69d4;
  uStack_30 = uRam2cda69d8;
  uStack_2c = uRam2cda69dc;
  puStack_44 = &uStack_40;
  do {
    piVar1 = (int *)FUN_0c689664(0x1c);
    puVar9 = puStack_44 + 1;
    uVar13 = *puStack_44;
    uVar2 = func_0x0c4c85b0(uVar13);
    if (uVar2 < 0xb) {
      *(char *)(piVar1 + 4) = (char)(uVar2 << 1);
      iVar10 = (int)piVar1 + 0x11;
      if (uVar2 != 0) goto LAB_0c7dbe4a;
    }
    else {
      uVar11 = uVar2 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c689664(uVar11);
      piVar1[4] = uVar11 | 1;
      piVar1[5] = uVar2;
      piVar1[6] = iVar10;
LAB_0c7dbe4a:
      iVar10 = func_0x0c4c7d80(iVar10,uVar13,uVar2);
    }
    *(undefined1 *)(iVar10 + uVar2) = 0;
    piVar5 = piRam2013ce94;
    if (piRam2013ce90 == (int *)0x2013ce94) {
      if (piRam2013ce94 == (int *)0x0) {
        piVar6 = (int *)0x2013ce94;
        piVar8 = (int *)0x2013ce94;
        goto LAB_0c7dbcf6;
      }
      if (iRam2013ce98 == 0) {
        piVar6 = (int *)0x2013ce94;
        piVar8 = (int *)0x2013ce98;
        goto LAB_0c7dbcf6;
      }
      if (piVar1 != (int *)0x0) {
        bVar14 = *(byte *)(piVar1 + 4);
LAB_0c7dbde6:
        if ((bVar14 & 1) != 0) {
          FUN_0c688864(piVar1[6],piVar1[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar1,0x1c);
      }
    }
    else {
      piVar8 = piRam2013ce94;
      if (piRam2013ce94 == (int *)0x0) {
        piVar8 = (int *)0x2013ce94;
        do {
          piVar6 = (int *)piVar8[2];
          bVar15 = piVar8 == (int *)*piVar6;
          piVar8 = piVar6;
        } while (bVar15);
      }
      else {
        do {
          piVar6 = piVar8;
          piVar8 = (int *)piVar6[1];
        } while ((int *)piVar6[1] != (int *)0x0);
      }
      bVar14 = *(byte *)(piVar1 + 4);
      if ((bVar14 & 1) == 0) {
        uVar2 = (uint)(bVar14 >> 1);
        iVar10 = (int)piVar1 + 0x11;
      }
      else {
        uVar2 = piVar1[5];
        iVar10 = piVar1[6];
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        uVar11 = piVar6[5];
        iVar3 = piVar6[6];
      }
      else {
        uVar11 = (uint)(*(byte *)(piVar6 + 4) >> 1);
        iVar3 = (int)piVar6 + 0x11;
      }
      uVar7 = uVar2;
      if (uVar11 <= uVar2) {
        uVar7 = uVar11;
      }
      iVar3 = FUN_0c130b48(iVar3,iVar10,uVar7);
      if (iVar3 == 0) {
        if (uVar2 <= uVar11) goto LAB_0c7dbc9e;
LAB_0c7dbdd4:
        if (piVar5 != (int *)0x0) {
          if (piVar6[1] != 0) goto LAB_0c7dbde6;
          piVar8 = piVar6 + 1;
          goto LAB_0c7dbcf6;
        }
      }
      else {
        if (iVar3 < 0) goto LAB_0c7dbdd4;
LAB_0c7dbc9e:
        if (piVar5 != (int *)0x0) {
          piVar8 = (int *)0x2013ce94;
          do {
            while( true ) {
              piVar6 = piVar5;
              if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                uVar11 = piVar6[5];
                iVar3 = piVar6[6];
              }
              else {
                uVar11 = (uint)(*(byte *)(piVar6 + 4) >> 1);
                iVar3 = (int)piVar6 + 0x11;
              }
              uVar7 = uVar2;
              if (uVar11 <= uVar2) {
                uVar7 = uVar11;
              }
              iVar4 = FUN_0c130b48(iVar10,iVar3,uVar7);
              if (iVar4 != 0) break;
              if (uVar2 < uVar11) goto LAB_0c7dbe06;
              if (uVar11 < uVar2) {
                iVar3 = FUN_0c130b48(iVar3,iVar10,uVar7);
                if (iVar3 == 0) goto LAB_0c7dbe24;
              }
              else {
                iVar3 = FUN_0c130b48(iVar3,iVar10,uVar7);
                if (iVar3 == 0) goto LAB_0c7dbcee;
              }
LAB_0c7dbe1e:
              if (-1 < iVar3) {
                iVar10 = *piVar8;
joined_r0x0c7dbcf4:
                if (iVar10 != 0) goto LAB_0c7dbde6;
                goto LAB_0c7dbcf6;
              }
LAB_0c7dbe24:
              if ((int *)piVar6[1] == (int *)0x0) {
                piVar8 = piVar6 + 1;
                goto LAB_0c7dbcf6;
              }
              piVar5 = (int *)piVar6[1];
              piVar8 = piVar6 + 1;
            }
            if (-1 < iVar4) {
              iVar3 = FUN_0c130b48(iVar3,iVar10,uVar7);
              if (iVar3 != 0) goto LAB_0c7dbe1e;
              if (uVar2 <= uVar11) {
LAB_0c7dbcee:
                iVar10 = *piVar8;
                goto joined_r0x0c7dbcf4;
              }
              goto LAB_0c7dbe24;
            }
LAB_0c7dbe06:
            piVar5 = (int *)*piVar6;
            piVar8 = piVar6;
          } while ((int *)*piVar6 != (int *)0x0);
          goto LAB_0c7dbcf6;
        }
      }
      piVar6 = (int *)0x2013ce94;
      piVar8 = (int *)0x2013ce94;
LAB_0c7dbcf6:
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = (int)piVar6;
      *piVar8 = (int)piVar1;
      piVar5 = piRam2013ce94;
      if ((int *)*piRam2013ce90 != (int *)0x0) {
        piVar1 = (int *)*piVar8;
        piRam2013ce90 = (int *)*piRam2013ce90;
      }
      bVar15 = piVar1 == piRam2013ce94;
      *(bool *)(piVar1 + 3) = bVar15;
      if (!bVar15) {
        do {
          piVar8 = (int *)piVar1[2];
          if ((char)piVar8[3] != '\0') break;
          piVar12 = (int *)piVar8[2];
          piVar6 = (int *)*piVar12;
          if (piVar8 == piVar6) {
            piVar6 = (int *)piVar12[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar8 != piVar1) {
                piVar1 = (int *)piVar8[1];
                iVar10 = *piVar1;
                piVar8[1] = iVar10;
                if (iVar10 != 0) {
                  *(int **)(iVar10 + 8) = piVar8;
                  piVar12 = (int *)piVar8[2];
                }
                piVar1[2] = (int)piVar12;
                piVar5 = (int *)*piVar12;
                if (piVar8 == piVar5) {
                  *piVar12 = (int)piVar1;
                }
                if (piVar8 != piVar5) {
                  piVar12[1] = (int)piVar1;
                }
                *piVar1 = (int)piVar8;
                piVar8[2] = (int)piVar1;
                piVar1 = piVar8;
              }
              iVar10 = piVar1[2];
              *(undefined1 *)(iVar10 + 0xc) = 1;
              piVar1 = *(int **)(iVar10 + 8);
              *(undefined1 *)(piVar1 + 3) = 0;
              iVar3 = *piVar1;
              iVar10 = *(int *)(iVar3 + 4);
              *piVar1 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar1;
              }
              piVar8 = (int *)piVar1[2];
              *(int **)(iVar3 + 8) = piVar8;
              piVar5 = (int *)*piVar8;
              if (piVar1 == piVar5) {
                *piVar8 = iVar3;
              }
              if (piVar1 != piVar5) {
                piVar8[1] = iVar3;
              }
              *(int **)(iVar3 + 4) = piVar1;
              piVar1[2] = iVar3;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 == piVar1) {
              iVar10 = piVar1[1];
              *piVar8 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar8;
                piVar12 = (int *)piVar8[2];
              }
              piVar1[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar8 == piVar5) {
                *piVar12 = (int)piVar1;
              }
              if (piVar8 != piVar5) {
                piVar12[1] = (int)piVar1;
              }
              piVar1[1] = (int)piVar8;
              piVar8[2] = (int)piVar1;
              piVar1 = piVar8;
            }
            iVar10 = piVar1[2];
            *(undefined1 *)(iVar10 + 0xc) = 1;
            iVar3 = *(int *)(iVar10 + 8);
            *(undefined1 *)(iVar3 + 0xc) = 0;
            piVar1 = *(int **)(iVar3 + 4);
            iVar10 = *piVar1;
            *(int *)(iVar3 + 4) = iVar10;
            if (iVar10 != 0) {
              *(int *)(iVar10 + 8) = iVar3;
            }
            piVar5 = *(int **)(iVar3 + 8);
            piVar1[2] = (int)piVar5;
            iVar10 = *piVar5;
            if (iVar3 == iVar10) {
              *piVar5 = (int)piVar1;
            }
            if (iVar3 != iVar10) {
              piVar5[1] = (int)piVar1;
            }
            *piVar1 = iVar3;
            *(int **)(iVar3 + 8) = piVar1;
            break;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar5 == piVar12;
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar1 = piVar12;
        } while (piVar5 != piVar12);
      }
      iRam2013ce98 = iRam2013ce98 + 1;
    }
    puStack_44 = puVar9;
    if (&uStack_28 == puVar9) {
      FUN_0c68871c(0x2013ce90,&UNK_0c8988d1,0x200c8944);
      return;
    }
  } while( true );
}


