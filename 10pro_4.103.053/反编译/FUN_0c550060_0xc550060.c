// FUN_0c550060 @ 0xc550060  (thumb)

int FUN_0c550060(int param_1,uint param_2)

{
  int *extraout_r1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 unaff_r7;
  int *piVar12;
  int *piVar13;
  char cVar14;
  undefined4 in_lr;
  bool bVar15;
  
  piVar13 = (int *)(param_1 + 0x38);
  piVar1 = (int *)*piVar13;
  piVar4 = piVar13;
  piVar12 = piVar1;
  if (piVar1 != (int *)0x0) {
    do {
      if ((uint)piVar12[4] < param_2) {
        piVar9 = (int *)piVar12[1];
      }
      else {
        piVar9 = (int *)*piVar12;
        piVar4 = piVar12;
      }
      piVar12 = piVar9;
    } while (piVar9 != (int *)0x0);
    if ((piVar13 != piVar4) && ((uint)piVar4[4] <= param_2)) {
      piVar13 = (int *)piVar4[1];
      piVar12 = piVar4;
      if ((int *)piVar4[1] == (int *)0x0) {
        do {
          piVar10 = (int *)piVar12[2];
          bVar15 = piVar12 != (int *)*piVar10;
          piVar12 = piVar10;
        } while (bVar15);
      }
      else {
        do {
          piVar10 = piVar13;
          piVar13 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
      if (*(int **)(param_1 + 0x34) == piVar4) {
        *(int **)(param_1 + 0x34) = piVar10;
      }
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
      piVar12 = (int *)*piVar4;
      piVar13 = piVar4;
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)piVar4[1];
        if (piVar12 != (int *)0x0) goto LAB_0c5500d8;
      }
      else {
        piVar10 = (int *)piVar4[1];
        if ((int *)piVar4[1] != (int *)0x0) {
          do {
            piVar13 = piVar10;
            piVar10 = (int *)*piVar13;
          } while ((int *)*piVar13 != (int *)0x0);
          piVar12 = (int *)piVar13[1];
          if (piVar12 == (int *)0x0) goto LAB_0c5500de;
        }
LAB_0c5500d8:
        piVar12[2] = piVar13[2];
      }
LAB_0c5500de:
      puVar5 = (undefined4 *)piVar13[2];
      piVar10 = piVar1;
      if (piVar13 == (int *)*puVar5) {
        *puVar5 = piVar12;
        if (piVar1 == piVar13) {
          cVar14 = *(char *)(piVar1 + 3);
          piVar10 = piVar12;
          if (piVar1 != piVar4) goto LAB_0c5500f6;
        }
        else {
          piVar9 = *(int **)(piVar13[2] + 4);
          cVar14 = (char)piVar13[3];
          if (piVar13 == piVar4) goto joined_r0x0c55018a;
LAB_0c5500f6:
          puVar5 = (undefined4 *)piVar4[2];
          piVar13[2] = (int)puVar5;
          piVar1 = (int *)*puVar5;
          if (piVar1 == piVar4) {
            *puVar5 = piVar13;
          }
          if (piVar1 != piVar4) {
            puVar5[1] = piVar13;
          }
          iVar6 = *piVar4;
          *piVar13 = iVar6;
          *(int **)(iVar6 + 8) = piVar13;
          iVar6 = piVar4[1];
          piVar13[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          *(char *)(piVar13 + 3) = (char)piVar4[3];
          piVar1 = piVar13;
          if (piVar4 == piVar10) goto joined_r0x0c55018a;
        }
        if ((cVar14 != '\0') && (piVar10 != (int *)0x0)) goto LAB_0c550152;
      }
      else {
        puVar5[1] = piVar12;
        piVar9 = *(int **)piVar13[2];
        cVar14 = (char)piVar13[3];
        if (piVar13 != piVar4) goto LAB_0c5500f6;
joined_r0x0c55018a:
        piVar10 = piVar1;
        if (cVar14 != '\0') {
LAB_0c550152:
          if (piVar12 != (int *)0x0) {
            *(undefined1 *)(piVar12 + 3) = 1;
            FUN_0c9c1eac(piVar4,0x14);
            goto LAB_0c550128;
          }
LAB_0c5501a2:
          puVar5 = (undefined4 *)piVar9[2];
          cVar14 = (char)piVar9[3];
          if (piVar9 == (int *)*puVar5) goto LAB_0c550226;
          while( true ) {
            if (cVar14 == '\0') {
              *(undefined1 *)(piVar9 + 3) = 1;
              *(undefined1 *)(puVar5 + 3) = 0;
              iVar6 = piVar9[2];
              piVar13 = *(int **)(iVar6 + 4);
              iVar11 = *piVar13;
              *(int *)(iVar6 + 4) = iVar11;
              if (iVar11 != 0) {
                *(int *)(iVar11 + 8) = iVar6;
              }
              piVar12 = *(int **)(iVar6 + 8);
              piVar13[2] = (int)piVar12;
              iVar11 = *piVar12;
              if (iVar6 == iVar11) {
                *piVar12 = (int)piVar13;
              }
              if (iVar6 != iVar11) {
                piVar12[1] = (int)piVar13;
              }
              *piVar13 = iVar6;
              *(int **)(iVar6 + 8) = piVar13;
              if ((int *)*piVar9 == piVar10) {
                piVar10 = piVar9;
              }
              piVar9 = (int *)((int *)*piVar9)[1];
            }
            iVar6 = *piVar9;
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) break;
            iVar11 = piVar9[1];
            if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c550294:
              piVar13 = piVar9;
              if (*(char *)(iVar11 + 0xc) != '\0') goto LAB_0c550298;
              goto LAB_0c5502be;
            }
            piVar13 = (int *)piVar9[2];
            *(undefined1 *)(piVar9 + 3) = 0;
            if ((piVar13 == piVar10) || ((char)piVar13[3] == '\0')) {
LAB_0c55028a:
              *(undefined1 *)(piVar13 + 3) = 1;
              goto LAB_0c550122;
            }
            while( true ) {
              piVar9 = *(int **)piVar13[2];
              if (piVar13 != piVar9) goto LAB_0c5501a2;
              piVar9 = (int *)((undefined4 *)piVar13[2])[1];
              puVar5 = (undefined4 *)piVar9[2];
              cVar14 = (char)piVar9[3];
              if (piVar9 != (int *)*puVar5) break;
LAB_0c550226:
              if (cVar14 == '\0') {
                *(undefined1 *)(piVar9 + 3) = 1;
                *(undefined1 *)(puVar5 + 3) = 0;
                piVar13 = (int *)piVar9[2];
                iVar11 = *piVar13;
                iVar6 = *(int *)(iVar11 + 4);
                *piVar13 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar13;
                }
                piVar12 = (int *)piVar13[2];
                *(int **)(iVar11 + 8) = piVar12;
                piVar1 = (int *)*piVar12;
                if (piVar13 == piVar1) {
                  *piVar12 = iVar11;
                }
                if (piVar13 != piVar1) {
                  piVar12[1] = iVar11;
                }
                *(int **)(iVar11 + 4) = piVar13;
                piVar13[2] = iVar11;
                if (piVar10 == (int *)piVar9[1]) {
                  piVar10 = piVar9;
                }
                piVar9 = *(int **)piVar9[1];
              }
              iVar6 = *piVar9;
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c550316:
                *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
                *(undefined1 *)(piVar9[2] + 0xc) = 1;
                *(undefined1 *)(*piVar9 + 0xc) = 1;
                piVar13 = (int *)piVar9[2];
                iVar11 = *piVar13;
                iVar6 = *(int *)(iVar11 + 4);
                *piVar13 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar13;
                }
                piVar12 = (int *)piVar13[2];
                *(int **)(iVar11 + 8) = piVar12;
                piVar1 = (int *)*piVar12;
                if (piVar13 == piVar1) {
                  *piVar12 = iVar11;
                }
                if (piVar13 != piVar1) {
                  piVar12[1] = iVar11;
                }
                *(int **)(iVar11 + 4) = piVar13;
                piVar13[2] = iVar11;
                goto LAB_0c550122;
              }
              iVar11 = piVar9[1];
              if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
                if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar11 + 0xc) = 1;
                  piVar13 = (int *)piVar9[1];
                  *(undefined1 *)(piVar9 + 3) = 0;
                  iVar6 = *piVar13;
                  piVar9[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar9;
                  }
                  puVar5 = (undefined4 *)piVar9[2];
                  piVar13[2] = (int)puVar5;
                  piVar12 = (int *)*puVar5;
                  if (piVar9 == piVar12) {
                    *puVar5 = piVar13;
                  }
                  if (piVar9 != piVar12) {
                    puVar5[1] = piVar13;
                  }
                  *piVar13 = (int)piVar9;
                  piVar9[2] = (int)piVar13;
                  piVar9 = piVar13;
                }
                goto LAB_0c550316;
              }
              piVar13 = (int *)piVar9[2];
              *(undefined1 *)(piVar9 + 3) = 0;
              if (((char)piVar13[3] == '\0') || (piVar13 == piVar10)) goto LAB_0c55028a;
            }
          }
          iVar11 = piVar9[1];
          if (iVar11 != 0) goto LAB_0c550294;
