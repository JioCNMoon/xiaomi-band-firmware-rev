// FUN_0c3d8f94 @ 0xc3d8f94  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3d8f94(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_r1;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r6;
  char cVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  piVar5 = *(int **)(param_1 + 0x20);
  piVar7 = piVar5;
  while( true ) {
    while( true ) {
      if (piVar7 == (int *)0x0) {
        return;
      }
      if ((uint *)piVar7[4] <= param_2) break;
      piVar7 = (int *)*piVar7;
    }
    if (param_2 <= (uint *)piVar7[4]) break;
    piVar7 = (int *)piVar7[1];
  }
  piVar7 = (int *)(param_1 + 0x20);
  piVar10 = piVar5;
  do {
    if ((uint *)piVar10[4] < param_2) {
      piVar8 = (int *)piVar10[1];
    }
    else {
      piVar8 = (int *)*piVar10;
      piVar7 = piVar10;
    }
    piVar10 = piVar8;
  } while (piVar8 != (int *)0x0);
  piVar10 = (int *)0x0;
  if ((piVar7 == (int *)(param_1 + 0x20)) || (param_2 < (uint *)piVar7[4])) goto LAB_0c3d9090;
  piVar10 = (int *)piVar7[1];
  piVar11 = piVar7;
  if ((int *)piVar7[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar11[2];
      bVar12 = piVar11 != (int *)*piVar2;
      piVar11 = piVar2;
    } while (bVar12);
  }
  else {
    do {
      piVar2 = piVar10;
      piVar10 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  if (piVar7 == *(int **)(param_1 + 0x1c)) {
    *(int **)(param_1 + 0x1c) = piVar2;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  piVar11 = (int *)*piVar7;
  piVar10 = piVar7;
  if (piVar11 == (int *)0x0) {
LAB_0c3d901e:
    piVar11 = (int *)piVar10[1];
    if (piVar11 != (int *)0x0) goto LAB_0c3d9028;
  }
  else {
    piVar2 = (int *)piVar7[1];
    if ((int *)piVar7[1] != (int *)0x0) {
      do {
        piVar10 = piVar2;
        piVar2 = (int *)*piVar10;
      } while (piVar2 != (int *)0x0);
      goto LAB_0c3d901e;
    }
LAB_0c3d9028:
    piVar11[2] = piVar10[2];
  }
  puVar3 = (undefined4 *)piVar10[2];
  unaff_r6 = (int *)*puVar3;
  piVar2 = piVar5;
  if (piVar10 == unaff_r6) {
    *puVar3 = piVar11;
    if (piVar5 == piVar10) {
      cVar9 = (char)piVar5[3];
      piVar2 = piVar11;
      if (piVar7 != piVar5) goto LAB_0c3d904c;
    }
    else {
      piVar8 = *(int **)(piVar10[2] + 4);
      cVar9 = (char)piVar10[3];
      if (piVar7 == piVar10) goto joined_r0x0c3d9100;
LAB_0c3d904c:
      puVar3 = (undefined4 *)piVar7[2];
      piVar10[2] = (int)puVar3;
      unaff_r6 = (int *)*puVar3;
      if (piVar7 == unaff_r6) {
        *puVar3 = piVar10;
      }
      if (piVar7 != unaff_r6) {
        puVar3[1] = piVar10;
      }
      iVar4 = *piVar7;
      *piVar10 = iVar4;
      *(int **)(iVar4 + 8) = piVar10;
      iVar4 = piVar7[1];
      piVar10[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar10;
      }
      *(char *)(piVar10 + 3) = (char)piVar7[3];
      piVar5 = piVar10;
      if (piVar7 == piVar2) goto joined_r0x0c3d9100;
    }
    if ((cVar9 != '\0') && (piVar2 != (int *)0x0)) goto LAB_0c3d9104;
  }
  else {
    puVar3[1] = piVar11;
    piVar8 = *(int **)piVar10[2];
    cVar9 = (char)piVar10[3];
    if (piVar7 != piVar10) goto LAB_0c3d904c;
joined_r0x0c3d9100:
    piVar2 = piVar5;
    if (cVar9 != '\0') {
LAB_0c3d9104:
      if (piVar11 == (int *)0x0) {
LAB_0c3d9150:
        puVar3 = (undefined4 *)piVar8[2];
        cVar9 = (char)piVar8[3];
        unaff_r6 = (int *)*puVar3;
        if (piVar8 == unaff_r6) goto LAB_0c3d91f6;
        while( true ) {
          if (cVar9 == '\0') {
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(puVar3 + 3) = 0;
            piVar10 = (int *)piVar8[2];
            piVar5 = (int *)piVar10[1];
            iVar4 = *piVar5;
            piVar10[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            puVar3 = (undefined4 *)piVar10[2];
            piVar5[2] = (int)puVar3;
            unaff_r6 = (int *)*puVar3;
            if (piVar10 == unaff_r6) {
              *puVar3 = piVar5;
            }
            else {
              puVar3[1] = piVar5;
            }
            *piVar5 = (int)piVar10;
            piVar10[2] = (int)piVar5;
            if ((int *)*piVar8 == piVar2) {
              piVar2 = piVar8;
            }
            piVar8 = (int *)((int *)*piVar8)[1];
          }
          iVar4 = *piVar8;
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) break;
          iVar6 = piVar8[1];
          if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c3d9290:
            piVar5 = piVar8;
            if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c3d9296;
            goto LAB_0c3d92bc;
          }
          piVar5 = (int *)piVar8[2];
          *(undefined1 *)(piVar8 + 3) = 0;
          if ((piVar5 == piVar2) || ((char)piVar5[3] == '\0')) {
LAB_0c3d9272:
            piVar8 = (int *)0x1;
            *(undefined1 *)(piVar5 + 3) = 1;
            goto LAB_0c3d908a;
          }
          while( true ) {
            piVar8 = *(int **)piVar5[2];
            if (piVar5 != piVar8) goto LAB_0c3d9150;
            piVar8 = (int *)((undefined4 *)piVar5[2])[1];
            puVar3 = (undefined4 *)piVar8[2];
            cVar9 = (char)piVar8[3];
            unaff_r6 = (int *)*puVar3;
            if (piVar8 != unaff_r6) break;
LAB_0c3d91f6:
            if (cVar9 == '\0') {
              *(undefined1 *)(piVar8 + 3) = 1;
              *(undefined1 *)(puVar3 + 3) = 0;
              piVar5 = (int *)piVar8[2];
              iVar6 = *piVar5;
              iVar4 = *(int *)(iVar6 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar10 = (int *)piVar5[2];
              *(int **)(iVar6 + 8) = piVar10;
              unaff_r6 = (int *)*piVar10;
              if (piVar5 == unaff_r6) {
                *piVar10 = iVar6;
              }
              if (piVar5 != unaff_r6) {
                piVar10[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar5;
              piVar5[2] = iVar6;
              if (piVar2 == (int *)piVar8[1]) {
                piVar2 = piVar8;
              }
              piVar8 = *(int **)piVar8[1];
            }
            iVar4 = *piVar8;
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c3d931a:
              *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
              *(undefined1 *)(piVar8[2] + 0xc) = 1;
              *(undefined1 *)(*piVar8 + 0xc) = 1;
              piVar8 = (int *)piVar8[2];
              iVar6 = *piVar8;
              iVar4 = *(int *)(iVar6 + 4);
              *piVar8 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar8;
              }
              piVar5 = (int *)piVar8[2];
              *(int **)(iVar6 + 8) = piVar5;
              unaff_r6 = (int *)*piVar5;
              if (piVar8 == unaff_r6) {
                *piVar5 = iVar6;
              }
              if (piVar8 != unaff_r6) {
                piVar5[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar8;
              piVar8[2] = iVar6;
              goto LAB_0c3d908a;
            }
            iVar6 = piVar8[1];
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
              if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
                *(undefined1 *)(iVar6 + 0xc) = 1;
                piVar5 = (int *)piVar8[1];
                *(undefined1 *)(piVar8 + 3) = 0;
                iVar4 = *piVar5;
                piVar8[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar8;
                }
                puVar3 = (undefined4 *)piVar8[2];
                piVar5[2] = (int)puVar3;
                piVar10 = (int *)*puVar3;
                if (piVar8 == piVar10) {
                  *puVar3 = piVar5;
                }
                if (piVar8 != piVar10) {
                  puVar3[1] = piVar5;
                }
                *piVar5 = (int)piVar8;
                piVar8[2] = (int)piVar5;
                piVar8 = piVar5;
              }
              goto LAB_0c3d931a;
            }
            piVar5 = (int *)piVar8[2];
            *(undefined1 *)(piVar8 + 3) = 0;
            if (((char)piVar5[3] == '\0') || (piVar5 == piVar2)) goto LAB_0c3d9272;
          }
        }
        iVar6 = piVar8[1];
        if (iVar6 != 0) goto LAB_0c3d9290;
LAB_0c3d9296:
        *(undefined1 *)(iVar4 + 0xc) = 1;
        piVar5 = (int *)*piVar8;
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar4 = piVar5[1];
        *piVar8 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar8;
        }
        puVar3 = (undefined4 *)piVar8[2];
        piVar5[2] = (int)puVar3;
        piVar10 = (int *)*puVar3;
        if (piVar8 == piVar10) {
          *puVar3 = piVar5;
        }
        if (piVar8 != piVar10) {
          puVar3[1] = piVar5;
        }
        piVar5[1] = (int)piVar8;
        piVar8[2] = (int)piVar5;
LAB_0c3d92bc:
        *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
        *(undefined1 *)(piVar5[2] + 0xc) = 1;
        *(undefined1 *)(piVar5[1] + 0xc) = 1;
        piVar8 = (int *)piVar5[2];
        piVar5 = (int *)piVar8[1];
        iVar4 = *piVar5;
        piVar8[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar8;
        }
        puVar3 = (undefined4 *)piVar8[2];
        piVar5[2] = (int)puVar3;
        unaff_r6 = (int *)*puVar3;
        if (piVar8 == unaff_r6) {
          *puVar3 = piVar5;
        }
        if (piVar8 != unaff_r6) {
          puVar3[1] = piVar5;
        }
        *piVar5 = (int)piVar8;
        piVar8[2] = (int)piVar5;
      }
      else {
        piVar8 = (int *)0x1;
        *(undefined1 *)(piVar11 + 3) = 1;
      }
    }
  }
LAB_0c3d908a:
  FUN_0c9c1eac(piVar7,0x14);
  piVar10 = piVar8;
LAB_0c3d9090:
  if (param_3 == 1) {
    FUN_0c3a0ce0(*(undefined4 *)(param_1 + 0x30),param_2[5],0x3ee,0x2cc19148);
    bVar1 = (byte)*param_2;
  }
  else {
    if (param_3 == 2) {
      FUN_0c3a0ce0(*(undefined4 *)(param_1 + 0x30),param_2[5],0xcc,0x2cc19138);
    }
    else {
      if (param_3 != 0) {
        FUN_0ca3dfe4(0x2cc18cf0,499,0);
        iVar4 = *(int *)(*(ushort *)((int)unaff_r6 + 0x26) + 0x10);
        if (iVar4 == 0) {
          FUN_0ca4ef74(6,0x2cc19170);
          return;
        }
        iVar6 = extraout_r1;
        if (extraout_r1 != 0) {
          iVar6 = 1;
        }
        FUN_0c3d8f94(iVar4,piVar10,iVar6);
        return;
      }
      FUN_0c3a0c7c(*(undefined4 *)(param_1 + 0x30),param_2[5]);
    }
    bVar1 = (byte)*param_2;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  FUN_0c9c1e9c(param_2,0x18);
  return;
}


