// FUN_0c3c58b0 @ 0xc3c58b0  (thumb)

void FUN_0c3c58b0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_r4;
  int *piVar11;
  undefined1 unaff_r6;
  int unaff_r7;
  char cVar12;
  undefined4 *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar13;
  
  *unaff_r11 = (int)param_1;
  iVar7 = *(int *)*unaff_r10;
  if (iVar7 != 0) {
    *unaff_r10 = iVar7;
    param_1 = (int *)*unaff_r11;
  }
  piVar11 = (int *)unaff_r10[1];
  bVar13 = piVar11 == param_1;
  if (bVar13) {
    iVar7 = 1;
  }
  uVar6 = (undefined1)iVar7;
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar5 = (int *)param_1[2];
      if ((char)piVar5[3] != '\0') break;
      piVar8 = (int *)piVar5[2];
      piVar3 = (int *)*piVar8;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar8[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if (param_1 != (int *)*piVar5) {
            piVar11 = (int *)piVar5[1];
            iVar7 = *piVar11;
            piVar5[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar11[2] = (int)piVar8;
            piVar3 = (int *)*piVar8;
            if (piVar5 == piVar3) {
              *piVar8 = (int)piVar11;
            }
            if (piVar5 != piVar3) {
              piVar8[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar5;
            piVar5[2] = (int)piVar11;
            piVar8 = (int *)piVar11[2];
            piVar5 = piVar11;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar9 = *piVar8;
          iVar7 = *(int *)(iVar9 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar11 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar11;
          piVar5 = (int *)*piVar11;
          if (piVar5 == piVar8) {
            *piVar11 = iVar9;
          }
          if (piVar5 != piVar8) {
            piVar11[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar11 = (int *)*piVar5;
        if (param_1 == piVar11) {
          iVar7 = piVar11[1];
          *piVar5 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar5;
            piVar8 = (int *)piVar5[2];
          }
          piVar11[2] = (int)piVar8;
          piVar3 = (int *)*piVar8;
          if (piVar5 == piVar3) {
            *piVar8 = (int)piVar11;
          }
          if (piVar5 != piVar3) {
            piVar8[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar5;
          piVar5[2] = (int)piVar11;
          piVar8 = (int *)piVar11[2];
          piVar5 = piVar11;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(undefined1 *)(piVar8 + 3) = 0;
        piVar11 = (int *)piVar8[1];
        iVar7 = *piVar11;
        piVar8[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar8;
        }
        puVar4 = (undefined4 *)piVar8[2];
        piVar11[2] = (int)puVar4;
        piVar5 = (int *)*puVar4;
        if (piVar5 == piVar8) {
          *puVar4 = piVar11;
        }
        if (piVar5 != piVar8) {
          puVar4[1] = piVar11;
        }
        *piVar11 = (int)piVar8;
        piVar8[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar11 == piVar8;
      *(undefined1 *)(piVar3 + 3) = 1;
      param_1 = piVar8;
    } while (piVar11 != piVar8);
  }
  uVar10 = *unaff_r9;
  unaff_r10[2] = unaff_r10[2] + 1;
  uVar2 = FUN_0c36d918(uVar10,5);
  uVar1 = (uint)bRam2010a140;
  cVar12 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar12 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar2;
  *(float *)(unaff_r7 + 0x10) = (float)uVar1;
  uVar10 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar12;
  *(undefined1 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar10);
  FUN_0c67ddfc((float)uVar1);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,unaff_r6);
  return;
}


