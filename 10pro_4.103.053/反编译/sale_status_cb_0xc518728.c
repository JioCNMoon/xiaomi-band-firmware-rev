// sale_status_cb @ 0xc518728  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * sale_status_cb(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined6 uVar19;
  
  piVar14 = (int *)param_1[8];
  *param_1 = 0x2cdba308;
  if (piVar14 == (int *)0x0) {
    if (param_1[9] == 0) goto LAB_0c5187e0;
  }
  else {
    do {
      piVar15 = (int *)piVar14[4];
      if (*(char *)(param_1 + 5) == '\0') {
        FUN_0c280a18(piVar15 + 2);
      }
      uVar11 = *(undefined4 *)(*piVar15 + 0x10);
      FUN_0c4c1044(uVar11,*piVar15,piVar15[0x20],piVar15[0x21]);
      piVar15[0x20] = 0;
      piVar15[0x21] = 3;
      if (0 < piVar15[0x22]) {
        iVar12 = 0;
        uVar5 = extraout_r1;
        piVar9 = piVar15 + 0x22;
        do {
          piVar1 = piVar9 + 2;
          FUN_0c4c1044(uVar11,uVar5,*piVar1,piVar9[3]);
          piVar1[0] = 0;
          piVar1[1] = 3;
          iVar12 = iVar12 + 1;
          uVar5 = extraout_r1_00;
          piVar9 = piVar1;
        } while (iVar12 < piVar15[0x22]);
      }
      FUN_0c278508(piVar15 + 2,0xc518259);
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
    if (param_1[9] == 0) goto LAB_0c5187e0;
    piVar14 = (int *)param_1[8];
    while (piVar14 != (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c5189be) is written */
      iVar12 = *piVar14;
      FUN_0c9c1eac(piVar14,0x18);
      piVar14 = (int *)iVar12;
    }
  }
  iVar8 = 0;
  iVar12 = param_1[7];
  param_1[8] = 0;
  if (iVar12 != 0) {
    do {
      *(undefined4 *)(param_1[6] + iVar8 * 4) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar12 != iVar8);
  }
  param_1[9] = 0;
LAB_0c5187e0:
  uVar11 = param_1[0xb];
  FUN_0ca4ef40(6,0,0x2cc28054,0x2cc28044,0x30,param_1,uVar11);
  piVar14 = (int *)param_1[0xc];
  piVar15 = (int *)param_1[0xd];
joined_r0x0c5187fc:
  piVar9 = piVar14;
  if (piVar14 != piVar15) {
    do {
      piVar14 = piVar9 + 1;
      iVar8 = *piVar9;
      FUN_0ca4ef40(6,0,0x2cc28084,0x2cc28044,0x33,iVar8,uVar11);
      iVar12 = param_1[0xb];
      if (iVar12 != 0) {
        piVar9 = *(int **)(iVar12 + 0x34);
        if (piVar9 == *(int **)(iVar12 + 0x38)) goto code_r0x0c51883a;
        if (piVar9 != (int *)0x0) {
          *piVar9 = iVar8;
        }
        *(int **)(iVar12 + 0x34) = piVar9 + 1;
        iVar12 = param_1[0xb];
      }
      *(int *)(iVar8 + 0x2c) = iVar12;
      piVar9 = piVar14;
      if (piVar15 == piVar14) break;
    } while( true );
  }
  iVar12 = param_1[0xb];
  if (iVar12 != 0) {
    puVar13 = *(undefined4 **)(iVar12 + 0x34);
    puVar18 = *(undefined4 **)(iVar12 + 0x30);
    do {
      puVar4 = puVar18;
      if (puVar4 == puVar13) goto LAB_0c5188f0;
      puVar18 = puVar4 + 1;
    } while (param_1 != (undefined4 *)*puVar4);
    if (puVar13 != puVar4) {
      iVar8 = (int)puVar13 - (int)puVar18;
      if (iVar8 != 0) {
        puVar4 = (undefined4 *)func_0x0c595c58(puVar4,puVar18,iVar8);
      }
      *(int *)(iVar12 + 0x34) = (int)puVar4 + iVar8;
    }
LAB_0c5188f0:
    param_1[0xb] = 0;
  }
  iVar12 = param_1[0xc];
  if (iVar12 != 0) {
    param_1[0xd] = iVar12;
    FUN_0c9c1eac(iVar12,param_1[0xe] - iVar12);
  }
  piVar14 = (int *)param_1[8];
  while (piVar14 != (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c5189be) is written */
    iVar12 = *piVar14;
    FUN_0c9c1eac(piVar14,0x18);
    piVar14 = (int *)iVar12;
  }
                    /* WARNING: Read-only address (ram,0x0c5189be) is written */
  iVar12 = param_1[6];
  param_1[6] = 0;
  if (iVar12 != 0) {
    FUN_0c9c1eac(iVar12,param_1[7] << 2);
  }
  *param_1 = 0x2cdb4984;
  if ((param_1[1] != 0) && (puVar18 = (undefined4 *)param_1[2], puVar18 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar18;
    *puVar18 = param_1[1];
  }
  FUN_0c9c1eac(param_1,0x3c);
  return param_1;
code_r0x0c51883a:
  uVar10 = (int)piVar9 - *(int *)(iVar12 + 0x30);
  uVar7 = (int)uVar10 >> 2;
  if (0x3fffffff < uVar7 + 1) {
    uVar19 = FUN_0ca47fd4();
    uRam0c5189be = (undefined2)((uint6)uVar19 >> 0x20);
                    /* WARNING: Read-only address (ram,0x0c5189be) is written */
    *(short *)((int)uVar19 + 2) = (short)param_1;
    *(short *)(uVar7 + 2) = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar10 < 0x7ffffff9) {
    if (uVar7 * 2 < uVar7 + 1) {
      iVar16 = uVar10 + 4;
    }
    else {
      if ((uVar7 & 0x7fffffff) == 0) {
        iVar2 = 0;
        iVar16 = 0;
        goto LAB_0c51886c;
      }
      iVar16 = uVar7 << 3;
    }
  }
  else {
    iVar16 = -4;
  }
  iVar2 = FUN_0c9c1e5c(iVar16);
  iVar16 = iVar16 + iVar2;
LAB_0c51886c:
  puVar18 = (undefined4 *)(iVar2 + uVar10);
  if (puVar18 != (undefined4 *)0x0) {
    *(int *)(iVar2 + uVar10) = iVar8;
  }
  puVar3 = *(undefined4 **)(iVar12 + 0x30);
  puVar17 = *(undefined4 **)(iVar12 + 0x34);
  puVar6 = puVar18 + 1;
  puVar4 = puVar18;
  puVar13 = puVar17;
  if (puVar17 != puVar3) {
    do {
      puVar13 = puVar13 + -1;
      puVar4[-1] = *puVar13;
      puVar4 = puVar4 + -1;
    } while (puVar13 != puVar3);
    puVar18 = (undefined4 *)((int)puVar18 + ~((int)puVar17 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(iVar12 + 0x30) = puVar18;
  *(undefined4 **)(iVar12 + 0x34) = puVar6;
  iVar2 = *(int *)(iVar12 + 0x38);
  *(int *)(iVar12 + 0x38) = iVar16;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar3,iVar2 - (int)puVar3);
  }
  *(undefined4 *)(iVar8 + 0x2c) = param_1[0xb];
  goto joined_r0x0c5187fc;
}


