// FUN_0c1f50f0 @ 0xc1f50f0  (thumb)

int * FUN_0c1f50f0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r7;
  int *piVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar10 = ActResBP();
  iVar1 = (int)(uVar10 >> 0x20);
  piVar2 = (int *)uVar10;
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) &&
     (iVar4 = **(int **)(unaff_r7 + 8) + -1, **(int **)(unaff_r7 + 8) = iVar4, iVar4 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  piVar7 = piVar2;
  if (iVar1 != 6) {
    if (*(int *)(unaff_r7 + 0x50) == 0) {
      uVar8 = FUN_0c1e9e3c();
    }
    else {
      uVar8 = FUN_0c1e9e3c();
    }
    *(undefined8 *)(unaff_r7 + 0x10) = uVar8;
    if ((int)((ulonglong)uVar8 >> 0x20) == 6) {
      piVar7 = (int *)uVar8;
      if (0xfffffff4ffffffff < uVar10) {
        iVar4 = *piVar2;
        *piVar2 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,piVar2,iVar1);
        }
        piVar7 = *(int **)(unaff_r7 + 0x10);
      }
    }
    else {
      uVar9 = FUN_0c1c7794();
      iVar4 = (int)(uVar9 >> 0x20);
      piVar7 = (int *)uVar9;
      if (iVar4 == 6) {
        uVar8 = CONCAT44(6,piVar7);
      }
      else {
        uVar8 = FUN_0c1bf0a8();
        uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((0xfffffff4ffffffff < uVar9) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1))
        {
          uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = uVar5;
          FUN_0c1b81e0(uVar3,uVar5,piVar7,iVar4);
          uVar8 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar8);
        }
      }
      uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
      piVar7 = (int *)uVar8;
      if ((0xfffffff4ffffffff < uVar10) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1))
      {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar5;
        FUN_0c1b81e0(uVar3,uVar5,piVar2,iVar1);
        uVar5 = *(undefined4 *)(unaff_r7 + 4);
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
         (iVar1 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar1, iVar1 < 1))
      {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar5;
        FUN_0c1b81e0(uVar3);
      }
    }
  }
  return piVar7;
}


