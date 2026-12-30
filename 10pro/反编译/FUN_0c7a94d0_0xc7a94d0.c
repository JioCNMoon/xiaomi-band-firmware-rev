// FUN_0c7a94d0 @ 0xc7a94d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c7a94d0(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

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
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  bool bVar15;
  
  if (param_1 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8ac54,0x1b9,0x2cc8ad44,0x2cc8ac60,0x2cb343d8,0x2cc89a7c);
  }
  if (param_3 == (char *)0x0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8ac54,0x1ba,0x2cc8ad84,0x2cc8ac60,0x2cb343d8,0x2cc89bb8);
    cVar1 = cRam00000000;
  }
  else {
    cVar1 = *param_3;
  }
  if (cVar1 != '\x04') {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8ac54,0x1bb,0x2cc8ade8,0x2cc8ac60,0x2cb343d8,0x2cc8adc4);
  }
  iVar10 = *(int *)(param_3 + 8);
  if (iVar10 != 0) {
    piVar4 = *(int **)(param_1 + 0x4c);
joined_r0x0c7a94fa:
    if (piVar4 != (int *)(param_1 + 0x50)) {
      iVar11 = piVar4[4];
      if (iVar10 == *(int *)(piVar4[5] + 4)) {
        if (0 < iVar11) {
          piVar4 = *(int **)(param_1 + 0x50);
          goto joined_r0x0c7a9550;
        }
        goto LAB_0c7a9516;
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
      goto joined_r0x0c7a94fa;
    }
  }
  goto LAB_0c7a9516;
  while( true ) {
    if (iVar11 <= piVar4[4]) {
      if (*piVar12 == 0) goto LAB_0c7a9606;
      piVar7 = (int *)(*piVar12 + 0x10);
      goto LAB_0c7a96f2;
    }
    piVar12 = piVar4 + 1;
    piVar7 = (int *)piVar4[1];
    if ((int *)piVar4[1] == (int *)0x0) break;
LAB_0c7a958a:
    piVar4 = piVar7;
    if (iVar11 < piVar4[4]) {
      piVar7 = (int *)*piVar4;
      piVar12 = piVar4;
      if ((int *)*piVar4 == (int *)0x0) goto LAB_0c7a9606;
      goto LAB_0c7a958a;
    }
  }
  piVar12 = piVar4 + 1;
LAB_0c7a9606:
  piVar3 = (int *)FUN_0c689664(0x18);
  piVar7 = piVar3 + 4;
  if (piVar7 != (int *)0x0) {
    piVar3[4] = iVar11;
    piVar3[5] = 0;
  }
  piVar3[2] = (int)piVar4;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar12 = (int)piVar3;
  iVar11 = **(int **)(param_1 + 0x4c);
  if (iVar11 != 0) {
    *(int *)(param_1 + 0x4c) = iVar11;
    piVar3 = (int *)*piVar12;
  }
  piVar12 = *(int **)(param_1 + 0x50);
  bVar15 = piVar3 == piVar12;
  if (bVar15) {
    iVar11 = 1;
  }
  uVar6 = (undefined1)iVar11;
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
          piVar12 = piVar4;
          if (piVar3 != (int *)*piVar4) {
            piVar12 = (int *)piVar4[1];
            iVar11 = *piVar12;
            piVar4[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar4;
              piVar5 = (int *)piVar4[2];
            }
            piVar12[2] = (int)piVar5;
            piVar3 = (int *)*piVar5;
            if (piVar4 == piVar3) {
              *piVar5 = (int)piVar12;
            }
            if (piVar4 != piVar3) {
              piVar5[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar4;
            piVar4[2] = (int)piVar12;
            piVar5 = (int *)piVar12[2];
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar9 = *piVar5;
          iVar11 = *(int *)(iVar9 + 4);
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
          }
          piVar12 = (int *)piVar5[2];
          *(int **)(iVar9 + 8) = piVar12;
          piVar4 = (int *)*piVar12;
          if (piVar4 == piVar5) {
            *piVar12 = iVar9;
          }
          if (piVar4 != piVar5) {
            piVar12[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar5;
          piVar5[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar12 = (int *)*piVar4;
        if (piVar3 == piVar12) {
          iVar11 = piVar12[1];
          *piVar4 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar4;
            piVar5 = (int *)piVar4[2];
          }
          piVar12[2] = (int)piVar5;
          piVar3 = (int *)*piVar5;
          if (piVar4 == piVar3) {
            *piVar5 = (int)piVar12;
          }
          if (piVar4 != piVar3) {
            piVar5[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar4;
          piVar4[2] = (int)piVar12;
          piVar5 = (int *)piVar12[2];
          piVar4 = piVar12;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(undefined1 *)(piVar5 + 3) = 0;
        piVar12 = (int *)piVar5[1];
        iVar11 = *piVar12;
        piVar5[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar5;
        }
        puVar13 = (undefined4 *)piVar5[2];
        piVar12[2] = (int)puVar13;
        piVar4 = (int *)*puVar13;
        if (piVar4 == piVar5) {
          *puVar13 = piVar12;
        }
        if (piVar4 != piVar5) {
          puVar13[1] = piVar12;
        }
        *piVar12 = (int)piVar5;
        piVar5[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar4 = (int *)(uint)(piVar12 == piVar5);
      *(bool *)(piVar5 + 3) = piVar12 == piVar5;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar3 = piVar5;
    } while (piVar12 != piVar5);
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c7a96f2:
  puVar13 = (undefined4 *)piVar7[1];
  piVar7 = (int *)puVar13[3];
  piVar12 = puVar13 + 2;
joined_r0x0c7a9700:
  if (piVar7 != piVar12) {
    do {
      piVar3 = (int *)piVar7[2];
      uVar2 = piVar7[3];
      uVar14 = *puVar13;
      if (0xfffffff4 < uVar2) {
        FUN_0c2147f8(uVar14,piVar4,piVar3,uVar2);
        iVar11 = *piVar3;
        *piVar3 = iVar11 + -1;
        piVar4 = extraout_r1;
        if (iVar11 + -1 < 1) goto code_r0x0c7a9734;
      }
      piVar7 = (int *)piVar7[1];
      if (piVar12 == piVar7) break;
    } while( true );
  }
  if (puVar13[4] != 0) {
    piVar4 = (int *)puVar13[3];
    piVar7 = *(int **)(puVar13[2] + 4);
    *(int **)(*piVar4 + 4) = piVar7;
    *piVar7 = *piVar4;
    puVar13[4] = 0;
    while (piVar12 != piVar4) {
      piVar7 = (int *)piVar4[1];
      FUN_0c688864(piVar4,0x10);
      piVar4 = piVar7;
    }
  }
  goto LAB_0c7a9516;
code_r0x0c7a9734:
  FUN_0c1bad94(uVar14,extraout_r1,piVar3,uVar2);
  piVar7 = (int *)piVar7[1];
  piVar4 = extraout_r1_00;
  goto joined_r0x0c7a9700;
joined_r0x0c7a9550:
  if (piVar4 != (int *)0x0) {
    if (iVar11 < piVar4[4]) {
      piVar4 = (int *)*piVar4;
    }
    else {
      piVar7 = *(int **)(param_1 + 0x50);
      piVar12 = (int *)(param_1 + 0x50);
      if (iVar11 <= piVar4[4]) goto LAB_0c7a958a;
      piVar4 = (int *)piVar4[1];
    }
    goto joined_r0x0c7a9550;
  }
  FUN_0c7a64a4(3,0x2cc8ae40,0x2cc8ae28,0x99,iVar11);
LAB_0c7a9516:
  uVar2 = FUN_0c7a9394(param_1,iVar10,param_2,param_4);
  return ((uVar2 ^ 1) & 0x7f) << 1;
}


