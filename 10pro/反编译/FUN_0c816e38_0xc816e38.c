// FUN_0c816e38 @ 0xc816e38  (thumb)

undefined8 FUN_0c816e38(void)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar5;
  int *piVar6;
  int unaff_r7;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int iStack00000004;
  
  iStack00000004 = unaff_r7 + 0x11;
  FUN_0c85475c(1,0x2cc9bf84,0x2cc9bef4,0x45);
  detail_refresh();
  piVar3 = (int *)FUN_0c7d6260();
  if (*(code **)(*piVar3 + 0x34) == (code *)&UNK_0c8a13b1) {
    iVar4 = piVar3[0x3e];
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    iVar5 = piVar3[0x3f];
    *(int *)(unaff_r7 + 0x20) = iVar5;
    if (iVar5 != 0) {
      piVar6 = (int *)(iVar5 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      goto LAB_0c816e86;
    }
  }
  else {
    (**(code **)(*piVar3 + 0x34))(unaff_r7 + 0x1c,piVar3);
LAB_0c816e86:
    iVar4 = *(int *)(unaff_r7 + 0x1c);
  }
  iVar4 = FUN_0c816900(iVar4,unaff_r7 + 0x10);
  piVar6 = *(int **)(unaff_r7 + 0x20);
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    iVar5 = *piVar6;
    *(int **)(unaff_r7 + 4) = piVar6;
    (**(code **)(iVar5 + 8))(piVar6);
    FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
  }
  if (iVar4 == 0) {
    FUN_0c85475c(3,0x2cc9bfbc,0x2cc9bef4,0x4c);
LAB_0c816eca:
    uVar10 = 0x300000000;
  }
  else {
    uVar9 = *(undefined4 *)(piVar3[0x19] + 0xa4);
    iVar4 = set_battery_vbus_state(uVar9);
    if (iVar4 == 0) goto LAB_0c816eca;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
      iVar5 = *(int *)(unaff_r7 + 0x18);
    }
    else {
      iVar5 = unaff_r7 + 0x11;
    }
    btn_number_event_handler(unaff_r7 + 8,uVar9,iVar5);
    uVar7 = *(undefined4 *)(unaff_r7 + 8);
    uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
    FUN_0c7a190c(iVar4,extraout_r1,uVar7,uVar8);
    *(undefined4 *)(unaff_r7 + 4) = extraout_r1_00;
    iVar5 = FUN_0c7d62a8();
    if (iVar5 == 0) {
      FUN_0c85475c(1,0x2cc9c008,0x2cc9bef4,0x5a);
      FUN_0c7a18fc(unaff_r7 + 8,iVar4,0,3);
      iStack00000004 = *(int *)(unaff_r7 + 0xc);
      FUN_0c7a27a4(unaff_r7 + 8,uVar9,uVar7,uVar8);
      uVar10 = FUN_0c7a190c(iVar4,extraout_r1_01,*(undefined4 *)(unaff_r7 + 8),
                            *(undefined4 *)(unaff_r7 + 0xc));
      FUN_0c7d63f8();
      iVar4 = FUN_0c7d62a8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      if (iVar4 != 0) {
        uVar9 = 99;
        goto LAB_0c816f7e;
      }
    }
    else {
      FUN_0c85475c(1,0x2cc9c068,0x2cc9bef4,0x6a);
      uVar10 = FUN_0c85a294(piVar3[0x43]);
      iVar4 = FUN_0c7d62a8();
      if (iVar4 != 0) {
        uVar9 = 0x6e;
LAB_0c816f7e:
        FUN_0c85475c(3,0x2cc9c03c,0x2cc9bef4,uVar9);
        bVar1 = *(byte *)(unaff_r7 + 0x10);
        goto joined_r0x0c816f8e;
      }
    }
  }
  bVar1 = *(byte *)(unaff_r7 + 0x10);
joined_r0x0c816f8e:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return uVar10;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  return uVar10;
}


