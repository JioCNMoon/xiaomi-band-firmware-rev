// FUN_0c0cce90 @ 0xc0cce90  (thumb)

void FUN_0c0cce90(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int aiStack_a8 [16];
  int aiStack_68 [8];
  int aiStack_48 [9];
  
  iVar9 = 8;
  piVar4 = *(int **)(param_2 + 0x50);
  iVar11 = *(int *)(param_1 + 0x144) + 0x80;
  piVar7 = aiStack_a8;
  do {
    if (iVar9 != 4) {
      iVar6 = *piVar4 * (int)*param_3;
      if (param_3[0x38] == 0 &&
          (((param_3[0x18] == 0 && (param_3[8] == 0 && param_3[0x10] == 0)) && param_3[0x28] == 0)
          && param_3[0x30] == 0)) {
        iVar6 = iVar6 * 4;
        *piVar7 = iVar6;
        piVar7[8] = iVar6;
        piVar7[0x10] = iVar6;
        piVar7[0x18] = iVar6;
      }
      else {
        iVar5 = piVar4[0x10] * (int)param_3[0x10] * 0x3b21 +
                piVar4[0x30] * (int)param_3[0x30] * -0x187e;
        iVar8 = iVar5 + iVar6 * 0x4000;
        iVar5 = iVar6 * 0x4000 - iVar5;
        iVar12 = piVar4[0x38] * (int)param_3[0x38];
        iVar6 = piVar4[0x28] * (int)param_3[0x28];
        iVar13 = piVar4[0x18] * (int)param_3[0x18];
        iVar10 = piVar4[8] * (int)param_3[8];
        iVar2 = iVar10 * 0x21f9 + iVar13 * -0x4587 + iVar12 * -0x6c2 + iVar6 * 0x2e75;
        iVar6 = iVar10 * 0x5203 + iVar13 * 0x1ccd + iVar12 * -0x1050 + iVar6 * -0x133e;
        *piVar7 = iVar8 + iVar6 + 0x800 >> 0xc;
        piVar7[0x18] = (iVar8 - iVar6) + 0x800 >> 0xc;
        piVar7[8] = iVar5 + iVar2 + 0x800 >> 0xc;
        piVar7[0x10] = (iVar5 - iVar2) + 0x800 >> 0xc;
      }
    }
    iVar9 = iVar9 + -1;
    param_3 = param_3 + 1;
    piVar4 = piVar4 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar9 != 0);
  piVar7 = (int *)(param_4 + -4);
  piVar4 = aiStack_a8;
  do {
    iVar8 = piVar4[3];
    iVar13 = piVar4[1];
    piVar7 = piVar7 + 1;
    iVar12 = *piVar7;
    iVar10 = piVar4[7];
    iVar5 = iVar12 + param_5;
    iVar9 = piVar4[5];
    iVar6 = *piVar4;
    if (((((iVar13 == 0 && piVar4[2] == 0) && iVar8 == 0) && iVar9 == 0) && piVar4[6] == 0) &&
        iVar10 == 0) {
      uVar1 = *(undefined1 *)(iVar11 + ((uint)((iVar6 + 0x10) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar12 + param_5) = uVar1;
      *(undefined1 *)(iVar5 + 1) = uVar1;
      *(undefined1 *)(iVar5 + 2) = uVar1;
      *(undefined1 *)(iVar5 + 3) = uVar1;
    }
    else {
      iVar3 = piVar4[2] * 0x3b21 + piVar4[6] * -0x187e;
      iVar2 = iVar3 + iVar6 * 0x4000;
      iVar3 = iVar6 * 0x4000 - iVar3;
      iVar6 = iVar13 * 0x21f9 + iVar8 * -0x4587 + iVar10 * -0x6c2 + iVar9 * 0x2e75;
      iVar9 = iVar13 * 0x5203 + iVar8 * 0x1ccd + iVar10 * -0x1050 + iVar9 * -0x133e;
      *(undefined1 *)(iVar12 + param_5) =
           *(undefined1 *)(iVar11 + ((uint)((iVar2 + iVar9 + 0x40000) * 8) >> 0x16));
      *(undefined1 *)(iVar5 + 3) =
           *(undefined1 *)(iVar11 + ((uint)(((iVar2 - iVar9) + 0x40000) * 8) >> 0x16));
      *(undefined1 *)(iVar5 + 1) =
           *(undefined1 *)(iVar11 + ((uint)((iVar3 + iVar6 + 0x40000) * 8) >> 0x16));
      *(undefined1 *)(iVar5 + 2) =
           *(undefined1 *)(iVar11 + ((uint)(((iVar3 - iVar6) + 0x40000) * 8) >> 0x16));
    }
    piVar4 = piVar4 + 8;
  } while (piVar7 != (int *)(param_4 + 0xc));
  return;
}


