// FUN_0c1f4ff2 @ 0xc1f4ff2  (thumb)

int * FUN_0c1f4ff2(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar7;
  ulonglong uVar8;
  
  *param_3 = param_1;
  if (in_ZR || in_NG != in_OV) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    *(int **)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar2);
    param_2 = *(int **)(unaff_r7 + 4);
  }
  if (unaff_r8 == 6) {
    if ((0xfffffff4 < unaff_r5) && (iVar4 = *unaff_r6, *unaff_r6 = iVar4 + -1, iVar4 + -1 < 1)) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
      *(int **)(unaff_r7 + 4) = param_2;
      FUN_0c1b81e0(uVar2);
      param_2 = *(int **)(unaff_r7 + 4);
    }
    piVar3 = *(int **)(unaff_r7 + 8);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    unaff_r5 = 6;
    unaff_r9 = 6;
    unaff_r10 = 6;
  }
  else {
    if ((0xfffffff4 < unaff_r8) && (iVar4 = *param_2, *param_2 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),param_2,param_2);
    }
    piVar3 = *(int **)(unaff_r7 + 8);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    param_2 = unaff_r6;
  }
  if ((0xfffffff4 < uVar5) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  piVar3 = param_2;
  if (unaff_r9 != 6) {
    if (*(int *)(unaff_r7 + 0x50) == 0) {
      uVar7 = FUN_0c1e9e3c();
    }
    else {
      uVar7 = FUN_0c1e9e3c();
    }
    *(undefined8 *)(unaff_r7 + 0x10) = uVar7;
    if ((int)((ulonglong)uVar7 >> 0x20) == 6) {
      piVar3 = (int *)uVar7;
      if (0xfffffff4 < unaff_r10) {
        iVar4 = *param_2;
        *param_2 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,param_2,unaff_r5);
        }
        piVar3 = *(int **)(unaff_r7 + 0x10);
      }
    }
    else {
      uVar8 = FUN_0c1c7794();
      iVar4 = (int)(uVar8 >> 0x20);
      piVar3 = (int *)uVar8;
      if (iVar4 == 6) {
        uVar7 = CONCAT44(6,piVar3);
      }
      else {
        uVar7 = FUN_0c1bf0a8();
        uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1))
        {
          uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          FUN_0c1b81e0(uVar1,uVar2,piVar3,iVar4);
          uVar7 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar7);
        }
      }
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      piVar3 = (int *)uVar7;
      if ((0xfffffff4 < unaff_r10) && (iVar4 = *param_2, *param_2 = iVar4 + -1, iVar4 + -1 < 1)) {
        uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        FUN_0c1b81e0(uVar1,uVar2,param_2,unaff_r5);
        uVar2 = *(undefined4 *)(unaff_r7 + 4);
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
         (iVar4 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar4, iVar4 < 1))
      {
        uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        FUN_0c1b81e0(uVar1);
      }
    }
  }
  return piVar3;
}


