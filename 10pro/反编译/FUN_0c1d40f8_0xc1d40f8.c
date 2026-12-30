// FUN_0c1d40f8 @ 0xc1d40f8  (thumb)

void FUN_0c1d40f8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *puVar8;
  undefined4 unaff_r6;
  uint uVar9;
  int unaff_r7;
  int unaff_r9;
  undefined4 unaff_r10;
  int *piVar10;
  int *piVar11;
  undefined4 in_r12;
  bool in_ZR;
  bool in_CY;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
  if (!in_CY || in_ZR) {
    *(undefined4 *)(unaff_r7 + 8) = param_2;
    *(int **)(unaff_r7 + 0xc) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x10) = in_r12;
    *(undefined4 *)(unaff_r7 + 0x60) = unaff_r10;
    while( true ) {
      puVar8 = *(undefined4 **)(unaff_r9 + 0x10);
      piVar11 = (int *)unaff_r4[2];
      uVar6 = unaff_r4[3];
      piVar7 = (int *)unaff_r4[6];
      uVar9 = unaff_r4[7];
      *(int *)(unaff_r7 + 0x14) = unaff_r4[4];
      pcVar3 = (code *)*puVar8;
      *(int *)(unaff_r7 + 0x18) = unaff_r4[5];
      piVar1 = (int *)(*pcVar3)(puVar8 + 4,0x40);
      piVar10 = *(int **)(unaff_r7 + 0x14);
      if (piVar1 == (int *)0x0) {
        iVar2 = *(int *)(unaff_r9 + 0x10);
        if (*(char *)(iVar2 + 0x88) == '\0') {
          *(undefined1 *)(iVar2 + 0x88) = 1;
          FUN_0c1cfd50();
          *(undefined1 *)(iVar2 + 0x88) = 0;
          if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar2 + 0xdc))();
          }
        }
      }
      else {
        piVar1[3] = (int)&UNK_0c284a5d;
        piVar1[2] = unaff_r9;
        piVar1[4] = 5;
        if (0xfffffff4 < uVar6) {
          *piVar11 = *piVar11 + 1;
        }
        uVar4 = *(uint *)(unaff_r7 + 0x18);
        piVar1[6] = (int)piVar11;
        piVar1[7] = uVar6;
        if (0xfffffff4 < uVar4) {
          *piVar10 = *piVar10 + 1;
        }
        piVar1[8] = (int)piVar10;
        piVar1[9] = *(int *)(unaff_r7 + 0x18);
        if (0xfffffff4 < uVar9) {
          *piVar7 = *piVar7 + 1;
        }
        iVar2 = *(int *)(unaff_r7 + 0xc);
        piVar1[0xc] = 1;
        piVar1[0xd] = 1;
        piVar1[0xe] = iVar2;
        iVar2 = *(int *)(unaff_r7 + 8);
        piVar1[10] = (int)piVar7;
        piVar1[0xb] = uVar9;
        piVar1[0xf] = iVar2;
        iVar2 = puVar8[0x28];
        *(int **)(iVar2 + 4) = piVar1;
        *piVar1 = iVar2;
        piVar1[1] = (int)(puVar8 + 0x28);
        puVar8[0x28] = piVar1;
      }
      iVar2 = *unaff_r4;
      piVar1 = (int *)unaff_r4[1];
      *(int **)(iVar2 + 4) = piVar1;
      *piVar1 = iVar2;
      unaff_r4[0] = 0;
      unaff_r4[1] = 0;
      FUN_0c1b89e8(*(undefined4 *)(unaff_r9 + 0x10),unaff_r4);
      unaff_r4 = *(int **)(unaff_r7 + 0x1c);
      if (*(int **)(unaff_r7 + 0x10) == unaff_r4) break;
      *(int *)(unaff_r7 + 0x1c) = unaff_r4[1];
    }
    iVar2 = *(int *)(unaff_r7 + 4);
    iVar5 = *(int *)(unaff_r7 + 0x60);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xc) = in_r12;
    *(undefined4 *)(unaff_r7 + 0x60) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 8) = param_2;
    while( true ) {
      puVar8 = *(undefined4 **)(unaff_r9 + 0x10);
      piVar11 = (int *)unaff_r4[4];
      iVar2 = unaff_r4[5];
      piVar10 = (int *)unaff_r4[6];
      uVar9 = unaff_r4[7];
      *(int *)(unaff_r7 + 0x10) = unaff_r4[2];
      iVar5 = unaff_r4[3];
      *(int *)(unaff_r7 + 0x14) = iVar2;
      pcVar3 = (code *)*puVar8;
      *(int *)(unaff_r7 + 0x18) = iVar5;
      piVar1 = (int *)(*pcVar3)(puVar8 + 4,0x40);
      if (piVar1 == (int *)0x0) {
        iVar2 = *(int *)(unaff_r9 + 0x10);
        if (*(char *)(iVar2 + 0x88) == '\0') {
          *(undefined1 *)(iVar2 + 0x88) = 1;
          FUN_0c1cfd50();
          *(undefined1 *)(iVar2 + 0x88) = 0;
          if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar2 + 0xdc))();
          }
        }
      }
      else {
        uVar6 = *(uint *)(unaff_r7 + 0x18);
        piVar1[3] = (int)&UNK_0c284a5d;
        piVar1[2] = unaff_r9;
        piVar7 = *(int **)(unaff_r7 + 0x10);
        piVar1[4] = 5;
        if (0xfffffff4 < uVar6) {
          *piVar7 = *piVar7 + 1;
        }
        piVar1[6] = (int)piVar7;
        piVar1[7] = *(int *)(unaff_r7 + 0x18);
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) {
          *piVar11 = *piVar11 + 1;
        }
        iVar2 = *(int *)(unaff_r7 + 0x14);
        piVar1[8] = (int)piVar11;
        piVar1[9] = iVar2;
        if (0xfffffff4 < uVar9) {
          *piVar10 = *piVar10 + 1;
        }
        piVar1[0xc] = 1;
        piVar1[0xd] = 1;
        piVar1[10] = (int)piVar10;
        piVar1[0xb] = uVar9;
        *unaff_r5 = *unaff_r5 + 1;
        iVar2 = *(int *)(unaff_r7 + 8);
        piVar1[0xe] = (int)unaff_r5;
        piVar1[0xf] = iVar2;
        iVar2 = puVar8[0x28];
        *(int **)(iVar2 + 4) = piVar1;
        *piVar1 = iVar2;
        piVar1[1] = (int)(puVar8 + 0x28);
        puVar8[0x28] = piVar1;
      }
      iVar2 = *unaff_r4;
      piVar1 = (int *)unaff_r4[1];
      *(int **)(iVar2 + 4) = piVar1;
      *piVar1 = iVar2;
      unaff_r4[0] = 0;
      unaff_r4[1] = 0;
      FUN_0c1b89e8(*(undefined4 *)(unaff_r9 + 0x10),unaff_r4);
      unaff_r4 = *(int **)(unaff_r7 + 0x1c);
      if (unaff_r4 == *(int **)(unaff_r7 + 0xc)) break;
      *(int *)(unaff_r7 + 0x1c) = unaff_r4[1];
    }
    iVar2 = *(int *)(unaff_r7 + 4);
    iVar5 = *(int *)(unaff_r7 + 0x60);
  }
  iVar2 = iVar2 + (1 - iVar5) * 8;
  piVar1 = *(int **)(iVar2 + 8);
  piVar10 = (int *)piVar1[1];
  while (piVar11 = piVar10, piVar1 != (int *)(iVar2 + 4)) {
    iVar5 = *piVar1;
    *(int **)(iVar5 + 4) = piVar11;
    *piVar11 = iVar5;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_0c1b89e8(*(undefined4 *)(unaff_r9 + 0x10));
    piVar10 = (int *)piVar11[1];
    piVar1 = piVar11;
  }
  return;
}


