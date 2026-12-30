// FUN_0c26c7b4 @ 0xc26c7b4  (thumb)

undefined4 FUN_0c26c7b4(int *param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  
  if (*param_1 == 0x200c9bf4) {
    iVar8 = param_1[3] + 0x184;
  }
  else {
    iVar8 = param_1[3] + 0x148;
  }
  iVar11 = param_1[2];
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  piVar10 = *(int **)(param_2 + 0x858);
  if (piVar10 == (int *)0x0) {
LAB_0c26c8c6:
    uVar3 = 0;
  }
  else {
    iVar12 = piVar10[5];
    iVar2 = (*pcRam200c9ae4)(*(undefined4 *)(iVar11 + 4));
    if (iVar2 != 0) {
      iVar5 = param_1[3];
      uVar9 = (uint)*(byte *)(iVar5 + 0x1c1);
      uVar4 = uVar9 & 2;
      if ((*(byte *)(iVar5 + 0x1c1) & 2) != 0) {
        uVar4 = (*pcRam200c9ae4)(*(undefined4 *)(iVar5 + 0x68));
        if (uVar4 == 0) {
          (*pcRam200c9aec)(iVar2);
          goto LAB_0c26c946;
        }
        iVar5 = param_1[3];
        uVar9 = (uint)*(byte *)(iVar5 + 0x1c1);
      }
      if ((int)(uVar9 << 0x1d) < 0) {
        iVar5 = *(int *)(iVar5 + 0x304);
      }
      else {
        iVar5 = -1;
      }
      iVar6 = *(int *)(param_2 + 0x80);
      if ((iVar6 == 0) || (-1 < *(int *)(iVar6 + 4) << 0x1b)) {
        piVar7 = (int *)(param_2 + 0x85c);
      }
      else {
        piVar7 = (int *)(iVar6 + 0x88);
      }
      uVar9 = *(uint *)(param_2 + 0x45c);
      if (uVar9 < 2) {
        uVar14 = 1;
LAB_0c26c864:
        if (uVar9 == uVar14) goto LAB_0c26c8ee;
        piVar10 = (int *)(uVar14 * 0x5c + *(int *)(param_2 + 0x858));
LAB_0c26c872:
        piVar13 = piVar10 + 8;
      }
      else {
        uVar14 = 1;
        piVar13 = *(int **)(param_2 + 0x858);
        do {
          if (piVar13[0x1a] == 0) goto LAB_0c26c864;
          uVar14 = uVar14 + 1;
          if (piVar13[0x1c] < iVar12) {
            iVar12 = piVar13[0x1c];
            piVar10 = piVar13 + 0x17;
          }
          piVar13 = piVar13 + 0x17;
        } while (uVar9 != uVar14);
LAB_0c26c8ee:
        if (piVar10[3] == 0) goto LAB_0c26c872;
        (**(code **)(iRam200c9c74 + 0x48))();
        piVar13 = piVar10 + 8;
        piVar10[3] = 0;
        piVar10[5] = 0;
        FUN_0c26c460(piVar13);
        (*pcRam200c9aec)(*piVar10);
        *piVar10 = 0;
        (*pcRam200c9aec)(piVar10[1]);
        piVar10[1] = 0;
      }
      piVar10[3] = param_3;
      piVar10[4] = param_4;
      piVar10[5] = *piVar7;
      (*pcRam200c9aec)(*piVar10);
      (*pcRam200c9aec)(piVar10[1]);
      *piVar10 = iVar2;
      piVar10[1] = uVar4;
      piVar10[7] = iVar5;
      piVar10[6] = *(int *)(iVar11 + 0x28);
      piVar10[2] = **(int **)(param_1[3] + 0x1c4);
      iVar8 = FUN_0c26c284(iVar8,piVar13);
      if (iVar8 != 0) {
        if (param_5 != (undefined1 *)0x0) {
          *param_5 = 1;
        }
        goto LAB_0c26c8c6;
      }
      FUN_0c26c460(piVar13);
      pcVar1 = pcRam200c9aec;
      piVar10[3] = 0;
      (*pcVar1)(iVar2);
      (*pcRam200c9aec)(uVar4);
    }
LAB_0c26c946:
    uVar3 = 0x1b;
  }
  return uVar3;
}


