// FUN_0c29b1f4 @ 0xc29b1f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c29b1f4(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  
  iVar1 = FUN_0c299ea8(param_3);
  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + iVar1 * 4) == 0) {
    return 0;
  }
  FUN_0c299d58(param_2);
  iVar2 = FUN_0c2a68dc(param_3);
  piVar8 = *(int **)(param_2 + iVar1 * 4);
  if (piVar8 == (int *)0x0) {
    return 0;
  }
  if (param_5 == '\0') {
    uVar11 = 0;
    piVar9 = (int *)0x0;
    do {
      if (*(char *)((int)piVar8 + 0x21) == '\0') {
        iVar1 = piVar8[5];
        if (iVar1 != 0) {
          if (((char)piVar8[8] != '\0') && (iVar2 == 0)) {
            uVar3 = func_0x0c5975d8(iVar1);
            uVar6 = func_0x0c5975d8(param_3);
            if (uVar3 <= uVar6) {
              iVar10 = (uVar6 - uVar3) + param_3;
              iVar1 = FUN_0c2be474(iVar1,iVar10,uVar3);
              if ((iVar1 != 0) && ((uVar3 == uVar6 || (*(char *)(iVar10 + -1) == '.'))))
              goto LAB_0c29b272;
            }
            if ((char)piVar8[8] != '\0') goto LAB_0c29b2fe;
            iVar1 = piVar8[5];
          }
          iVar1 = FUN_0c2be414(param_3,iVar1);
          if (iVar1 == 0) goto LAB_0c29b2fe;
        }
LAB_0c29b272:
        iVar1 = piVar8[4];
        if ((iVar1 == 0) || (uVar3 = func_0x0c5975d8(iVar1), uVar3 == 1)) {
LAB_0c29b520:
          piVar7 = (int *)(*pcRam200d3008)(0x30,1);
          if (piVar7 == (int *)0x0) goto joined_r0x0c29b37e;
          if (piVar8[5] != 0) {
            iVar1 = (*pcRam200d300c)();
            piVar7[5] = iVar1;
            if (iVar1 == 0) goto LAB_0c29b374;
          }
          if (piVar8[3] != 0) {
            iVar1 = (*pcRam200d300c)();
            piVar7[3] = iVar1;
            if (iVar1 == 0) goto LAB_0c29b374;
          }
          if (piVar8[4] != 0) {
            iVar1 = (*pcRam200d300c)();
            piVar7[4] = iVar1;
            if (iVar1 == 0) goto LAB_0c29b374;
          }
          if (piVar8[1] != 0) {
            iVar1 = (*pcRam200d300c)();
            piVar7[1] = iVar1;
            if (iVar1 == 0) goto LAB_0c29b374;
          }
          if (piVar8[2] != 0) {
            iVar1 = (*pcRam200d300c)();
            piVar7[2] = iVar1;
            if (iVar1 == 0) goto LAB_0c29b374;
          }
          iVar1 = piVar8[7];
          piVar7[6] = piVar8[6];
          piVar7[7] = iVar1;
          uVar11 = uVar11 + 1;
          *(char *)(piVar7 + 8) = (char)piVar8[8];
          *(undefined1 *)((int)piVar7 + 0x21) = *(undefined1 *)((int)piVar8 + 0x21);
          *(undefined1 *)((int)piVar7 + 0x22) = *(undefined1 *)((int)piVar8 + 0x22);
          *(undefined1 *)((int)piVar7 + 0x23) = *(undefined1 *)((int)piVar8 + 0x23);
          iVar1 = piVar8[9];
          *piVar7 = (int)piVar9;
          piVar7[9] = iVar1;
          if (0x95 < uVar11) goto LAB_0c29b5d2;
          piVar8 = (int *)*piVar8;
          piVar9 = piVar7;
        }
        else {
          pcVar4 = (char *)(*pcRam200d300c)(param_4);
          if (pcVar4 == (char *)0x0) goto LAB_0c29b2fe;
          puVar5 = (undefined1 *)FUN_0ca4edf8(pcVar4,0x3f);
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0;
          }
          if (*pcVar4 != '/') {
            (*pcRam200d3014)(pcVar4);
            pcVar4 = (char *)FUN_0c2be598(0x2cbef188,2);
            if (pcVar4 == (char *)0x0) goto LAB_0c29b2fe;
            pcVar4[1] = '\0';
          }
          uVar6 = func_0x0c5975d8(pcVar4);
          if ((uVar3 <= uVar6) && (iVar1 = FUN_0ca4eea8(iVar1,pcVar4,uVar3), iVar1 == 0)) {
            if (uVar3 == uVar6) {
              (*pcRam200d3014)(pcVar4);
            }
            else {
              if (pcVar4[uVar3] != '/') {
                (*pcRam200d3014)();
                goto LAB_0c29b2fe;
              }
              (*pcRam200d3014)(pcVar4);
            }
            goto LAB_0c29b520;
          }
          (*pcRam200d3014)(pcVar4);
          piVar8 = (int *)*piVar8;
        }
      }
      else {
LAB_0c29b2fe:
        piVar8 = (int *)*piVar8;
      }
      piVar7 = piVar9;
    } while (piVar8 != (int *)0x0);
  }
  else {
    piVar9 = (int *)0x0;
    uVar11 = 0;
    do {
      iVar1 = piVar8[5];
      if (iVar1 == 0) {
LAB_0c29b3c0:
        iVar1 = piVar8[4];
        if ((iVar1 != 0) && (uVar3 = func_0x0c5975d8(iVar1), uVar3 != 1)) {
          pcVar4 = (char *)(*pcRam200d300c)(param_4);
          if (pcVar4 != (char *)0x0) {
            puVar5 = (undefined1 *)FUN_0ca4edf8(pcVar4,0x3f);
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0;
            }
            if (*pcVar4 != '/') {
              (*pcRam200d3014)(pcVar4);
              pcVar4 = (char *)FUN_0c2be598(0x2cbef188,2);
              if (pcVar4 == (char *)0x0) goto LAB_0c29b442;
              pcVar4[1] = '\0';
            }
            uVar6 = func_0x0c5975d8(pcVar4);
            if ((uVar6 < uVar3) || (iVar1 = FUN_0ca4eea8(iVar1,pcVar4,uVar3), iVar1 != 0)) {
              (*pcRam200d3014)(pcVar4);
              piVar8 = (int *)*piVar8;
              goto joined_r0x0c29b4fe;
            }
            if ((uVar3 == uVar6) || (pcVar4[uVar3] == '/')) {
              (*pcRam200d3014)(pcVar4);
              goto LAB_0c29b454;
            }
            (*pcRam200d3014)();
          }
          goto LAB_0c29b442;
        }
LAB_0c29b454:
        piVar7 = (int *)(*pcRam200d3008)(0x30,1);
        if (piVar7 == (int *)0x0) goto joined_r0x0c29b37e;
        if (piVar8[5] != 0) {
          iVar1 = (*pcRam200d300c)();
          piVar7[5] = iVar1;
          if (iVar1 == 0) goto LAB_0c29b374;
        }
        if (piVar8[3] != 0) {
          iVar1 = (*pcRam200d300c)();
          piVar7[3] = iVar1;
          if (iVar1 == 0) goto LAB_0c29b374;
        }
        if (piVar8[4] != 0) {
          iVar1 = (*pcRam200d300c)();
          piVar7[4] = iVar1;
          if (iVar1 == 0) goto LAB_0c29b374;
        }
        if (piVar8[1] != 0) {
          iVar1 = (*pcRam200d300c)();
          piVar7[1] = iVar1;
          if (iVar1 == 0) goto LAB_0c29b374;
        }
        if (piVar8[2] != 0) {
          iVar1 = (*pcRam200d300c)();
          piVar7[2] = iVar1;
          if (iVar1 == 0) goto LAB_0c29b374;
        }
        iVar1 = piVar8[7];
        piVar7[6] = piVar8[6];
        piVar7[7] = iVar1;
        uVar11 = uVar11 + 1;
        *(char *)(piVar7 + 8) = (char)piVar8[8];
        *(undefined1 *)((int)piVar7 + 0x21) = *(undefined1 *)((int)piVar8 + 0x21);
        *(undefined1 *)((int)piVar7 + 0x22) = *(undefined1 *)((int)piVar8 + 0x22);
        *(undefined1 *)((int)piVar7 + 0x23) = *(undefined1 *)((int)piVar8 + 0x23);
        iVar1 = piVar8[9];
        *piVar7 = (int)piVar9;
        piVar7[9] = iVar1;
        if (0x95 < uVar11) goto LAB_0c29b5d2;
        piVar8 = (int *)*piVar8;
        piVar9 = piVar7;
      }
      else {
        if (((char)piVar8[8] == '\0') || (iVar2 != 0)) {
LAB_0c29b3b6:
          iVar1 = FUN_0c2be414(param_3,iVar1);
          if (iVar1 != 0) goto LAB_0c29b3c0;
        }
        else {
          uVar3 = func_0x0c5975d8(iVar1);
          uVar6 = func_0x0c5975d8(param_3);
          if (uVar3 <= uVar6) {
            iVar10 = (uVar6 - uVar3) + param_3;
            iVar1 = FUN_0c2be474(iVar1,iVar10,uVar3);
            if ((iVar1 != 0) && ((uVar3 == uVar6 || (*(char *)(iVar10 + -1) == '.'))))
            goto LAB_0c29b3c0;
          }
          if ((char)piVar8[8] == '\0') {
            iVar1 = piVar8[5];
            goto LAB_0c29b3b6;
          }
        }
LAB_0c29b442:
        piVar8 = (int *)*piVar8;
      }
joined_r0x0c29b4fe:
      piVar7 = piVar9;
    } while (piVar8 != (int *)0x0);
  }
  if (uVar11 == 0) {
    return (int)piVar7;
  }
  iVar1 = uVar11 << 2;
  piVar8 = (int *)(*pcRam200d3018)(iVar1);
  piVar9 = piVar7;
  if (piVar8 == (int *)0x0) goto joined_r0x0c29b37e;
  if (piVar7 == (int *)0x0) goto LAB_0c29b32e;
