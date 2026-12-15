// FUN_0c240142 @ 0xc240142  (thumb)

undefined8 FUN_0c240142(void)

{
  uint extraout_r1;
  uint uVar1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar2;
  uint extraout_r1_04;
  uint extraout_r1_05;
  int *piVar3;
  int iVar4;
  int in_r3;
  uint unaff_r4;
  uint uVar5;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *puVar6;
  int unaff_r7;
  int iVar7;
  uint unaff_r9;
  uint uVar8;
  int unaff_r10;
  int iVar9;
  undefined4 *unaff_r11;
  byte in_CY;
  bool bVar10;
  undefined8 uVar11;
  
  do {
    *(uint *)(unaff_r7 + 4) = in_r3 + (uint)in_CY;
LAB_0c24008c:
    do {
      bVar10 = 0xfffffffe < unaff_r4;
      unaff_r4 = unaff_r4 + 1;
      unaff_r6 = unaff_r6 + (uint)bVar10;
      if (unaff_r6 == *(int *)(unaff_r7 + 0x10) && unaff_r4 == *(uint *)(unaff_r7 + 0x14)) {
        FUN_0c277130(unaff_r11,unaff_r5,0x18,&UNK_0c259051);
        uVar1 = extraout_r1;
        if (*(int *)(unaff_r7 + 0x2c) != 0) {
LAB_0c24015a:
          uVar8 = 0;
          goto LAB_0c24015c;
        }
        if (unaff_r5 != 0) {
          *(undefined4 **)(unaff_r7 + 0xc) = unaff_r11;
          iVar9 = 0;
          uVar5 = 0;
          goto LAB_0c2400fe;
        }
        iVar9 = *(int *)(unaff_r7 + 8);
        iVar4 = *(int *)(unaff_r7 + 4) + -1 + (uint)(iVar9 != 0);
        (**(code **)(*(int *)(unaff_r10 + 0x10) + 4))(*(int *)(unaff_r10 + 0x10) + 0x10,unaff_r11);
        if ((int)(uint)(*(int *)(unaff_r7 + 8) == 0) <= *(int *)(unaff_r7 + 4)) {
          uVar1 = 0;
          goto LAB_0c24025c;
        }
        uVar8 = 0;
        iVar9 = 0;
        goto LAB_0c2402c0;
      }
      if (unaff_r9 <= unaff_r5) {
        unaff_r9 = unaff_r9 + 0x1f + (unaff_r9 >> 1) & 0xfffffff0;
        uVar1 = unaff_r9 * 0x18;
        iVar9 = (**(code **)(*(int *)(unaff_r10 + 0x10) + 8))
                          (*(int *)(unaff_r10 + 0x10) + 0x10,unaff_r11,uVar1);
        if (iVar9 == 0) {
          if (uVar1 == 0) {
            (**(code **)(*(int *)(unaff_r10 + 0x10) + 0xc))();
            uVar1 = extraout_r1_01;
          }
          else {
            FUN_0c22c470();
            uVar1 = extraout_r1_05;
          }
          goto LAB_0c24015a;
        }
        iVar4 = *(int *)(unaff_r10 + 0x10);
        *(int *)(unaff_r7 + 0xc) = iVar9;
        uVar5 = (**(code **)(iVar4 + 0xc))();
        unaff_r11 = *(undefined4 **)(unaff_r7 + 0xc);
        if (uVar1 < uVar5) {
          unaff_r9 = unaff_r9 + (uVar5 + unaff_r9 * -0x18) / 0x18;
        }
      }
      uVar11 = FUN_0c231944();
      uVar1 = (uint)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 < 0) goto LAB_0c24015a;
    } while ((int)uVar11 == 0);
    if (unaff_r11[unaff_r5 * 6 + 1] != 3) {
      unaff_r11[unaff_r5 * 6 + 4] = unaff_r4;
      unaff_r11[unaff_r5 * 6 + 5] = unaff_r6;
      unaff_r11[unaff_r5 * 6 + 2] = 0;
      unaff_r5 = unaff_r5 + 1;
      goto LAB_0c24008c;
    }
    in_CY = 0xfffffffe < *(uint *)(unaff_r7 + 8);
    *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 8) + 1;
    in_r3 = *(int *)(unaff_r7 + 4);
  } while( true );
LAB_0c2400fe:
  uVar8 = uVar5;
  piVar3 = (int *)unaff_r11[2];
  if ((piVar3 != (int *)0x0) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r10 + 0x10),uVar1,piVar3,0xfffffff9);
  }
  uVar1 = unaff_r11[4];
  if (unaff_r11[5] == iVar9 && uVar1 == uVar8) {
    if ((0xfffffff4 < (uint)unaff_r11[1]) &&
       (iVar4 = *(int *)*unaff_r11 + -1, *(int *)*unaff_r11 = iVar4, iVar4 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r10 + 0x10));
      uVar1 = extraout_r1_00;
    }
