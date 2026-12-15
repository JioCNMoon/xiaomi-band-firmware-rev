// FUN_0c500ae8 @ 0xc500ae8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c500ae8(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  
  iVar4 = *param_3;
  if (iVar4 == 0) {
    return;
  }
  piVar13 = (int *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  puVar9 = *(undefined4 **)(param_1 + 0xc);
  if (puVar9 < *(undefined4 **)(param_1 + 0x10)) {
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = param_2;
      puVar9[1] = iVar4;
      puVar9[2] = piVar13;
      *(undefined4 **)(param_1 + 0xc) = puVar9 + 3;
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 0xc;
    goto LAB_0c500bfc;
  }
  puVar11 = *(undefined4 **)(param_1 + 8);
  iVar14 = (int)puVar9 - (int)puVar11;
  uVar5 = (iVar14 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar5) {
    FUN_0ca47fd4();
    *(char *)(uVar5 + (int)puVar11) = (char)puVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = (int)*(undefined4 **)(param_1 + 0x10) - (int)puVar11;
  iVar1 = (int)uVar6 >> 2;
  if (uVar6 < 0x7fffffed) {
    if ((uint)(iVar1 * 0x55555556) < uVar5) {
      iVar1 = iVar14 + 0xc;
      goto LAB_0c500c4a;
    }
    if (iVar1 * 0x55555556 != 0) {
      iVar1 = iVar1 << 3;
      goto LAB_0c500c4a;
    }
    iVar3 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = -4;
LAB_0c500c4a:
    iVar3 = FUN_0c9c1e5c(iVar1);
    puVar11 = *(undefined4 **)(param_1 + 8);
    puVar9 = *(undefined4 **)(param_1 + 0xc);
    iVar1 = iVar1 + iVar3;
  }
  puVar15 = (undefined4 *)(iVar3 + iVar14);
  if (puVar15 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + iVar14) = param_2;
    puVar15[1] = iVar4;
    puVar15[2] = piVar13;
    piVar13 = (int *)0x0;
  }
  puVar10 = puVar15;
  puVar7 = puVar9;
  if (puVar9 == puVar11) {
    iVar4 = *(int *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0xc) = puVar15 + 3;
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 **)(param_1 + 8) = puVar15;
LAB_0c500c74:
    if (puVar11 == (undefined4 *)0x0) goto LAB_0c500bfc;
  }
  else {
    do {
      puVar8 = puVar7 + -3;
      puVar10[-3] = puVar7[-3];
      uVar2 = puVar7[-1];
      puVar7[-1] = 0;
      puVar10[-1] = uVar2;
      puVar10[-2] = puVar7[-2];
      puVar7[-2] = 0;
      puVar10 = puVar10 + -3;
      puVar7 = puVar8;
    } while (puVar11 != puVar8);
    iVar14 = -0xc - (int)puVar11;
    puVar11 = *(undefined4 **)(param_1 + 8);
    puVar10 = *(undefined4 **)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 8) =
         puVar15 + ((((uint)((int)puVar9 + iVar14) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 **)(param_1 + 0xc) = puVar15 + 3;
    if (puVar10 == puVar11) goto LAB_0c500c74;
    do {
      while( true ) {
        piVar12 = (int *)puVar10[-1];
        puVar10 = puVar10 + -3;
        if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0))
        break;
        if (puVar10 == puVar11) goto LAB_0c500bf2;
      }
      (**(code **)(*piVar12 + 8))(piVar12);
      FUN_0c9c1c5c(piVar12);
    } while (puVar10 != puVar11);
  }
LAB_0c500bf2:
  FUN_0c9c1eac(puVar11,iVar4 - (int)puVar11);
LAB_0c500bfc:
  if ((piVar13 == (int *)0x0) || (iVar4 = piVar13[1], piVar13[1] = iVar4 + -1, iVar4 != 0)) {
    return;
  }
  (**(code **)(*piVar13 + 8))(piVar13);
  piVar12 = piVar13 + 2;
  if (*piVar12 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar13 + 0x10))();
    return;
  }
  iVar4 = *piVar12;
  *piVar12 = iVar4 + -1;
  if (iVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar13 + 0x10))();
    return;
  }
  return;
}


