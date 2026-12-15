// FUN_0c217510 @ 0xc217510  (thumb)

void FUN_0c217510(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r4;
  int iVar7;
  int iVar8;
  
  piVar4 = *(int **)(param_3 + 0x20);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar8 = piVar4[4];
  iVar7 = *piVar4 + -1;
  *piVar4 = iVar7;
  if (0 < iVar7) {
    return;
  }
  if (iVar7 == 0) {
    piVar2 = (int *)((int *)piVar4[0x39])[1];
    piVar6 = (int *)piVar4[0x39];
    while (piVar1 = piVar2, piVar6 != piVar4 + 0x38) {
      FUN_0c216ecc(piVar4,piVar6 + -2);
      piVar2 = (int *)piVar1[1];
      piVar6 = piVar1;
    }
    if ((0xfffffff4 < (uint)piVar4[0x31]) &&
       (iVar7 = *(int *)piVar4[0x30] + -1, *(int *)piVar4[0x30] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x33]) &&
       (iVar7 = *(int *)piVar4[0x32] + -1, *(int *)piVar4[0x32] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x2d]) &&
       (iVar7 = *(int *)piVar4[0x2c] + -1, *(int *)piVar4[0x2c] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x2f]) &&
       (iVar7 = *(int *)piVar4[0x2e] + -1, *(int *)piVar4[0x2e] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x2b]) &&
       (iVar7 = *(int *)piVar4[0x2a] + -1, *(int *)piVar4[0x2a] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x17]) &&
       (iVar7 = *(int *)piVar4[0x16] + -1, *(int *)piVar4[0x16] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x19]) &&
       (iVar7 = *(int *)piVar4[0x18] + -1, *(int *)piVar4[0x18] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x1b]) &&
       (iVar7 = *(int *)piVar4[0x1a] + -1, *(int *)piVar4[0x1a] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x1d]) &&
       (iVar7 = *(int *)piVar4[0x1c] + -1, *(int *)piVar4[0x1c] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x1f]) &&
       (iVar7 = *(int *)piVar4[0x1e] + -1, *(int *)piVar4[0x1e] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x21]) &&
       (iVar7 = *(int *)piVar4[0x20] + -1, *(int *)piVar4[0x20] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x23]) &&
       (iVar7 = *(int *)piVar4[0x22] + -1, *(int *)piVar4[0x22] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x25]) &&
       (iVar7 = *(int *)piVar4[0x24] + -1, *(int *)piVar4[0x24] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    iVar3 = *(int *)(iVar8 + 0x40);
    iVar5 = piVar4[10];
    iVar7 = 0;
    if (0 < iVar3) {
      do {
        piVar6 = *(int **)(iVar5 + iVar7 * 8);
        if (0xfffffff4 < *(uint *)(iVar5 + iVar7 * 8 + 4)) {
          iVar3 = *piVar6 + -1;
          *piVar6 = iVar3;
          if (iVar3 < 1) {
            FUN_0c2149a4(piVar4[4]);
          }
          iVar3 = *(int *)(iVar8 + 0x40);
          iVar5 = piVar4[10];
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
    (**(code **)(iVar8 + 4))(iVar8 + 0x10);
    if ((0xfffffff4 < (uint)piVar4[0x27]) &&
       (iVar7 = *(int *)piVar4[0x26] + -1, *(int *)piVar4[0x26] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x29]) &&
       (iVar7 = *(int *)piVar4[0x28] + -1, *(int *)piVar4[0x28] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x15]) &&
       (iVar7 = *(int *)piVar4[0x14] + -1, *(int *)piVar4[0x14] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x11]) &&
       (iVar7 = *(int *)piVar4[0x10] + -1, *(int *)piVar4[0x10] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0x13]) &&
       (iVar7 = *(int *)piVar4[0x12] + -1, *(int *)piVar4[0x12] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0xf]) &&
       (iVar7 = *(int *)piVar4[0xe] + -1, *(int *)piVar4[0xe] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    if ((0xfffffff4 < (uint)piVar4[0xd]) &&
       (iVar7 = *(int *)piVar4[0xc] + -1, *(int *)piVar4[0xc] = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(piVar4[4]);
    }
    piVar6 = (int *)piVar4[9];
    iVar7 = piVar4[4];
    unaff_r4 = piVar4;
    if ((piVar6 == (int *)0x0) || (iVar8 = *piVar6, *piVar6 = iVar8 + -1, 0 < iVar8 + -1))
    goto LAB_0c21742a;
  }
  else {
    iVar7 = FUN_0ca3dfe4(0x2cbe1774,0x94c,0);
  }
  FUN_0c215bc4(iVar7);
LAB_0c21742a:
  iVar7 = unaff_r4[5];
  piVar4 = (int *)unaff_r4[6];
  *(int **)(iVar7 + 4) = piVar4;
  *piVar4 = iVar7;
  iVar7 = unaff_r4[2];
  piVar4 = (int *)unaff_r4[3];
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  *(int **)(iVar7 + 4) = piVar4;
  *piVar4 = iVar7;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c21745a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10,unaff_r4);
  return;
}


