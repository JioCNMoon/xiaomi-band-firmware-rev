// FUN_0c1d40c0 @ 0xc1d40c0  (thumb)

void FUN_0c1d40c0(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r5;
  undefined4 *puVar9;
  undefined1 *unaff_r6;
  uint uVar10;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  
  iVar1 = *param_3;
  *param_3 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    uVar2 = *(undefined4 *)(unaff_r9 + 0x10);
    *(uint *)(unaff_r7 + 0x1c) = param_2;
    FUN_0c1b81e0(uVar2);
    param_2 = *(uint *)(unaff_r7 + 0x1c);
  }
  *unaff_r6 = (char)(unaff_r10 + 1U);
  if ((((unaff_r10 + 1U & 0xff) == 2) && (*(int *)(unaff_r6 + 0x14) == 0)) &&
     (pcVar3 = *(code **)(*(int *)(unaff_r9 + 0x10) + 0x98), pcVar3 != (code *)0x0)) {
    *(uint *)(unaff_r7 + 0x1c) = param_2;
    (*pcVar3)();
    param_2 = *(uint *)(unaff_r7 + 0x1c);
  }
  piVar8 = *(int **)(unaff_r6 + unaff_r10 * 8 + 8);
  piVar13 = (int *)(unaff_r6 + unaff_r10 * 8 + 4);
  *(int *)(unaff_r7 + 0x1c) = piVar8[1];
  if (piVar8 != piVar13) {
    if (unaff_r10 == 0) {
      uVar14 = 0x100000000;
      *(undefined1 **)(unaff_r7 + 4) = unaff_r6;
    }
    else {
      uVar14 = 0x100000001;
      *(undefined1 **)(unaff_r7 + 4) = unaff_r6;
    }
    if (param_2 < 0xfffffff5) {
      *(uint *)(unaff_r7 + 8) = param_2;
      *(int **)(unaff_r7 + 0xc) = unaff_r5;
      *(int **)(unaff_r7 + 0x10) = piVar13;
      *(int *)(unaff_r7 + 0x60) = unaff_r10;
      while( true ) {
        puVar9 = *(undefined4 **)(unaff_r9 + 0x10);
        piVar12 = (int *)piVar8[2];
        uVar6 = piVar8[3];
        piVar7 = (int *)piVar8[6];
        uVar10 = piVar8[7];
        *(int *)(unaff_r7 + 0x14) = piVar8[4];
        pcVar3 = (code *)*puVar9;
        *(int *)(unaff_r7 + 0x18) = piVar8[5];
        piVar13 = (int *)(*pcVar3)(puVar9 + 4,0x40);
        piVar11 = *(int **)(unaff_r7 + 0x14);
        if (piVar13 == (int *)0x0) {
          iVar1 = *(int *)(unaff_r9 + 0x10);
          if (*(char *)(iVar1 + 0x88) == '\0') {
            *(undefined1 *)(iVar1 + 0x88) = 1;
            FUN_0c1cfd50();
            *(undefined1 *)(iVar1 + 0x88) = 0;
            if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar1 + 0xdc))();
            }
          }
        }
        else {
          piVar13[3] = (int)&UNK_0c284a5d;
          piVar13[2] = unaff_r9;
          piVar13[4] = 5;
          if (0xfffffff4 < uVar6) {
            *piVar12 = *piVar12 + 1;
          }
          uVar4 = *(uint *)(unaff_r7 + 0x18);
          piVar13[6] = (int)piVar12;
          piVar13[7] = uVar6;
          if (0xfffffff4 < uVar4) {
            *piVar11 = *piVar11 + 1;
          }
          piVar13[8] = (int)piVar11;
          piVar13[9] = *(int *)(unaff_r7 + 0x18);
          if (0xfffffff4 < uVar10) {
            *piVar7 = *piVar7 + 1;
          }
          iVar1 = *(int *)(unaff_r7 + 0xc);
          *(undefined8 *)(piVar13 + 0xc) = uVar14;
          piVar13[0xe] = iVar1;
          iVar1 = *(int *)(unaff_r7 + 8);
          piVar13[10] = (int)piVar7;
          piVar13[0xb] = uVar10;
          piVar13[0xf] = iVar1;
          iVar1 = puVar9[0x28];
          *(int **)(iVar1 + 4) = piVar13;
          *piVar13 = iVar1;
          piVar13[1] = (int)(puVar9 + 0x28);
          puVar9[0x28] = piVar13;
        }
        iVar1 = *piVar8;
        piVar13 = (int *)piVar8[1];
        *(int **)(iVar1 + 4) = piVar13;
        *piVar13 = iVar1;
        piVar8[0] = 0;
        piVar8[1] = 0;
        FUN_0c1b89e8(*(undefined4 *)(unaff_r9 + 0x10),piVar8);
        piVar8 = *(int **)(unaff_r7 + 0x1c);
        if (*(int **)(unaff_r7 + 0x10) == piVar8) break;
        *(int *)(unaff_r7 + 0x1c) = piVar8[1];
      }
      unaff_r6 = *(undefined1 **)(unaff_r7 + 4);
      unaff_r10 = *(int *)(unaff_r7 + 0x60);
    }
    else {
      *(int **)(unaff_r7 + 0xc) = piVar13;
      *(int *)(unaff_r7 + 0x60) = unaff_r10;
      *(uint *)(unaff_r7 + 8) = param_2;
      while( true ) {
        puVar9 = *(undefined4 **)(unaff_r9 + 0x10);
        piVar12 = (int *)piVar8[4];
        iVar1 = piVar8[5];
        piVar11 = (int *)piVar8[6];
        uVar10 = piVar8[7];
        *(int *)(unaff_r7 + 0x10) = piVar8[2];
        iVar5 = piVar8[3];
        *(int *)(unaff_r7 + 0x14) = iVar1;
        pcVar3 = (code *)*puVar9;
        *(int *)(unaff_r7 + 0x18) = iVar5;
        piVar13 = (int *)(*pcVar3)(puVar9 + 4,0x40);
        if (piVar13 == (int *)0x0) {
          iVar1 = *(int *)(unaff_r9 + 0x10);
          if (*(char *)(iVar1 + 0x88) == '\0') {
            *(undefined1 *)(iVar1 + 0x88) = 1;
            FUN_0c1cfd50();
            *(undefined1 *)(iVar1 + 0x88) = 0;
            if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar1 + 0xdc))();
            }
          }
        }
        else {
          uVar6 = *(uint *)(unaff_r7 + 0x18);
          piVar13[3] = (int)&UNK_0c284a5d;
          piVar13[2] = unaff_r9;
          piVar7 = *(int **)(unaff_r7 + 0x10);
          piVar13[4] = 5;
          if (0xfffffff4 < uVar6) {
            *piVar7 = *piVar7 + 1;
          }
          piVar13[6] = (int)piVar7;
          piVar13[7] = *(int *)(unaff_r7 + 0x18);
          if (0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) {
            *piVar12 = *piVar12 + 1;
          }
          iVar1 = *(int *)(unaff_r7 + 0x14);
          piVar13[8] = (int)piVar12;
          piVar13[9] = iVar1;
          if (0xfffffff4 < uVar10) {
            *piVar11 = *piVar11 + 1;
          }
          *(undefined8 *)(piVar13 + 0xc) = uVar14;
          piVar13[10] = (int)piVar11;
          piVar13[0xb] = uVar10;
          *unaff_r5 = *unaff_r5 + 1;
          iVar1 = *(int *)(unaff_r7 + 8);
          piVar13[0xe] = (int)unaff_r5;
          piVar13[0xf] = iVar1;
          iVar1 = puVar9[0x28];
          *(int **)(iVar1 + 4) = piVar13;
          *piVar13 = iVar1;
          piVar13[1] = (int)(puVar9 + 0x28);
          puVar9[0x28] = piVar13;
        }
        iVar1 = *piVar8;
        piVar13 = (int *)piVar8[1];
        *(int **)(iVar1 + 4) = piVar13;
        *piVar13 = iVar1;
        piVar8[0] = 0;
        piVar8[1] = 0;
        FUN_0c1b89e8(*(undefined4 *)(unaff_r9 + 0x10),piVar8);
        piVar8 = *(int **)(unaff_r7 + 0x1c);
        if (piVar8 == *(int **)(unaff_r7 + 0xc)) break;
        *(int *)(unaff_r7 + 0x1c) = piVar8[1];
      }
      unaff_r6 = *(undefined1 **)(unaff_r7 + 4);
      unaff_r10 = *(int *)(unaff_r7 + 0x60);
    }
  }
  piVar13 = (int *)(*(int **)(unaff_r6 + (1 - unaff_r10) * 8 + 8))[1];
  piVar8 = *(int **)(unaff_r6 + (1 - unaff_r10) * 8 + 8);
  while (piVar11 = piVar13, piVar8 != (int *)(unaff_r6 + (1 - unaff_r10) * 8 + 4)) {
    iVar1 = *piVar8;
    *(int **)(iVar1 + 4) = piVar11;
    *piVar11 = iVar1;
    *piVar8 = 0;
    piVar8[1] = 0;
    FUN_0c1b89e8(*(undefined4 *)(unaff_r9 + 0x10));
    piVar13 = (int *)piVar11[1];
    piVar8 = piVar11;
  }
  return;
}


