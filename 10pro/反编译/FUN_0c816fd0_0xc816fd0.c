// FUN_0c816fd0 @ 0xc816fd0  (thumb)

undefined8 FUN_0c816fd0(void)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  uint unaff_r5;
  uint uVar8;
  int unaff_r7;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r9;
  uint uVar11;
  undefined4 uVar12;
  int unaff_r10;
  int unaff_r11;
  uint uVar13;
  undefined8 uVar14;
  
  if ((unaff_r9 != unaff_r11) && (iVar6 = unaff_r11 - unaff_r10, iVar6 != -1)) {
    uVar11 = iVar6 + 0xc;
    if ((unaff_r5 < uVar11) || (uVar8 = unaff_r5 - uVar11, 0xffffffef < uVar8)) {
      piVar3 = (int *)heapcheck();
      software_bkpt(0xf4);
      *piVar3 = iVar6;
      piVar3 = piVar3 + 1;
      uVar14 = Anim();
      uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
      bt_pm_remote_device_disconnected(piVar3,&UNK_0c8d6d85,0x2cc9c0a0,0);
      FUN_0c7d6a4c(piVar3,7,(int)uVar14,uVar12,0x2cc9c0ac);
      uVar14 = FUN_0c7d63f8(piVar3,extraout_r1_02,(int)uVar14,uVar12);
      return uVar14;
    }
    if (uVar8 < 0xb) {
      *(char *)(unaff_r7 + 0x1c) = (char)uVar8 * '\x02';
      puVar7 = (undefined1 *)(unaff_r7 + 0x1d);
      if (uVar8 != 0) goto LAB_0c817042;
      *puVar7 = 0;
      iVar6 = *(int *)(unaff_r7 + 4);
    }
    else {
      uVar13 = uVar8 + 0x10 & 0xfffffff0;
      puVar7 = (undefined1 *)FUN_0c689664(uVar13);
      *(uint *)(unaff_r7 + 0x1c) = uVar13 | 1;
      *(uint *)(unaff_r7 + 0x20) = uVar8;
      *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 0x10) & 1;
      *(undefined1 **)(unaff_r7 + 0x24) = puVar7;
LAB_0c817042:
      iVar6 = func_0x0c4c7d80(puVar7,unaff_r10 + uVar11,uVar8);
      *(undefined1 *)(iVar6 + uVar8) = 0;
      iVar6 = *(int *)(unaff_r7 + 4);
    }
    if (iVar6 != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
    }
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x24);
  }
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c81710e;
LAB_0c816e3c:
    FUN_0c85475c(1,0x2cc9bf84,0x2cc9bef4,0x45);
    detail_refresh();
    piVar3 = (int *)FUN_0c7d6260();
    if (*(code **)(*piVar3 + 0x34) == (code *)&UNK_0c8a13b1) {
      iVar6 = piVar3[0x3e];
      *(int *)(unaff_r7 + 0x1c) = iVar6;
      iVar4 = piVar3[0x3f];
      *(int *)(unaff_r7 + 0x20) = iVar4;
      if (iVar4 != 0) {
        piVar5 = (int *)(iVar4 + 4);
        do {
          ExclusiveAccess(piVar5);
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = *piVar5 + 1;
        goto LAB_0c816e86;
      }
    }
    else {
      (**(code **)(*piVar3 + 0x34))(unaff_r7 + 0x1c,piVar3);
LAB_0c816e86:
      iVar6 = *(int *)(unaff_r7 + 0x1c);
    }
    iVar6 = FUN_0c816900(iVar6,unaff_r7 + 0x10);
    piVar5 = *(int **)(unaff_r7 + 0x20);
    if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
      iVar4 = *piVar5;
      *(int **)(unaff_r7 + 4) = piVar5;
      (**(code **)(iVar4 + 8))(piVar5);
      FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
    }
    if (iVar6 == 0) {
      FUN_0c85475c(3,0x2cc9bfbc,0x2cc9bef4,0x4c);
      goto LAB_0c816eca;
    }
    uVar12 = *(undefined4 *)(piVar3[0x19] + 0xa4);
    iVar6 = set_battery_vbus_state(uVar12);
    if (iVar6 == 0) goto LAB_0c816eca;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
      iVar4 = *(int *)(unaff_r7 + 0x18);
    }
    else {
      iVar4 = unaff_r7 + 0x11;
    }
    btn_number_event_handler(unaff_r7 + 8,uVar12,iVar4);
    uVar9 = *(undefined4 *)(unaff_r7 + 8);
    uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
    FUN_0c7a190c(iVar6,extraout_r1,uVar9,uVar10);
    *(undefined4 *)(unaff_r7 + 4) = extraout_r1_00;
    iVar4 = FUN_0c7d62a8();
    if (iVar4 == 0) {
      FUN_0c85475c(1,0x2cc9c008,0x2cc9bef4,0x5a);
      FUN_0c7a18fc(unaff_r7 + 8,iVar6,0,3);
      FUN_0c7a27a4(unaff_r7 + 8,uVar12,uVar9,uVar10);
      uVar14 = FUN_0c7a190c(iVar6,extraout_r1_01,*(undefined4 *)(unaff_r7 + 8),
                            *(undefined4 *)(unaff_r7 + 0xc));
      FUN_0c7d63f8();
      iVar6 = FUN_0c7d62a8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      if (iVar6 != 0) {
        uVar12 = 99;
        goto LAB_0c816f7e;
      }
    }
    else {
      FUN_0c85475c(1,0x2cc9c068,0x2cc9bef4,0x6a);
      uVar14 = FUN_0c85a294(piVar3[0x43]);
      iVar6 = FUN_0c7d62a8();
      if (iVar6 != 0) {
        uVar12 = 0x6e;
LAB_0c816f7e:
        FUN_0c85475c(3,0x2cc9c03c,0x2cc9bef4,uVar12);
        bVar1 = *(byte *)(unaff_r7 + 0x10);
        goto joined_r0x0c816f8e;
      }
    }
  }
  else {
    if (*(byte *)(unaff_r7 + 0x10) >> 1 != 0) goto LAB_0c816e3c;
LAB_0c81710e:
    FUN_0c85475c(3,0x2cc9bf48,0x2cc9bef4,0x41);
    detail_refresh();
LAB_0c816eca:
    uVar14 = 0x300000000;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x10);
joined_r0x0c816f8e:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return uVar14;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  return uVar14;
}


