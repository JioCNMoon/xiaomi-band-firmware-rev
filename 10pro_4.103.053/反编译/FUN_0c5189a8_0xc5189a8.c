// FUN_0c5189a8 @ 0xc5189a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5189a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
  undefined4 extraout_r1_01;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 unaff_r7;
  int *piVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 in_lr;
  undefined4 *puVar20;
  
  piVar2 = (int *)FUN_0c4c1a00(param_3,param_4,uRam20103f3c);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar2 + 4) != (code *)0xc518729) {
                    /* WARNING: Could not recover jumptable at 0x0c518c22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 4))();
    return;
  }
  piVar16 = (int *)piVar2[8];
  *piVar2 = 0x2cdba308;
  if (piVar16 == (int *)0x0) {
    if (piVar2[9] == 0) goto LAB_0c518a7e;
  }
  else {
    do {
      piVar17 = (int *)piVar16[4];
      if ((char)piVar2[5] == '\0') {
        FUN_0c280a18(piVar17 + 2);
      }
      uVar12 = *(undefined4 *)(*piVar17 + 0x10);
      FUN_0c4c1044(uVar12,*piVar17,piVar17[0x20],piVar17[0x21]);
      piVar17[0x20] = 0;
      piVar17[0x21] = 3;
      if (0 < piVar17[0x22]) {
        iVar13 = 0;
        uVar6 = extraout_r1_00;
        piVar10 = piVar17 + 0x22;
        do {
          piVar1 = piVar10 + 2;
          FUN_0c4c1044(uVar12,uVar6,*piVar1,piVar10[3]);
          piVar1[0] = 0;
          piVar1[1] = 3;
          iVar13 = iVar13 + 1;
          uVar6 = extraout_r1_01;
          piVar10 = piVar1;
        } while (iVar13 < piVar17[0x22]);
      }
      FUN_0c278508(piVar17 + 2,0xc518259);
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)0x0);
    if (piVar2[9] == 0) goto LAB_0c518a7e;
    piVar16 = (int *)piVar2[8];
    while (piVar16 != (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c518c76) is written */
      iVar13 = *piVar16;
      FUN_0c9c1eac(piVar16,0x18);
      piVar16 = (int *)iVar13;
    }
  }
  iVar9 = 0;
  iVar13 = piVar2[7];
  piVar2[8] = 0;
  if (iVar13 != 0) {
    do {
      *(undefined4 *)(piVar2[6] + iVar9 * 4) = 0;
      iVar9 = iVar9 + 1;
    } while (iVar13 != iVar9);
  }
  piVar2[9] = 0;
LAB_0c518a7e:
  iVar13 = piVar2[0xb];
  FUN_0ca4ef40(6,0,0x2cc28054,0x2cc28044,0x30,piVar2,iVar13);
  piVar16 = (int *)piVar2[0xc];
  piVar17 = (int *)piVar2[0xd];
