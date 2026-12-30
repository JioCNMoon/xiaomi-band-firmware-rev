// FUN_0c3c5924 @ 0xc3c5924  (thumb)

void FUN_0c3c5924(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  char cVar11;
  undefined4 *unaff_r9;
  int unaff_r10;
  undefined1 in_r12;
  
  do {
    piVar7 = (int *)param_1[2];
    if ((char)piVar7[3] != '\0') break;
    piVar8 = (int *)piVar7[2];
    piVar3 = (int *)*piVar8;
    if (piVar7 == piVar3) {
      piVar3 = (int *)piVar8[1];
      if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if (param_1 != (int *)*piVar7) {
          piVar3 = (int *)piVar7[1];
          iVar4 = *piVar3;
          piVar7[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
            piVar8 = (int *)piVar7[2];
          }
          piVar3[2] = (int)piVar8;
          piVar5 = (int *)*piVar8;
          if (piVar7 == piVar5) {
            *piVar8 = (int)piVar3;
          }
          if (piVar7 != piVar5) {
            piVar8[1] = (int)piVar3;
          }
          *piVar3 = (int)piVar7;
          piVar7[2] = (int)piVar3;
          piVar8 = (int *)piVar3[2];
          piVar7 = piVar3;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar9 = *piVar8;
        iVar4 = *(int *)(iVar9 + 4);
        *piVar8 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar8;
        }
        piVar7 = (int *)piVar8[2];
        *(int **)(iVar9 + 8) = piVar7;
        piVar3 = (int *)*piVar7;
        if (piVar3 == piVar8) {
          *piVar7 = iVar9;
        }
        if (piVar3 != piVar8) {
          piVar7[1] = iVar9;
        }
        *(int **)(iVar9 + 4) = piVar8;
        piVar8[2] = iVar9;
        break;
      }
    }
    else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
      piVar3 = (int *)*piVar7;
      if (param_1 == piVar3) {
        iVar4 = piVar3[1];
        *piVar7 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar7;
          piVar8 = (int *)piVar7[2];
        }
        piVar3[2] = (int)piVar8;
        piVar5 = (int *)*piVar8;
        if (piVar7 == piVar5) {
          *piVar8 = (int)piVar3;
        }
        if (piVar7 != piVar5) {
          piVar8[1] = (int)piVar3;
        }
        piVar3[1] = (int)piVar7;
        piVar7[2] = (int)piVar3;
        piVar8 = (int *)piVar3[2];
        piVar7 = piVar3;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(undefined1 *)(piVar8 + 3) = 0;
      piVar7 = (int *)piVar8[1];
      iVar4 = *piVar7;
      piVar8[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar8;
      }
      puVar6 = (undefined4 *)piVar8[2];
      piVar7[2] = (int)puVar6;
      piVar3 = (int *)*puVar6;
      if (piVar3 == piVar8) {
        *puVar6 = piVar7;
      }
      if (piVar3 != piVar8) {
        puVar6[1] = piVar7;
      }
      *piVar7 = (int)piVar8;
      piVar8[2] = (int)piVar7;
      break;
    }
    *(undefined1 *)(piVar7 + 3) = in_r12;
    *(bool *)(piVar8 + 3) = unaff_r5 == piVar8;
    *(undefined1 *)(piVar3 + 3) = in_r12;
    param_1 = piVar8;
  } while (unaff_r5 != piVar8);
  uVar10 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar10,5);
  uVar1 = (uint)bRam2010a140;
  cVar11 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar11 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar2;
  *(float *)(unaff_r7 + 0x10) = (float)uVar1;
  uVar10 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar11;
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


