// FUN_0c1f903c @ 0xc1f903c  (thumb)

undefined8 FUN_0c1f903c(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r6;
  uint uVar6;
  undefined8 uVar7;
  
  if (param_4 == param_3) {
    *param_1 = *param_1 + 1;
    uVar6 = 0xffffffff;
    do {
      uVar7 = FUN_0c1f8348();
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      piVar2 = (int *)uVar7;
      if ((0xfffffff4 < uVar6) && (iVar5 = *param_1, *param_1 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar4,param_1,uVar6);
      }
      if (uVar4 == 6) {
        iVar5 = *unaff_r6;
        *unaff_r6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        goto LAB_0c1f9014;
      }
      if (uVar4 == 2) {
        iVar5 = *unaff_r6;
        *unaff_r6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        goto LAB_0c1f8f9a;
      }
      if (unaff_r6 == piVar2) {
        FUN_0c1b8294();
        iVar5 = *unaff_r6;
        *unaff_r6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        uVar1 = 1;
        uVar3 = 1;
        goto LAB_0c1f8f9e;
      }
      iVar5 = *(int *)(unaff_r4 + 0xd8) + -1;
      *(int *)(unaff_r4 + 0xd8) = iVar5;
      param_1 = piVar2;
      uVar6 = uVar4;
    } while ((0 < iVar5) || (iVar5 = FUN_0c1cfdec(), iVar5 == 0));
    FUN_0c1b8294();
    iVar5 = *unaff_r6;
    *unaff_r6 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
LAB_0c1f9014:
    uVar1 = 0;
    uVar3 = 6;
  }
  else {
    iVar5 = *unaff_r6;
    *unaff_r6 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
LAB_0c1f8f9a:
    uVar1 = 0;
    uVar3 = 1;
  }
LAB_0c1f8f9e:
  return CONCAT44(uVar3,uVar1);
}


