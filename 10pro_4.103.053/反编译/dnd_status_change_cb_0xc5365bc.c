// dnd_status_change_cb @ 0xc5365bc  (thumb)

void dnd_status_change_cb(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar1 = func_0x0c5975d8(param_2);
  iVar16 = *(int *)(param_1 + 4);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    iVar13 = (int)&uStack_34 + 1;
    if (uVar1 != 0) goto LAB_0c5367d0;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
    piVar8 = *(int **)(iVar16 + 0x24);
    if (piVar8 == (int *)0x0) goto LAB_0c5367ea;
LAB_0c5365f6:
    iVar13 = iStack_2c;
    uVar11 = uStack_30;
    piVar3 = (int *)(iVar16 + 0x24);
    uVar1 = uStack_34 & 1;
    piVar15 = piVar3;
    uVar14 = uStack_30;
    iVar16 = iStack_2c;
    if ((uStack_34 & 1) == 0) {
      uVar14 = uStack_34 >> 1 & 0x7f;
      iVar16 = (int)&uStack_34 + 1;
    }
    do {
      while( true ) {
        piVar4 = piVar8;
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          uVar10 = piVar4[5];
          iVar2 = piVar4[6];
        }
        else {
          uVar10 = (uint)(*(byte *)(piVar4 + 4) >> 1);
          iVar2 = (int)piVar4 + 0x11;
        }
        uVar5 = uVar14;
        if (uVar10 <= uVar14) {
          uVar5 = uVar10;
        }
        iVar2 = FUN_0ca4ed90(iVar2,iVar16,uVar5);
        if (iVar2 != 0) break;
        if (uVar10 < uVar14) goto LAB_0c536784;
LAB_0c536646:
        piVar8 = (int *)*piVar4;
        piVar15 = piVar4;
        if ((int *)*piVar4 == (int *)0x0) goto LAB_0c53664e;
      }
      if (-1 < iVar2) goto LAB_0c536646;
LAB_0c536784:
      piVar8 = (int *)piVar4[1];
    } while ((int *)piVar4[1] != (int *)0x0);
LAB_0c53664e:
    if (piVar3 == piVar15) goto LAB_0c536696;
    if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
      uVar10 = piVar15[5];
      iVar16 = piVar15[6];
    }
    else {
      uVar10 = (uint)(*(byte *)(piVar15 + 4) >> 1);
      iVar16 = (int)piVar15 + 0x11;
    }
    if (uVar1 == 0) {
      uVar11 = uVar14;
    }
    if (uVar1 == 0) {
      iVar13 = (int)&uStack_34 + 1;
    }
    uVar14 = uVar10;
    if (uVar11 <= uVar10) {
      uVar14 = uVar11;
    }
    iVar16 = FUN_0ca4ed90(iVar13,iVar16,uVar14);
    if (iVar16 == 0) {
      if (uVar11 < uVar10) {
        piVar15 = piVar3;
      }
      goto LAB_0c536696;
    }
    if (iVar16 < 0) {
      piVar15 = piVar3;
    }
    if (uVar1 != 0) goto LAB_0c536796;
