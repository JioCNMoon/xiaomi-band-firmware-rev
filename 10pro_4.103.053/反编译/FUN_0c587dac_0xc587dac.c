// FUN_0c587dac @ 0xc587dac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c587e18) overlaps instruction at (ram,0x0c587e16)
    */

undefined4 * FUN_0c587dac(undefined4 *param_1,int *param_2)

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
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int aiStack_48 [3];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar6 = aiStack_48;
  FUN_0c58e700(param_1,*(int *)(*param_2 + -0xc) + (int)param_2);
  iVar5 = iRam2cdbd394;
  iVar2 = iRam2cdbd390;
  iVar7 = iRam2cdbd38c;
  iVar1 = iRam2cdbd388;
  if (*(int *)((int)param_2 + *(int *)(*param_2 + -0xc) + 0x6e4) != 0xd0) {
    return param_1;
  }
  iStack_3c = iRam2cdbd384;
  iStack_38 = iRam2cdbd388;
  iStack_34 = iRam2cdbd38c;
  iStack_30 = iRam2cdbd390;
  piVar8 = (int *)param_1[1];
  piVar10 = (int *)param_1[2];
  iStack_2c = iRam2cdbd394;
  if (piVar8 < piVar10) {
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
  piVar9 = (int *)*param_1;
  iVar1 = -0x33333333;
  iVar7 = (int)piVar8 - (int)piVar9;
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
  uVar3 = iVar1 * ((int)piVar10 - (int)piVar9 >> 2);
  if ((uint)((int)piVar10 - (int)piVar9) < 0x7fffffe5) {
    if ((undefined *)(uVar3 * 2) < puVar4) {
      iVar1 = iVar7 + 0x14;
    }
    else {
      if ((uVar3 & 0x7fffffff) == 0) {
        iVar2 = 0;
        iVar1 = 0;
        goto LAB_0c587e42;
      }
      iVar1 = uVar3 * 0x28;
    }
  }
  else {
    iVar1 = -0x10;
  }
  iVar2 = FUN_0c9c1e5c(iVar1);
  piVar9 = (int *)*param_1;
  piVar8 = (int *)param_1[1];
  piVar10 = (int *)param_1[2];
  iVar1 = iVar1 + iVar2;
LAB_0c587e42:
  piVar12 = (int *)(iVar2 + iVar7);
  if (piVar12 != (int *)0x0) {
    iVar7 = piVar6[4];
    iVar2 = piVar6[5];
    iVar5 = piVar6[6];
    *piVar12 = piVar6[3];
    piVar12[1] = iVar7;
    piVar12[2] = iVar2;
    piVar12[3] = iVar5;
    piVar12[4] = piVar6[7];
  }
  piVar11 = piVar12 + 5;
  if (piVar8 != piVar9) {
    *piVar6 = (int)piVar8;
    piVar6[1] = (int)piVar12;
    do {
      piVar13 = piVar8 + -5;
      iVar7 = piVar8[-4];
      iVar2 = piVar8[-3];
      iVar5 = piVar8[-2];
      piVar12[-5] = *piVar13;
      piVar12[-4] = iVar7;
      piVar12[-3] = iVar2;
      piVar12[-2] = iVar5;
      piVar12[-1] = piVar8[-1];
      piVar8 = piVar13;
      piVar12 = piVar12 + -5;
    } while (piVar9 != piVar13);
    piVar12 = (int *)(piVar6[1] +
                     (((uint)((*piVar6 + -0x14) - (int)piVar9) >> 2) * 0xccccccd & 0x3fffffff) *
                     -0x14 + -0x14);
  }
  *param_1 = piVar12;
  param_1[1] = piVar11;
  param_1[2] = iVar1;
  if (piVar9 != (int *)0x0) {
    FUN_0c9c1eac(piVar9,(int)piVar10 - (int)piVar9);
  }
  return param_1;
}


