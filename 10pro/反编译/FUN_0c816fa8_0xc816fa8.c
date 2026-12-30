// FUN_0c816fa8 @ 0xc816fa8  (thumb)

undefined8 FUN_0c816fa8(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar11;
  int unaff_r5;
  uint uVar12;
  int unaff_r7;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 uVar16;
  
  uVar12 = param_1 + 0x10U & 0xfffffff0;
  uVar7 = FUN_0c689664(uVar12);
  *(uint *)(unaff_r7 + 0x10) = uVar12 | 1;
  *(int *)(unaff_r7 + 0x14) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
  iVar8 = func_0x0c4c7d80(uVar7);
  *(undefined1 *)(iVar8 + unaff_r5) = 0;
  puVar3 = (undefined4 *)FUN_0c689664(0x10);
  bVar1 = *(byte *)(unaff_r7 + 0x10);
  *(undefined1 *)(puVar3 + 3) = 0;
  uVar13 = uRam2cc9bf3c;
  uVar7 = uRam2cc9bf38;
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    iVar8 = unaff_r7 + 0x11;
  }
  else {
    uVar12 = *(uint *)(unaff_r7 + 0x14);
    iVar8 = *(int *)(unaff_r7 + 0x18);
  }
  puVar3[2] = uRam2cc9bf40;
  *puVar3 = uVar7;
  puVar3[1] = uVar13;
  *(uint *)(unaff_r7 + 4) = bVar1 & 1;
  if (0xb < (int)uVar12) {
    iVar5 = iVar8;
    uVar9 = uVar12;
    while (iVar5 = func_0x0c4c8538(iVar5,0x40,uVar9 - 0xb), iVar5 != 0) {
      iVar4 = FUN_0c130b48(iVar5,puVar3,0xc);
      if (iVar4 == 0) {
        if ((iVar8 + uVar12 != iVar5) && (iVar5 = iVar5 - iVar8, iVar5 != -1)) {
          uVar9 = iVar5 + 0xc;
          if ((uVar12 < uVar9) || (uVar12 = uVar12 - uVar9, 0xffffffef < uVar12)) {
            piVar6 = (int *)heapcheck();
            software_bkpt(0xf4);
            *piVar6 = iVar5;
            piVar6 = piVar6 + 1;
            uVar16 = Anim();
            uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
            bt_pm_remote_device_disconnected(piVar6,&UNK_0c8d6d85,0x2cc9c0a0,0);
            FUN_0c7d6a4c(piVar6,7,(int)uVar16,uVar7,0x2cc9c0ac);
            uVar16 = FUN_0c7d63f8(piVar6,extraout_r1_02,(int)uVar16,uVar7);
            return uVar16;
          }
          if (uVar12 < 0xb) {
            *(char *)(unaff_r7 + 0x1c) = (char)uVar12 * '\x02';
            puVar11 = (undefined1 *)(unaff_r7 + 0x1d);
            if (uVar12 != 0) goto LAB_0c817042;
            *puVar11 = 0;
            iVar8 = *(int *)(unaff_r7 + 4);
          }
          else {
            uVar15 = uVar12 + 0x10 & 0xfffffff0;
            puVar11 = (undefined1 *)FUN_0c689664(uVar15);
            *(uint *)(unaff_r7 + 0x1c) = uVar15 | 1;
            *(uint *)(unaff_r7 + 0x20) = uVar12;
            *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 0x10) & 1;
            *(undefined1 **)(unaff_r7 + 0x24) = puVar11;
LAB_0c817042:
            iVar8 = func_0x0c4c7d80(puVar11,iVar8 + uVar9,uVar12);
            *(undefined1 *)(iVar8 + uVar12) = 0;
            iVar8 = *(int *)(unaff_r7 + 4);
          }
          if (iVar8 != 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
          }
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x24);
        }
        break;
      }
      iVar5 = iVar5 + 1;
      uVar9 = (iVar8 + uVar12) - iVar5;
      if ((int)uVar9 < 0xc) break;
    }
  }
  FUN_0c688864(puVar3,0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c81710e;
LAB_0c816e3c:
    FUN_0c85475c(1,0x2cc9bf84,0x2cc9bef4,0x45);
    detail_refresh();
    piVar6 = (int *)FUN_0c7d6260();
    if (*(code **)(*piVar6 + 0x34) == (code *)&UNK_0c8a13b1) {
      iVar8 = piVar6[0x3e];
      *(int *)(unaff_r7 + 0x1c) = iVar8;
      iVar5 = piVar6[0x3f];
      *(int *)(unaff_r7 + 0x20) = iVar5;
      if (iVar5 != 0) {
        piVar10 = (int *)(iVar5 + 4);
        do {
          ExclusiveAccess(piVar10);
          bVar2 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar2);
        *piVar10 = *piVar10 + 1;
        goto LAB_0c816e86;
      }
    }
    else {
      (**(code **)(*piVar6 + 0x34))(unaff_r7 + 0x1c,piVar6);
LAB_0c816e86:
      iVar8 = *(int *)(unaff_r7 + 0x1c);
    }
    iVar8 = FUN_0c816900(iVar8,unaff_r7 + 0x10);
    piVar10 = *(int **)(unaff_r7 + 0x20);
    if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
      iVar5 = *piVar10;
      *(int **)(unaff_r7 + 4) = piVar10;
      (**(code **)(iVar5 + 8))(piVar10);
      FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
    }
    if (iVar8 == 0) {
      FUN_0c85475c(3,0x2cc9bfbc,0x2cc9bef4,0x4c);
      goto LAB_0c816eca;
    }
    uVar7 = *(undefined4 *)(piVar6[0x19] + 0xa4);
    iVar8 = set_battery_vbus_state(uVar7);
    if (iVar8 == 0) goto LAB_0c816eca;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
      iVar5 = *(int *)(unaff_r7 + 0x18);
    }
    else {
      iVar5 = unaff_r7 + 0x11;
    }
    btn_number_event_handler(unaff_r7 + 8,uVar7,iVar5);
    uVar13 = *(undefined4 *)(unaff_r7 + 8);
    uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
    FUN_0c7a190c(iVar8,extraout_r1,uVar13,uVar14);
    *(undefined4 *)(unaff_r7 + 4) = extraout_r1_00;
    iVar5 = FUN_0c7d62a8();
    if (iVar5 == 0) {
      FUN_0c85475c(1,0x2cc9c008,0x2cc9bef4,0x5a);
      FUN_0c7a18fc(unaff_r7 + 8,iVar8,0,3);
      FUN_0c7a27a4(unaff_r7 + 8,uVar7,uVar13,uVar14);
      uVar16 = FUN_0c7a190c(iVar8,extraout_r1_01,*(undefined4 *)(unaff_r7 + 8),
                            *(undefined4 *)(unaff_r7 + 0xc));
      FUN_0c7d63f8();
      iVar8 = FUN_0c7d62a8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      if (iVar8 != 0) {
        uVar7 = 99;
        goto LAB_0c816f7e;
      }
    }
    else {
      FUN_0c85475c(1,0x2cc9c068,0x2cc9bef4,0x6a);
      uVar16 = FUN_0c85a294(piVar6[0x43]);
      iVar8 = FUN_0c7d62a8();
      if (iVar8 != 0) {
        uVar7 = 0x6e;
LAB_0c816f7e:
        FUN_0c85475c(3,0x2cc9c03c,0x2cc9bef4,uVar7);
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
    uVar16 = 0x300000000;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x10);
joined_r0x0c816f8e:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return uVar16;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  return uVar16;
}


