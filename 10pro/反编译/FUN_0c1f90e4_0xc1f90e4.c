// FUN_0c1f90e4 @ 0xc1f90e4  (thumb)

undefined8 FUN_0c1f90e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  ulonglong uVar6;
  
  uVar1 = CONCAT44(unaff_r11,unaff_r5);
  uVar6 = CONCAT44(param_2,unaff_r10);
  do {
    *(int *)uVar1 = param_4 + -1;
    uVar2 = CONCAT44(unaff_r9,(int)uVar6);
    if (param_4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),(int)(uVar6 >> 0x20),(int *)uVar1,
                   (int)(uVar1 >> 0x20));
      uVar2 = CONCAT44(unaff_r9,(int)uVar6);
    }
    do {
      uVar1 = uVar2;
      iVar5 = (int)(uVar1 >> 0x20);
      if (iVar5 == 6) {
        iVar5 = *unaff_r6;
        *unaff_r6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
LAB_0c1f9014:
        uVar3 = 0;
        uVar4 = 6;
LAB_0c1f8f9e:
        return CONCAT44(uVar4,uVar3);
      }
      if (iVar5 == 2) {
        iVar5 = *unaff_r6;
        *unaff_r6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        uVar3 = 0;
        uVar4 = 1;
        goto LAB_0c1f8f9e;
      }
      if (unaff_r6 == (int *)uVar1) {
        FUN_0c1b8294();
        iVar5 = *unaff_r6;
        *unaff_r6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        uVar3 = 1;
        uVar4 = 1;
        goto LAB_0c1f8f9e;
      }
      iVar5 = *(int *)(unaff_r4 + 0xd8) + -1;
      *(int *)(unaff_r4 + 0xd8) = iVar5;
      if ((iVar5 < 1) && (iVar5 = FUN_0c1cfdec(), iVar5 != 0)) {
        FUN_0c1b8294();
        iVar5 = *unaff_r6;
        *unaff_r6 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        goto LAB_0c1f9014;
      }
      uVar6 = FUN_0c1f8348();
      unaff_r9 = (undefined4)(uVar6 >> 0x20);
      uVar2 = uVar6;
    } while (uVar1 < 0xfffffff500000000);
    param_4 = *(int *)uVar1;
  } while( true );
}


