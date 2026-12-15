// FUN_0c54fd68 @ 0xc54fd68  (thumb)

undefined4 * FUN_0c54fd68(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *extraout_r1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 unaff_r7;
  int *piVar13;
  int *piVar14;
  char cVar15;
  undefined4 in_lr;
  bool bVar16;
  
  piVar14 = (int *)(param_1 + 0x20);
  piVar11 = (int *)*piVar14;
  piVar5 = piVar14;
  piVar13 = piVar11;
  if (piVar11 != (int *)0x0) {
    do {
      if ((undefined4 *)piVar13[4] < param_2) {
        piVar10 = (int *)piVar13[1];
      }
      else {
        piVar10 = (int *)*piVar13;
        piVar5 = piVar13;
      }
      piVar13 = piVar10;
    } while (piVar10 != (int *)0x0);
    if ((piVar14 != piVar5) && ((undefined4 *)piVar5[4] <= param_2)) {
      piVar14 = piVar5;
      piVar13 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar14[2];
          bVar16 = piVar14 != (int *)*piVar2;
          piVar14 = piVar2;
        } while (bVar16);
      }
      else {
        do {
          piVar2 = piVar13;
          piVar13 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
      }
      if (*(int **)(param_1 + 0x1c) == piVar5) {
        *(int **)(param_1 + 0x1c) = piVar2;
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      piVar13 = (int *)*piVar5;
      piVar14 = piVar5;
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)piVar5[1];
        if (piVar13 != (int *)0x0) goto LAB_0c54fde0;
      }
      else {
        piVar2 = (int *)piVar5[1];
        if ((int *)piVar5[1] != (int *)0x0) {
          do {
            piVar14 = piVar2;
            piVar2 = (int *)*piVar14;
          } while ((int *)*piVar14 != (int *)0x0);
          piVar13 = (int *)piVar14[1];
          if (piVar13 == (int *)0x0) goto LAB_0c54fde6;
        }
LAB_0c54fde0:
        piVar13[2] = piVar14[2];
      }
LAB_0c54fde6:
      puVar6 = (undefined4 *)piVar14[2];
      piVar2 = piVar11;
      if (piVar14 == (int *)*puVar6) {
        *puVar6 = piVar13;
        if (piVar11 == piVar14) {
          cVar15 = (char)piVar11[3];
          piVar2 = piVar13;
          if (piVar11 != piVar5) goto LAB_0c54fdfe;
        }
        else {
          piVar10 = *(int **)(piVar14[2] + 4);
          cVar15 = (char)piVar14[3];
          if (piVar14 == piVar5) goto joined_r0x0c54fe98;
LAB_0c54fdfe:
          piVar11 = (int *)piVar5[2];
          piVar14[2] = (int)piVar11;
          piVar12 = (int *)*piVar11;
          if (piVar12 == piVar5) {
            *piVar11 = (int)piVar14;
          }
          if (piVar12 != piVar5) {
            piVar11[1] = (int)piVar14;
          }
          iVar7 = *piVar5;
          *piVar14 = iVar7;
          *(int **)(iVar7 + 8) = piVar14;
          iVar7 = piVar5[1];
          piVar14[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar14;
          }
          *(char *)(piVar14 + 3) = (char)piVar5[3];
          piVar11 = piVar14;
          if (piVar5 == piVar2) goto joined_r0x0c54fe98;
        }
        if ((cVar15 != '\0') && (piVar2 != (int *)0x0)) goto LAB_0c54fe60;
      }
      else {
        puVar6[1] = piVar13;
        piVar10 = *(int **)piVar14[2];
        cVar15 = (char)piVar14[3];
        if (piVar14 != piVar5) goto LAB_0c54fdfe;
joined_r0x0c54fe98:
        piVar2 = piVar11;
        if (cVar15 != '\0') {
LAB_0c54fe60:
          if (piVar13 != (int *)0x0) {
            *(undefined1 *)(piVar13 + 3) = 1;
            FUN_0c9c1eac(piVar5,0x14);
            goto LAB_0c54fe30;
          }
LAB_0c54feb0:
          puVar6 = (undefined4 *)piVar10[2];
          cVar15 = (char)piVar10[3];
          if (piVar10 == (int *)*puVar6) goto LAB_0c54ff34;
          while( true ) {
            if (cVar15 == '\0') {
              *(undefined1 *)(piVar10 + 3) = 1;
              *(undefined1 *)(puVar6 + 3) = 0;
              iVar8 = piVar10[2];
              piVar14 = *(int **)(iVar8 + 4);
              iVar7 = *piVar14;
              *(int *)(iVar8 + 4) = iVar7;
              if (iVar7 != 0) {
                *(int *)(iVar7 + 8) = iVar8;
              }
              piVar13 = *(int **)(iVar8 + 8);
              piVar14[2] = (int)piVar13;
              iVar7 = *piVar13;
              if (iVar8 == iVar7) {
                *piVar13 = (int)piVar14;
              }
              if (iVar8 != iVar7) {
                piVar13[1] = (int)piVar14;
              }
              *piVar14 = iVar8;
              *(int **)(iVar8 + 8) = piVar14;
              if ((int *)*piVar10 == piVar2) {
                piVar2 = piVar10;
              }
              piVar10 = (int *)((int *)*piVar10)[1];
            }
            iVar7 = *piVar10;
            if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) break;
            iVar8 = piVar10[1];
            if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c54ffa2:
              piVar14 = piVar10;
              if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c54ffa6;
              goto LAB_0c54ffcc;
            }
            piVar14 = (int *)piVar10[2];
            *(undefined1 *)(piVar10 + 3) = 0;
            if ((piVar14 == piVar2) || ((char)piVar14[3] == '\0')) {
LAB_0c54ff98:
              *(undefined1 *)(piVar14 + 3) = 1;
              goto LAB_0c54fe2a;
            }
            while( true ) {
              piVar10 = *(int **)piVar14[2];
              if (piVar14 != piVar10) goto LAB_0c54feb0;
              piVar10 = (int *)((undefined4 *)piVar14[2])[1];
              puVar6 = (undefined4 *)piVar10[2];
              cVar15 = (char)piVar10[3];
              if (piVar10 != (int *)*puVar6) break;
LAB_0c54ff34:
              if (cVar15 == '\0') {
                *(undefined1 *)(piVar10 + 3) = 1;
                *(undefined1 *)(puVar6 + 3) = 0;
                piVar14 = (int *)piVar10[2];
                iVar8 = *piVar14;
                iVar7 = *(int *)(iVar8 + 4);
                *piVar14 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar14;
                }
                piVar13 = (int *)piVar14[2];
                *(int **)(iVar8 + 8) = piVar13;
                piVar11 = (int *)*piVar13;
                if (piVar14 == piVar11) {
                  *piVar13 = iVar8;
                }
                if (piVar14 != piVar11) {
                  piVar13[1] = iVar8;
                }
                *(int **)(iVar8 + 4) = piVar14;
                piVar14[2] = iVar8;
                if (piVar2 == (int *)piVar10[1]) {
                  piVar2 = piVar10;
                }
                piVar10 = *(int **)piVar10[1];
              }
              iVar7 = *piVar10;
              if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c550024:
                *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
                *(undefined1 *)(piVar10[2] + 0xc) = 1;
                *(undefined1 *)(*piVar10 + 0xc) = 1;
                piVar14 = (int *)piVar10[2];
                iVar8 = *piVar14;
                iVar7 = *(int *)(iVar8 + 4);
                *piVar14 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar14;
                }
                piVar13 = (int *)piVar14[2];
                *(int **)(iVar8 + 8) = piVar13;
                piVar11 = (int *)*piVar13;
                if (piVar14 == piVar11) {
                  *piVar13 = iVar8;
                }
                if (piVar14 != piVar11) {
                  piVar13[1] = iVar8;
                }
                *(int **)(iVar8 + 4) = piVar14;
                piVar14[2] = iVar8;
                goto LAB_0c54fe2a;
              }
              iVar8 = piVar10[1];
              if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
                if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar8 + 0xc) = 1;
                  piVar14 = (int *)piVar10[1];
                  *(undefined1 *)(piVar10 + 3) = 0;
                  iVar7 = *piVar14;
                  piVar10[1] = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar10;
                  }
                  puVar6 = (undefined4 *)piVar10[2];
                  piVar14[2] = (int)puVar6;
                  piVar13 = (int *)*puVar6;
                  if (piVar10 == piVar13) {
                    *puVar6 = piVar14;
                  }
                  if (piVar10 != piVar13) {
                    puVar6[1] = piVar14;
                  }
                  *piVar14 = (int)piVar10;
                  piVar10[2] = (int)piVar14;
                  piVar10 = piVar14;
                }
                goto LAB_0c550024;
              }
              piVar14 = (int *)piVar10[2];
              *(undefined1 *)(piVar10 + 3) = 0;
              if (((char)piVar14[3] == '\0') || (piVar14 == piVar2)) goto LAB_0c54ff98;
            }
          }
          iVar8 = piVar10[1];
          if (iVar8 != 0) goto LAB_0c54ffa2;
