// FUN_0c23dbd8 @ 0xc23dbd8  (thumb)

int * FUN_0c23dbd8(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  
  iVar3 = FUN_0c23c828(param_3);
  if (param_2 == 0) {
    return (int *)0x0;
  }
  if (*(int *)(param_2 + iVar3 * 4) == 0) {
    return (int *)0x0;
  }
  FUN_0c23c6ac(param_2);
  iVar4 = FUN_0c249270(param_3);
  piVar13 = *(int **)(param_2 + iVar3 * 4);
  if (piVar13 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_5 == '\0') {
    uVar16 = 0;
    piVar14 = (int *)0x0;
LAB_0c23dcb4:
    do {
      if (*(char *)((int)piVar13 + 0x21) != '\0') goto LAB_0c23dcae;
      iVar3 = piVar13[5];
      if (iVar3 == 0) {
LAB_0c23dcd8:
        iVar3 = piVar13[4];
        if ((iVar3 == 0) || (uVar5 = func_0x0c4c85b0(iVar3), uVar5 == 1)) goto LAB_0c23dcde;
        pcVar6 = (char *)(*pcRam200c9ae4)(param_4);
        if (pcVar6 != (char *)0x0) {
          puVar7 = (undefined1 *)FUN_0c130bb0(pcVar6,0x3f);
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = 0;
          }
          if (*pcVar6 != '/') {
            (*pcRam200c9aec)(pcVar6);
            pcVar6 = (char *)FUN_0c261344(0x2cb47aa8,2);
            if (pcVar6 == (char *)0x0) goto LAB_0c23dcae;
            pcVar6[1] = '\0';
          }
          uVar8 = func_0x0c4c85b0(pcVar6);
          pcVar2 = pcRam200c9aec;
          if (uVar8 < uVar5) {
            (*pcRam200c9aec)(pcVar6);
          }
          else {
            iVar3 = FUN_0c130c48(iVar3,pcVar6,uVar5);
            if (iVar3 == 0) {
              if (uVar5 == uVar8) {
                (*pcVar2)(pcVar6);
              }
              else {
                if (pcVar6[uVar5] != '/') {
                  (*pcVar2)();
                  goto LAB_0c23dcae;
                }
                (*pcVar2)(pcVar6);
              }
LAB_0c23dcde:
              piVar9 = (int *)(*pcRam200c9ae0)(0x30,1);
              if (piVar9 == (int *)0x0) goto joined_r0x0c23ddfe;
              if (piVar13[5] != 0) {
                iVar3 = (*pcRam200c9ae4)();
                piVar9[5] = iVar3;
                if (iVar3 == 0) goto LAB_0c23ddf4;
              }
              if (piVar13[3] != 0) {
                iVar3 = (*pcRam200c9ae4)();
                piVar9[3] = iVar3;
                if (iVar3 == 0) goto LAB_0c23ddf4;
              }
              if (piVar13[4] != 0) {
                iVar3 = (*pcRam200c9ae4)();
                piVar9[4] = iVar3;
                if (iVar3 == 0) goto LAB_0c23ddf4;
              }
              if (piVar13[1] != 0) {
                iVar3 = (*pcRam200c9ae4)();
                piVar9[1] = iVar3;
                if (iVar3 == 0) goto LAB_0c23ddf4;
              }
              if (piVar13[2] != 0) {
                iVar3 = (*pcRam200c9ae4)();
                piVar9[2] = iVar3;
                if (iVar3 == 0) goto LAB_0c23ddf4;
              }
              iVar3 = piVar13[7];
              piVar9[6] = piVar13[6];
              piVar9[7] = iVar3;
              uVar16 = uVar16 + 1;
              *(char *)(piVar9 + 8) = (char)piVar13[8];
              *(undefined1 *)((int)piVar9 + 0x21) = *(undefined1 *)((int)piVar13 + 0x21);
              *(undefined1 *)((int)piVar9 + 0x22) = *(undefined1 *)((int)piVar13 + 0x22);
              *(undefined1 *)((int)piVar9 + 0x23) = *(undefined1 *)((int)piVar13 + 0x23);
              iVar3 = piVar13[9];
              *piVar9 = (int)piVar14;
              piVar9[9] = iVar3;
              if (0x95 < uVar16) goto LAB_0c23df8c;
              piVar13 = (int *)*piVar13;
              piVar14 = piVar9;
              if (piVar13 == (int *)0x0) break;
              goto LAB_0c23dcb4;
            }
            (*pcVar2)(pcVar6);
          }
        }
      }
      else if (((char)piVar13[8] == '\0') || (iVar4 != 0)) {
LAB_0c23dcce:
        iVar3 = FUN_0c2611c0(param_3,iVar3);
        if (iVar3 != 0) goto LAB_0c23dcd8;
      }
      else {
        uVar5 = func_0x0c4c85b0(iVar3);
        uVar8 = func_0x0c4c85b0(param_3);
        if (uVar5 <= uVar8) {
          iVar15 = (uVar8 - uVar5) + param_3;
          iVar3 = FUN_0c261220(iVar3,iVar15,uVar5);
          if (iVar3 == 0) {
            cVar1 = (char)piVar13[8];
          }
          else {
            if ((uVar5 == uVar8) || (*(char *)(iVar15 + -1) == '.')) goto LAB_0c23dcd8;
            cVar1 = (char)piVar13[8];
          }
          if (cVar1 == '\0') {
            iVar3 = piVar13[5];
            goto LAB_0c23dcce;
          }
        }
      }
LAB_0c23dcae:
      piVar13 = (int *)*piVar13;
    } while (piVar13 != (int *)0x0);
  }
  else {
    piVar14 = (int *)0x0;
    uVar16 = 0;
    do {
      iVar3 = piVar13[5];
      if (iVar3 == 0) {
LAB_0c23dede:
        iVar3 = piVar13[4];
        if ((iVar3 == 0) || (uVar5 = func_0x0c4c85b0(iVar3), uVar5 == 1)) {
LAB_0c23dee4:
          piVar9 = (int *)(*pcRam200c9ae0)(0x30,1);
          if (piVar9 == (int *)0x0) goto joined_r0x0c23ddfe;
          if (piVar13[5] != 0) {
            iVar3 = (*pcRam200c9ae4)();
            piVar9[5] = iVar3;
            if (iVar3 == 0) goto LAB_0c23ddf4;
          }
          if (piVar13[3] != 0) {
            iVar3 = (*pcRam200c9ae4)();
            piVar9[3] = iVar3;
            if (iVar3 == 0) goto LAB_0c23ddf4;
          }
          if (piVar13[4] != 0) {
            iVar3 = (*pcRam200c9ae4)();
            piVar9[4] = iVar3;
            if (iVar3 == 0) goto LAB_0c23ddf4;
          }
          if (piVar13[1] != 0) {
            iVar3 = (*pcRam200c9ae4)();
            piVar9[1] = iVar3;
            if (iVar3 == 0) goto LAB_0c23ddf4;
          }
          if (piVar13[2] != 0) {
            iVar3 = (*pcRam200c9ae4)();
            piVar9[2] = iVar3;
            if (iVar3 == 0) goto LAB_0c23ddf4;
          }
          iVar3 = piVar13[7];
          piVar9[6] = piVar13[6];
          piVar9[7] = iVar3;
          uVar16 = uVar16 + 1;
          *(char *)(piVar9 + 8) = (char)piVar13[8];
          *(undefined1 *)((int)piVar9 + 0x21) = *(undefined1 *)((int)piVar13 + 0x21);
          *(undefined1 *)((int)piVar9 + 0x22) = *(undefined1 *)((int)piVar13 + 0x22);
          *(undefined1 *)((int)piVar9 + 0x23) = *(undefined1 *)((int)piVar13 + 0x23);
          iVar3 = piVar13[9];
          *piVar9 = (int)piVar14;
          piVar9[9] = iVar3;
          piVar14 = piVar9;
          if (0x95 < uVar16) goto LAB_0c23df8c;
        }
        else {
          pcVar6 = (char *)(*pcRam200c9ae4)(param_4);
          if (pcVar6 != (char *)0x0) {
            puVar7 = (undefined1 *)FUN_0c130bb0(pcVar6,0x3f);
            if (puVar7 != (undefined1 *)0x0) {
              *puVar7 = 0;
            }
            if (*pcVar6 != '/') {
              (*pcRam200c9aec)(pcVar6);
              pcVar6 = (char *)FUN_0c261344(0x2cb47aa8,2);
              if (pcVar6 == (char *)0x0) goto LAB_0c23deba;
              pcVar6[1] = '\0';
            }
            uVar8 = func_0x0c4c85b0(pcVar6);
            pcVar2 = pcRam200c9aec;
            if (uVar5 <= uVar8) {
              iVar3 = FUN_0c130c48(iVar3,pcVar6,uVar5);
              if (iVar3 != 0) {
                (*pcVar2)(pcVar6);
                goto LAB_0c23deba;
              }
              if ((uVar5 == uVar8) || (pcVar6[uVar5] == '/')) {
                (*pcVar2)(pcVar6);
                goto LAB_0c23dee4;
              }
            }
            (*pcVar2)(pcVar6);
          }
        }
      }
      else if (((char)piVar13[8] == '\0') || (iVar4 != 0)) {
LAB_0c23ded4:
        iVar3 = FUN_0c2611c0(param_3,iVar3);
        if (iVar3 != 0) goto LAB_0c23dede;
      }
      else {
        uVar5 = func_0x0c4c85b0(iVar3);
        uVar8 = func_0x0c4c85b0(param_3);
        if (uVar5 <= uVar8) {
          iVar15 = (uVar8 - uVar5) + param_3;
          iVar3 = FUN_0c261220(iVar3,iVar15,uVar5);
          if (iVar3 == 0) {
            cVar1 = (char)piVar13[8];
          }
          else {
            if ((uVar5 == uVar8) || (*(char *)(iVar15 + -1) == '.')) goto LAB_0c23dede;
            cVar1 = (char)piVar13[8];
          }
          if (cVar1 == '\0') {
            iVar3 = piVar13[5];
            goto LAB_0c23ded4;
          }
        }
      }
LAB_0c23deba:
      piVar13 = (int *)*piVar13;
    } while (piVar13 != (int *)0x0);
  }
  if (uVar16 == 0) {
    return piVar14;
  }
  iVar3 = uVar16 << 2;
  puVar10 = (undefined4 *)(*pcRam200c9af0)(iVar3);
  if (puVar10 == (undefined4 *)0x0) goto joined_r0x0c23ddfe;
  piVar9 = piVar14;
  if (piVar14 == (int *)0x0) goto LAB_0c23ddae;
