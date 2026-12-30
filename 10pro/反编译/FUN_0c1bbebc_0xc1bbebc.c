// FUN_0c1bbebc @ 0xc1bbebc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1bbeb0) */

void FUN_0c1bbebc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4);
  while( true ) {
    if ((*(byte *)(unaff_r4 + -4) & 0xf) == 0) {
      FUN_0c1b7808();
      unaff_r4 = *(int *)(unaff_r4 + 4);
    }
    else {
      FUN_0c1b4634(unaff_r4 + -8);
      unaff_r4 = *(int *)(unaff_r4 + 4);
    }
    if (unaff_r4 == unaff_r5) break;
    iVar5 = *(int *)(unaff_r4 + -8);
    while (iVar5 == 0) {
      unaff_r4 = *(int *)(unaff_r4 + 4);
      if (unaff_r4 == unaff_r5) goto LAB_0c1bbee4;
      iVar5 = *(int *)(unaff_r4 + -8);
    }
  }
LAB_0c1bbee4:
  iVar5 = *(int *)(unaff_r6 + 0x54);
  if (iVar5 != unaff_r5) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar5 + -8) == 0) {
        iVar3 = iVar3 + 1;
      }
      iVar5 = *(int *)(iVar5 + 4);
    } while (unaff_r5 != iVar5);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cb3a630);
    }
  }
  iVar5 = *(int *)(unaff_r6 + 0x40);
  iVar3 = *(int *)(unaff_r6 + 0x44);
  if (0 < iVar5) {
    iVar8 = 0;
    do {
      while ((*(int *)(iVar3 + iVar8 * 0x18) != 0 &&
             (iVar6 = *(int *)(iVar3 + iVar8 * 0x18 + 4), 0xd3 < iVar6))) {
        piVar1 = *(int **)(*(int *)(unaff_r6 + 0x38) + iVar6 * 4);
        iVar5 = *piVar1 + -1;
        *piVar1 = iVar5;
        if (iVar5 < 1) {
          FUN_0c1b3ab0();
        }
        iVar5 = *(int *)(unaff_r6 + 0x40);
        iVar3 = *(int *)(unaff_r6 + 0x44);
        iVar8 = iVar8 + 1;
        if (iVar5 <= iVar8) goto LAB_0c1bbf46;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
LAB_0c1bbf46:
  (**(code **)(unaff_r6 + 4))();
  iVar5 = *(int *)(unaff_r6 + 0x2c);
  if (0 < iVar5) {
    iVar8 = 0;
    iVar3 = *(int *)(unaff_r6 + 0x38);
    do {
      while (-1 < *(int *)(iVar3 + iVar8 * 4) << 0x1f) {
        (**(code **)(unaff_r6 + 4))();
        iVar5 = *(int *)(unaff_r6 + 0x2c);
        iVar8 = iVar8 + 1;
        iVar3 = *(int *)(unaff_r6 + 0x38);
        if (iVar5 <= iVar8) goto LAB_0c1bbf6e;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
LAB_0c1bbf6e:
  (**(code **)(unaff_r6 + 4))();
  (**(code **)(unaff_r6 + 4))();
  (**(code **)(unaff_r6 + 4))();
  uVar2 = unaff_r9[1];
  uVar4 = unaff_r9[2];
  uVar7 = unaff_r9[3];
  *unaff_r7 = *unaff_r9;
  unaff_r7[1] = uVar2;
  unaff_r7[2] = uVar4;
  unaff_r7[3] = uVar7;
  (**(code **)(unaff_r6 + 4))();
  return;
}


