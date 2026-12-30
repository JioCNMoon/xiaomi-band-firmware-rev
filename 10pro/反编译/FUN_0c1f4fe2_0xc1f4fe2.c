// FUN_0c1f4fe2 @ 0xc1f4fe2  (thumb)

int * FUN_0c1f4fe2(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined8 uVar7;
  ulonglong uVar8;
  
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x1c)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x18) + -1, **(int **)(unaff_r7 + 0x18) = iVar1, iVar1 < 1)) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
    *(int **)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar3);
    param_2 = *(int **)(unaff_r7 + 4);
  }
  if (unaff_r8 == 6) {
    if ((0xfffffff4 < unaff_r5) && (iVar1 = *unaff_r6, *unaff_r6 = iVar1 + -1, iVar1 + -1 < 1)) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      *(int **)(unaff_r7 + 4) = param_2;
      FUN_0c1b81e0(uVar3);
      param_2 = *(int **)(unaff_r7 + 4);
    }
    piVar4 = *(int **)(unaff_r7 + 8);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    unaff_r5 = 6;
    unaff_r9 = 6;
    unaff_r10 = 6;
  }
  else {
    if ((0xfffffff4 < unaff_r8) && (iVar1 = *param_2, *param_2 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),param_2,param_2);
    }
    piVar4 = *(int **)(unaff_r7 + 8);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    param_2 = unaff_r6;
  }
  if ((0xfffffff4 < uVar5) && (iVar1 = *piVar4, *piVar4 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  piVar4 = param_2;
  if (unaff_r9 != 6) {
    if (*(int *)(unaff_r7 + 0x50) == 0) {
      uVar7 = FUN_0c1e9e3c();
    }
    else {
      uVar7 = FUN_0c1e9e3c();
    }
    *(undefined8 *)(unaff_r7 + 0x10) = uVar7;
    if ((int)((ulonglong)uVar7 >> 0x20) == 6) {
      piVar4 = (int *)uVar7;
      if (0xfffffff4 < unaff_r10) {
        iVar1 = *param_2;
        *param_2 = iVar1 + -1;
        if (iVar1 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,param_2,unaff_r5);
        }
        piVar4 = *(int **)(unaff_r7 + 0x10);
      }
    }
    else {
      uVar8 = FUN_0c1c7794();
      iVar1 = (int)(uVar8 >> 0x20);
      piVar4 = (int *)uVar8;
      if (iVar1 == 6) {
        uVar7 = CONCAT44(6,piVar4);
      }
      else {
        uVar7 = FUN_0c1bf0a8();
        uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar4, *piVar4 = iVar6 + -1, iVar6 + -1 < 1))
        {
          uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          FUN_0c1b81e0(uVar2,uVar3,piVar4,iVar1);
          uVar7 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar7);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      piVar4 = (int *)uVar7;
      if ((0xfffffff4 < unaff_r10) && (iVar1 = *param_2, *param_2 = iVar1 + -1, iVar1 + -1 < 1)) {
        uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        FUN_0c1b81e0(uVar2,uVar3,param_2,unaff_r5);
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
         (iVar1 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar1, iVar1 < 1))
      {
        uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        FUN_0c1b81e0(uVar2);
      }
    }
  }
  return piVar4;
}


