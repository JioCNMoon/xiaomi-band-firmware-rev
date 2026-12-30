// FUN_0c816e00 @ 0xc816e00  (thumb)

undefined8 FUN_0c816e00(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint unaff_r5;
  uint uVar8;
  int unaff_r7;
  undefined4 uVar9;
  int unaff_r9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r10;
  undefined4 uVar12;
  int unaff_r11;
  uint uVar13;
  undefined8 uVar14;
  
  while (iVar3 = FUN_0c130b48(), iVar3 != 0) {
    iVar3 = unaff_r9 - (unaff_r11 + 1);
    if ((iVar3 < 0xc) ||
       (unaff_r11 = func_0x0c4c8538(unaff_r11 + 1,0x40,iVar3 + -0xb), unaff_r11 == 0))
    goto LAB_0c816e24;
  }
  if ((unaff_r9 != unaff_r11) && (iVar3 = unaff_r11 - unaff_r10, iVar3 != -1)) {
    uVar11 = iVar3 + 0xc;
    if ((unaff_r5 < uVar11) || (uVar8 = unaff_r5 - uVar11, 0xffffffef < uVar8)) {
      piVar4 = (int *)heapcheck();
      software_bkpt(0xf4);
      *piVar4 = iVar3;
      piVar4 = piVar4 + 1;
      uVar14 = Anim();
      uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
      bt_pm_remote_device_disconnected(piVar4,&UNK_0c8d6d85,0x2cc9c0a0,0);
      FUN_0c7d6a4c(piVar4,7,(int)uVar14,uVar12,0x2cc9c0ac);
      uVar14 = FUN_0c7d63f8(piVar4,extraout_r1_02,(int)uVar14,uVar12);
      return uVar14;
    }
    if (uVar8 < 0xb) {
      *(char *)(unaff_r7 + 0x1c) = (char)uVar8 * '\x02';
      puVar7 = (undefined1 *)(unaff_r7 + 0x1d);
      if (uVar8 != 0) goto LAB_0c817042;
      *puVar7 = 0;
      iVar3 = *(int *)(unaff_r7 + 4);
    }
    else {
      uVar13 = uVar8 + 0x10 & 0xfffffff0;
      puVar7 = (undefined1 *)FUN_0c689664(uVar13);
      *(uint *)(unaff_r7 + 0x1c) = uVar13 | 1;
      *(uint *)(unaff_r7 + 0x20) = uVar8;
      *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 0x10) & 1;
      *(undefined1 **)(unaff_r7 + 0x24) = puVar7;
LAB_0c817042:
      iVar3 = func_0x0c4c7d80(puVar7,unaff_r10 + uVar11,uVar8);
      *(undefined1 *)(iVar3 + uVar8) = 0;
      iVar3 = *(int *)(unaff_r7 + 4);
    }
    if (iVar3 != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
    }
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x24);
  }
LAB_0c816e24:
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c81710e;
LAB_0c816e3c:
    FUN_0c85475c(1,0x2cc9bf84,0x2cc9bef4,0x45);
    detail_refresh();
    piVar4 = (int *)FUN_0c7d6260();
    if (*(code **)(*piVar4 + 0x34) == (code *)&UNK_0c8a13b1) {
      iVar3 = piVar4[0x3e];
      *(int *)(unaff_r7 + 0x1c) = iVar3;
      iVar5 = piVar4[0x3f];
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
      (**(code **)(*piVar4 + 0x34))(unaff_r7 + 0x1c,piVar4);
LAB_0c816e86:
      iVar3 = *(int *)(unaff_r7 + 0x1c);
    }
    iVar3 = FUN_0c816900(iVar3,unaff_r7 + 0x10);
    piVar6 = *(int **)(unaff_r7 + 0x20);
    if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
      iVar5 = *piVar6;
      *(int **)(unaff_r7 + 4) = piVar6;
      (**(code **)(iVar5 + 8))(piVar6);
      FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
    }
    if (iVar3 == 0) {
      FUN_0c85475c(3,0x2cc9bfbc,0x2cc9bef4,0x4c);
      goto LAB_0c816eca;
    }
    uVar12 = *(undefined4 *)(piVar4[0x19] + 0xa4);
    iVar3 = set_battery_vbus_state(uVar12);
    if (iVar3 == 0) goto LAB_0c816eca;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
      iVar5 = *(int *)(unaff_r7 + 0x18);
    }
    else {
      iVar5 = unaff_r7 + 0x11;
    }
    btn_number_event_handler(unaff_r7 + 8,uVar12,iVar5);
    uVar9 = *(undefined4 *)(unaff_r7 + 8);
    uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
    FUN_0c7a190c(iVar3,extraout_r1,uVar9,uVar10);
    *(undefined4 *)(unaff_r7 + 4) = extraout_r1_00;
    iVar5 = FUN_0c7d62a8();
    if (iVar5 == 0) {
      FUN_0c85475c(1,0x2cc9c008,0x2cc9bef4,0x5a);
      FUN_0c7a18fc(unaff_r7 + 8,iVar3,0,3);
      FUN_0c7a27a4(unaff_r7 + 8,uVar12,uVar9,uVar10);
      uVar14 = FUN_0c7a190c(iVar3,extraout_r1_01,*(undefined4 *)(unaff_r7 + 8),
                            *(undefined4 *)(unaff_r7 + 0xc));
      FUN_0c7d63f8();
      iVar3 = FUN_0c7d62a8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      if (iVar3 != 0) {
        uVar12 = 99;
        goto LAB_0c816f7e;
      }
    }
    else {
      FUN_0c85475c(1,0x2cc9c068,0x2cc9bef4,0x6a);
      uVar14 = FUN_0c85a294(piVar4[0x43]);
      iVar3 = FUN_0c7d62a8();
      if (iVar3 != 0) {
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


