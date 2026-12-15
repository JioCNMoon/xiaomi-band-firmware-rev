// async_on_dnd_status_change @ 0xc518441  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * async_on_dnd_status_change(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int extraout_r2;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined6 uVar20;
  
  piVar15 = (int *)param_1[8];
  *param_1 = 0x2cdba308;
  if (piVar15 == (int *)0x0) {
    if (param_1[9] == 0) goto LAB_0c5184ce;
  }
  else {
    do {
      piVar16 = (int *)piVar15[4];
      if (*(char *)(param_1 + 5) == '\0') {
        func_0x0c280a18(piVar16 + 2);
      }
      uVar10 = *(undefined4 *)(*piVar16 + 0x10);
      func_0x0c4c1044(uVar10,*piVar16,piVar16[0x20],piVar16[0x21]);
      piVar16[0x20] = 0;
      piVar16[0x21] = 3;
      if (0 < piVar16[0x22]) {
        iVar13 = 0;
        uVar4 = extraout_r1;
        piVar11 = piVar16 + 0x22;
        do {
          piVar7 = piVar11 + 2;
          func_0x0c4c1044(uVar10,uVar4,*piVar7,piVar11[3]);
          piVar7[0] = 0;
          piVar7[1] = 3;
          iVar13 = iVar13 + 1;
          uVar4 = extraout_r1_00;
          piVar11 = piVar7;
        } while (iVar13 < piVar16[0x22]);
      }
      func_0x0c278508(piVar16 + 2,0xc518259);
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
    if (param_1[9] == 0) goto LAB_0c5184ce;
    piVar15 = (int *)param_1[8];
    while (piVar15 != (int *)0x0) {
      iVar13 = *piVar15;
      func_0x0c9c1eac(piVar15,0x18);
      piVar15 = (int *)iVar13;
    }
  }
  iVar14 = 0;
  iVar13 = param_1[7];
  param_1[8] = 0;
  if (iVar13 != 0) {
    do {
      *(undefined4 *)(param_1[6] + iVar14 * 4) = 0;
      iVar14 = iVar14 + 1;
    } while (iVar13 != iVar14);
  }
  param_1[9] = 0;
LAB_0c5184ce:
  uVar4 = param_1[0xb];
  func_0x0ca4ef40(6,0,0x2cc28054,0x2cc28044,0x30,param_1,uVar4);
  uVar10 = _DAT_0c5186b0;
  piVar15 = (int *)param_1[0xd];
  if (piVar15 != (int *)param_1[0xc]) {
    piVar16 = (int *)param_1[0xc];
    do {
      while( true ) {
        piVar11 = piVar16 + 1;
        iVar14 = *piVar16;
        func_0x0ca4ef40(6,0,uVar10,0x2cc28044,0x33,iVar14,uVar4);
        iVar13 = param_1[0xb];
        uVar12 = 0;
        piVar16 = piVar11;
        if (iVar13 != 0) break;
LAB_0c5184fe:
        *(undefined4 *)(iVar14 + 0x2c) = uVar12;
        if (piVar15 == piVar11) goto LAB_0c5185ae;
      }
      piVar7 = *(int **)(iVar13 + 0x34);
      if (piVar7 != *(int **)(iVar13 + 0x38)) {
        if (piVar7 != (int *)0x0) {
          *piVar7 = iVar14;
        }
        *(int **)(iVar13 + 0x34) = piVar7 + 1;
        uVar12 = param_1[0xb];
        goto LAB_0c5184fe;
      }
      uVar8 = (int)piVar7 - *(int *)(iVar13 + 0x30);
      uVar5 = (int)uVar8 >> 2;
      if (0x3fffffff < uVar5 + 1) {
        uVar20 = func_0x0ca47fd4();
        uRam0c5186ce = (undefined2)((uint6)uVar20 >> 0x20);
        *(short *)((int)uVar20 + 2) = (short)param_1;
        *(short *)(extraout_r2 + 2) = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (_DAT_0c5186a8 < uVar8) {
        iVar17 = -4;
LAB_0c51854e:
        iVar1 = func_0x0c9c1e5c(iVar17);
        iVar17 = iVar17 + iVar1;
      }
      else {
        if (uVar5 * 2 < uVar5 + 1) {
          iVar17 = uVar8 + 4;
          goto LAB_0c51854e;
        }
        if ((uVar5 & 0x7fffffff) != 0) {
          iVar17 = uVar5 << 3;
          goto LAB_0c51854e;
        }
        iVar1 = 0;
        iVar17 = 0;
      }
      puVar19 = (undefined4 *)(iVar1 + uVar8);
      if (puVar19 != (undefined4 *)0x0) {
        *(int *)(iVar1 + uVar8) = iVar14;
      }
      puVar2 = *(undefined4 **)(iVar13 + 0x30);
      puVar18 = *(undefined4 **)(iVar13 + 0x34);
      puVar3 = puVar19 + 1;
      if (puVar18 != puVar2) {
        puVar6 = puVar19;
        puVar9 = puVar18;
        do {
          puVar9 = puVar9 + -1;
          puVar6 = puVar6 + -1;
          *puVar6 = *puVar9;
        } while (puVar9 != puVar2);
        puVar19 = (undefined4 *)
                  ((int)puVar19 + ~((int)puVar18 + (-4 - (int)puVar2) & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(iVar13 + 0x30) = puVar19;
      *(undefined4 **)(iVar13 + 0x34) = puVar3;
      iVar1 = *(int *)(iVar13 + 0x38);
      *(int *)(iVar13 + 0x38) = iVar17;
      if (puVar2 != (undefined4 *)0x0) {
        func_0x0c9c1eac(puVar2,iVar1 - (int)puVar2);
      }
      *(undefined4 *)(iVar14 + 0x2c) = param_1[0xb];
    } while (piVar15 != piVar11);
  }
LAB_0c5185ae:
  iVar13 = param_1[0xb];
  if (iVar13 != 0) {
    puVar2 = *(undefined4 **)(iVar13 + 0x34);
    puVar19 = *(undefined4 **)(iVar13 + 0x30);
    do {
      puVar3 = puVar19;
      if (puVar3 == puVar2) goto LAB_0c5185d6;
      puVar19 = puVar3 + 1;
    } while (param_1 != (undefined4 *)*puVar3);
    if (puVar2 != puVar3) {
      iVar14 = (int)puVar2 - (int)puVar19;
      if (iVar14 != 0) {
        puVar3 = (undefined4 *)func_0x0c595c58(puVar3,puVar19,iVar14);
      }
      *(int *)(iVar13 + 0x34) = (int)puVar3 + iVar14;
    }
LAB_0c5185d6:
    param_1[0xb] = 0;
  }
  iVar13 = param_1[0xc];
  if (iVar13 != 0) {
    param_1[0xd] = iVar13;
    func_0x0c9c1eac(iVar13,param_1[0xe] - iVar13);
  }
  piVar15 = (int *)param_1[8];
  while (piVar15 != (int *)0x0) {
    iVar13 = *piVar15;
    func_0x0c9c1eac(piVar15,0x18);
    piVar15 = (int *)iVar13;
  }
  iVar13 = param_1[6];
  param_1[6] = 0;
  if (iVar13 != 0) {
    func_0x0c9c1eac(iVar13,param_1[7] << 2);
  }
  *param_1 = _DAT_0c5186ac;
  if ((param_1[1] != 0) && (puVar19 = (undefined4 *)param_1[2], puVar19 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar19;
    *puVar19 = param_1[1];
  }
  return param_1;
}


