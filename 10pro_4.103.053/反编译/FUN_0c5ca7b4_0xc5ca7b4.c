// FUN_0c5ca7b4 @ 0xc5ca7b4  (thumb)

void FUN_0c5ca7b4(int param_1,char *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  char cStack_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  float fStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  uint uStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (*param_2 == '\a') {
    if (param_2[8] != '\x01') {
      return;
    }
    if (uRam20104198 == 0) {
      uVar4 = FUN_0c9c1e5c(0x98);
      if (uVar4 != 0) {
        FUN_0c55d7f8(uVar4,0x2cc2f334);
      }
      uRam20104198 = uVar4;
      if (piRam20104224 == (int *)0x0) {
        piVar5 = (int *)0x20104224;
        piVar15 = piVar5;
      }
      else {
        uVar10 = piRam20104224[4];
        piVar15 = (int *)0x20104224;
        bVar16 = uVar10 <= uVar4;
        piVar5 = piRam20104224;
        if (bVar16) goto LAB_0c5ca3a6;
        while (piVar11 = (int *)*piVar5, piVar15 = piVar5, piVar11 != (int *)0x0) {
          while( true ) {
            uVar10 = piVar11[4];
            bVar16 = uVar10 <= uVar4;
            piVar5 = piVar11;
            if (!bVar16) break;
LAB_0c5ca3a6:
            if (!bVar16 || uVar4 == uVar10) {
              if (*piVar15 != 0) goto LAB_0c5ca2ca;
              goto LAB_0c5ca4fa;
            }
            piVar11 = (int *)piVar5[1];
            piVar15 = piVar5 + 1;
            if (piVar11 == (int *)0x0) {
              piVar15 = piVar5 + 1;
              goto LAB_0c5ca4fa;
            }
          }
        }
      }
LAB_0c5ca4fa:
      piVar11 = (int *)FUN_0c9c1e5c(0x14);
      piVar11[4] = uVar4;
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[2] = (int)piVar5;
      *piVar15 = (int)piVar11;
      piVar5 = piRam20104224;
      piVar12 = (int *)*piRam20104220;
      if (piVar12 != (int *)0x0) {
        piVar11 = (int *)*piVar15;
        piRam20104220 = piVar12;
      }
      bVar16 = piRam20104224 == piVar11;
      if (bVar16) {
        piVar12 = (int *)0x1;
      }
      uVar2 = SUB41(piVar12,0);
      if (!bVar16) {
        uVar2 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar2;
      if (!bVar16) {
        do {
          piVar15 = (int *)piVar11[2];
          if ((char)piVar15[3] != '\0') break;
          piVar13 = (int *)piVar15[2];
          piVar12 = (int *)*piVar13;
          if (piVar15 == piVar12) {
            piVar12 = (int *)piVar13[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if ((int *)*piVar15 != piVar11) {
                piVar5 = (int *)piVar15[1];
                iVar6 = *piVar5;
                piVar15[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar15;
                  piVar13 = (int *)piVar15[2];
                }
                piVar5[2] = (int)piVar13;
                piVar11 = (int *)*piVar13;
                if (piVar15 == piVar11) {
                  *piVar13 = (int)piVar5;
                }
                if (piVar15 != piVar11) {
                  piVar13[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar15;
                piVar15[2] = (int)piVar5;
                piVar13 = (int *)piVar5[2];
                piVar15 = piVar5;
              }
              *(undefined1 *)(piVar15 + 3) = 1;
              iVar14 = *piVar13;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar6 = *(int *)(iVar14 + 4);
              *piVar13 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar13;
              }
              piVar15 = (int *)piVar13[2];
              *(int **)(iVar14 + 8) = piVar15;
              piVar5 = (int *)*piVar15;
              if (piVar5 == piVar13) {
                *piVar15 = iVar14;
              }
              if (piVar5 != piVar13) {
                piVar15[1] = iVar14;
              }
              *(int **)(iVar14 + 4) = piVar13;
              piVar13[2] = iVar14;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar15 == piVar11) {
              iVar6 = piVar11[1];
              *piVar15 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar15;
                piVar13 = (int *)piVar15[2];
              }
              piVar11[2] = (int)piVar13;
              piVar5 = (int *)*piVar13;
              if (piVar15 == piVar5) {
                *piVar13 = (int)piVar11;
              }
              if (piVar15 != piVar5) {
                piVar13[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar15;
              piVar15[2] = (int)piVar11;
              piVar13 = (int *)piVar11[2];
              piVar15 = piVar11;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            piVar5 = (int *)piVar13[1];
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar6 = *piVar5;
            piVar13[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar13;
            }
            puVar7 = (undefined4 *)piVar13[2];
            piVar5[2] = (int)puVar7;
            piVar15 = (int *)*puVar7;
            if (piVar15 == piVar13) {
              *puVar7 = piVar5;
            }
            if (piVar15 != piVar13) {
              puVar7[1] = piVar5;
            }
            *piVar5 = (int)piVar13;
            piVar13[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar5 == piVar13;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar11 = piVar13;
        } while (piVar5 != piVar13);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5ca2ca:
    uVar2 = FUN_0c55e7d0(uRam20104198,4);
    if (uRam20104198 == 0) {
      uVar4 = FUN_0c9c1e5c(0x98);
      if (uVar4 != 0) {
        FUN_0c55d7f8(uVar4,0x2cc2f334);
      }
      uRam20104198 = uVar4;
      if (piRam20104224 == (int *)0x0) {
        piVar5 = (int *)0x20104224;
        piVar15 = piVar5;
      }
      else {
        uVar10 = piRam20104224[4];
        piVar15 = (int *)0x20104224;
        bVar16 = uVar10 <= uVar4;
        piVar5 = piRam20104224;
        if (bVar16) goto LAB_0c5ca3f0;
        while (piVar11 = (int *)*piVar5, piVar15 = piVar5, piVar11 != (int *)0x0) {
          while( true ) {
            uVar10 = piVar11[4];
            bVar16 = uVar10 <= uVar4;
            piVar5 = piVar11;
            if (!bVar16) break;
LAB_0c5ca3f0:
            if (!bVar16 || uVar4 == uVar10) {
              if (*piVar15 != 0) goto LAB_0c5ca2dc;
              goto LAB_0c5ca40a;
            }
            piVar11 = (int *)piVar5[1];
            piVar15 = piVar5 + 1;
            if (piVar11 == (int *)0x0) {
              piVar15 = piVar5 + 1;
              goto LAB_0c5ca40a;
            }
          }
        }
      }
LAB_0c5ca40a:
      piVar11 = (int *)FUN_0c9c1e5c(0x14);
      piVar11[4] = uVar4;
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[2] = (int)piVar5;
      *piVar15 = (int)piVar11;
      piVar5 = piRam20104224;
      piVar12 = (int *)*piRam20104220;
      if (piVar12 != (int *)0x0) {
        piVar11 = (int *)*piVar15;
        piRam20104220 = piVar12;
      }
      bVar16 = piRam20104224 == piVar11;
      if (bVar16) {
        piVar12 = (int *)0x1;
      }
      uVar9 = SUB41(piVar12,0);
      if (!bVar16) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar9;
      if (!bVar16) {
        do {
          piVar15 = (int *)piVar11[2];
          if ((char)piVar15[3] != '\0') break;
          piVar13 = (int *)piVar15[2];
          piVar12 = (int *)*piVar13;
          if (piVar15 == piVar12) {
            piVar12 = (int *)piVar13[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if (piVar11 != (int *)*piVar15) {
                piVar5 = (int *)piVar15[1];
                iVar6 = *piVar5;
                piVar15[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar15;
                  piVar13 = (int *)piVar15[2];
                }
                piVar5[2] = (int)piVar13;
                piVar11 = (int *)*piVar13;
                if (piVar15 == piVar11) {
                  *piVar13 = (int)piVar5;
                }
                if (piVar15 != piVar11) {
                  piVar13[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar15;
                piVar15[2] = (int)piVar5;
                piVar13 = (int *)piVar5[2];
                piVar15 = piVar5;
              }
              *(undefined1 *)(piVar15 + 3) = 1;
              iVar14 = *piVar13;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar6 = *(int *)(iVar14 + 4);
              *piVar13 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar13;
              }
              piVar5 = (int *)piVar13[2];
              *(int **)(iVar14 + 8) = piVar5;
              piVar15 = (int *)*piVar5;
              if (piVar15 == piVar13) {
                *piVar5 = iVar14;
              }
              if (piVar15 != piVar13) {
                piVar5[1] = iVar14;
              }
              *(int **)(iVar14 + 4) = piVar13;
              piVar13[2] = iVar14;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            piVar5 = (int *)*piVar15;
            if (piVar11 == piVar5) {
              iVar6 = piVar5[1];
              *piVar15 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar15;
                piVar13 = (int *)piVar15[2];
              }
              piVar5[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar15 == piVar11) {
                *piVar13 = (int)piVar5;
              }
              if (piVar15 != piVar11) {
                piVar13[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar15;
              piVar15[2] = (int)piVar5;
              piVar13 = (int *)piVar5[2];
              piVar15 = piVar5;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            piVar5 = (int *)piVar13[1];
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar6 = *piVar5;
            piVar13[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar13;
            }
            puVar7 = (undefined4 *)piVar13[2];
            piVar5[2] = (int)puVar7;
            piVar15 = (int *)*puVar7;
            if (piVar15 == piVar13) {
              *puVar7 = piVar5;
            }
            if (piVar15 != piVar13) {
              puVar7[1] = piVar5;
            }
            *piVar5 = (int)piVar13;
            piVar13[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar5 == piVar13;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar11 = piVar13;
        } while (piVar5 != piVar13);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5ca2dc:
    uVar4 = FUN_0c55e7d0(uRam20104198,6);
    if (uVar4 < 0x1e) {
      uVar4 = 0x3c;
    }
    fStack_34 = (float)bRam201041ac;
    cStack_38 = cRam201041ad;
    if (cRam201041ad != '\0') {
      cStack_38 = '\x01';
    }
    uStack_2b = 0;
    uStack_36 = 0;
    uStack_2a = 0;
    uStack_30 = (undefined2)uRam201041a4;
    uStack_2e = (undefined2)((uint)uRam201041a4 >> 0x10);
    uStack_2c = (undefined1)uVar4;
    uStack_37 = uVar2;
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x0c596800(*(int *)(param_1 + 0x28),&cStack_38);
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x0c596800(*(int *)(param_1 + 0x2c),&cStack_38);
    }
    FUN_0ca9d35c(CONCAT22(uStack_2e,uStack_30));
    FUN_0ca9d35c(fStack_34);
    FUN_0ca4ef40(6,0,0x2cc3b3bc,0x2cc3b160,uStack_37);
    return;
  }
  if (*param_2 != '\x01') {
    return;
  }
  switch(param_2[10]) {
  case '\x02':
  case '\t':
    FUN_0c5c9dc4();
    if (*(char *)(param_1 + 0x40) == '\0') {
      FUN_0ca4ef40(3,0,0x2cc3b270,0x2cc3b160);
      uStack_20 = 0xffffffff;
    }
    else {
      if (*(char *)(param_1 + 0x44) != '\x02') {
        func_0x0c596e18(param_1 + 0x40,0,0x48);
        func_0x0c596e18(param_1 + 0x50,0,0x38);
        return;
      }
      uStack_20 = 0;
    }
    FUN_0ca4ef40(3,0,0x2cc3b2e8,0x2cc3b160);
    return;
  case '\x03':
    if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x44) != '\x02')) {
      FUN_0ca4ef40(4,0,0x2cc3b254,0x2cc3b160);
      FUN_0c5c9dc4(param_1);
    }
    uVar1 = *(undefined2 *)(param_2 + 8);
    func_0x0c596e18(param_1 + 0x40,0,0x48);
    *(undefined4 *)(param_1 + 0x42) = 0;
    func_0x0c596e18(param_1 + 0x50,0,0x38);
    *(undefined2 *)(param_1 + 0x42) = uVar1;
    *(undefined1 *)(param_1 + 0x40) = 1;
    uStack_20 = (uint)*(ushort *)(param_2 + 8);
    FUN_0ca4ef40(6,0,0x2cc37258,0x2cc3b160);
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar3 = 4;
      uVar8 = 0x2cc3b1a4;
    }
    else {
      if (*(char *)(param_1 + 0x40) != '\0') {
        uStack_30 = 3;
        uStack_2e = 0;
        FUN_0c54f0a8(param_1,0x2cd80e48,0);
        uStack_30 = 0;
        uStack_2e = 0;
        FUN_0c54f0a8(param_1,0x2cdbc2b4,0,0);
        uVar4 = (uint)*(ushort *)(param_1 + 0x42);
        if (uVar4 - 9 < 2) {
          uStack_30 = 0;
          uStack_2e = 0;
          FUN_0c54f0a8(param_1,0x2cdbc28c,0,0);
          uVar4 = (uint)*(ushort *)(param_1 + 0x42);
        }
        if (uVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc3b1fc,0x2cc3b160);
          uVar4 = 1;
        }
        func_0x0c5963a0(*(undefined4 *)(param_1 + 0x2c));
        func_0x0c596588(*(undefined4 *)(param_1 + 0x2c),uVar4);
        func_0x0c595e48(*(undefined4 *)(param_1 + 0x2c),0);
        uVar8 = *(undefined4 *)(param_1 + 0x2c);
        uStack_28 = 0;
        puStack_24 = (undefined4 *)0x0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(2,&uStack_28);
        uVar10 = (int)uStack_20 / 1000000;
        func_0x0c596850(uVar8,uStack_28 * 0x7d,uStack_28 * 1000 + uVar10,
                        (((int)puStack_24 +
                         (((((int)puStack_24 << 5 | uStack_28 >> 0x1b) - (int)puStack_24) -
                          (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                         (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                        ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar10));
        uStack_30 = (undefined2)uVar4;
        uStack_2e = 0;
        FUN_0ca4ef40(6,0,0x2cc3b220,0x2cc3b160);
        return;
      }
      uVar3 = 3;
      uVar8 = 0x2cc3b1e0;
    }
    goto code_r0x0ca4ef40;
  default:
    return;
  case '\x05':
    if (*(char *)(param_1 + 0x40) == '\0') {
      FUN_0ca4ef40(3,0,0x2cc3b270,0x2cc3b160);
      uStack_20 = 0xffffffff;
code_r0x0c5ca90a:
      FUN_0ca4ef40(3,0,0x2cc3b28c,0x2cc3b160);
    }
    else {
      if (*(char *)(param_1 + 0x44) != '\0') {
        uStack_20 = 0xfffffffe;
        goto code_r0x0c5ca90a;
      }
      *(undefined1 *)(param_1 + 0x44) = 1;
    }
    uVar8 = 0x2cc3b2ac;
    break;
  case '\x06':
    if (*(char *)(param_1 + 0x40) == '\0') {
      FUN_0ca4ef40(3,0,0x2cc3b270,0x2cc3b160);
      uStack_20 = 0xffffffff;
code_r0x0c5ca91e:
      FUN_0ca4ef40(3,0,0x2cc3b2b8,0x2cc3b160);
    }
    else {
      if (*(char *)(param_1 + 0x44) != '\x01') {
        uStack_20 = 0xfffffffe;
        goto code_r0x0c5ca91e;
      }
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    uVar8 = 0x2cc3b2d8;
  }
  uVar3 = 6;
code_r0x0ca4ef40:
  uStack_4 = 0x2cc3b160;
  iVar6 = FUN_0ca4efc4();
  if (iVar6 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar3,0,uVar8,&puStack_24);
  }
  return;
}