LAB_0c23dda0:
  piVar13 = puVar10 + -1;
  do {
    piVar13 = piVar13 + 1;
    *piVar13 = (int)piVar9;
    piVar9 = (int *)*piVar9;
  } while (piVar9 != (int *)0x0);
LAB_0c23ddae:
  func_0x0c4c81d0(puVar10,uVar16,4,&UNK_0c2fc75d);
  piVar13 = (int *)*puVar10;
  if (uVar16 != 1) {
    puVar12 = puVar10;
    do {
      puVar11 = (undefined4 *)*puVar12;
      puVar12 = puVar12 + 1;
      *puVar11 = *puVar12;
    } while (puVar12 != (undefined4 *)((int)puVar10 + iVar3 + -4));
  }
  **(undefined4 **)((int)puVar10 + iVar3 + -4) = 0;
  (*pcRam200c9aec)(puVar10);
  return piVar13;
LAB_0c23df8c:
  if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c23f820(param_1,0x2cb41778,uVar16);
  }
  iVar3 = uVar16 << 2;
  puVar10 = (undefined4 *)(*pcRam200c9af0)(iVar3);
  if (puVar10 == (undefined4 *)0x0) goto LAB_0c23dfba;
  goto LAB_0c23dda0;
LAB_0c23ddf4:
  FUN_0c23c658(piVar9);
joined_r0x0c23ddfe:
  while (piVar9 = piVar14, piVar9 != (int *)0x0) {
LAB_0c23dfba:
    piVar14 = (int *)*piVar9;
    FUN_0c23c658(piVar9);
  }
  return (int *)0x0;
}


