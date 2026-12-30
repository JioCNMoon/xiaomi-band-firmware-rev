// FUN_0c3c5848 @ 0xc3c5848  (thumb)

void FUN_0c3c5848(void)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  char cVar12;
  uint *unaff_r9;
  int *piVar13;
  bool bVar14;
  
  uVar2 = FUN_0c689664(0x6c);
  if (uVar2 != 0) {
    *(uint *)(unaff_r7 + 4) = uVar2;
    FUN_0c36d428(uVar2,0x2cb71868);
    uVar2 = *(uint *)(unaff_r7 + 4);
  }
  *unaff_r9 = uVar2;
  if (piRam2010a1ec == (int *)0x0) {
    piVar3 = (int *)0x2010a1ec;
    piVar13 = piVar3;
  }
  else {
    uVar5 = piRam2010a1ec[4];
    piVar13 = (int *)0x2010a1ec;
    bVar14 = uVar5 <= uVar2;
    piVar3 = piRam2010a1ec;
    if (bVar14) goto LAB_0c3c5882;
    while (piVar6 = (int *)*piVar3, piVar13 = piVar3, piVar6 != (int *)0x0) {
      while( true ) {
        uVar5 = piVar6[4];
        bVar14 = uVar5 <= uVar2;
        piVar3 = piVar6;
        if (!bVar14) break;
LAB_0c3c5882:
        if (!bVar14 || uVar2 == uVar5) {
          if (*piVar13 != 0) goto LAB_0c3c56b6;
          goto LAB_0c3c589c;
        }
        piVar6 = (int *)piVar3[1];
        piVar13 = piVar3 + 1;
        if (piVar6 == (int *)0x0) {
          piVar13 = piVar3 + 1;
          goto LAB_0c3c589c;
        }
      }
    }
  }
LAB_0c3c589c:
  *(uint *)(unaff_r7 + 4) = uVar2;
  piVar6 = (int *)FUN_0c689664(0x14);
  iVar8 = *(int *)(unaff_r7 + 4);
  *piVar6 = 0;
  piVar6[1] = 0;
  piVar6[4] = iVar8;
  piVar6[2] = (int)piVar3;
  *piVar13 = (int)piVar6;
  piVar3 = piRam2010a1ec;
  piVar9 = (int *)*piRam2010a1e8;
  if (piVar9 != (int *)0x0) {
    piVar6 = (int *)*piVar13;
    piRam2010a1e8 = piVar9;
  }
  bVar14 = piRam2010a1ec == piVar6;
  if (bVar14) {
    piVar9 = (int *)0x1;
  }
  uVar7 = SUB41(piVar9,0);
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar7;
  if (!bVar14) {
    do {
      piVar13 = (int *)piVar6[2];
      if ((char)piVar13[3] != '\0') break;
      piVar10 = (int *)piVar13[2];
      piVar9 = (int *)*piVar10;
      if (piVar13 == piVar9) {
        piVar9 = (int *)piVar10[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if (piVar6 != (int *)*piVar13) {
            piVar3 = (int *)piVar13[1];
            iVar8 = *piVar3;
            piVar13[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar13;
              piVar10 = (int *)piVar13[2];
            }
            piVar3[2] = (int)piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar13 == piVar6) {
              *piVar10 = (int)piVar3;
            }
            if (piVar13 != piVar6) {
              piVar10[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar13;
            piVar13[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar13 = piVar3;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar11 = *piVar10;
          iVar8 = *(int *)(iVar11 + 4);
          *piVar10 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar10;
          }
          piVar3 = (int *)piVar10[2];
          *(int **)(iVar11 + 8) = piVar3;
          piVar13 = (int *)*piVar3;
          if (piVar13 == piVar10) {
            *piVar3 = iVar11;
          }
          if (piVar13 != piVar10) {
            piVar3[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar10;
          piVar10[2] = iVar11;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        piVar3 = (int *)*piVar13;
        if (piVar6 == piVar3) {
          iVar8 = piVar3[1];
          *piVar13 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar13;
            piVar10 = (int *)piVar13[2];
          }
          piVar3[2] = (int)piVar10;
          piVar6 = (int *)*piVar10;
          if (piVar13 == piVar6) {
            *piVar10 = (int)piVar3;
          }
          if (piVar13 != piVar6) {
            piVar10[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar13;
          piVar13[2] = (int)piVar3;
          piVar10 = (int *)piVar3[2];
          piVar13 = piVar3;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(undefined1 *)(piVar10 + 3) = 0;
        piVar3 = (int *)piVar10[1];
        iVar8 = *piVar3;
        piVar10[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar10;
        }
        puVar4 = (undefined4 *)piVar10[2];
        piVar3[2] = (int)puVar4;
        piVar13 = (int *)*puVar4;
        if (piVar13 == piVar10) {
          *puVar4 = piVar3;
        }
        if (piVar13 != piVar10) {
          puVar4[1] = piVar3;
        }
        *piVar3 = (int)piVar10;
        piVar10[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar3 == piVar10;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar6 = piVar10;
    } while (piVar3 != piVar10);
  }
  uVar2 = *unaff_r9;
  iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3c56b6:
  uVar5 = FUN_0c36d918(uVar2,5);
  uVar2 = (uint)bRam2010a140;
  cVar12 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar12 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar5;
  *(float *)(unaff_r7 + 0x10) = (float)uVar2;
  uVar1 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar12;
  *(undefined1 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc((float)uVar2);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,unaff_r6);
  return;
}