LAB_0c29b320:
  piVar9 = piVar8 + -1;
  do {
    piVar9 = piVar9 + 1;
    *piVar9 = (int)piVar7;
    piVar7 = (int *)*piVar7;
  } while (piVar7 != (int *)0x0);
LAB_0c29b32e:
  func_0x0c596c98(piVar8,uVar11,4,0xc299e09);
  iVar2 = *piVar8;
  if (uVar11 != 1) {
    piVar9 = piVar8;
    do {
      piVar7 = (int *)*piVar9;
      piVar9 = piVar9 + 1;
      *piVar7 = *piVar9;
    } while (piVar9 != (int *)((int)piVar8 + iVar1 + -4));
  }
  **(undefined4 **)((int)piVar8 + iVar1 + -4) = 0;
  (*pcRam200d3014)(piVar8);
  return iVar2;
LAB_0c29b5d2:
  if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c29ce60(param_1,0x2cbe8d98,uVar11);
  }
  iVar1 = uVar11 << 2;
  piVar8 = (int *)(*pcRam200d3018)(iVar1);
  if (piVar8 == (int *)0x0) goto LAB_0c29b5fe;
  goto LAB_0c29b320;
LAB_0c29b374:
  FUN_0c299d00(piVar7);
joined_r0x0c29b37e:
  while (piVar7 = piVar9, piVar7 != (int *)0x0) {
LAB_0c29b5fe:
    piVar9 = (int *)*piVar7;
    FUN_0c299d00(piVar7);
  }
  return 0;
}


