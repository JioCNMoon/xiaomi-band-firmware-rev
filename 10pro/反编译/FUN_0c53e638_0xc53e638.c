// FUN_0c53e638 @ 0xc53e638  (thumb)

void FUN_0c53e638(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int aiStack_38 [4];
  undefined1 auStack_26 [2];
  
  aiStack_38[3] = FUN_0c54197c();
  iVar3 = FUN_0c9fe7ac(0x2cbcd504,0x2cbcd4e0,aiStack_38 + 3);
  if (iVar3 != 4) {
    aiStack_38[0] = iVar3;
    FUN_0c130d20(6,0x2cbcd528,0x2cbcdc44,0x2cd2faf4);
  }
  iVar3 = aiStack_38[3];
  if (iRam20119ce0 != 0) {
    piVar8 = *(int **)(iRam20119ce0 + 0x30);
    iVar1 = aiStack_38[3] * -0x30;
    iVar2 = aiStack_38[3] * -0xc;
    iVar12 = aiStack_38[3] * 0x30;
    iVar4 = aiStack_38[3] * -0xc;
    if (0 < aiStack_38[3]) {
      iVar10 = 0;
      piVar11 = aiStack_38 + iVar4 + 2;
      do {
        iVar5 = piVar8[1];
        iVar6 = piVar8[2];
        iVar7 = piVar8[3];
        *piVar11 = *piVar8;
        piVar11[1] = iVar5;
        piVar11[2] = iVar6;
        piVar11[3] = iVar7;
        iVar5 = piVar8[5];
        iVar6 = piVar8[6];
        iVar7 = piVar8[7];
        piVar11[4] = piVar8[4];
        piVar11[5] = iVar5;
        piVar11[6] = iVar6;
        piVar11[7] = iVar7;
        iVar5 = piVar8[9];
        iVar6 = piVar8[10];
        iVar7 = piVar8[0xb];
        piVar11[8] = piVar8[8];
        piVar11[9] = iVar5;
        piVar11[10] = iVar6;
        piVar11[0xb] = iVar7;
        iVar10 = iVar10 + 1;
        piVar8 = (int *)piVar8[0xc];
        piVar11 = piVar11 + 0xc;
      } while (iVar3 != iVar10);
    }
    iVar4 = FUN_0c9fe7ac(0x2cbcd504,0x2cbcd558,aiStack_38 + iVar4 + 2,iVar12);
    if (iVar4 != aiStack_38[3] * 0x30) {
      FUN_0c130d20(6,0x2cbcd578,0x2cbcdc44,0x2cd2faf4);
    }
    aiStack_38[iVar2] = aiStack_38[3];
    FUN_0c130d20(6,0x2cbcd5ac,0x2cbcdc44,0x2cd2faf4);
    if (0 < aiStack_38[3]) {
      iVar4 = 0;
      puVar9 = auStack_26 + iVar1;
      do {
        aiStack_38[iVar2] = iVar4;
        aiStack_38[iVar3 * -0xc + 1] = (int)puVar9;
        FUN_0c130d20(6,0x2cbcd5cc,0x2cbcdc44,0x2cd2faf4);
        iVar4 = iVar4 + 1;
        puVar9 = puVar9 + 0x30;
      } while (iVar4 < aiStack_38[3]);
    }
  }
  return;
}


