/* abnormal @ 0xc1e6fee */

undefined8 abnormal(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r9;
  int *unaff_r10;
  undefined4 unaff_r11;
  bool bVar7;
  bool bVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,unaff_r11);
  bVar8 = (param_2 >> 0x1b & 1) != 0;
  param_2 = param_2 >> 0x1c;
  bVar7 = param_2 == 0;
  while( true ) {
    uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
    piVar4 = (int *)uVar9;
    if ((bVar8 && !bVar7) && (iVar5 = *unaff_r10, *unaff_r10 = iVar5 + -1, iVar5 + -1 < 1)) {
      func_0x0c1b8234(*(undefined4 *)(unaff_r7[9] + 0x10),unaff_r7[9],unaff_r10,unaff_r9);
      uVar1 = extraout_r1_00;
    }
    *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
    if (unaff_r6 == 6) break;
    if (0xfffffff4 < unaff_r7[2]) {
      piVar2 = (int *)unaff_r7[1];
      iVar5 = *piVar2;
      *piVar2 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        func_0x0c1b8234(*(undefined4 *)(unaff_r7[9] + 0x10),unaff_r7[9],piVar2,unaff_r7[2]);
        uVar1 = extraout_r1_01;
      }
    }
    bVar8 = 0xfffffffe < param_2;
    param_2 = param_2 + 1;
    unaff_r5 = unaff_r5 + bVar8;
    unaff_r7[0xc] = (uint)piVar4;
    unaff_r7[0xd] = unaff_r6;
    if (unaff_r7[5] == unaff_r5 && unaff_r7[6] == param_2) {
code_r0x0c1e6dbc:
      piVar2 = (int *)unaff_r7[4];
      if ((0xfffffff4 < unaff_r7[8]) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
        func_0x0c1b8234(*(undefined4 *)(unaff_r7[9] + 0x10),unaff_r7[9],piVar2,unaff_r7[8]);
      }
      goto code_r0x0c1e6c44;
    }
    if (unaff_r7[7] == 0) {
      unaff_r7[1] = (uint)piVar4;
      unaff_r7[2] = unaff_r6;
      while( true ) {
        uVar9 = func_0x0c1d564c(unaff_r7[9],uVar1,unaff_r7[4],unaff_r7[8]);
        uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 < 0) goto code_r0x0c1e71b6;
        if ((int)uVar9 != 0) break;
        bVar8 = 0xfffffffe < param_2;
        param_2 = param_2 + 1;
        unaff_r5 = unaff_r5 + bVar8;
        if (unaff_r7[5] == unaff_r5 && unaff_r7[6] == param_2) goto code_r0x0c1e6dbc;
      }
    }
    else {
      uVar9 = func_0x0c1d6e1c(unaff_r7[9],uVar1,unaff_r7[4],unaff_r7[8]);
      uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
      *(undefined8 *)(unaff_r7 + 10) = uVar9;
      if (uVar1 == 6) {
        piVar2 = (int *)unaff_r7[4];
        goto code_r0x0c1e7196;
      }
      unaff_r7[1] = (uint)piVar4;
      unaff_r7[2] = unaff_r6;
    }
    uVar6 = unaff_r5;
    uVar3 = param_2;
    if (unaff_r5 == (int)param_2 >> 0x1f) {
code_r0x0c1e6fa6:
      unaff_r7[0x10] = (uint)piVar4;
      unaff_r7[0x11] = unaff_r6;
      unaff_r7[0x14] = uVar3;
      unaff_r7[0x15] = uVar6;
      unaff_r7[0x16] = unaff_r7[4];
      unaff_r7[0x17] = unaff_r7[8];
      unaff_r10 = (int *)unaff_r7[10];
      unaff_r9 = unaff_r7[0xb];
      unaff_r7[0x12] = (uint)unaff_r10;
      unaff_r7[0x13] = unaff_r9;
      uVar9 = func_0x0c1bf0fc(unaff_r7[9],uVar1,unaff_r7[3],0xffffffff);
      unaff_r6 = (uint)((ulonglong)uVar9 >> 0x20);
    }
    else {
      uVar9 = func_0x0c67dea4(param_2,unaff_r5);
      uVar1 = uRam0c1e7218;
      uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
      piVar2 = (int *)uVar9;
      uVar3 = uVar6 & 0x7fffffff;
      if (uRam0c1e7218 <= uVar3 && (uint)(piVar2 == (int *)0x0) <= uRam0c1e7218 - uVar3) {
        uVar6 = 0xfffffff4;
        uVar3 = 0;
        goto code_r0x0c1e6fa6;
      }
      uVar6 = iRam0c1e721c + uVar6;
      *unaff_r7 = uVar6;
      if (uVar6 == 6) break;
      unaff_r7[0x10] = (uint)piVar4;
      unaff_r7[0x11] = unaff_r6;
      unaff_r7[0x14] = (uint)piVar2;
      unaff_r7[0x15] = uVar6;
      unaff_r7[0x16] = unaff_r7[4];
      unaff_r7[0x17] = unaff_r7[8];
      unaff_r10 = (int *)unaff_r7[10];
      unaff_r9 = unaff_r7[0xb];
      unaff_r7[0x12] = (uint)unaff_r10;
      unaff_r7[0x13] = unaff_r9;
      uVar9 = func_0x0c1bf0fc(unaff_r7[9],uVar1,unaff_r7[3],0xffffffff);
      unaff_r6 = (uint)((ulonglong)uVar9 >> 0x20);
      if ((0xfffffff4 < *unaff_r7) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
        func_0x0c1b8234(*(undefined4 *)(unaff_r7[9] + 0x10),unaff_r7[9],piVar2,*unaff_r7);
        uVar9 = CONCAT44(extraout_r1,(int)uVar9);
      }
    }
    bVar8 = 0xfffffff3 < unaff_r9;
    bVar7 = unaff_r9 == 0xfffffff4;
  }
code_r0x0c1e71b6:
  piVar2 = (int *)unaff_r7[4];
  piVar4 = (int *)unaff_r7[1];
  unaff_r6 = unaff_r7[2];
code_r0x0c1e7196:
  if ((0xfffffff4 < unaff_r6) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r7[9] + 0x10),unaff_r7[9],piVar4,unaff_r6);
  }
  if ((0xfffffff4 < unaff_r7[0xb]) &&
     (iVar5 = *(int *)unaff_r7[10] + -1, *(int *)unaff_r7[10] = iVar5, iVar5 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r7[9] + 0x10));
  }
  if ((0xfffffff4 < unaff_r7[8]) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r7[9] + 0x10),unaff_r7[9],piVar2,unaff_r7[8]);
  }
  piVar4 = (int *)0x0;
  unaff_r6 = 6;
code_r0x0c1e6c44:
  return CONCAT44(unaff_r6,piVar4);
}