LAB_0c550298:
          *(undefined1 *)(iVar6 + 0xc) = 1;
          piVar13 = (int *)*piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar6 = piVar13[1];
          *piVar9 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar9;
          }
          puVar5 = (undefined4 *)piVar9[2];
          piVar13[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar9 == piVar12) {
            *puVar5 = piVar13;
          }
          if (piVar9 != piVar12) {
            puVar5[1] = piVar13;
          }
          piVar13[1] = (int)piVar9;
          piVar9[2] = (int)piVar13;
LAB_0c5502be:
          *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
          *(undefined1 *)(piVar13[2] + 0xc) = 1;
          *(undefined1 *)(piVar13[1] + 0xc) = 1;
          iVar11 = piVar13[2];
          piVar13 = *(int **)(iVar11 + 4);
          iVar6 = *piVar13;
          *(int *)(iVar11 + 4) = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 8) = iVar11;
          }
          piVar12 = *(int **)(iVar11 + 8);
          piVar13[2] = (int)piVar12;
          iVar6 = *piVar12;
          if (iVar11 == iVar6) {
            *piVar12 = (int)piVar13;
          }
          if (iVar11 != iVar6) {
            piVar12[1] = (int)piVar13;
          }
          *piVar13 = iVar11;
          *(int **)(iVar11 + 8) = piVar13;
        }
      }
