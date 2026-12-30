// FUN_0c278a9c @ 0xc278a9c  (thumb)

undefined4 FUN_0c278a9c(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int *piVar5;
  int iVar6;
  undefined4 unaff_r8;
  int iVar7;
  int *unaff_r10;
  undefined4 *puVar8;
  
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r8;
  puVar8 = *(undefined4 **)(unaff_r7 + 0x10);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if (unaff_r6 == 0) goto LAB_0c2784b2;
    *(int *)(unaff_r7 + 0x24) = unaff_r6;
  }
  iVar6 = *(int *)(unaff_r4 + 0x34);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0x2d8) != 0) {
      FUN_0c27b85c();
      *(undefined4 *)(iVar6 + 0x2d8) = 0;
    }
    aod_alarm_cb(*(undefined4 *)(iVar6 + 0x2dc));
    *(undefined4 *)(iVar6 + 0x2dc) = 0;
    aod_alarm_cb(*(undefined4 *)(iVar6 + 0x2e0));
    *(undefined4 *)(iVar6 + 0x2e0) = 0;
    aod_alarm_cb(*(undefined4 *)(iVar6 + 0x2e4));
    *(undefined4 *)(iVar6 + 0x2e4) = 0;
    if (*(int *)(iVar6 + 0x2d4) != 0) {
      FUN_0c27b85c();
      *(undefined4 *)(iVar6 + 0x2d4) = 0;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x24);
LAB_0c2784b2:
  piVar5 = (int *)*puVar8;
  if (piVar5 != (int *)0x0) {
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x24) = unaff_r4;
    *(undefined4 **)(unaff_r7 + 0x2c) = puVar8;
    while( true ) {
      iVar1 = FUN_0c274978(*(undefined4 *)(unaff_r7 + 0x24),piVar5,iVar6,unaff_r7 + 0x3c);
      if (iVar6 == 0) {
        iVar6 = iVar1;
      }
      FUN_0c278ae8(piVar5[2]);
      piVar4 = (int *)*piVar5;
      piVar3 = (int *)piVar5[1];
      if (piVar3 == (int *)0x0) {
        **(int **)(unaff_r7 + 0x2c) = (int)piVar4;
      }
      else {
        *piVar3 = (int)piVar4;
      }
      iVar1 = *unaff_r10 + -1;
      iVar7 = unaff_r10[1] + -1 + (uint)(*unaff_r10 != 0);
      if (piVar4 == (int *)0x0) break;
      piVar4[1] = (int)piVar3;
      aod_alarm_cb(piVar5);
      *unaff_r10 = iVar1;
      unaff_r10[1] = iVar7;
      piVar5 = piVar4;
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x24);
    *(int *)(unaff_r7 + 0x2c) = iVar6;
    **(int **)(unaff_r7 + 0x28) = (int)piVar3;
    aod_alarm_cb(piVar5);
    *unaff_r10 = iVar1;
    unaff_r10[1] = iVar7;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
  **(undefined2 **)(unaff_r7 + 0x1c) = *(undefined2 *)(unaff_r7 + 0x1a);
  FUN_0c25fbfc(uVar2);
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    FUN_0c26efec();
    FUN_0c26f06c(unaff_r4);
  }
  FUN_0c27ca04(unaff_r4);
  return *(undefined4 *)(unaff_r7 + 0x2c);
}


