// FUN_0c1f5118 @ 0xc1f5118  (thumb)

int * FUN_0c1f5118(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined8 uVar8;
  ulonglong uVar9;
  
  FUN_0c1b81e0();
  piVar3 = *(int **)(unaff_r7 + 4);
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x1c)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x18) + -1, **(int **)(unaff_r7 + 0x18) = iVar1, iVar1 < 1)) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
    *(int **)(unaff_r7 + 4) = piVar3;
    FUN_0c1b81e0(uVar4);
    piVar3 = *(int **)(unaff_r7 + 4);
  }
  if (unaff_r8 == 6) {
    if ((0xfffffff4 < unaff_r5) && (iVar1 = *unaff_r6, *unaff_r6 = iVar1 + -1, iVar1 + -1 < 1)) {
      uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
      *(int **)(unaff_r7 + 4) = piVar3;
      FUN_0c1b81e0(uVar4);
      piVar3 = *(int **)(unaff_r7 + 4);
    }
    piVar5 = *(int **)(unaff_r7 + 8);
    uVar6 = *(uint *)(unaff_r7 + 0xc);
    unaff_r5 = 6;
    unaff_r9 = 6;
    unaff_r10 = 6;
  }
  else {
    if ((0xfffffff4 < unaff_r8) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),piVar3,piVar3);
    }
    piVar5 = *(int **)(unaff_r7 + 8);
    uVar6 = *(uint *)(unaff_r7 + 0xc);
    piVar3 = unaff_r6;
  }
  if ((0xfffffff4 < uVar6) && (iVar1 = *piVar5, *piVar5 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  piVar5 = piVar3;
  if (unaff_r9 != 6) {
    if (*(int *)(unaff_r7 + 0x50) == 0) {
      uVar8 = FUN_0c1e9e3c();
    }
    else {
      uVar8 = FUN_0c1e9e3c();
    }
    *(undefined8 *)(unaff_r7 + 0x10) = uVar8;
    if ((int)((ulonglong)uVar8 >> 0x20) == 6) {
      piVar5 = (int *)uVar8;
      if (0xfffffff4 < unaff_r10) {
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        if (iVar1 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,piVar3,unaff_r5);
        }
        piVar5 = *(int **)(unaff_r7 + 0x10);
      }
    }
    else {
      uVar9 = FUN_0c1c7794();
      iVar1 = (int)(uVar9 >> 0x20);
      piVar5 = (int *)uVar9;
      if (iVar1 == 6) {
        uVar8 = CONCAT44(6,piVar5);
      }
      else {
        uVar8 = FUN_0c1bf0a8();
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((0xfffffff4ffffffff < uVar9) && (iVar7 = *piVar5, *piVar5 = iVar7 + -1, iVar7 + -1 < 1))
        {
          uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = uVar4;
          FUN_0c1b81e0(uVar2,uVar4,piVar5,iVar1);
          uVar8 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar8);
        }
      }
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      piVar5 = (int *)uVar8;
      if ((0xfffffff4 < unaff_r10) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
        uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        FUN_0c1b81e0(uVar2,uVar4,piVar3,unaff_r5);
        uVar4 = *(undefined4 *)(unaff_r7 + 4);
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
         (iVar1 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar1, iVar1 < 1))
      {
        uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        FUN_0c1b81e0(uVar2);
      }
    }
  }
  return piVar5;
}


