// sale_status_cb @ 0xc518729  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * sale_status_cb(undefined4 *param_1)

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
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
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
    if (param_1[9] == 0) goto LAB_0c5187e0;
  }
  else {
    do {
      piVar16 = (int *)piVar15[4];
      if (*(char *)(param_1 + 5) == '\0') {
        func_0x0c280a18(piVar16 + 2);
      }
      uVar11 = *(undefined4 *)(*piVar16 + 0x10);
      func_0x0c4c1044(uVar11,*piVar16,piVar16[0x20],piVar16[0x21]);
      piVar16[0x20] = 0;
      piVar16[0x21] = 3;
      if (0 < piVar16[0x22]) {
        iVar14 = 0;
        uVar4 = extraout_r1;
        piVar12 = piVar16 + 0x22;
        do {
          piVar8 = piVar12 + 2;
          func_0x0c4c1044(uVar11,uVar4,*piVar8,piVar12[3]);
          piVar8[0] = 0;
          piVar8[1] = 3;
          iVar14 = iVar14 + 1;
          uVar4 = extraout_r1_00;
          piVar12 = piVar8;
        } while (iVar14 < piVar16[0x22]);
      }
      func_0x0c278508(piVar16 + 2,0xc518259);
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
    if (param_1[9] == 0) goto LAB_0c5187e0;
    piVar15 = (int *)param_1[8];
    while (piVar15 != (int *)0x0) {
      iVar14 = *piVar15;
      func_0x0c9c1eac(piVar15,0x18);
      piVar15 = (int *)iVar14;
    }
  }
  iVar7 = 0;
  iVar14 = param_1[7];
  param_1[8] = 0;
  if (iVar14 != 0) {
    do {
      *(undefined4 *)(param_1[6] + iVar7 * 4) = 0;
      iVar7 = iVar7 + 1;
    } while (iVar14 != iVar7);
  }
  param_1[9] = 0;
LAB_0c5187e0:
  uVar4 = param_1[0xb];
  func_0x0ca4ef40(6,0,0x2cc28054,0x2cc28044,0x30,param_1,uVar4);
  uVar11 = _DAT_0c5189a0;
  piVar15 = (int *)param_1[0xd];
  if ((int *)param_1[0xc] != piVar15) {
    piVar16 = (int *)param_1[0xc];
    do {
      while( true ) {
        piVar12 = piVar16 + 1;
        iVar7 = *piVar16;
        func_0x0ca4ef40(6,0,uVar11,0x2cc28044,0x33,iVar7,uVar4);
        iVar14 = param_1[0xb];
        uVar13 = 0;
        piVar16 = piVar12;
        if (iVar14 != 0) break;
LAB_0c518810:
        *(undefined4 *)(iVar7 + 0x2c) = uVar13;
        if (piVar15 == piVar12) goto LAB_0c5188c8;
      }
      piVar8 = *(int **)(iVar14 + 0x34);
      if (piVar8 != *(int **)(iVar14 + 0x38)) {
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar7;
        }
        *(int **)(iVar14 + 0x34) = piVar8 + 1;
        uVar13 = param_1[0xb];
        goto LAB_0c518810;
      }
      uVar9 = (int)piVar8 - *(int *)(iVar14 + 0x30);
      uVar5 = (int)uVar9 >> 2;
      if (0x3fffffff < uVar5 + 1) {
        uVar20 = func_0x0ca47fd4();
        uRam0c5189be = (undefined2)((uint6)uVar20 >> 0x20);
        *(short *)((int)uVar20 + 2) = (short)param_1;
        *(short *)(extraout_r2 + 2) = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (_DAT_0c518998 < uVar9) {
        iVar17 = -4;
LAB_0c518860:
        iVar1 = func_0x0c9c1e5c(iVar17);
        iVar17 = iVar17 + iVar1;
      }
      else {
        if (uVar5 * 2 < uVar5 + 1) {
          iVar17 = uVar9 + 4;
          goto LAB_0c518860;
        }
        if ((uVar5 & 0x7fffffff) != 0) {
          iVar17 = uVar5 << 3;
          goto LAB_0c518860;
        }
        iVar1 = 0;
        iVar17 = 0;
      }
      puVar19 = (undefined4 *)(iVar1 + uVar9);
      if (puVar19 != (undefined4 *)0x0) {
        *(int *)(iVar1 + uVar9) = iVar7;
      }
      puVar2 = *(undefined4 **)(iVar14 + 0x30);
      puVar18 = *(undefined4 **)(iVar14 + 0x34);
      puVar3 = puVar19 + 1;
      if (puVar18 != puVar2) {
        puVar6 = puVar19;
        puVar10 = puVar18;
        do {
          puVar10 = puVar10 + -1;
          puVar6 = puVar6 + -1;
          *puVar6 = *puVar10;
        } while (puVar10 != puVar2);
        puVar19 = (undefined4 *)
                  ((int)puVar19 + ~((int)puVar18 + (-4 - (int)puVar2) & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(iVar14 + 0x30) = puVar19;
      *(undefined4 **)(iVar14 + 0x34) = puVar3;
      iVar1 = *(int *)(iVar14 + 0x38);
      *(int *)(iVar14 + 0x38) = iVar17;
      if (puVar2 != (undefined4 *)0x0) {
        func_0x0c9c1eac(puVar2,iVar1 - (int)puVar2);
      }
      *(undefined4 *)(iVar7 + 0x2c) = param_1[0xb];
    } while (piVar15 != piVar12);
  }
LAB_0c5188c8:
  iVar14 = param_1[0xb];
  if (iVar14 != 0) {
    puVar2 = *(undefined4 **)(iVar14 + 0x34);
    puVar19 = *(undefined4 **)(iVar14 + 0x30);
    do {
      puVar3 = puVar19;
      if (puVar3 == puVar2) goto LAB_0c5188f0;
      puVar19 = puVar3 + 1;
    } while (param_1 != (undefined4 *)*puVar3);
    if (puVar2 != puVar3) {
      iVar7 = (int)puVar2 - (int)puVar19;
      if (iVar7 != 0) {
        puVar3 = (undefined4 *)func_0x0c595c58(puVar3,puVar19,iVar7);
      }
      *(int *)(iVar14 + 0x34) = (int)puVar3 + iVar7;
    }
LAB_0c5188f0:
    param_1[0xb] = 0;
  }
  iVar14 = param_1[0xc];
  if (iVar14 != 0) {
    param_1[0xd] = iVar14;
    func_0x0c9c1eac(iVar14,param_1[0xe] - iVar14);
  }
  piVar15 = (int *)param_1[8];
  while (piVar15 != (int *)0x0) {
    iVar14 = *piVar15;
    func_0x0c9c1eac(piVar15,0x18);
    piVar15 = (int *)iVar14;
  }
  iVar14 = param_1[6];
  param_1[6] = 0;
  if (iVar14 != 0) {
    func_0x0c9c1eac(iVar14,param_1[7] << 2);
  }
  *param_1 = _DAT_0c51899c;
  if ((param_1[1] != 0) && (puVar19 = (undefined4 *)param_1[2], puVar19 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar19;
    *puVar19 = param_1[1];
  }
  func_0x0c9c1eac(param_1,0x3c);
  return param_1;
}


