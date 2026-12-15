// FUN_0c4c6d50 @ 0xc4c6d50  (thumb)

undefined8 FUN_0c4c6d50(void)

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
  
  piRam20103ef0 = (int *)0x20103ef4;
  piRam20103ef4 = (int *)0x0;
  iRam20103ef8 = 0;
  uStack_40 = uRam2cdb3d44;
  uStack_3c = uRam2cdb3d48;
  uStack_38 = uRam2cdb3d4c;
  uStack_34 = uRam2cdb3d50;
  uStack_30 = uRam2cdb3d54;
  uStack_2c = uRam2cdb3d58;
  puStack_44 = &uStack_40;
LAB_0c4c6d7a:
  do {
    piVar1 = (int *)FUN_0c9c1e5c(0x1c);
    puVar9 = puStack_44 + 1;
    uVar13 = *puStack_44;
    uVar2 = func_0x0c5975d8(uVar13);
    if (uVar2 < 0xb) {
      *(char *)(piVar1 + 4) = (char)(uVar2 << 1);
      iVar10 = (int)piVar1 + 0x11;
      if (uVar2 != 0) goto LAB_0c4c7256;
    }
    else {
      uVar11 = uVar2 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c9c1e5c(uVar11);
      piVar1[4] = uVar11 | 1;
      piVar1[5] = uVar2;
      piVar1[6] = iVar10;
LAB_0c4c7256:
      iVar10 = func_0x0c595c58(iVar10,uVar13,uVar2);
    }
    *(undefined1 *)(iVar10 + uVar2) = 0;
    piVar5 = piRam20103ef4;
    puStack_44 = puVar9;
    if (piRam20103ef0 != (int *)0x20103ef4) {
      piVar8 = piRam20103ef4;
      if (piRam20103ef4 == (int *)0x0) {
        piVar8 = (int *)0x20103ef4;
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
      iVar3 = FUN_0ca4ed90(iVar3,iVar10,uVar7);
      if (iVar3 == 0) {
        if (uVar2 <= uVar11) goto LAB_0c4c6e10;
LAB_0c4c7132:
        if (piVar5 != (int *)0x0) {
          if (piVar6[1] != 0) goto LAB_0c4c7146;
          piVar8 = piVar6 + 1;
          goto LAB_0c4c6e6a;
        }
      }
      else {
        if (iVar3 < 0) goto LAB_0c4c7132;
LAB_0c4c6e10:
        if (piVar5 != (int *)0x0) {
          piVar8 = (int *)0x20103ef4;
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
              iVar4 = FUN_0ca4ed90(iVar10,iVar3,uVar7);
              if (iVar4 != 0) break;
              if (uVar2 < uVar11) goto LAB_0c4c7168;
              if (uVar11 < uVar2) {
                iVar3 = FUN_0ca4ed90(iVar3,iVar10,uVar7);
                if (iVar3 == 0) goto LAB_0c4c7188;
              }
              else {
                iVar3 = FUN_0ca4ed90(iVar3,iVar10,uVar7);
                if (iVar3 == 0) goto LAB_0c4c6e60;
              }
LAB_0c4c7182:
              if (-1 < iVar3) {
                iVar10 = *piVar8;
joined_r0x0c4c6e66:
                if (iVar10 != 0) goto LAB_0c4c7146;
                goto LAB_0c4c6e6a;
              }
LAB_0c4c7188:
              if ((int *)piVar6[1] == (int *)0x0) {
                piVar8 = piVar6 + 1;
                goto LAB_0c4c6e6a;
              }
              piVar5 = (int *)piVar6[1];
              piVar8 = piVar6 + 1;
            }
            if (-1 < iVar4) {
              iVar3 = FUN_0ca4ed90(iVar3,iVar10,uVar7);
              if (iVar3 != 0) goto LAB_0c4c7182;
              if (uVar2 <= uVar11) {
LAB_0c4c6e60:
                iVar10 = *piVar8;
                goto joined_r0x0c4c6e66;
              }
              goto LAB_0c4c7188;
            }
LAB_0c4c7168:
            piVar5 = (int *)*piVar6;
            piVar8 = piVar6;
          } while ((int *)*piVar6 != (int *)0x0);
          goto LAB_0c4c6e6a;
        }
      }
      piVar6 = (int *)0x20103ef4;
      piVar8 = (int *)0x20103ef4;
LAB_0c4c6e6a:
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = (int)piVar6;
      *piVar8 = (int)piVar1;
      piVar5 = piRam20103ef4;
      if ((int *)*piRam20103ef0 != (int *)0x0) {
        piVar1 = (int *)*piVar8;
        piRam20103ef0 = (int *)*piRam20103ef0;
      }
      bVar15 = piRam20103ef4 == piVar1;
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
      iRam20103ef8 = iRam20103ef8 + 1;
      if (puVar9 == &uStack_28) break;
      goto LAB_0c4c6d7a;
    }
    if (piRam20103ef4 == (int *)0x0) {
      piVar6 = (int *)0x20103ef4;
      piVar8 = (int *)0x20103ef4;
      goto LAB_0c4c6e6a;
    }
    if (iRam20103ef8 == 0) {
      piVar6 = (int *)0x20103ef4;
      piVar8 = (int *)0x20103ef8;
      goto LAB_0c4c6e6a;
    }
    if (piVar1 != (int *)0x0) {
      bVar14 = *(byte *)(piVar1 + 4);
LAB_0c4c7146:
      if ((bVar14 & 1) != 0) {
        FUN_0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar1,0x1c);
    }
  } while (puVar9 != &uStack_28);
  FUN_0ca41f00(0x20103ef0,0xc4c3601,0x200ee6fc);
  piRam20103ee4 = (int *)0x20103ee8;
  uStack_40 = uRam2cdb3d5c;
  uStack_3c = uRam2cdb3d60;
  uStack_38 = uRam2cdb3d64;
  uStack_34 = uRam2cdb3d68;
  piRam20103ee8 = (int *)0x0;
  iRam20103eec = 0;
  puStack_44 = &uStack_40;
  do {
    piVar1 = (int *)FUN_0c9c1e5c(0x1c);
    puVar9 = puStack_44 + 1;
    uVar13 = *puStack_44;
    uVar2 = func_0x0c5975d8(uVar13);
    if (uVar2 < 0xb) {
      *(char *)(piVar1 + 4) = (char)(uVar2 << 1);
      iVar10 = (int)piVar1 + 0x11;
      if (uVar2 != 0) goto LAB_0c4c722e;
    }
    else {
      uVar11 = uVar2 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c9c1e5c(uVar11);
      piVar1[4] = uVar11 | 1;
      piVar1[5] = uVar2;
      piVar1[6] = iVar10;
LAB_0c4c722e:
      iVar10 = func_0x0c595c58(iVar10,uVar13,uVar2);
    }
    *(undefined1 *)(iVar10 + uVar2) = 0;
    piVar5 = piRam20103ee8;
    if (piRam20103ee4 == (int *)0x20103ee8) {
      if (piRam20103ee8 == (int *)0x0) {
        piVar6 = (int *)0x20103ee8;
        piVar8 = (int *)0x20103ee8;
        goto LAB_0c4c7054;
      }
      if (iRam20103eec == 0) {
        piVar6 = (int *)0x20103ee8;
        piVar8 = (int *)0x20103eec;
        goto LAB_0c4c7054;
      }
      if (piVar1 != (int *)0x0) {
        bVar14 = *(byte *)(piVar1 + 4);
LAB_0c4c71ae:
        if ((bVar14 & 1) != 0) {
          FUN_0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar1,0x1c);
      }
    }
    else {
      piVar8 = piRam20103ee8;
      if (piRam20103ee8 == (int *)0x0) {
        piVar8 = (int *)0x20103ee8;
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
      iVar3 = FUN_0ca4ed90(iVar3,iVar10,uVar7);
      if (iVar3 == 0) {
        if (uVar2 <= uVar11) goto LAB_0c4c6ffa;
LAB_0c4c719a:
        if (piVar5 != (int *)0x0) {
          if (piVar6[1] != 0) goto LAB_0c4c71ae;
          piVar8 = piVar6 + 1;
          goto LAB_0c4c7054;
        }
      }
      else {
        if (iVar3 < 0) goto LAB_0c4c719a;
LAB_0c4c6ffa:
        if (piVar5 != (int *)0x0) {
          piVar8 = (int *)0x20103ee8;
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
              iVar4 = FUN_0ca4ed90(iVar10,iVar3,uVar7);
              if (iVar4 != 0) break;
              if (uVar2 < uVar11) goto LAB_0c4c71e8;
              if (uVar11 < uVar2) {
                iVar3 = FUN_0ca4ed90(iVar3,iVar10,uVar7);
                if (iVar3 == 0) goto LAB_0c4c7208;
              }
              else {
                iVar3 = FUN_0ca4ed90(iVar3,iVar10,uVar7);
                if (iVar3 == 0) goto LAB_0c4c704a;
              }
LAB_0c4c7202:
              if (-1 < iVar3) {
                iVar10 = *piVar8;
joined_r0x0c4c7050:
                if (iVar10 != 0) goto LAB_0c4c71ae;
                goto LAB_0c4c7054;
              }
LAB_0c4c7208:
              if ((int *)piVar6[1] == (int *)0x0) {
                piVar8 = piVar6 + 1;
                goto LAB_0c4c7054;
              }
              piVar5 = (int *)piVar6[1];
              piVar8 = piVar6 + 1;
            }
            if (-1 < iVar4) {
              iVar3 = FUN_0ca4ed90(iVar3,iVar10,uVar7);
              if (iVar3 != 0) goto LAB_0c4c7202;
              if (uVar2 <= uVar11) {
LAB_0c4c704a:
                iVar10 = *piVar8;
                goto joined_r0x0c4c7050;
              }
              goto LAB_0c4c7208;
            }
LAB_0c4c71e8:
            piVar5 = (int *)*piVar6;
            piVar8 = piVar6;
          } while ((int *)*piVar6 != (int *)0x0);
          goto LAB_0c4c7054;
        }
      }
      piVar6 = (int *)0x20103ee8;
      piVar8 = (int *)0x20103ee8;
LAB_0c4c7054:
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = (int)piVar6;
      *piVar8 = (int)piVar1;
      piVar5 = piRam20103ee8;
      if ((int *)*piRam20103ee4 != (int *)0x0) {
        piVar1 = (int *)*piVar8;
        piRam20103ee4 = (int *)*piRam20103ee4;
      }
      bVar15 = piRam20103ee8 == piVar1;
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
      iRam20103eec = iRam20103eec + 1;
    }
    puStack_44 = puVar9;
    if (&uStack_30 == puVar9) {
      return 0xc4c360100000000;
    }
  } while( true );
}


