/* currency @ 0xc7af8d2 */

void currency(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  char cVar9;
  bool bVar10;
  
code_r0x0c7af8d6:
  *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_3[2] + 0xc);
  *(undefined1 *)(param_3[2] + 0xc) = 1;
  *(undefined1 *)(*param_3 + 0xc) = 1;
  piVar8 = (int *)param_3[2];
  iVar2 = *piVar8;
  iVar5 = *(int *)(iVar2 + 4);
  *piVar8 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar8;
  }
  piVar1 = (int *)piVar8[2];
  *(int **)(iVar2 + 8) = piVar1;
  piVar6 = (int *)*piVar1;
  if (piVar8 == piVar6) {
    *piVar1 = iVar2;
  }
  if (piVar8 != piVar6) {
    piVar1[1] = iVar2;
  }
  *(int **)(iVar2 + 4) = piVar8;
  piVar8[2] = iVar2;
code_r0x0c7af694:
  do {
    func_0x0c6888b8(unaff_r4,0x14);
    unaff_r4 = unaff_r5;
joined_r0x0c7af6a0:
    if (unaff_r4 == unaff_r9) {
      return;
    }
    piVar8 = (int *)unaff_r4[4];
    if (unaff_r6 != *piVar8) {
      piVar8 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) {
        do {
          piVar8 = (int *)unaff_r4[2];
          bVar10 = unaff_r4 == (int *)*piVar8;
          unaff_r4 = piVar8;
          if (bVar10) break;
          unaff_r4 = (int *)piVar8[2];
        } while (piVar8 != (int *)*unaff_r4);
      }
      else {
        do {
          unaff_r4 = piVar8;
          piVar8 = (int *)*unaff_r4;
        } while (piVar8 != (int *)0x0);
      }
      goto joined_r0x0c7af6a0;
    }
    func_0x0c7af098(piVar8);
    func_0x0c6888b8(piVar8,0x48);
    piVar8 = (int *)unaff_r4[1];
    piVar1 = unaff_r4;
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        unaff_r5 = (int *)piVar1[2];
        bVar10 = piVar1 != (int *)*unaff_r5;
        piVar1 = unaff_r5;
      } while (bVar10);
    }
    else {
      do {
        unaff_r5 = piVar8;
        piVar8 = (int *)*unaff_r5;
      } while ((int *)*unaff_r5 != (int *)0x0);
    }
    piVar8 = *(int **)(unaff_r8 + 0xc);
    if (*(int **)(unaff_r8 + 8) == unaff_r4) {
      *(int **)(unaff_r8 + 8) = unaff_r5;
    }
    *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + -1;
    piVar6 = (int *)*unaff_r4;
    piVar1 = unaff_r4;
    if (piVar6 == (int *)0x0) {
code_r0x0c7af63c:
      piVar6 = (int *)piVar1[1];
      if (piVar6 != (int *)0x0) goto code_r0x0c7af640;
    }
    else {
      piVar3 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] != (int *)0x0) {
        do {
          piVar1 = piVar3;
          piVar3 = (int *)*piVar1;
        } while (piVar3 != (int *)0x0);
        goto code_r0x0c7af63c;
      }
