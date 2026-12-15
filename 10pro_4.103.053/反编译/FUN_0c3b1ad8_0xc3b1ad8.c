// FUN_0c3b1ad8 @ 0xc3b1ad8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c3b1ad8(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar4;
  int *piVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  bool bVar15;
  
  if (param_1 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e470,0x1c6,0x2cc0e560,0x2cc0e47c,0x2cd054b0,0x2cc0d160);
  }
  if (param_3 == (char *)0x0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e470,0x1c7,0x2cc0e5a4,0x2cc0e47c,0x2cd054b0,0x2cc0d2a0);
    cVar1 = cRam00000000;
  }
  else {
    cVar1 = *param_3;
  }
  if (cVar1 != '\x04') {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e470,0x1c8,0x2cc0e60c,0x2cc0e47c,0x2cd054b0,0x2cc0e5e8);
  }
  iVar10 = *(int *)(param_3 + 8);
  if (iVar10 != 0) {
    piVar4 = *(int **)(param_1 + 0x5c);
joined_r0x0c3b1b04:
    if (piVar4 != (int *)(param_1 + 0x60)) {
      if (iVar10 == *(int *)(piVar4[5] + 4)) {
        iVar12 = piVar4[4];
        func_0x0c597140(*(undefined4 *)(iVar10 + 8));
        if (0 < iVar12) {
          piVar4 = *(int **)(param_1 + 0x60);
          goto joined_r0x0c3b1b66;
        }
        goto LAB_0c3b1b1e;
      }
      piVar7 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) {
        do {
          piVar7 = (int *)piVar4[2];
          bVar15 = piVar4 == (int *)*piVar7;
          piVar4 = piVar7;
          if (bVar15) break;
          piVar4 = (int *)piVar7[2];
        } while (piVar7 != (int *)*piVar4);
      }
      else {
        do {
          piVar4 = piVar7;
          piVar7 = (int *)*piVar4;
        } while (piVar7 != (int *)0x0);
      }
      goto joined_r0x0c3b1b04;
    }
  }
  goto LAB_0c3b1b1e;
  while( true ) {
    if (iVar12 <= piVar4[4]) {
      if (*piVar11 == 0) goto LAB_0c3b1c1c;
      piVar7 = (int *)(*piVar11 + 0x10);
      goto LAB_0c3b1d04;
    }
    piVar11 = piVar4 + 1;
    piVar7 = (int *)piVar4[1];
    if ((int *)piVar4[1] == (int *)0x0) break;
LAB_0c3b1ba0:
    piVar4 = piVar7;
    if (iVar12 < piVar4[4]) {
      piVar7 = (int *)*piVar4;
      piVar11 = piVar4;
      if ((int *)*piVar4 == (int *)0x0) goto LAB_0c3b1c1c;
      goto LAB_0c3b1ba0;
    }
  }
  piVar11 = piVar4 + 1;
