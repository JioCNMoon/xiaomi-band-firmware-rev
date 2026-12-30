// FUN_0c09996e @ 0xc09996e  (thumb)

undefined4 FUN_0c09996e(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  if (*(int *)(param_1 + 0x2c) << 0x1d < 0) {
    iVar2 = *(int *)(param_1 + 4);
    uVar1 = *(uint *)(iVar2 + 0x134);
    if (uVar1 != 0) {
      uVar6 = 0;
      uVar10 = uVar6;
      for (uVar3 = uVar1; uVar3 != 1; uVar3 = uVar3 >> 1) {
        uVar10 = uVar3 & 1 | uVar10 << 1;
        uVar6 = uVar6 + 1;
      }
      puVar12 = (undefined4 *)(iVar2 + 0x130);
      puVar4 = puVar12;
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        puVar4 = (undefined4 *)*puVar4;
        if ((int)(uVar10 << 0x1f) < 0) {
          puVar4 = puVar4 + 1;
        }
        uVar10 = uVar10 >> 1;
      }
      *(uint *)(iVar2 + 0x134) = uVar1 - 1;
      piVar9 = (int *)*puVar4;
      piVar11 = (int *)(param_1 + 0x34);
      *puVar4 = 0;
      if (piVar11 == piVar9) {
        if (piVar11 == *(int **)(iVar2 + 0x130)) {
          *(undefined4 *)(iVar2 + 0x130) = 0;
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x34);
        *piVar9 = iVar7;
        piVar9[1] = *(int *)(param_1 + 0x38);
        piVar9[2] = *(int *)(param_1 + 0x3c);
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar9;
        }
        if (piVar9[1] != 0) {
          *(int **)(piVar9[1] + 8) = piVar9;
        }
        piVar8 = *(int **)(param_1 + 0x3c);
        if (piVar8 == (int *)0x0) {
          *(int **)(iVar2 + 0x130) = piVar9;
        }
        else {
          piVar5 = (int *)*piVar8;
          if (piVar11 == piVar5) {
            *piVar8 = (int)piVar9;
          }
          if (piVar11 != piVar5) {
            piVar8[1] = (int)piVar9;
          }
        }
        while( true ) {
          piVar8 = (int *)*piVar9;
          piVar11 = piVar9;
          if ((piVar8 != (int *)0x0) &&
             (iVar2 = FUN_0c097058(piVar8,piVar9), piVar11 = piVar8, iVar2 == 0)) {
            piVar11 = piVar9;
          }
          piVar8 = (int *)piVar9[1];
          if ((piVar8 != (int *)0x0) && (iVar2 = FUN_0c097058(piVar8,piVar11), iVar2 != 0)) {
            piVar11 = piVar8;
          }
          if (piVar9 == piVar11) break;
          FUN_0c096ffe(puVar12,piVar9,piVar11);
        }
        while (piVar11[2] != 0) {
          uVar14 = FUN_0c097058(piVar11);
          if ((int)uVar14 == 0) break;
          FUN_0c096ffe(puVar12,(int)((ulonglong)uVar14 >> 0x20),piVar11);
        }
      }
    }
    uVar1 = *(uint *)(param_1 + 0x2c);
    if ((int)(uVar1 << 0x1d) < 0) {
      uVar3 = uVar1 & 0xfffffffb;
      iVar2 = uVar1 << 0x1c;
      bVar13 = iVar2 < 0;
      *(uint *)(param_1 + 0x2c) = uVar3;
      if (bVar13) {
        uVar3 = *(uint *)(param_1 + 4);
        iVar2 = *(int *)(uVar3 + 4) + -1;
      }
      if (bVar13) {
        *(int *)(uVar3 + 4) = iVar2;
      }
    }
  }
  return 0;
}


