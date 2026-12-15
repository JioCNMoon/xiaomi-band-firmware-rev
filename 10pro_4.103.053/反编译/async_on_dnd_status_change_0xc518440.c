// async_on_dnd_status_change @ 0xc518440  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * async_on_dnd_status_change(undefined4 *param_1)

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
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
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
    if (param_1[9] == 0) goto LAB_0c5184ce;
  }
  else {
    do {
      piVar15 = (int *)piVar14[4];
      if (*(char *)(param_1 + 5) == '\0') {
        FUN_0c280a18(piVar15 + 2);
      }
      uVar10 = *(undefined4 *)(*piVar15 + 0x10);
      FUN_0c4c1044(uVar10,*piVar15,piVar15[0x20],piVar15[0x21]);
      piVar15[0x20] = 0;
      piVar15[0x21] = 3;
      if (0 < piVar15[0x22]) {
        iVar11 = 0;
        uVar5 = extraout_r1;
        piVar8 = piVar15 + 0x22;
        do {
          piVar1 = piVar8 + 2;
          FUN_0c4c1044(uVar10,uVar5,*piVar1,piVar8[3]);
          piVar1[0] = 0;
          piVar1[1] = 3;
          iVar11 = iVar11 + 1;
          uVar5 = extraout_r1_00;
          piVar8 = piVar1;
        } while (iVar11 < piVar15[0x22]);
      }
      FUN_0c278508(piVar15 + 2,0xc518259);
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
    if (param_1[9] == 0) goto LAB_0c5184ce;
    piVar14 = (int *)param_1[8];
    while (piVar14 != (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c5186ce) is written */
      iVar11 = *piVar14;
      FUN_0c9c1eac(piVar14,0x18);
      piVar14 = (int *)iVar11;
    }
  }
  iVar12 = 0;
  iVar11 = param_1[7];
  param_1[8] = 0;
  if (iVar11 != 0) {
    do {
      *(undefined4 *)(param_1[6] + iVar12 * 4) = 0;
      iVar12 = iVar12 + 1;
    } while (iVar11 != iVar12);
  }
  param_1[9] = 0;
LAB_0c5184ce:
  uVar10 = param_1[0xb];
  FUN_0ca4ef40(6,0,0x2cc28054,0x2cc28044,0x30,param_1,uVar10);
  piVar14 = (int *)param_1[0xc];
  piVar15 = (int *)param_1[0xd];
joined_r0x0c5184ea:
  piVar8 = piVar14;
  if (piVar15 != piVar14) {
    do {
      piVar14 = piVar8 + 1;
      iVar12 = *piVar8;
      FUN_0ca4ef40(6,0,0x2cc28084,0x2cc28044,0x33,iVar12,uVar10);
      iVar11 = param_1[0xb];
      if (iVar11 != 0) {
        piVar8 = *(int **)(iVar11 + 0x34);
        if (piVar8 == *(int **)(iVar11 + 0x38)) goto code_r0x0c518528;
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar12;
        }
        *(int **)(iVar11 + 0x34) = piVar8 + 1;
        iVar11 = param_1[0xb];
      }
      *(int *)(iVar12 + 0x2c) = iVar11;
      piVar8 = piVar14;
      if (piVar15 == piVar14) break;
    } while( true );
  }
  iVar11 = param_1[0xb];
  if (iVar11 != 0) {
    puVar13 = *(undefined4 **)(iVar11 + 0x34);
    puVar18 = *(undefined4 **)(iVar11 + 0x30);
    do {
      puVar4 = puVar18;
      if (puVar4 == puVar13) goto LAB_0c5185d6;
      puVar18 = puVar4 + 1;
    } while (param_1 != (undefined4 *)*puVar4);
    if (puVar13 != puVar4) {
      iVar12 = (int)puVar13 - (int)puVar18;
      if (iVar12 != 0) {
        puVar4 = (undefined4 *)func_0x0c595c58(puVar4,puVar18,iVar12);
      }
      *(int *)(iVar11 + 0x34) = (int)puVar4 + iVar12;
    }
LAB_0c5185d6:
    param_1[0xb] = 0;
  }
  iVar11 = param_1[0xc];
  if (iVar11 != 0) {
    param_1[0xd] = iVar11;
    FUN_0c9c1eac(iVar11,param_1[0xe] - iVar11);
  }
  piVar14 = (int *)param_1[8];
  while (piVar14 != (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c5186ce) is written */
    iVar11 = *piVar14;
    FUN_0c9c1eac(piVar14,0x18);
    piVar14 = (int *)iVar11;
  }
                    /* WARNING: Read-only address (ram,0x0c5186ce) is written */
  iVar11 = param_1[6];
  param_1[6] = 0;
  if (iVar11 != 0) {
    FUN_0c9c1eac(iVar11,param_1[7] << 2);
  }
  *param_1 = 0x2cdb4984;
  if ((param_1[1] != 0) && (puVar18 = (undefined4 *)param_1[2], puVar18 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar18;
    *puVar18 = param_1[1];
  }
  return param_1;
code_r0x0c518528:
  uVar9 = (int)piVar8 - *(int *)(iVar11 + 0x30);
  uVar7 = (int)uVar9 >> 2;
  if (0x3fffffff < uVar7 + 1) {
    uVar19 = FUN_0ca47fd4();
    uRam0c5186ce = (undefined2)((uint6)uVar19 >> 0x20);
                    /* WARNING: Read-only address (ram,0x0c5186ce) is written */
    *(short *)((int)uVar19 + 2) = (short)param_1;
    *(short *)(uVar7 + 2) = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar9 < 0x7ffffff9) {
    if (uVar7 * 2 < uVar7 + 1) {
      iVar16 = uVar9 + 4;
    }
    else {
      if ((uVar7 & 0x7fffffff) == 0) {
        iVar2 = 0;
        iVar16 = 0;
        goto LAB_0c51855a;
      }
      iVar16 = uVar7 << 3;
    }
  }
  else {
    iVar16 = -4;
  }
  iVar2 = FUN_0c9c1e5c(iVar16);
  iVar16 = iVar16 + iVar2;
LAB_0c51855a:
  puVar18 = (undefined4 *)(iVar2 + uVar9);
  if (puVar18 != (undefined4 *)0x0) {
    *(int *)(iVar2 + uVar9) = iVar12;
  }
  puVar3 = *(undefined4 **)(iVar11 + 0x30);
  puVar17 = *(undefined4 **)(iVar11 + 0x34);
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
  *(undefined4 **)(iVar11 + 0x30) = puVar18;
  *(undefined4 **)(iVar11 + 0x34) = puVar6;
  iVar2 = *(int *)(iVar11 + 0x38);
  *(int *)(iVar11 + 0x38) = iVar16;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar3,iVar2 - (int)puVar3);
  }
  *(undefined4 *)(iVar12 + 0x2c) = param_1[0xb];
  goto joined_r0x0c5184ea;
}


