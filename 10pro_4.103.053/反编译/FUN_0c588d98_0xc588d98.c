// FUN_0c588d98 @ 0xc588d98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c588d98(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int aiStack_48 [3];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar6 = aiStack_48;
  iVar9 = *(int *)(*param_2 + -0x18);
  FUN_0c58e700(param_1,(int)param_2 + *(int *)(*(int *)((int)param_2 + iVar9) + -0xc) + iVar9);
  iVar5 = iRam2cdbd394;
  iVar2 = iRam2cdbd390;
  iVar7 = iRam2cdbd38c;
  iVar1 = iRam2cdbd388;
  if (*(int *)((int)param_2 + *(int *)(*(int *)((int)param_2 + iVar9) + -0xc) + iVar9 + 0x6e4) !=
      0xd0) {
    return param_1;
  }
  uVar16 = 0x2cdbd394;
  iStack_3c = iRam2cdbd384;
  iStack_38 = iRam2cdbd388;
  iStack_34 = iRam2cdbd38c;
  iStack_30 = iRam2cdbd390;
  piVar8 = (int *)param_1[1];
  piVar12 = (int *)param_1[2];
  iStack_2c = iRam2cdbd394;
  if (piVar8 < piVar12) {
    if (piVar8 != (int *)0x0) {
      *piVar8 = iRam2cdbd384;
      piVar8[1] = iVar1;
      piVar8[2] = iVar7;
      piVar8[3] = iVar2;
      piVar8[4] = iVar5;
    }
    param_1[1] = piVar8 + 5;
    return param_1;
  }
  piVar11 = (int *)*param_1;
  iVar1 = -0x33333333;
  iVar7 = (int)piVar8 - (int)piVar11;
  puVar4 = (undefined *)((iVar7 >> 2) * -0x33333333 + 1);
  if (&UNK_0ccccccc < puVar4) {
    FUN_0ca47fd4();
    piVar6 = (int *)(extraout_r1 >> 0x13);
    iVar1 = *piVar6;
    puVar4 = (undefined *)piVar6[2];
    piVar8 = (int *)piVar6[3];
    piVar6 = (int *)piVar6[4];
    param_1 = (undefined4 *)(extraout_r1 >> 0x13);
    if ((extraout_r1 >> 0x12 & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar16 = 0x7fffffe4;
  }
  uVar3 = iVar1 * ((int)piVar12 - (int)piVar11 >> 2);
  if (uVar16 < (uint)((int)piVar12 - (int)piVar11)) {
    iVar1 = -0x10;
  }
  else if ((undefined *)(uVar3 * 2) < puVar4) {
    iVar1 = iVar7 + 0x14;
  }
  else {
    if ((uVar3 & 0x7fffffff) == 0) {
      iVar2 = 0;
      iVar1 = 0;
      goto LAB_0c588e3c;
    }
    iVar1 = uVar3 * 0x28;
  }
  iVar2 = FUN_0c9c1e5c(iVar1);
  piVar11 = (int *)*param_1;
  piVar8 = (int *)param_1[1];
  piVar12 = (int *)param_1[2];
  iVar1 = iVar1 + iVar2;
LAB_0c588e3c:
  piVar15 = (int *)(iVar2 + iVar7);
  if (piVar15 != (int *)0x0) {
    iVar7 = piVar6[4];
    iVar2 = piVar6[5];
    iVar5 = piVar6[6];
    *piVar15 = piVar6[3];
    piVar15[1] = iVar7;
    piVar15[2] = iVar2;
    piVar15[3] = iVar5;
    piVar15[4] = piVar6[7];
  }
  piVar14 = piVar15 + 5;
  if (piVar11 != piVar8) {
    *piVar6 = (int)piVar8;
    piVar6[1] = iVar1;
    piVar10 = piVar15;
    do {
      piVar13 = piVar8 + -5;
      iVar1 = piVar8[-4];
      iVar7 = piVar8[-3];
      iVar2 = piVar8[-2];
      piVar10[-5] = *piVar13;
      piVar10[-4] = iVar1;
      piVar10[-3] = iVar7;
      piVar10[-2] = iVar2;
      piVar10[-1] = piVar8[-1];
      piVar8 = piVar13;
      piVar10 = piVar10 + -5;
    } while (piVar11 != piVar13);
    iVar1 = piVar6[1];
    piVar15 = piVar15 + (((uint)((*piVar6 + -0x14) - (int)piVar11) >> 2) * 0xccccccd & 0x3fffffff) *
                        -5 + -5;
  }
  *param_1 = piVar15;
  param_1[1] = piVar14;
  param_1[2] = iVar1;
  if (piVar11 != (int *)0x0) {
    FUN_0c9c1eac(piVar11,(int)piVar12 - (int)piVar11);
  }
  return param_1;
}


