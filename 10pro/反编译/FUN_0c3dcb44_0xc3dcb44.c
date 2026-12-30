// FUN_0c3dcb44 @ 0xc3dcb44  (thumb)

void FUN_0c3dcb44(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int unaff_r4;
  int *piVar13;
  undefined4 *puVar14;
  int unaff_r6;
  undefined4 *unaff_r7;
  char cVar15;
  int *unaff_r8;
  undefined1 unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar16;
  
  param_1[2] = unaff_r4;
  *unaff_r11 = (int)param_1;
  iVar10 = *(int *)*unaff_r10;
  if (iVar10 != 0) {
    *unaff_r10 = iVar10;
    param_1 = (int *)*unaff_r11;
  }
  piVar13 = (int *)unaff_r10[1];
  bVar16 = piVar13 == param_1;
  if (bVar16) {
    iVar10 = 1;
  }
  uVar9 = (undefined1)iVar10;
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar9;
  if (!bVar16) {
    do {
      piVar8 = (int *)param_1[2];
      if ((char)piVar8[3] != '\0') break;
      piVar11 = (int *)piVar8[2];
      piVar6 = (int *)*piVar11;
      if (piVar8 == piVar6) {
        piVar6 = (int *)piVar11[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if (param_1 != (int *)*piVar8) {
            piVar13 = (int *)piVar8[1];
            iVar10 = *piVar13;
            piVar8[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar8;
              piVar11 = (int *)piVar8[2];
            }
            piVar13[2] = (int)piVar11;
            piVar6 = (int *)*piVar11;
            if (piVar8 == piVar6) {
              *piVar11 = (int)piVar13;
            }
            if (piVar8 != piVar6) {
              piVar11[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar8;
            piVar8[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar8 = piVar13;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar12 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar12 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar13 = (int *)piVar11[2];
          *(int **)(iVar12 + 8) = piVar13;
          piVar8 = (int *)*piVar13;
          if (piVar8 == piVar11) {
            *piVar13 = iVar12;
          }
          if (piVar8 != piVar11) {
            piVar13[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar11;
          piVar11[2] = iVar12;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        piVar13 = (int *)*piVar8;
        if (param_1 == piVar13) {
          iVar10 = piVar13[1];
          *piVar8 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar8;
            piVar11 = (int *)piVar8[2];
          }
          piVar13[2] = (int)piVar11;
          piVar6 = (int *)*piVar11;
          if (piVar8 == piVar6) {
            *piVar11 = (int)piVar13;
          }
          if (piVar8 != piVar6) {
            piVar11[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar8;
          piVar8[2] = (int)piVar13;
          piVar11 = (int *)piVar13[2];
          piVar8 = piVar13;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar13 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar10 = *piVar13;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar14 = (undefined4 *)piVar11[2];
        piVar13[2] = (int)puVar14;
        piVar8 = (int *)*puVar14;
        if (piVar8 == piVar11) {
          *puVar14 = piVar13;
        }
        if (piVar8 != piVar11) {
          puVar14[1] = piVar13;
        }
        *piVar13 = (int)piVar11;
        piVar11[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar13 == piVar11;
      *(undefined1 *)(piVar6 + 3) = 1;
      param_1 = piVar11;
    } while (piVar13 != piVar11);
  }
  iVar10 = *unaff_r8;
  unaff_r10[2] = unaff_r10[2] + 1;
  cVar15 = cRam200ce7d9;
  cVar4 = *(char *)(iVar10 + 0xc);
  if (cVar4 == '\0') {
    cVar4 = '\x19';
  }
  iVar10 = *(int *)(unaff_r6 + 0x24);
  bVar16 = cRam200ce7d9 != '\0';
  *(char *)(unaff_r7 + 1) = cVar4;
  uVar3 = uRam2cd17c20;
  uVar2 = uRam2cd17c1c;
  uVar1 = uRam2cd17c18;
  uVar5 = uRam2cd17c14;
  if (bVar16) {
    cVar15 = '\x01';
  }
  *(undefined1 *)((int)unaff_r7 + 5) = unaff_r9;
  unaff_r7[2] = uVar5;
  unaff_r7[3] = uVar1;
  unaff_r7[4] = uVar2;
  unaff_r7[5] = uVar3;
  if (iVar10 == 0) {
    uVar5 = FUN_0c6ca448(*unaff_r7);
    puVar14 = *(undefined4 **)(unaff_r6 + 0x20);
    *(undefined4 *)(unaff_r6 + 0x24) = uVar5;
  }
  else {
    FUN_0c6ca4a0(iVar10,*unaff_r7);
    puVar14 = *(undefined4 **)(unaff_r6 + 0x20);
  }
  if (puVar14 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar14 != (undefined4 *)0x0) {
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      puVar14[3] = 0;
      puVar14[4] = 0;
    }
    *(undefined4 **)(unaff_r6 + 0x20) = puVar14;
    uVar5 = FUN_0c6ca83c(*unaff_r7,unaff_r7[1],cVar15,0x65);
    puVar7 = *(undefined4 **)(unaff_r6 + 0x20);
    *puVar14 = uVar5;
    iVar10 = FUN_0c6cb44c(*puVar7,&UNK_0c49bd8d);
    if (iVar10 != 2) {
      FUN_0c130d20(6,0x2cb7f2f4,0x2cb7f158,iVar10);
    }
  }
  else {
    FUN_0c6ca6e8(*puVar14,*unaff_r7,unaff_r7[1],cVar15);
  }
  uVar5 = FUN_0c6ccf90();
  FUN_0c130d20(6,0x2cb7f308,0x2cb7f158,uVar5);
  return;
}


