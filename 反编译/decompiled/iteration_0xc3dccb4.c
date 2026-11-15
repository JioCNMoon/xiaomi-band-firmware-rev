/* iteration @ 0xc3dccb4 */

void iteration(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int in_r3;
  int *piVar14;
  int unaff_r4;
  undefined4 *puVar15;
  int unaff_r5;
  char cVar16;
  int *unaff_r8;
  undefined1 unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  bool bVar17;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if (in_r3 == 0) {
    piVar3 = (int *)func_0x0c6896b8(0x14,0xc3dcd9c);
    piVar3[4] = unaff_r5;
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = unaff_r4;
    *unaff_r11 = piVar3;
    iVar11 = *(int *)*unaff_r10;
    if (iVar11 != 0) {
      *unaff_r10 = iVar11;
      piVar3 = (int *)*unaff_r11;
    }
    piVar14 = (int *)unaff_r10[1];
    bVar17 = piVar14 == piVar3;
    if (bVar17) {
      iVar11 = 1;
    }
    uVar9 = (undefined1)iVar11;
    if (!bVar17) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar9;
    if (!bVar17) {
      do {
        piVar8 = (int *)piVar3[2];
        if ((char)piVar8[3] != '\0') break;
        piVar12 = (int *)piVar8[2];
        piVar5 = (int *)*piVar12;
        if (piVar8 == piVar5) {
          piVar5 = (int *)piVar12[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if (piVar3 != (int *)*piVar8) {
              piVar3 = (int *)piVar8[1];
              iVar11 = *piVar3;
              piVar8[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar8;
                piVar12 = (int *)piVar8[2];
              }
              piVar3[2] = (int)piVar12;
              piVar14 = (int *)*piVar12;
              if (piVar8 == piVar14) {
                *piVar12 = (int)piVar3;
              }
              if (piVar8 != piVar14) {
                piVar12[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar8;
              piVar8[2] = (int)piVar3;
              piVar12 = (int *)piVar3[2];
              piVar8 = piVar3;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar11 = *(int *)(iVar13 + 4);
            *piVar12 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
            }
            piVar3 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar3;
            piVar14 = (int *)*piVar3;
            if (piVar14 == piVar12) {
              *piVar3 = iVar13;
            }
            if (piVar14 != piVar12) {
              piVar3[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar14 = (int *)*piVar8;
          if (piVar3 == piVar14) {
            iVar11 = piVar14[1];
            *piVar8 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar8;
              piVar12 = (int *)piVar8[2];
            }
            piVar14[2] = (int)piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar8 == piVar3) {
              *piVar12 = (int)piVar14;
            }
            if (piVar8 != piVar3) {
              piVar12[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar8;
            piVar8[2] = (int)piVar14;
            piVar12 = (int *)piVar14[2];
            piVar8 = piVar14;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar3 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *piVar3;
          piVar12[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          puVar15 = (undefined4 *)piVar12[2];
          piVar3[2] = (int)puVar15;
          piVar14 = (int *)*puVar15;
          if (piVar14 == piVar12) {
            *puVar15 = piVar3;
          }
          if (piVar14 != piVar12) {
            puVar15[1] = piVar3;
          }
          *piVar3 = (int)piVar12;
          piVar12[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar14 == piVar12;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar3 = piVar12;
      } while (piVar14 != piVar12);
    }
    unaff_r5 = *unaff_r8;
    unaff_r10[2] = unaff_r10[2] + 1;
  }
  cVar16 = cRam200ce7d9;
  puVar15 = puRam0c3dccc0;
  cVar1 = *(char *)(unaff_r5 + 0xc);
  if (cVar1 == '\0') {
    cVar1 = '\x19';
  }
  iVar11 = *(int *)(in_stack_00000000 + 0x24);
  bVar17 = cRam200ce7d9 != '\0';
  *(char *)(in_stack_00000004 + 1) = cVar1;
  if (bVar17) {
    cVar16 = '\x01';
  }
  uVar2 = *puVar15;
  uVar4 = puVar15[1];
  uVar6 = puVar15[2];
  uVar10 = puVar15[3];
  *(undefined1 *)((int)in_stack_00000004 + 5) = unaff_r9;
  in_stack_00000004[2] = uVar2;
  in_stack_00000004[3] = uVar4;
  in_stack_00000004[4] = uVar6;
  in_stack_00000004[5] = uVar10;
  if (iVar11 == 0) {
    uVar2 = func_0x0c6ca49c(*in_stack_00000004);
    puVar15 = *(undefined4 **)(in_stack_00000000 + 0x20);
    *(undefined4 *)(in_stack_00000000 + 0x24) = uVar2;
  }
  else {
    func_0x0c6ca4f4(iVar11,*in_stack_00000004);
    puVar15 = *(undefined4 **)(in_stack_00000000 + 0x20);
  }
  if (puVar15 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)func_0x0c6896b8(0x14);
    if (puVar15 != (undefined4 *)0x0) {
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15[4] = 0;
    }
    *(undefined4 **)(in_stack_00000000 + 0x20) = puVar15;
    uVar2 = func_0x0c6ca890(*in_stack_00000004,in_stack_00000004[1],cVar16,0x65);
    puVar7 = *(undefined4 **)(in_stack_00000000 + 0x20);
    *puVar15 = uVar2;
    iVar11 = func_0x0c6cb4a0(*puVar7,uRam0c3dcccc);
    if (iVar11 != 2) {
      func_0x0c130d74(6,uRam0c3dccd0,uRam0c3dccc4,iVar11);
    }
  }
  else {
    func_0x0c6ca73c(*puVar15,*in_stack_00000004,in_stack_00000004[1],cVar16);
  }
  uVar2 = func_0x0c6ccfe4();
  func_0x0c130d74(6,uRam0c3dccc8,uRam0c3dccc4,uVar2);
  return;
}

