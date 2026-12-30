// FUN_0c1f512c @ 0xc1f512c  (thumb)

int * FUN_0c1f512c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int *piVar5;
  int unaff_r9;
  uint unaff_r10;
  undefined8 uVar6;
  ulonglong uVar7;
  
  FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),param_2,param_2);
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) &&
     (iVar2 = **(int **)(unaff_r7 + 8) + -1, **(int **)(unaff_r7 + 8) = iVar2, iVar2 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  piVar5 = unaff_r6;
  if (unaff_r9 != 6) {
    if (*(int *)(unaff_r7 + 0x50) == 0) {
      uVar6 = FUN_0c1e9e3c();
    }
    else {
      uVar6 = FUN_0c1e9e3c();
    }
    *(undefined8 *)(unaff_r7 + 0x10) = uVar6;
    if ((int)((ulonglong)uVar6 >> 0x20) == 6) {
      piVar5 = (int *)uVar6;
      if (0xfffffff4 < unaff_r10) {
        iVar2 = *unaff_r6;
        *unaff_r6 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        piVar5 = *(int **)(unaff_r7 + 0x10);
      }
    }
    else {
      uVar7 = FUN_0c1c7794();
      iVar2 = (int)(uVar7 >> 0x20);
      piVar5 = (int *)uVar7;
      if (iVar2 == 6) {
        uVar6 = CONCAT44(6,piVar5);
      }
      else {
        uVar6 = FUN_0c1bf0a8();
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar5, *piVar5 = iVar4 + -1, iVar4 + -1 < 1))
        {
          uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          FUN_0c1b81e0(uVar1,uVar3,piVar5,iVar2);
          uVar6 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar6);
        }
      }
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      piVar5 = (int *)uVar6;
      if ((0xfffffff4 < unaff_r10) && (iVar2 = *unaff_r6, *unaff_r6 = iVar2 + -1, iVar2 + -1 < 1)) {
        uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        FUN_0c1b81e0(uVar1);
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