LAB_0c3b1c1c:
  piVar3 = (int *)FUN_0c9c1e5c(0x18);
  piVar7 = piVar3 + 4;
  if (piVar7 != (int *)0x0) {
    piVar3[4] = iVar12;
    piVar3[5] = 0;
  }
  piVar3[2] = (int)piVar4;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar11 = (int)piVar3;
  iVar12 = **(int **)(param_1 + 0x5c);
  if (iVar12 != 0) {
    *(int *)(param_1 + 0x5c) = iVar12;
    piVar3 = (int *)*piVar11;
  }
  piVar11 = *(int **)(param_1 + 0x60);
  bVar15 = piVar11 == piVar3;
  if (bVar15) {
    iVar12 = 1;
  }
  uVar6 = (undefined1)iVar12;
  if (!bVar15) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar6;
  if (!bVar15) {
    do {
      piVar4 = (int *)piVar3[2];
      if ((char)piVar4[3] != '\0') break;
      piVar5 = (int *)piVar4[2];
      piVar8 = (int *)*piVar5;
      if (piVar4 == piVar8) {
        piVar8 = (int *)piVar5[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar11 = piVar4;
          if (piVar3 != (int *)*piVar4) {
            piVar11 = (int *)piVar4[1];
            iVar12 = *piVar11;
            piVar4[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar4;
              piVar5 = (int *)piVar4[2];
            }
            piVar11[2] = (int)piVar5;
            piVar3 = (int *)*piVar5;
            if (piVar4 == piVar3) {
              *piVar5 = (int)piVar11;
            }
            if (piVar4 != piVar3) {
              piVar5[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar4;
            piVar4[2] = (int)piVar11;
            piVar5 = (int *)piVar11[2];
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar9 = *piVar5;
          iVar12 = *(int *)(iVar9 + 4);
          *piVar5 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar5;
          }
          piVar11 = (int *)piVar5[2];
          *(int **)(iVar9 + 8) = piVar11;
          piVar4 = (int *)*piVar11;
          if (piVar4 == piVar5) {
            *piVar11 = iVar9;
          }
          if (piVar4 != piVar5) {
            piVar11[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar5;
          piVar5[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar11 = (int *)*piVar4;
        if (piVar3 == piVar11) {
          iVar12 = piVar11[1];
          *piVar4 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar4;
            piVar5 = (int *)piVar4[2];
          }
          piVar11[2] = (int)piVar5;
          piVar3 = (int *)*piVar5;
          if (piVar4 == piVar3) {
            *piVar5 = (int)piVar11;
          }
          if (piVar4 != piVar3) {
            piVar5[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar4;
          piVar4[2] = (int)piVar11;
          piVar5 = (int *)piVar11[2];
          piVar4 = piVar11;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(undefined1 *)(piVar5 + 3) = 0;
        piVar11 = (int *)piVar5[1];
        iVar12 = *piVar11;
        piVar5[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar5;
        }
        puVar13 = (undefined4 *)piVar5[2];
        piVar11[2] = (int)puVar13;
        piVar4 = (int *)*puVar13;
        if (piVar4 == piVar5) {
          *puVar13 = piVar11;
        }
        if (piVar4 != piVar5) {
          puVar13[1] = piVar11;
        }
        *piVar11 = (int)piVar5;
        piVar5[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar4 = (int *)(uint)(piVar11 == piVar5);
      *(bool *)(piVar5 + 3) = piVar11 == piVar5;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar3 = piVar5;
    } while (piVar11 != piVar5);
  }
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3b1d04:
  puVar13 = (undefined4 *)piVar7[1];
  piVar7 = (int *)puVar13[3];
  piVar11 = puVar13 + 2;
joined_r0x0c3b1d12:
  if (piVar7 != piVar11) {
    do {
      piVar3 = (int *)piVar7[2];
      uVar2 = piVar7[3];
      uVar14 = *puVar13;
      if (0xfffffff4 < uVar2) {
        FUN_0c271450(uVar14,piVar4,piVar3,uVar2);
        iVar12 = *piVar3;
        *piVar3 = iVar12 + -1;
        piVar4 = extraout_r1;
        if (iVar12 + -1 < 1) goto code_r0x0c3b1d46;
      }
      piVar7 = (int *)piVar7[1];
      if (piVar11 == piVar7) break;
    } while( true );
  }
  if (puVar13[4] != 0) {
    piVar4 = (int *)puVar13[3];
    piVar7 = *(int **)(puVar13[2] + 4);
    *(int **)(*piVar4 + 4) = piVar7;
    *piVar7 = *piVar4;
    puVar13[4] = 0;
    while (piVar11 != piVar4) {
      piVar7 = (int *)piVar4[1];
      FUN_0c9c1eac(piVar4,0x10);
      piVar4 = piVar7;
    }
  }
  goto LAB_0c3b1b1e;
code_r0x0c3b1d46:
  FUN_0c217620(uVar14,extraout_r1,piVar3,uVar2);
  piVar7 = (int *)piVar7[1];
  piVar4 = extraout_r1_00;
  goto joined_r0x0c3b1d12;
joined_r0x0c3b1b66:
  if (piVar4 != (int *)0x0) {
    if (iVar12 < piVar4[4]) {
      piVar4 = (int *)*piVar4;
    }
    else {
      piVar7 = *(int **)(param_1 + 0x60);
      piVar11 = (int *)(param_1 + 0x60);
      if (iVar12 <= piVar4[4]) goto LAB_0c3b1ba0;
      piVar4 = (int *)piVar4[1];
    }
    goto joined_r0x0c3b1b66;
  }
  FUN_0c3ae2a8(3,0x2cc0e668,0x2cc0e650,0x9a,iVar12);
LAB_0c3b1b1e:
  uVar2 = FUN_0c3b199c(param_1,iVar10,param_2,param_4);
  return ((uVar2 ^ 1) & 0x7f) << 1;
}