LAB_0c2400ea:
    iVar9 = iVar9 + (uint)(0xfffffffe < uVar8);
    unaff_r11 = unaff_r11 + 6;
    uVar5 = uVar8 + 1;
    if (iVar9 == 0 && unaff_r5 == uVar8 + 1) goto LAB_0c24022a;
    goto LAB_0c2400fe;
  }
  uVar11 = FUN_0c23b740();
  uVar1 = (uint)((ulonglong)uVar11 >> 0x20);
  if (-1 < (int)uVar11) goto LAB_0c2400ea;
  unaff_r11 = *(undefined4 **)(unaff_r7 + 0xc);
  uVar8 = uVar8 + 1;
LAB_0c24015c:
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  if (uVar8 < unaff_r5) {
    puVar6 = unaff_r11 + uVar8 * 6;
    do {
      while( true ) {
        if (0xfffffff4 < (uint)puVar6[1]) {
          uVar1 = *(uint *)*puVar6 - 1;
          *(uint *)*puVar6 = uVar1;
          if ((int)uVar1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(unaff_r10 + 0x10));
            uVar1 = extraout_r1_04;
          }
        }
        piVar3 = (int *)puVar6[2];
        if ((piVar3 == (int *)0x0) || (iVar9 = *piVar3, *piVar3 = iVar9 + -1, 0 < iVar9 + -1))
        break;
        uVar8 = uVar8 + 1;
        FUN_0c2149a4(*(undefined4 *)(unaff_r10 + 0x10),uVar1,piVar3,0xfffffff9);
        puVar6 = puVar6 + 6;
        uVar1 = extraout_r1_02;
        if (uVar8 == unaff_r5) goto LAB_0c2401b2;
      }
      uVar8 = uVar8 + 1;
      puVar6 = puVar6 + 6;
    } while (uVar8 != unaff_r5);
  }
LAB_0c2401b2:
  (**(code **)(*(int *)(unaff_r10 + 0x10) + 4))(*(int *)(unaff_r10 + 0x10) + 0x10,unaff_r11);
  uVar2 = extraout_r1_03;
  goto LAB_0c2401be;
LAB_0c240296:
  uVar5 = *(uint *)(unaff_r7 + 0x18);
LAB_0c2401be:
  if (0xfffffff4 < uVar5) {
    piVar3 = *(int **)(unaff_r7 + 0x1c);
    iVar9 = *piVar3;
    *piVar3 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(unaff_r10 + 0x10),uVar2,piVar3,*(undefined4 *)(unaff_r7 + 0x18));
    }
  }
  uVar2 = 6;
  *(undefined4 *)(unaff_r7 + 0x18) = 6;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  goto LAB_0c2401da;
LAB_0c24022a:
  iVar9 = *(int *)(unaff_r7 + 8);
  iVar4 = *(int *)(unaff_r7 + 4) + -1 + (uint)(iVar9 != 0);
  (**(code **)(*(int *)(unaff_r10 + 0x10) + 4))
            (*(int *)(unaff_r10 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0xc));
  uVar8 = uVar8 + 1;
  uVar1 = uVar8;
  if (*(int *)(unaff_r7 + 4) < (int)(uint)(*(int *)(unaff_r7 + 8) == 0)) {
    iVar9 = 0;
  }
  else {
LAB_0c24025c:
    iVar7 = 0;
    uVar5 = (iVar9 - 1U) + uVar1;
    uVar8 = uVar5 + 1;
    iVar9 = iVar4 + (uint)CARRY4(iVar9 - 1U,uVar1) + (uint)(0xfffffffe < uVar5);
    do {
      uVar11 = FUN_0c23bfd0();
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 < 0) goto LAB_0c240296;
      bVar10 = 0xfffffffe < uVar1;
      uVar1 = uVar1 + 1;
      iVar7 = iVar7 + (uint)bVar10;
    } while (iVar7 != iVar9 || uVar1 != uVar8);
  }
  bVar10 = uVar8 < *(uint *)(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x10);
  if ((int)((iVar9 - iVar4) - (uint)bVar10) < 0 !=
      (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)bVar10))) {
LAB_0c2402c0:
    iVar4 = *(int *)(unaff_r7 + 0x10);
    uVar1 = *(uint *)(unaff_r7 + 0x14);
    do {
      uVar11 = FUN_0c23f4bc();
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 < 0) goto LAB_0c240296;
      bVar10 = 0xfffffffe < uVar8;
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + (uint)bVar10;
    } while (iVar9 != iVar4 || uVar8 != uVar1);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c2401da:
  return CONCAT44(uVar2,*(undefined4 *)(unaff_r7 + 0x1c));
}