joined_r0x0c518a9a:
  piVar10 = piVar16;
  if (piVar16 != piVar17) {
    do {
      piVar16 = piVar10 + 1;
      iVar14 = *piVar10;
      FUN_0ca4ef40(6,0,0x2cc28084,0x2cc28044,0x33,iVar14,iVar13);
      iVar9 = piVar2[0xb];
      if (iVar9 != 0) {
        piVar10 = *(int **)(iVar9 + 0x34);
        if (piVar10 == *(int **)(iVar9 + 0x38)) goto code_r0x0c518ad8;
        if (piVar10 != (int *)0x0) {
          *piVar10 = iVar14;
        }
        *(int **)(iVar9 + 0x34) = piVar10 + 1;
        iVar9 = piVar2[0xb];
      }
      *(int *)(iVar14 + 0x2c) = iVar9;
      piVar10 = piVar16;
      if (piVar17 == piVar16) break;
    } while( true );
  }
  iVar13 = piVar2[0xb];
  if (iVar13 != 0) {
    puVar15 = *(undefined4 **)(iVar13 + 0x34);
    puVar20 = *(undefined4 **)(iVar13 + 0x30);
    do {
      puVar5 = puVar20;
      if (puVar5 == puVar15) goto LAB_0c518b86;
      puVar20 = puVar5 + 1;
    } while (piVar2 != (int *)*puVar5);
    if (puVar15 != puVar5) {
      iVar9 = (int)puVar15 - (int)puVar20;
      if (iVar9 != 0) {
        puVar5 = (undefined4 *)func_0x0c595c58(puVar5,puVar20,iVar9);
      }
      *(int *)(iVar13 + 0x34) = (int)puVar5 + iVar9;
    }
LAB_0c518b86:
    piVar2[0xb] = 0;
  }
  iVar13 = piVar2[0xc];
  if (iVar13 != 0) {
    piVar2[0xd] = iVar13;
    FUN_0c9c1eac(iVar13,piVar2[0xe] - iVar13);
  }
  piVar16 = (int *)piVar2[8];
  while (piVar16 != (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c518c76) is written */
    iVar13 = *piVar16;
    FUN_0c9c1eac(piVar16,0x18);
    piVar16 = (int *)iVar13;
  }
                    /* WARNING: Read-only address (ram,0x0c518c76) is written */
  iVar13 = piVar2[6];
  piVar2[6] = 0;
  if (iVar13 != 0) {
    FUN_0c9c1eac(iVar13,piVar2[7] << 2);
  }
  piVar16 = (int *)0x2cdb4984;
  iVar13 = piVar2[1];
  *piVar2 = 0x2cdb4984;
  if ((iVar13 != 0) && (piVar16 = (int *)piVar2[2], piVar16 != (int *)0x0)) {
    *(int **)(iVar13 + 4) = piVar16;
    iVar13 = piVar2[1];
    *piVar16 = iVar13;
  }
  FUN_0c9c1e9c(piVar2,0x3c,iVar13,piVar16,unaff_r7,in_lr);
  return;
code_r0x0c518ad8:
  uVar11 = (int)piVar10 - *(int *)(iVar9 + 0x30);
  uVar8 = (int)uVar11 >> 2;
  if (0x3fffffff < uVar8 + 1) {
    FUN_0ca47fd4();
    *(undefined2 *)(iVar9 + 0x38) = extraout_r1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c518c76) is written */
                    /* WARNING: Read-only address (ram,0x0c518c76) is written */
    uRam0c518c76 = (ushort)(uVar8 >> 0x11);
    uRam00000012 = SUB42(piVar2,0);
    *(undefined2 *)(uVar8 + 2) = uRam00000012;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar11 < 0x7ffffff9) {
    if (uVar8 * 2 < uVar8 + 1) {
      iVar18 = uVar11 + 4;
    }
    else {
      if ((uVar8 & 0x7fffffff) == 0) {
        iVar3 = 0;
        iVar18 = 0;
        goto LAB_0c518b0a;
      }
      iVar18 = uVar8 << 3;
    }
  }
  else {
    iVar18 = -4;
  }
  iVar3 = FUN_0c9c1e5c(iVar18);
  iVar18 = iVar18 + iVar3;
LAB_0c518b0a:
  puVar20 = (undefined4 *)(iVar3 + uVar11);
  if (puVar20 != (undefined4 *)0x0) {
    *(int *)(iVar3 + uVar11) = iVar14;
  }
  puVar4 = *(undefined4 **)(iVar9 + 0x30);
  puVar19 = *(undefined4 **)(iVar9 + 0x34);
  puVar7 = puVar20 + 1;
  puVar5 = puVar20;
  puVar15 = puVar19;
  if (puVar19 != puVar4) {
    do {
      puVar15 = puVar15 + -1;
      puVar5[-1] = *puVar15;
      puVar5 = puVar5 + -1;
    } while (puVar15 != puVar4);
    puVar20 = (undefined4 *)((int)puVar20 + ~((int)puVar19 + (-4 - (int)puVar4) & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(iVar9 + 0x30) = puVar20;
  *(undefined4 **)(iVar9 + 0x34) = puVar7;
  iVar3 = *(int *)(iVar9 + 0x38);
  *(int *)(iVar9 + 0x38) = iVar18;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar4,iVar3 - (int)puVar4);
  }
  *(int *)(iVar14 + 0x2c) = piVar2[0xb];
  goto joined_r0x0c518a9a;
}