LAB_0c550122:
      FUN_0c9c1eac(piVar4,0x14);
    }
  }
LAB_0c550128:
  iVar6 = param_2 + 0x10;
  if ((*(uint *)(param_2 + 0x40) & 3) == 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 1;
    *(undefined **)(param_2 + 0x1c) = &UNK_0c553039;
    switch(*(undefined1 *)(param_2 + 0x18)) {
    case 1:
      iVar11 = FUN_0c27eac0();
      break;
    case 2:
      iVar11 = FUN_0c27be68();
      break;
    case 3:
      iVar11 = FUN_0c27ab5c();
      break;
    case 4:
      iVar11 = FUN_0c278a10();
      if (iVar11 == 0) goto code_r0x0c280914;
      piVar13 = *(int **)(param_2 + 0x44);
      if (piVar13 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar13 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        iVar6 = *extraout_r1;
        iVar11 = extraout_r1[1];
        iVar2 = extraout_r1[2];
        iVar8 = piVar13[1];
        iVar3 = piVar13[2];
        *extraout_r1 = *piVar13;
        extraout_r1[1] = iVar8;
        extraout_r1[2] = iVar3;
        *piVar13 = iVar6;
        piVar13[1] = iVar11;
        piVar13[2] = iVar2;
        extraout_r1[2] = (int)piVar13;
        piVar4 = (int *)*piVar13;
        bVar15 = piVar4 == piVar13;
        if (bVar15) {
          *piVar4 = (int)extraout_r1;
          piVar4 = (int *)piVar4[1];
        }
        if (!bVar15) {
          piVar13[1] = (int)extraout_r1;
        }
        if (piVar4 != (int *)0x0) {
          piVar4[2] = (int)piVar13;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar5 = (undefined4 *)piVar13[2];
        if (puVar5 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar13;
          return iVar6;
        }
        piVar4 = (int *)*puVar5;
        if (piVar4 == extraout_r1) {
          *puVar5 = piVar13;
        }
        if (piVar4 != extraout_r1) {
          puVar5[1] = piVar13;
        }
        return iVar6;
      }
      if (iVar6 != *piVar13) goto code_r0x0c280956;
      iVar11 = FUN_0c278a10(piVar13 + 8);
      if (iVar11 == 0) {
        uVar7 = *(uint *)(param_2 + 0x40);
        iVar11 = 0;
        if (-1 < (int)(uVar7 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        *(uint *)(param_2 + 0x40) = uVar7 & 0xfffffffb;
        if (-1 < (int)(uVar7 << 0x1c)) goto code_r0x0c280914;
        *(int *)(*(int *)(param_2 + 0x14) + 4) = *(int *)(*(int *)(param_2 + 0x14) + 4) + -1;
        iVar8 = *(int *)(param_2 + 0x44);
      }
      else {
        iVar11 = FUN_0c278508(piVar13 + 8,&UNK_0c28087d);
        uVar7 = *(uint *)(param_2 + 0x40);
        if ((int)(uVar7 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar8 = *(int *)(param_2 + 0x44);
      }
      if (iVar8 != 0) {
        return iVar11;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      iVar11 = FUN_0c27bfcc();
      break;
    case 7:
      iVar11 = FUN_0c27ed40();
      break;
    case 8:
      iVar11 = FUN_0c2795ac();
      break;
    case 9:
      iVar11 = FUN_0c27bd04();
      break;
    case 10:
      iVar11 = FUN_0c280f10();
      break;
    case 0xc:
      iVar11 = FUN_0c281098();
      break;
    case 0xd:
      iVar11 = FUN_0c280eb0();
      break;
    case 0xe:
      iVar11 = FUN_0c27dcf8();
      break;
    case 0xf:
      iVar11 = FUN_0c27bafc();
      break;
    case 0x10:
      iVar11 = FUN_0c27cd48();
    }
    if ((~*(uint *)(param_2 + 0x40) & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(*(uint *)(param_2 + 0x40) << 0x1e)) {
      *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(*(int *)(param_2 + 0x14) + 0xec);
      *(int *)(*(int *)(param_2 + 0x14) + 0xec) = iVar6;
      return iVar11;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  in_lr = 0xc2785d5;
  iVar6 = FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~*(uint *)(iVar6 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(iVar6 + 0x30) << 0x1e)) {
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(*(int *)(iVar6 + 4) + 0xec);
      *(int *)(*(int *)(iVar6 + 4) + 0xec) = iVar6;
      return iVar6;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return 0x7fffffff;
}