code_r0x0c7af640:
      piVar6[2] = piVar1[2];
    }
    piVar3 = (int *)piVar1[2];
    if (piVar1 == (int *)*piVar3) {
      *piVar3 = (int)piVar6;
      if (piVar1 == piVar8) {
        param_3 = (int *)0x0;
        piVar8 = piVar6;
      }
      else {
        param_3 = *(int **)(piVar1[2] + 4);
      }
    }
    else {
      piVar3[1] = (int)piVar6;
      param_3 = *(int **)piVar1[2];
    }
    iVar2 = piVar1[3];
    if (piVar1 != unaff_r4) {
      piVar4 = (int *)unaff_r4[2];
      piVar1[2] = (int)piVar4;
      piVar3 = (int *)*piVar4;
      if (piVar3 == unaff_r4) {
        *piVar4 = (int)piVar1;
      }
      if (piVar3 != unaff_r4) {
        piVar4[1] = (int)piVar1;
      }
      iVar5 = *unaff_r4;
      *piVar1 = iVar5;
      *(int **)(iVar5 + 8) = piVar1;
      iVar5 = unaff_r4[1];
      piVar1[1] = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar1;
      }
      *(char *)(piVar1 + 3) = (char)unaff_r4[3];
      if (piVar8 != unaff_r4) goto code_r0x0c7af682;
      if ((char)iVar2 != '\0') {
        if (piVar6 == (int *)0x0) {
code_r0x0c7af6b2:
          puVar7 = (undefined4 *)param_3[2];
          cVar9 = (char)param_3[3];
          if (param_3 == (int *)*puVar7) goto code_r0x0c7af768;
          while( true ) {
            if (cVar9 == '\0') {
              *(undefined1 *)(param_3 + 3) = 1;
              *(undefined1 *)(puVar7 + 3) = 0;
              iVar5 = param_3[2];
              piVar8 = *(int **)(iVar5 + 4);
              iVar2 = *piVar8;
              *(int *)(iVar5 + 4) = iVar2;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 8) = iVar5;
              }
              piVar3 = *(int **)(iVar5 + 8);
              piVar8[2] = (int)piVar3;
              if (iVar5 == *piVar3) {
                *piVar3 = (int)piVar8;
              }
              else {
                piVar3[1] = (int)piVar8;
              }
              *piVar8 = iVar5;
              *(int **)(iVar5 + 8) = piVar8;
              if ((int *)*param_3 == piVar1) {
                piVar1 = param_3;
              }
              param_3 = (int *)((int *)*param_3)[1];
            }
            iVar2 = *param_3;
            if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) break;
            iVar5 = param_3[1];
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
code_r0x0c7af82c:
              piVar8 = param_3;
              if (*(char *)(iVar5 + 0xc) != '\0') goto code_r0x0c7af830;
              goto code_r0x0c7af866;
            }
            piVar8 = (int *)param_3[2];
            *(char *)(param_3 + 3) = (char)piVar6;
            if ((piVar8 == piVar1) || ((char)piVar8[3] == '\0')) {
code_r0x0c7af7f4:
              *(undefined1 *)(piVar8 + 3) = 1;
              goto code_r0x0c7af694;
            }
            while( true ) {
              param_3 = *(int **)piVar8[2];
              if (piVar8 != param_3) goto code_r0x0c7af6b2;
              param_3 = (int *)((undefined4 *)piVar8[2])[1];
              puVar7 = (undefined4 *)param_3[2];
              cVar9 = (char)param_3[3];
              if (param_3 != (int *)*puVar7) break;
code_r0x0c7af768:
              if (cVar9 == '\0') {
                *(undefined1 *)(param_3 + 3) = 1;
                *(undefined1 *)(puVar7 + 3) = 0;
                piVar8 = (int *)param_3[2];
                iVar5 = *piVar8;
                iVar2 = *(int *)(iVar5 + 4);
                *piVar8 = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar8;
                }
                piVar4 = (int *)piVar8[2];
                *(int **)(iVar5 + 8) = piVar4;
                piVar3 = (int *)*piVar4;
                if (piVar8 == piVar3) {
                  *piVar4 = iVar5;
                }
                if (piVar8 != piVar3) {
                  piVar4[1] = iVar5;
                }
                *(int **)(iVar5 + 4) = piVar8;
                piVar8[2] = iVar5;
                if (piVar1 == (int *)param_3[1]) {
                  piVar1 = param_3;
                }
                param_3 = *(int **)param_3[1];
              }
              iVar2 = *param_3;
              if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) goto code_r0x0c7af8d6;
              iVar5 = param_3[1];
              if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
                if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar5 + 0xc) = 1;
                  piVar8 = (int *)param_3[1];
                  *(undefined1 *)(param_3 + 3) = 0;
                  iVar2 = *piVar8;
                  param_3[1] = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = param_3;
                  }
                  puVar7 = (undefined4 *)param_3[2];
                  piVar8[2] = (int)puVar7;
                  piVar1 = (int *)*puVar7;
                  if (param_3 == piVar1) {
                    *puVar7 = piVar8;
                  }
                  if (param_3 != piVar1) {
                    puVar7[1] = piVar8;
                  }
                  *piVar8 = (int)param_3;
                  param_3[2] = (int)piVar8;
                  param_3 = piVar8;
                }
                goto code_r0x0c7af8d6;
              }
              piVar8 = (int *)param_3[2];
              *(char *)(param_3 + 3) = (char)piVar6;
              if (((char)piVar8[3] == '\0') || (piVar8 == piVar1)) goto code_r0x0c7af7f4;
            }
          }
          iVar5 = param_3[1];
          if (iVar5 != 0) goto code_r0x0c7af82c;
code_r0x0c7af830:
          *(undefined1 *)(iVar2 + 0xc) = 1;
          piVar8 = (int *)*param_3;
          *(undefined1 *)(param_3 + 3) = 0;
          iVar2 = piVar8[1];
          *param_3 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = param_3;
          }
          puVar7 = (undefined4 *)param_3[2];
          piVar8[2] = (int)puVar7;
          piVar1 = (int *)*puVar7;
          if (param_3 == piVar1) {
            *puVar7 = piVar8;
          }
          if (param_3 != piVar1) {
            puVar7[1] = piVar8;
          }
          piVar8[1] = (int)param_3;
          param_3[2] = (int)piVar8;
code_r0x0c7af866:
          *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
          *(undefined1 *)(piVar8[2] + 0xc) = 1;
          *(undefined1 *)(piVar8[1] + 0xc) = 1;
          iVar5 = piVar8[2];
          piVar8 = *(int **)(iVar5 + 4);
          iVar2 = *piVar8;
          *(int *)(iVar5 + 4) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 8) = iVar5;
          }
          piVar1 = *(int **)(iVar5 + 8);
          piVar8[2] = (int)piVar1;
          iVar2 = *piVar1;
          if (iVar5 == iVar2) {
            *piVar1 = (int)piVar8;
          }
          if (iVar5 != iVar2) {
            piVar1[1] = (int)piVar8;
          }
          *piVar8 = iVar5;
          *(int **)(iVar5 + 8) = piVar8;
        }
        else {
code_r0x0c7af690:
          *(undefined1 *)(piVar6 + 3) = 1;
        }
      }
      goto code_r0x0c7af694;
    }
code_r0x0c7af682:
    if (((char)iVar2 != '\0') && (piVar8 != (int *)0x0)) {
      piVar1 = piVar8;
      if (piVar6 == (int *)0x0) goto code_r0x0c7af6b2;
      goto code_r0x0c7af690;
    }
  } while( true );
}

