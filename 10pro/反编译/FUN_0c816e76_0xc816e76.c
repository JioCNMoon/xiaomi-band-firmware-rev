// FUN_0c816e76 @ 0xc816e76  (thumb)

undefined8 FUN_0c816e76(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int in_r3;
  int *piVar5;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  piVar5 = (int *)(in_r3 + 4);
  do {
    ExclusiveAccess(piVar5);
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = *piVar5 + 1;
  iVar3 = FUN_0c816900(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x10);
  piVar5 = *(int **)(unaff_r7 + 0x20);
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    iVar4 = *piVar5;
    *(int **)(unaff_r7 + 4) = piVar5;
    (**(code **)(iVar4 + 8))(piVar5);
    FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
  }
  if (iVar3 == 0) {
    FUN_0c85475c(3,0x2cc9bfbc,0x2cc9bef4,0x4c);
LAB_0c816eca:
    uVar9 = 0x300000000;
  }
  else {
    uVar8 = *(undefined4 *)(*(int *)(unaff_r5 + 100) + 0xa4);
    iVar3 = set_battery_vbus_state(uVar8);
    if (iVar3 == 0) goto LAB_0c816eca;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
      iVar4 = *(int *)(unaff_r7 + 0x18);
    }
    else {
      iVar4 = unaff_r7 + 0x11;
    }
    btn_number_event_handler(unaff_r7 + 8,uVar8,iVar4);
    uVar6 = *(undefined4 *)(unaff_r7 + 8);
    uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
    FUN_0c7a190c(iVar3,extraout_r1,uVar6,uVar7);
    *(undefined4 *)(unaff_r7 + 4) = extraout_r1_00;
    iVar4 = FUN_0c7d62a8();
    if (iVar4 == 0) {
      FUN_0c85475c(1,0x2cc9c008,0x2cc9bef4,0x5a);
      FUN_0c7a18fc(unaff_r7 + 8,iVar3,0,3);
      FUN_0c7a27a4(unaff_r7 + 8,uVar8,uVar6,uVar7);
      uVar9 = FUN_0c7a190c(iVar3,extraout_r1_01,*(undefined4 *)(unaff_r7 + 8),
                           *(undefined4 *)(unaff_r7 + 0xc));
      FUN_0c7d63f8();
      iVar3 = FUN_0c7d62a8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      if (iVar3 != 0) {
        uVar8 = 99;
        goto LAB_0c816f7e;
      }
    }
    else {
      FUN_0c85475c(1,0x2cc9c068,0x2cc9bef4,0x6a);
      uVar9 = FUN_0c85a294(*(undefined4 *)(unaff_r5 + 0x10c));
      iVar3 = FUN_0c7d62a8();
      if (iVar3 != 0) {
        uVar8 = 0x6e;
LAB_0c816f7e:
        FUN_0c85475c(3,0x2cc9c03c,0x2cc9bef4,uVar8);
        bVar1 = *(byte *)(unaff_r7 + 0x10);
        goto joined_r0x0c816f8e;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r7 + 0x10);
joined_r0x0c816f8e:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return uVar9;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  return uVar9;
}