LAB_0c53669a:
    if (piVar15 == (int *)(*(int *)(param_1 + 4) + 0x24)) {
      return;
    }
  }
  else {
    uVar14 = uVar1 + 0x10 & 0xfffffff0;
    iVar13 = FUN_0c9c1e5c(uVar14);
    uStack_34 = uVar14 | 1;
    uStack_30 = uVar1;
    iStack_2c = iVar13;
LAB_0c5367d0:
    iVar13 = func_0x0c595e30(iVar13,param_2,uVar1);
    *(undefined1 *)(iVar13 + uVar1) = 0;
    piVar8 = *(int **)(iVar16 + 0x24);
    if (piVar8 != (int *)0x0) goto LAB_0c5365f6;
LAB_0c5367ea:
    piVar15 = (int *)(iVar16 + 0x24);
    uVar1 = uStack_34 & 1;
LAB_0c536696:
    if (uVar1 == 0) goto LAB_0c53669a;
LAB_0c536796:
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    if (piVar15 == (int *)(*(int *)(param_1 + 4) + 0x24)) {
      return;
    }
  }
  FUN_0c537bc8(piVar15[7]);
  iVar16 = *(int *)(param_1 + 4);
  piVar8 = piVar15;
  piVar3 = (int *)piVar15[1];
  if ((int *)piVar15[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar8[2];
      bVar17 = piVar8 != (int *)*piVar4;
      piVar8 = piVar4;
    } while (bVar17);
  }
  else {
    do {
      piVar4 = piVar3;
      piVar3 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  piVar8 = *(int **)(iVar16 + 0x24);
  if (piVar15 == *(int **)(iVar16 + 0x20)) {
    *(int **)(iVar16 + 0x20) = piVar4;
  }
  *(int *)(iVar16 + 0x28) = *(int *)(iVar16 + 0x28) + -1;
  piVar4 = (int *)*piVar15;
  piVar3 = piVar15;
  if (piVar4 == (int *)0x0) {
LAB_0c5366f6:
    piVar4 = (int *)piVar3[1];
    if (piVar4 != (int *)0x0) goto LAB_0c5366fa;
  }
  else {
    piVar7 = (int *)piVar15[1];
    if ((int *)piVar15[1] != (int *)0x0) {
      do {
        piVar4 = (int *)*piVar7;
        piVar3 = piVar7;
        piVar7 = piVar4;
      } while (piVar4 != (int *)0x0);
      goto LAB_0c5366f6;
    }
LAB_0c5366fa:
    piVar4[2] = piVar3[2];
  }
  puVar6 = (undefined4 *)piVar3[2];
  if ((int *)*puVar6 == piVar3) {
    *puVar6 = piVar4;
    if (piVar8 == piVar3) {
      piVar7 = (int *)0x0;
      piVar8 = piVar4;
    }
    else {
      piVar7 = *(int **)(piVar3[2] + 4);
    }
  }
  else {
    puVar6[1] = piVar4;
    piVar7 = *(int **)piVar3[2];
  }
  iVar16 = piVar3[3];
  if (piVar15 == piVar3) {
LAB_0c536742:
    if (((char)iVar16 == '\0') || (piVar3 = piVar8, piVar8 == (int *)0x0)) goto LAB_0c536752;
  }
  else {
    puVar6 = (undefined4 *)piVar15[2];
    piVar3[2] = (int)puVar6;
    piVar12 = (int *)*puVar6;
    if (piVar15 == piVar12) {
      *puVar6 = piVar3;
    }
    if (piVar15 != piVar12) {
      puVar6[1] = piVar3;
    }
    iVar13 = *piVar15;
    *piVar3 = iVar13;
    *(int **)(iVar13 + 8) = piVar3;
    iVar13 = piVar15[1];
    piVar3[1] = iVar13;
    if (iVar13 != 0) {
      *(int **)(iVar13 + 8) = piVar3;
    }
    *(char *)(piVar3 + 3) = (char)piVar15[3];
    if (piVar15 != piVar8) goto LAB_0c536742;
    if ((char)iVar16 == '\0') goto LAB_0c536752;
  }
  if (piVar4 == (int *)0x0) {
LAB_0c536844:
    puVar6 = (undefined4 *)piVar7[2];
    cVar9 = (char)piVar7[3];
    if (piVar7 == (int *)*puVar6) goto LAB_0c5368b4;
    while( true ) {
      if (cVar9 == '\0') {
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(puVar6 + 3) = 0;
        iVar16 = piVar7[2];
        piVar8 = *(int **)(iVar16 + 4);
        iVar13 = *piVar8;
        *(int *)(iVar16 + 4) = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 8) = iVar16;
        }
        piVar4 = *(int **)(iVar16 + 8);
        piVar8[2] = (int)piVar4;
        iVar13 = *piVar4;
        if (iVar16 == iVar13) {
          *piVar4 = (int)piVar8;
        }
        if (iVar16 != iVar13) {
          piVar4[1] = (int)piVar8;
        }
        *piVar8 = iVar16;
        *(int **)(iVar16 + 8) = piVar8;
        if ((int *)*piVar7 == piVar3) {
          piVar3 = piVar7;
        }
        piVar7 = (int *)((int *)*piVar7)[1];
      }
      iVar16 = *piVar7;
      if ((iVar16 != 0) && (*(char *)(iVar16 + 0xc) == '\0')) break;
      iVar13 = piVar7[1];
      if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
LAB_0c536914:
        if (*(char *)(iVar13 + 0xc) != '\0') goto LAB_0c536950;
        goto LAB_0c53691a;
      }
      piVar8 = (int *)piVar7[2];
      *(undefined1 *)(piVar7 + 3) = 0;
      if ((piVar8 == piVar3) || ((char)piVar8[3] == '\0')) {
LAB_0c536904:
        *(undefined1 *)(piVar8 + 3) = 1;
        goto LAB_0c536752;
      }
      while( true ) {
        piVar7 = *(int **)piVar8[2];
        if (piVar8 != piVar7) goto LAB_0c536844;
        piVar7 = (int *)((undefined4 *)piVar8[2])[1];
        puVar6 = (undefined4 *)piVar7[2];
        cVar9 = (char)piVar7[3];
        if (piVar7 != (int *)*puVar6) break;
LAB_0c5368b4:
        if (cVar9 == '\0') {
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(puVar6 + 3) = 0;
          piVar8 = (int *)piVar7[2];
          iVar13 = *piVar8;
          iVar16 = *(int *)(iVar13 + 4);
          *piVar8 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar8;
          }
          piVar12 = (int *)piVar8[2];
          *(int **)(iVar13 + 8) = piVar12;
          piVar4 = (int *)*piVar12;
          if (piVar8 == piVar4) {
            *piVar12 = iVar13;
          }
          if (piVar8 != piVar4) {
            piVar12[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar8;
          piVar8[2] = iVar13;
          if (piVar3 == (int *)piVar7[1]) {
            piVar3 = piVar7;
          }
          piVar7 = *(int **)piVar7[1];
        }
        iVar16 = *piVar7;
        if ((iVar16 != 0) && (*(char *)(iVar16 + 0xc) == '\0')) {
LAB_0c5369a2:
          *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
          *(undefined1 *)(piVar7[2] + 0xc) = 1;
          *(undefined1 *)(*piVar7 + 0xc) = 1;
          piVar8 = (int *)piVar7[2];
          iVar13 = *piVar8;
          iVar16 = *(int *)(iVar13 + 4);
          *piVar8 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar8;
          }
          piVar4 = (int *)piVar8[2];
          *(int **)(iVar13 + 8) = piVar4;
          piVar3 = (int *)*piVar4;
          if (piVar8 == piVar3) {
            *piVar4 = iVar13;
          }
          if (piVar8 != piVar3) {
            piVar4[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar8;
          piVar8[2] = iVar13;
          goto LAB_0c536752;
        }
        iVar13 = piVar7[1];
        if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
          if ((iVar16 == 0) || (*(char *)(iVar16 + 0xc) != '\0')) {
            *(undefined1 *)(iVar13 + 0xc) = 1;
            piVar8 = (int *)piVar7[1];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar16 = *piVar8;
            piVar7[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar7;
            }
            piVar4 = (int *)piVar7[2];
            piVar8[2] = (int)piVar4;
            piVar3 = (int *)*piVar4;
            if (piVar7 == piVar3) {
              *piVar4 = (int)piVar8;
            }
            if (piVar7 != piVar3) {
              piVar4[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar7 = piVar8;
          }
          goto LAB_0c5369a2;
        }
        piVar8 = (int *)piVar7[2];
        *(undefined1 *)(piVar7 + 3) = 0;
        if (((char)piVar8[3] == '\0') || (piVar8 == piVar3)) goto LAB_0c536904;
      }
    }
    iVar13 = piVar7[1];
    if (iVar13 != 0) goto LAB_0c536914;
LAB_0c536950:
    *(undefined1 *)(iVar16 + 0xc) = 1;
    piVar8 = (int *)*piVar7;
    *(undefined1 *)(piVar7 + 3) = 0;
    iVar16 = piVar8[1];
    *piVar7 = iVar16;
    if (iVar16 != 0) {
      *(int **)(iVar16 + 8) = piVar7;
    }
    piVar4 = (int *)piVar7[2];
    piVar8[2] = (int)piVar4;
    piVar3 = (int *)*piVar4;
    if (piVar7 == piVar3) {
      *piVar4 = (int)piVar8;
    }
    if (piVar7 != piVar3) {
      piVar4[1] = (int)piVar8;
    }
    piVar8[1] = (int)piVar7;
    piVar7[2] = (int)piVar8;
    piVar7 = piVar8;
LAB_0c53691a:
    *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
    *(undefined1 *)(piVar7[2] + 0xc) = 1;
    *(undefined1 *)(piVar7[1] + 0xc) = 1;
    iVar13 = piVar7[2];
    piVar8 = *(int **)(iVar13 + 4);
    iVar16 = *piVar8;
    *(int *)(iVar13 + 4) = iVar16;
    if (iVar16 != 0) {
      *(int *)(iVar16 + 8) = iVar13;
    }
    piVar3 = *(int **)(iVar13 + 8);
    piVar8[2] = (int)piVar3;
    iVar16 = *piVar3;
    if (iVar13 == iVar16) {
      *piVar3 = (int)piVar8;
    }
    if (iVar13 != iVar16) {
      piVar3[1] = (int)piVar8;
    }
    *piVar8 = iVar13;
    *(int **)(iVar13 + 8) = piVar8;
  }
  else {
    *(undefined1 *)(piVar4 + 3) = 1;
  }
LAB_0c536752:
  piVar8 = (int *)piVar15[8];
  if ((piVar8 != (int *)0x0) && (iVar16 = piVar8[1], piVar8[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  if ((int)((uint)(byte)piVar15[4] << 0x1f) < 0) {
    FUN_0c9c1eac(piVar15[6],piVar15[4] & 0xfffffffe);
  }
  FUN_0c9c1e9c(piVar15,0x24);
  return;
}


