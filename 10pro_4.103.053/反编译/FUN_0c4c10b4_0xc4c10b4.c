// FUN_0c4c10b4 @ 0xc4c10b4  (thumb)

void FUN_0c4c10b4(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *unaff_r4;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1[4];
  iVar6 = *param_1 + -1;
  *param_1 = iVar6;
  if (0 < iVar6) {
    return;
  }
  if (iVar6 == 0) {
    piVar2 = (int *)((int *)param_1[0x39])[1];
    piVar5 = (int *)param_1[0x39];
    while (piVar1 = piVar2, piVar5 != param_1 + 0x38) {
      FUN_0c216ecc(param_1,piVar5 + -2);
      piVar2 = (int *)piVar1[1];
      piVar5 = piVar1;
    }
    if ((0xfffffff4 < (uint)param_1[0x31]) &&
       (iVar6 = *(int *)param_1[0x30] + -1, *(int *)param_1[0x30] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x33]) &&
       (iVar6 = *(int *)param_1[0x32] + -1, *(int *)param_1[0x32] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x2d]) &&
       (iVar6 = *(int *)param_1[0x2c] + -1, *(int *)param_1[0x2c] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x2f]) &&
       (iVar6 = *(int *)param_1[0x2e] + -1, *(int *)param_1[0x2e] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x2b]) &&
       (iVar6 = *(int *)param_1[0x2a] + -1, *(int *)param_1[0x2a] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x17]) &&
       (iVar6 = *(int *)param_1[0x16] + -1, *(int *)param_1[0x16] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x19]) &&
       (iVar6 = *(int *)param_1[0x18] + -1, *(int *)param_1[0x18] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x1b]) &&
       (iVar6 = *(int *)param_1[0x1a] + -1, *(int *)param_1[0x1a] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x1d]) &&
       (iVar6 = *(int *)param_1[0x1c] + -1, *(int *)param_1[0x1c] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x1f]) &&
       (iVar6 = *(int *)param_1[0x1e] + -1, *(int *)param_1[0x1e] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x21]) &&
       (iVar6 = *(int *)param_1[0x20] + -1, *(int *)param_1[0x20] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x23]) &&
       (iVar6 = *(int *)param_1[0x22] + -1, *(int *)param_1[0x22] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x25]) &&
       (iVar6 = *(int *)param_1[0x24] + -1, *(int *)param_1[0x24] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    iVar3 = *(int *)(iVar7 + 0x40);
    iVar4 = param_1[10];
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        piVar5 = *(int **)(iVar4 + iVar6 * 8);
        if (0xfffffff4 < *(uint *)(iVar4 + iVar6 * 8 + 4)) {
          iVar3 = *piVar5 + -1;
          *piVar5 = iVar3;
          if (iVar3 < 1) {
            FUN_0c2149a4(param_1[4]);
          }
          iVar3 = *(int *)(iVar7 + 0x40);
          iVar4 = param_1[10];
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
    if ((0xfffffff4 < (uint)param_1[0x27]) &&
       (iVar6 = *(int *)param_1[0x26] + -1, *(int *)param_1[0x26] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x29]) &&
       (iVar6 = *(int *)param_1[0x28] + -1, *(int *)param_1[0x28] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x15]) &&
       (iVar6 = *(int *)param_1[0x14] + -1, *(int *)param_1[0x14] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x11]) &&
       (iVar6 = *(int *)param_1[0x10] + -1, *(int *)param_1[0x10] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0x13]) &&
       (iVar6 = *(int *)param_1[0x12] + -1, *(int *)param_1[0x12] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0xf]) &&
       (iVar6 = *(int *)param_1[0xe] + -1, *(int *)param_1[0xe] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    if ((0xfffffff4 < (uint)param_1[0xd]) &&
       (iVar6 = *(int *)param_1[0xc] + -1, *(int *)param_1[0xc] = iVar6, iVar6 < 1)) {
      FUN_0c2149a4(param_1[4]);
    }
    piVar5 = (int *)param_1[9];
    iVar6 = param_1[4];
    unaff_r4 = param_1;
    if ((piVar5 == (int *)0x0) || (iVar7 = *piVar5, *piVar5 = iVar7 + -1, 0 < iVar7 + -1))
    goto LAB_0c21742a;
  }
  else {
    iVar6 = FUN_0ca3dfe4(0x2cbe1774,0x94c,0);
  }
  FUN_0c215bc4(iVar6);
LAB_0c21742a:
  iVar6 = unaff_r4[5];
  piVar5 = (int *)unaff_r4[6];
  *(int **)(iVar6 + 4) = piVar5;
  *piVar5 = iVar6;
  iVar6 = unaff_r4[2];
  piVar5 = (int *)unaff_r4[3];
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  *(int **)(iVar6 + 4) = piVar5;
  *piVar5 = iVar6;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c21745a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10,unaff_r4);
  return;
}


