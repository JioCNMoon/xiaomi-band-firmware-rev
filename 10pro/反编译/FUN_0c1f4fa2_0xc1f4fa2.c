// FUN_0c1f4fa2 @ 0xc1f4fa2  (thumb)

int * FUN_0c1f4fa2(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uStack00000000;
  undefined8 uStack00000008;
  undefined4 uStack00000010;
  int iStack00000014;
  undefined4 uStack00000018;
  
  uStack00000018 = 2;
  uStack00000010 = 1;
  iStack00000014 = unaff_r7 + 8;
  uVar7 = *(uint *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x10);
  uStack00000008 = 0x300000000;
  uStack00000000 = 0x300000000;
  uVar8 = FUN_0c1bf0a8();
  iVar2 = (int)(uVar8 >> 0x20);
  piVar4 = (int *)uVar8;
  if (0xfffffff4 < uVar7) {
    piVar5 = *(int **)(unaff_r7 + 4);
    iVar6 = *piVar5;
    *piVar5 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      *(int **)(unaff_r7 + 4) = piVar4;
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),piVar4,piVar5,uVar7);
      piVar4 = *(int **)(unaff_r7 + 4);
    }
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x1c)) &&
     (iVar6 = **(int **)(unaff_r7 + 0x18) + -1, **(int **)(unaff_r7 + 0x18) = iVar6, iVar6 < 1)) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
    *(int **)(unaff_r7 + 4) = piVar4;
    FUN_0c1b81e0(uVar3);
    piVar4 = *(int **)(unaff_r7 + 4);
  }
  if (iVar2 == 6) {
    if ((0xfffffff4 < unaff_r5) && (iVar2 = *unaff_r6, *unaff_r6 = iVar2 + -1, iVar2 + -1 < 1)) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      *(int **)(unaff_r7 + 4) = piVar4;
      FUN_0c1b81e0(uVar3);
      piVar4 = *(int **)(unaff_r7 + 4);
    }
    piVar5 = *(int **)(unaff_r7 + 8);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    unaff_r5 = 6;
    unaff_r9 = 6;
    unaff_r10 = 6;
  }
  else {
    if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar4, *piVar4 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),piVar4,piVar4,iVar2);
    }
    piVar5 = *(int **)(unaff_r7 + 8);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    piVar4 = unaff_r6;
  }
  if ((0xfffffff4 < uVar7) && (iVar2 = *piVar5, *piVar5 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  piVar5 = piVar4;
  if (unaff_r9 != 6) {
    if (*(int *)(unaff_r7 + 0x50) == 0) {
      uStack00000000 = CONCAT44(uStack00000000._4_4_,*(undefined4 *)(unaff_r7 + 0x4c));
      uVar9 = FUN_0c1e9e3c();
    }
    else {
      uStack00000000 = CONCAT44(uStack00000000._4_4_,*(undefined4 *)(unaff_r7 + 0x4c));
      uVar9 = FUN_0c1e9e3c();
    }
    *(undefined8 *)(unaff_r7 + 0x10) = uVar9;
    if ((int)((ulonglong)uVar9 >> 0x20) == 6) {
      piVar5 = (int *)uVar9;
      if (0xfffffff4 < unaff_r10) {
        iVar2 = *piVar4;
        *piVar4 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,piVar4,unaff_r5);
        }
        piVar5 = *(int **)(unaff_r7 + 0x10);
      }
    }
    else {
      uStack00000008 = CONCAT44(unaff_r5,piVar4);
      uStack00000010 = 0;
      uStack00000000 = CONCAT44(uStack00000000._4_4_,0x81);
      uVar8 = FUN_0c1c7794();
      iVar2 = (int)(uVar8 >> 0x20);
      piVar5 = (int *)uVar8;
      if (iVar2 == 6) {
        uVar9 = CONCAT44(6,piVar5);
      }
      else {
        uStack00000018 = 2;
        uStack00000010 = 1;
        iStack00000014 = unaff_r7 + 0x10;
        uStack00000008 = 0x300000000;
        uStack00000000 = CONCAT44(unaff_r5,piVar4);
        uVar9 = FUN_0c1bf0a8();
        uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar5, *piVar5 = iVar6 + -1, iVar6 + -1 < 1))
        {
          uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          FUN_0c1b81e0(uVar1,uVar3,piVar5,iVar2);
          uVar9 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar9);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      piVar5 = (int *)uVar9;
      if ((0xfffffff4 < unaff_r10) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
        uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        FUN_0c1b81e0(uVar1,uVar3,piVar4,unaff_r5);
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
         (iVar2 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar2, iVar2 < 1))
      {
        uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        FUN_0c1b81e0(uVar1);
      }
    }
  }
  return piVar5;
}


