// FUN_0c1f90bc @ 0xc1f90bc  (thumb)

undefined8 FUN_0c1f90bc(void)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r6;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int *piVar6;
  ulonglong uVar7;
  
  uVar1 = CONCAT44(unaff_r9,unaff_r10);
  do {
    piVar6 = (int *)uVar1;
    iVar4 = *(int *)(unaff_r4 + 0xd8) + -1;
    *(int *)(unaff_r4 + 0xd8) = iVar4;
    if ((iVar4 < 1) && (iVar4 = FUN_0c1cfdec(), iVar4 != 0)) {
      FUN_0c1b8294();
      iVar4 = *unaff_r6;
      *unaff_r6 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
LAB_0c1f9014:
      uVar2 = 0;
      uVar3 = 6;
      goto LAB_0c1f8f9e;
    }
    uVar7 = FUN_0c1f8348();
    iVar4 = (int)(uVar7 >> 0x20);
    if ((0xfffffff4ffffffff < uVar1) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar6,(int)(uVar1 >> 0x20));
    }
    if (iVar4 == 6) {
      iVar4 = *unaff_r6;
      *unaff_r6 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
      goto LAB_0c1f9014;
    }
    if (iVar4 == 2) {
      iVar4 = *unaff_r6;
      *unaff_r6 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
      uVar2 = 0;
      uVar3 = 1;
      goto LAB_0c1f8f9e;
    }
    uVar1 = uVar7;
  } while (unaff_r6 != (int *)uVar7);
  FUN_0c1b8294();
  iVar4 = *unaff_r6;
  *unaff_r6 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  uVar2 = 1;
  uVar3 = 1;
LAB_0c1f8f9e:
  return CONCAT44(uVar3,uVar2);
}


