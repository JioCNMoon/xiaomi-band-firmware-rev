/* system_cipher_wrap_sign @ 0xc3b9adc */

undefined4 system_cipher_wrap_sign(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int *piVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int in_r3;
  int unaff_r4;
  int *piVar11;
  int unaff_r5;
  int *piVar12;
  uint uVar13;
  int unaff_r6;
  uint *unaff_r8;
  int unaff_r10;
  bool bVar14;
  
  *(int *)(in_r3 + 4) = unaff_r5;
  *(int *)(unaff_r5 + 8) = in_r3;
  iVar10 = *(int *)(*(int *)(unaff_r6 + 8) + 8);
  *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0xc) = 1;
  piVar6 = *(int **)(iVar10 + 4);
  *(undefined1 *)(iVar10 + 0xc) = 0;
  iVar3 = *piVar6;
  *(int *)(iVar10 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar10;
  }
  piVar4 = *(int **)(iVar10 + 8);
  piVar6[2] = (int)piVar4;
  iVar3 = *piVar4;
  if (iVar10 == iVar3) {
    *piVar4 = (int)piVar6;
  }
  if (iVar10 != iVar3) {
    piVar4[1] = (int)piVar6;
  }
  *piVar6 = iVar10;
  *(int **)(iVar10 + 8) = piVar6;
  uVar13 = *unaff_r8;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  iVar3 = func_0x0c36dc20(uVar13,3);
  if ((iVar3 == 0) || (bVar5 = *(byte *)(unaff_r4 + 0x18), bVar5 == 4)) {
    func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 8),unaff_r4 + 0x10,*(undefined2 *)(iRam0c3b97a8 + 4))
    ;
    bVar5 = *(byte *)(unaff_r4 + 0x18);
  }
  uVar13 = *unaff_r8;
  bVar5 = bVar5 | *(byte *)(unaff_r4 + 0x19);
  *(byte *)(unaff_r4 + 0x19) = bVar5;
  *(undefined1 *)(unaff_r4 + 0x18) = 0;
  if (uVar13 == 0) {
    uVar13 = func_0x0c6896b8(0x10);
    if (uVar13 != 0) {
      func_0x0c36dc00(uVar13,uRam0c3b97ac);
    }
    piVar6 = piRam0c3b97b4;
    *unaff_r8 = uVar13;
    if ((int *)piVar6[1] == (int *)0x0) {
      piVar11 = piVar6 + 1;
      piVar12 = piVar11;
    }
    else {
      piVar4 = (int *)piVar6[1];
      piVar12 = piVar6 + 1;
      do {
        while( true ) {
          piVar11 = piVar4;
          uVar8 = piVar11[4];
          if (uVar8 <= uVar13) break;
          piVar4 = (int *)*piVar11;
          piVar12 = piVar11;
          if ((int *)*piVar11 == (int *)0x0) goto code_r0x0c3b96a0;
        }
        if (uVar8 > uVar13 || uVar13 == uVar8) {
          if (*piVar12 == 0) goto code_r0x0c3b96a0;
          bVar5 = *(byte *)(unaff_r4 + 0x19);
          goto code_r0x0c3b952a;
        }
        piVar12 = piVar11 + 1;
        piVar4 = (int *)piVar11[1];
      } while ((int *)piVar11[1] != (int *)0x0);
      piVar12 = piVar11 + 1;
    }
code_r0x0c3b96a0:
    puVar1 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar1[4] = uVar13;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = piVar11;
    *piVar12 = (int)puVar1;
    iVar3 = *(int *)*piVar6;
    if (iVar3 != 0) {
      *piVar6 = iVar3;
    }
    piVar12 = (int *)*piVar12;
    piVar4 = (int *)piVar6[1];
    bVar14 = piVar4 == piVar12;
    if (bVar14) {
      iVar3 = 1;
    }
    uVar7 = (undefined1)iVar3;
    if (!bVar14) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar7;
    if (!bVar14) {
      do {
        piVar11 = (int *)piVar12[2];
        if ((char)piVar11[3] != '\0') break;
        piVar2 = (int *)piVar11[2];
        piVar9 = (int *)*piVar2;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar2[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            piVar4 = (int *)*piVar11;
            if (piVar12 != (int *)*piVar11) {
              piVar4 = (int *)piVar11[1];
              iVar3 = *piVar4;
              piVar11[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar11;
                piVar2 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar2;
              piVar12 = (int *)*piVar2;
              if (piVar11 == piVar12) {
                *piVar2 = (int)piVar4;
              }
              if (piVar11 != piVar12) {
                piVar2[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar4 = piVar11;
            }
            piVar12 = *(int **)(piVar4[2] + 8);
            *(undefined1 *)(piVar4[2] + 0xc) = 1;
            iVar10 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *(int *)(iVar10 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar4 = (int *)piVar12[2];
            *(int **)(iVar10 + 8) = piVar4;
            piVar11 = (int *)*piVar4;
            if (piVar12 == piVar11) {
              *piVar4 = iVar10;
            }
            if (piVar12 != piVar11) {
              piVar4[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar12;
            piVar12[2] = iVar10;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar11;
          if (piVar12 == piVar4) {
            iVar3 = piVar4[1];
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
              piVar2 = (int *)piVar11[2];
            }
            piVar4[2] = (int)piVar2;
            piVar12 = (int *)*piVar2;
            if (piVar11 == piVar12) {
              *piVar2 = (int)piVar4;
            }
            if (piVar11 != piVar12) {
              piVar2[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar11;
            piVar11[2] = (int)piVar4;
            piVar12 = piVar11;
          }
          iVar10 = *(int *)(piVar12[2] + 8);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          piVar4 = *(int **)(iVar10 + 4);
          *(undefined1 *)(iVar10 + 0xc) = 0;
          iVar3 = *piVar4;
          *(int *)(iVar10 + 4) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 8) = iVar10;
          }
          piVar12 = *(int **)(iVar10 + 8);
          piVar4[2] = (int)piVar12;
          iVar3 = *piVar12;
          if (iVar10 == iVar3) {
            *piVar12 = (int)piVar4;
          }
          if (iVar10 != iVar3) {
            piVar12[1] = (int)piVar4;
          }
          *piVar4 = iVar10;
          *(int **)(iVar10 + 8) = piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar2 + 3) = piVar4 == piVar2;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar12 = piVar2;
      } while (piVar4 != piVar2);
    }
    uVar13 = *unaff_r8;
    bVar5 = *(byte *)(unaff_r4 + 0x19);
    piVar6[2] = piVar6[2] + 1;
  }
code_r0x0c3b952a:
  func_0x0c36dc58(uVar13,2,bVar5);
  return 0;
}