LAB_0c54ffa6:
          *(undefined1 *)(iVar7 + 0xc) = 1;
          piVar14 = (int *)*piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar7 = piVar14[1];
          *piVar10 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar10;
          }
          puVar6 = (undefined4 *)piVar10[2];
          piVar14[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar10 == piVar13) {
            *puVar6 = piVar14;
          }
          if (piVar10 != piVar13) {
            puVar6[1] = piVar14;
          }
          piVar14[1] = (int)piVar10;
          piVar10[2] = (int)piVar14;
LAB_0c54ffcc:
          *(undefined1 *)(piVar14 + 3) = *(undefined1 *)(piVar14[2] + 0xc);
          *(undefined1 *)(piVar14[2] + 0xc) = 1;
          *(undefined1 *)(piVar14[1] + 0xc) = 1;
          iVar8 = piVar14[2];
          piVar14 = *(int **)(iVar8 + 4);
          iVar7 = *piVar14;
          *(int *)(iVar8 + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 8) = iVar8;
          }
          piVar13 = *(int **)(iVar8 + 8);
          piVar14[2] = (int)piVar13;
          iVar7 = *piVar13;
          if (iVar8 == iVar7) {
            *piVar13 = (int)piVar14;
          }
          if (iVar8 != iVar7) {
            piVar13[1] = (int)piVar14;
          }
          *piVar14 = iVar8;
          *(int **)(iVar8 + 8) = piVar14;
        }
      }
