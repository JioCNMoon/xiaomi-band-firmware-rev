// FUN_0c3bd440 @ 0xc3bd440  (thumb)

void FUN_0c3bd440(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int unaff_r4;
  int *piVar10;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  char in_ZR;
  bool bVar11;
  
  if (in_ZR != '\0') {
    piVar1 = (int *)FUN_0c689664(0x14);
    piVar1[4] = unaff_r6;
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = unaff_r5;
    *unaff_r9 = piVar1;
    iVar7 = *(int *)*unaff_r10;
    if (iVar7 != 0) {
      *unaff_r10 = iVar7;
      piVar1 = (int *)*unaff_r9;
    }
    piVar10 = (int *)unaff_r10[1];
    bVar11 = piVar10 == piVar1;
    if (bVar11) {
      iVar7 = 1;
    }
    uVar6 = (undefined1)iVar7;
    if (!bVar11) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar1 + 3) = uVar6;
    if (!bVar11) {
      do {
        piVar4 = (int *)piVar1[2];
        if ((char)piVar4[3] != '\0') break;
        piVar8 = (int *)piVar4[2];
        piVar2 = (int *)*piVar8;
        if (piVar4 == piVar2) {
          piVar2 = (int *)piVar8[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if (piVar1 != (int *)*piVar4) {
              piVar1 = (int *)piVar4[1];
              iVar7 = *piVar1;
              piVar4[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar4;
                piVar8 = (int *)piVar4[2];
              }
              piVar1[2] = (int)piVar8;
              piVar10 = (int *)*piVar8;
              if (piVar4 == piVar10) {
                *piVar8 = (int)piVar1;
              }
              if (piVar4 != piVar10) {
                piVar8[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar4;
              piVar4[2] = (int)piVar1;
              piVar8 = (int *)piVar1[2];
              piVar4 = piVar1;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar9 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *(int *)(iVar9 + 4);
            *piVar8 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            piVar10 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar10;
            piVar1 = (int *)*piVar10;
            if (piVar1 == piVar8) {
              *piVar10 = iVar9;
            }
            if (piVar1 != piVar8) {
              piVar10[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar10 = (int *)*piVar4;
          if (piVar1 == piVar10) {
            iVar7 = piVar10[1];
            *piVar4 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
              piVar8 = (int *)piVar4[2];
            }
            piVar10[2] = (int)piVar8;
            piVar1 = (int *)*piVar8;
            if (piVar4 == piVar1) {
              *piVar8 = (int)piVar10;
            }
            if (piVar4 != piVar1) {
              piVar8[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar4;
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)piVar10[2];
            piVar4 = piVar10;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar1 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar1;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar5 = (undefined4 *)piVar8[2];
          piVar1[2] = (int)puVar5;
          piVar10 = (int *)*puVar5;
          if (piVar10 == piVar8) {
            *puVar5 = piVar1;
          }
          if (piVar10 != piVar8) {
            puVar5[1] = piVar1;
          }
          *piVar1 = (int)piVar8;
          piVar8[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar1 = piVar8;
      } while (piVar10 != piVar8);
    }
    unaff_r6 = *unaff_r8;
    unaff_r10[2] = unaff_r10[2] + 1;
  }
  FUN_0c36d984(unaff_r6,0x19,0);
  FUN_0c31af80(0x2cb7ad1c,0);
  FUN_0c31af80(0x2cb7ad38,0);
  FUN_0c31af80(0x2cb7ad54,0);
  func_0x0c4c8980(unaff_r4 + 0xc,0,0x2c);
  *(undefined1 *)(unaff_r4 + 0x23) = 100;
  *(undefined1 *)(unaff_r4 + 0x1e) = 7;
  *(undefined2 *)(unaff_r4 + 0x24) = 100;
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(0);
  uVar3 = *unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x80) = 0;
  *(undefined4 *)(unaff_r4 + 0x84) = 0;
  *(undefined4 *)(unaff_r4 + 0x90) = 0;
  *(undefined4 *)(unaff_r4 + 0x94) = 0;
  *(undefined4 *)(unaff_r4 + 0xa0) = 0;
  *(undefined4 *)(unaff_r4 + 0xa4) = 0;
  *(undefined4 *)(unaff_r4 + 0x98) = 0;
  *(undefined4 *)(unaff_r4 + 0x9c) = 0;
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  *(undefined4 *)(unaff_r4 + 0x78) = 0;
  *(undefined4 *)(unaff_r4 + 0x7c) = 0;
  *(undefined4 *)(unaff_r4 + 8) = uVar3;
  return;
}