LAB_0c54fe2a:
      FUN_0c9c1eac(piVar5,0x14);
    }
  }
LAB_0c54fe30:
  puVar6 = param_2 + 6;
  FUN_0c2874e0(*param_2);
  if ((param_2[0x12] & 3) == 0) {
    param_2[0x12] = param_2[0x12] | 1;
    param_2[9] = &UNK_0c553155;
    switch(*(undefined1 *)(param_2 + 8)) {
    case 1:
      puVar1 = (undefined4 *)FUN_0c27eac0();
      break;
    case 2:
      puVar1 = (undefined4 *)FUN_0c27be68();
      break;
    case 3:
      puVar1 = (undefined4 *)FUN_0c27ab5c();
      break;
    case 4:
      puVar1 = (undefined4 *)FUN_0c278a10();
      if (puVar1 == (undefined4 *)0x0) goto code_r0x0c280914;
      puVar1 = (undefined4 *)param_2[0x13];
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar14 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar6 = (undefined4 *)*extraout_r1;
        iVar7 = extraout_r1[1];
        iVar3 = extraout_r1[2];
        iVar8 = piVar14[1];
        iVar4 = piVar14[2];
        *extraout_r1 = *piVar14;
        extraout_r1[1] = iVar8;
        extraout_r1[2] = iVar4;
        *piVar14 = (int)puVar6;
        piVar14[1] = iVar7;
        piVar14[2] = iVar3;
        extraout_r1[2] = (int)piVar14;
        piVar5 = (int *)*piVar14;
        bVar16 = piVar5 == piVar14;
        if (bVar16) {
          *piVar5 = (int)extraout_r1;
          piVar5 = (int *)piVar5[1];
        }
        if (!bVar16) {
          piVar14[1] = (int)extraout_r1;
        }
        if (piVar5 != (int *)0x0) {
          piVar5[2] = (int)piVar14;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar1 = (undefined4 *)piVar14[2];
        if (puVar1 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar14;
          return puVar6;
        }
        piVar5 = (int *)*puVar1;
        if (piVar5 == extraout_r1) {
          *puVar1 = piVar14;
        }
        if (piVar5 != extraout_r1) {
          puVar1[1] = piVar14;
        }
        return puVar6;
      }
      if (puVar6 != (undefined4 *)*puVar1) goto code_r0x0c280956;
      iVar7 = FUN_0c278a10(puVar1 + 8);
      if (iVar7 == 0) {
        uVar9 = param_2[0x12];
        puVar1 = (undefined4 *)0x0;
        if (-1 < (int)(uVar9 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        param_2[0x12] = uVar9 & 0xfffffffb;
        if (-1 < (int)(uVar9 << 0x1c)) goto code_r0x0c280914;
        *(int *)(param_2[7] + 4) = *(int *)(param_2[7] + 4) + -1;
        iVar7 = param_2[0x13];
      }
      else {
        puVar1 = (undefined4 *)FUN_0c278508(puVar1 + 8,&UNK_0c28087d);
        uVar9 = param_2[0x12];
        if ((int)(uVar9 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar7 = param_2[0x13];
      }
      if (iVar7 != 0) {
        return puVar1;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      puVar1 = (undefined4 *)FUN_0c27bfcc();
      break;
    case 7:
      puVar1 = (undefined4 *)FUN_0c27ed40();
      break;
    case 8:
      puVar1 = (undefined4 *)FUN_0c2795ac();
      break;
    case 9:
      puVar1 = (undefined4 *)FUN_0c27bd04();
      break;
    case 10:
      puVar1 = (undefined4 *)FUN_0c280f10();
      break;
    case 0xc:
      puVar1 = (undefined4 *)FUN_0c281098();
      break;
    case 0xd:
      puVar1 = (undefined4 *)FUN_0c280eb0();
      break;
    case 0xe:
      puVar1 = (undefined4 *)FUN_0c27dcf8();
      break;
    case 0xf:
      puVar1 = (undefined4 *)FUN_0c27bafc();
      break;
    case 0x10:
      puVar1 = (undefined4 *)FUN_0c27cd48();
    }
    if ((~param_2[0x12] & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(param_2[0x12] << 0x1e)) {
      param_2[0x11] = *(undefined4 *)(param_2[7] + 0xec);
      *(undefined4 **)(param_2[7] + 0xec) = puVar6;
      return puVar1;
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
  puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~puVar6[0xc] & 1) == 0) {
    if (-1 < (int)(puVar6[0xc] << 0x1e)) {
      puVar6[0xb] = *(undefined4 *)(puVar6[1] + 0xec);
      *(undefined4 **)(puVar6[1] + 0xec) = puVar6;
      return puVar6;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (undefined4 *)0x7fffffff;
}


