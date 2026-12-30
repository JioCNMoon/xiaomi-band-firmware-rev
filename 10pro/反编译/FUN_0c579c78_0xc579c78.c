// FUN_0c579c78 @ 0xc579c78  (thumb)

void FUN_0c579c78(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 extraout_r1;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint unaff_r5;
  int iVar15;
  int unaff_r6;
  uint uVar16;
  uint *unaff_r7;
  int *piVar17;
  uint *unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  undefined1 uVar18;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  
code_r0x0c579c78:
  param_4 = unaff_r6 + param_4;
  uVar16 = unaff_r6 + unaff_r9[2];
  uStack00000000 = unaff_r7[6];
  uStack00000004 = unaff_r10;
  uStack00000008 = param_4;
  uStack0000000c = unaff_r5;
  uStack00000010 = uVar16;
  uStack00000014 = unaff_r5;
  FUN_0c130d20(param_1,param_2,0x2cbdce20,0x2cd387e8);
  puVar5 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
joined_r0x0c579ca6:
  if (puVar5 != (uint *)0x0) {
    do {
      uVar9 = *puVar5;
      uVar12 = puVar5[1];
      if ((int)((unaff_r5 - uVar12) - (uint)(uVar16 < uVar9)) < 0 !=
          (SBORROW4(unaff_r5,uVar12) != SBORROW4(unaff_r5 - uVar12,(uint)(uVar16 < uVar9)))) break;
      if ((int)(uint)(puVar5[2] < param_4) <= (int)puVar5[3]) {
        uStack00000000 = uVar9;
        uStack00000004 = uVar12;
        uStack00000008 = puVar5[2];
        uStack0000000c = puVar5[3];
        FUN_0c130d20(6,0x2cbdcf7c,0x2cbdce20,0x2cd387e8);
        uVar10 = *puVar5;
        uVar13 = puVar5[1];
        uVar9 = puVar5[2];
        uVar12 = puVar5[3];
        if ((int)uVar13 < (int)(uint)(uVar10 < param_4)) {
          if ((int)((unaff_r5 - uVar12) - (uint)(uVar16 < uVar9)) < 0 !=
              (SBORROW4(unaff_r5,uVar12) != SBORROW4(unaff_r5 - uVar12,(uint)(uVar16 < uVar9)))) {
            puVar6 = (uint *)func_0x0c4c8c50(unaff_r7 + 0x1a);
            if (puVar5 == puVar6) {
              puVar6 = (uint *)func_0x0c4c91a0(unaff_r7 + 0x1a);
            }
            else {
              uVar3 = func_0x0c4c8810(unaff_r7 + 0x1a,puVar5);
              puVar6 = (uint *)func_0x0c4c8730(unaff_r7 + 0x1a,uVar3);
            }
            *puVar6 = uVar16;
            puVar6[1] = unaff_r5;
            *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar5 + 2);
            puVar5[2] = param_4;
            puVar5[3] = unaff_r5;
            FUN_0c130d20(6,0x2cbdd078,0x2cbdce20,0x2cd387e8);
            uVar16 = *(uint *)(unaff_r7[4] + 0x5a0);
            goto LAB_0c579c4e;
          }
        }
        else if ((int)((unaff_r5 - uVar12) - (uint)(uVar16 < uVar9)) < 0 ==
                 (SBORROW4(unaff_r5,uVar12) != SBORROW4(unaff_r5 - uVar12,(uint)(uVar16 < uVar9))))
        goto LAB_0c579dc2;
        if ((int)uVar13 < (int)(uint)(uVar10 < uVar16)) {
          *puVar5 = uVar16;
          puVar5[1] = unaff_r5;
          FUN_0c130d20(6,0x2cbdd0a0,0x2cbdce20,0x2cd387e8);
        }
        else if ((int)((unaff_r5 - uVar12) - (uint)(param_4 < uVar9)) < 0 ==
                 (SBORROW4(unaff_r5,uVar12) != SBORROW4(unaff_r5 - uVar12,(uint)(param_4 < uVar9))))
        {
          uStack00000008 = (uint)*(char *)(unaff_r7[0xb] + 0x13);
          uStack00000004 = unaff_r9[2];
          uStack00000000 = unaff_r9[1];
          uStack00000010 = uVar10;
          uStack00000014 = uVar13;
          FUN_0c130d20(4,0x2cbdd100,0x2cbdceb4,0x2cd387e8);
        }
        else {
          puVar5[2] = param_4;
          puVar5[3] = unaff_r5;
          FUN_0c130d20(6,0x2cbdd0d0,0x2cbdce20,0x2cd387e8);
        }
      }
      puVar5 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar5);
      if (puVar5 == (uint *)0x0) break;
    } while( true );
  }
  unaff_r10 = unaff_r10 + 1;
  uVar16 = *(uint *)(unaff_r7[4] + 0x5a0);
  unaff_r9 = unaff_r9 + 3;
  if (unaff_r10 < uVar16) goto LAB_0c579c5a;
LAB_0c579d2e:
  piVar17 = (int *)unaff_r7[3];
LAB_0c578e66:
  uVar16 = unaff_r7[6];
  unaff_r7[0xb] = unaff_r7[0xb] + 0x4a8;
  unaff_r7[6] = uVar16 + 1;
  if (uVar16 + 1 != unaff_r7[9]) {
    uVar16 = *(uint *)(unaff_r7[0xb] + 8);
    uVar9 = *(uint *)(unaff_r7[0xb] + 0xc);
    uStack0000000c = 0;
    uStack00000004 = 0;
    uStack00000000 = uVar16;
    uStack00000008 = uVar9;
    FUN_0c130d20(3,0x2cbdcfa4,0x2cbde740,0x2cd38760);
    iVar2 = *piVar17;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbdcfc8,0x2cbde740,0x2cd38760);
    }
    else if (bRam2011d5f9 != 0) {
      uVar12 = 0;
      puVar5 = (uint *)(iVar2 + 0x5a8);
      do {
        uVar12 = uVar12 + 1;
        if ((puVar5[1] == 0 && *puVar5 == uVar16) && (puVar5[3] == 0 && puVar5[2] == uVar9)) {
          unaff_r9 = puVar5 + -0x16a;
          if (*(char *)((int)puVar5 + -1) != '\0') {
            uVar16 = puVar5[-2];
            if (uVar16 == 0) goto LAB_0c578e66;
            unaff_r10 = 0;
            unaff_r7[3] = (uint)piVar17;
            unaff_r7[4] = (uint)unaff_r9;
            goto LAB_0c579c5a;
          }
          break;
        }
        puVar5 = puVar5 + 0x176;
      } while (uVar12 != bRam2011d5f9);
    }
    uStack00000004 = *(uint *)(unaff_r7[0xb] + 0xc);
    uStack00000000 = *(uint *)(unaff_r7[0xb] + 8);
    FUN_0c130d20(4,0x2cbdcfe8,0x2cbde740,0x2cd387e8);
    goto LAB_0c578e66;
  }
  piVar17 = (int *)func_0x0c4c9050(unaff_r7 + 0x1a);
  unaff_r11[1] = *piVar17;
  iVar2 = func_0x0c4c8c50(unaff_r7 + 0x1a);
  iVar2 = *(int *)(iVar2 + 8);
  unaff_r11[2] = iVar2;
  unaff_r7[0xb] = iVar2 - unaff_r11[1];
  iVar2 = func_0x0c4c8df0(unaff_r7 + 0x1a);
  unaff_r11[3] = iVar2;
  iVar2 = func_0x0c4c7a40(iVar2 * 0xc);
  *unaff_r11 = iVar2;
  uStack00000000 = func_0x0c4c8df0(unaff_r7 + 0x1a);
  FUN_0c130d20(6,0x2cbdd14c,0x2cbdcd48,0x2cd38804);
  puVar5 = (uint *)func_0x0c4c9050(unaff_r7 + 0x1a);
  uVar16 = 0;
  while( true ) {
    uVar9 = func_0x0c4c8df0(unaff_r7 + 0x1a);
    if (uVar9 <= uVar16) break;
    uVar9 = *puVar5 - unaff_r11[1];
    iVar7 = puVar5[1] - (uint)(*puVar5 < (uint)unaff_r11[1]);
    iVar2 = iVar7 * 3 + (uint)CARRY4(uVar9,uVar9) + (uint)CARRY4(uVar9 * 2,uVar9);
    uVar3 = FUN_0c67e758(uVar9 * 100,
                         iVar7 + iVar2 + (iVar2 * 0x20 | uVar9 * 3 >> 0x1b) +
                                         (uint)CARRY4(uVar9 * 3,uVar9 * 0x60) +
                                 (uint)CARRY4(uVar9 * 99,uVar9),unaff_r7[0xb],0);
    *(undefined4 *)(*unaff_r11 + uVar16 * 0xc) = uVar3;
    uVar9 = puVar5[2] - unaff_r11[1];
    iVar7 = puVar5[3] - (uint)(puVar5[2] < (uint)unaff_r11[1]);
    iVar2 = iVar7 * 3 + (uint)CARRY4(uVar9,uVar9) + (uint)CARRY4(uVar9 * 2,uVar9);
    uStack0000000c =
         FUN_0c67e758(uVar9 * 100,
                      iVar7 + iVar2 + (iVar2 * 0x20 | uVar9 * 3 >> 0x1b) +
                                      (uint)CARRY4(uVar9 * 3,uVar9 * 0x60) +
                              (uint)CARRY4(uVar9 * 99,uVar9),unaff_r7[0xb],0);
    iVar2 = *unaff_r11;
    *(uint *)(uVar16 * 0xc + iVar2 + 4) = uStack0000000c;
    uStack00000008 = *(uint *)(iVar2 + uVar16 * 0xc);
    uStack00000004 = *(uint *)(unaff_r7[10] + 0xc);
    uStack00000000 = *(undefined4 *)(unaff_r7[10] + 8);
    FUN_0c130d20(6,0x2cbdd168,0x2cbdcd48,0x2cd38804);
    puVar5 = (uint *)func_0x0c4c8810(unaff_r7 + 0x1a,puVar5);
    uVar16 = uVar16 + 1;
  }
  func_0x0c4c8cd8(unaff_r7 + 0x1a,0);
  FUN_0c5fb874(0x2011d4f8,extraout_r1,unaff_r7[8],unaff_r7[7]);
  iVar2 = FUN_0c3ff4a4();
  if ((iVar2 != 0) && (iVar2 = FUN_0c3ff4a4(), iVar2 != 0)) {
    uRam2011d540 = 0x13501f4;
    iRam2011d544 = 2;
    iRam2011d548 = report_screen_on_count_power_event(0x950);
    iRam2011d538 = 2;
    *(undefined4 *)(iRam2011d548 + 0x4ac) = 0x7710;
    *(undefined4 *)(iRam2011d548 + 4) = 0x690;
    *(undefined4 *)(iRam2011d548 + 8) = 0x6923e614;
    *(undefined4 *)(iRam2011d548 + 0xc) = 0x6923eca4;
    *(undefined1 *)(iRam2011d548 + 0x13) = 0x20;
    *(undefined4 *)(iRam2011d548 + 0x4b4) = 0x69239880;
    *(undefined4 *)(iRam2011d548 + 0x4b0) = 0x69232170;
    *(undefined1 *)(iRam2011d548 + 0x4bb) = 0x20;
    uRam2011d534 = 0x13501f3;
    iVar2 = report_screen_on_count_power_event(0x950);
    *(undefined4 *)(iVar2 + 4) = 0x690;
    *(undefined4 *)(iVar2 + 8) = 0x6923e614;
    *(undefined4 *)(iVar2 + 0xc) = 0x6923eca4;
    *(undefined4 *)(iVar2 + 0x4b4) = 0x69239880;
    iRam2011d53c = iVar2;
    *(undefined1 *)(iVar2 + 0x13) = 0x20;
    *(undefined4 *)(iVar2 + 0x4ac) = 0x7710;
    *(undefined4 *)(iVar2 + 0x4b0) = 0x69232170;
    *(undefined1 *)(iVar2 + 0x4bb) = 0x20;
  }
  iVar2 = 0;
  unaff_r7[0xb] = 0x2011d42c;
  do {
    while (*(int *)(iVar2 * 4 + 0x2011d42c) == 0) {
      iVar2 = iVar2 + 5;
      if (iVar2 == 0x23) goto LAB_0c579022;
    }
    func_0x0c4c7aa8();
    *(undefined4 *)(iVar2 * 4 + 0x2011d42c) = 0;
    iVar2 = iVar2 + 5;
  } while (iVar2 != 0x23);
LAB_0c579022:
  func_0x0c4c8980(0x2011d42c,0,0xa0);
  iVar2 = iRam2011d548;
  uVar16 = uRam2011d4fc;
  if (uRam2011d4fc != 0) {
    uVar16 = 1;
  }
  if (iRam2011d508 != 0) {
    uVar16 = 1;
  }
  if (iRam2011d514 != 0) {
    uVar16 = 1;
  }
  if (iRam2011d520 != 0) {
    uVar16 = 1;
  }
  if ((iRam2011d52c == 0) && (iRam2011d538 == 0)) {
    if (iRam2011d544 != 0) goto LAB_0c579500;
    if (uVar16 == 0) {
      FUN_0c130d20(6,0x2cbdd1b8,0x2cbdcbf4,0x2cd387c0);
      return;
    }
LAB_0c579082:
    uVar16 = 0;
    *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
  }
  else {
    if (iRam2011d544 == 0) goto LAB_0c579082;
LAB_0c579500:
    iVar7 = iRam2011d544 * 0x4a8;
    *(undefined1 *)(unaff_r7[0xb] + 0x9c) = 1;
    iVar2 = iVar2 + iVar7 + -0x4a8;
    uVar9 = *(char *)(iVar2 + 0x13) * 900;
    uVar12 = *(uint *)(iVar2 + 0xc);
    uVar16 = uVar12 + uVar9;
    unaff_r7[0x1a] = uVar16;
    unaff_r7[0x1b] = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar12,uVar9);
    piVar17 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
    uVar16 = (uint)((unaff_r7[0x1a] - (piVar17[2] * 0xe10 + piVar17[1] * 0x3c + *piVar17)) + 0xfd20
                   <= uVar16);
  }
  uVar12 = 0xffffffff;
  uVar9 = 0;
  iVar2 = 0x2011d4f8;
  unaff_r7[10] = 0x2a301;
  unaff_r7[7] = 0;
  unaff_r7[4] = uVar16;
  uVar16 = 0;
  do {
    uVar10 = uVar16;
    if (*(int *)(iVar2 + 4) != 0) {
      uVar13 = *(uint *)(*(int *)(iVar2 + 8) + 0xc);
      uVar11 = *(char *)(*(int *)(iVar2 + 8) + 0x13) * 900;
      unaff_r7[0x1a] = uVar11 + uVar13;
      unaff_r7[0x1b] = ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar13);
      piVar17 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
      iVar14 = piVar17[1];
      iVar7 = piVar17[2];
      iVar8 = *piVar17;
      if (*(int *)(iVar2 + 4) == 0) goto joined_r0x0c5794ca;
      unaff_r7[8] = uVar9 + 1;
      unaff_r7[5] = (unaff_r7[0x1a] - (iVar7 * 0xe10 + iVar14 * 0x3c + iVar8)) - 0x5460;
      uVar9 = 0;
      while( true ) {
        iVar7 = uVar9 * 0x4a8 + *(int *)(iVar2 + 8);
        unaff_r7[6] = unaff_r7[8] + uVar9;
        uVar10 = FUN_0c5fa92c(iVar7);
        if (uVar10 != 0) {
          uVar16 = uVar10;
        }
        uVar10 = FUN_0c5fa9d0(iVar7);
        if (uVar10 != 0) break;
        uVar13 = *(uint *)(iVar7 + 0xc);
        uVar10 = *(char *)(iVar7 + 0x13) * 900;
        iVar8 = *(int *)(iVar7 + 8);
        unaff_r7[0x1a] = uVar13 + uVar10;
        unaff_r7[0x1b] = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
        unaff_r7[9] = iVar8 + uVar10;
        piVar17 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar9 = uVar9 + 1;
        if ((unaff_r7[0x1a] - (piVar17[2] * 0xe10 + piVar17[1] * 0x3c + *piVar17)) + 0xfd20 <=
            unaff_r7[9]) {
          unaff_r7[7] = unaff_r7[7] + 1;
        }
        iVar8 = *(char *)(iVar7 + 0x13) * 900;
        uVar13 = (*(int *)(iVar7 + 8) - unaff_r7[5]) + iVar8;
        uVar10 = unaff_r7[10];
        if ((int)uVar13 <= (int)unaff_r7[10]) {
          uVar10 = uVar13;
        }
        uVar13 = (*(int *)(iVar7 + 0xc) - unaff_r7[5]) + iVar8;
        if ((int)uVar12 < (int)uVar13) {
          uVar12 = uVar13;
        }
        uVar13 = *(uint *)(iVar2 + 4);
        unaff_r7[10] = uVar10;
        if (uVar13 <= uVar9) {
          uVar9 = unaff_r7[6];
          uVar10 = uVar16;
          goto joined_r0x0c5794ca;
        }
      }
      uVar12 = 0x15180;
      uVar18 = (undefined1)unaff_r7[4];
      uVar16 = 1;
      uStack00000000 = 0;
      uVar9 = 0x15180;
      goto LAB_0c5791ea;
    }
joined_r0x0c5794ca:
    if (iVar2 == 0x2011d540) goto LAB_0c5794ce;
    iVar2 = iVar2 + 0xc;
    uVar16 = uVar10;
  } while( true );
LAB_0c579dc2:
  uVar9 = func_0x0c4c8810(unaff_r7 + 0x1a,puVar5);
  unaff_r7[5] = uVar9;
  func_0x0c4c7e88(unaff_r7 + 0x1a,puVar5);
  func_0x0c4c7aa8(puVar5);
  FUN_0c130d20(6,0x2cbdd050,0x2cbdce20,0x2cd387e8);
  puVar5 = (uint *)unaff_r7[5];
  goto joined_r0x0c579ca6;
LAB_0c579c4e:
  while( true ) {
    unaff_r10 = unaff_r10 + 1;
    unaff_r9 = unaff_r9 + 3;
    if (uVar16 <= unaff_r10) break;
LAB_0c579c5a:
    if ((char)*unaff_r9 == '\0') {
      param_1 = 6;
      param_2 = 0x2cbdd020;
      unaff_r6 = *(char *)(unaff_r7[0xb] + 0x13) * 900;
      param_4 = unaff_r9[1];
      unaff_r5 = 0;
      goto code_r0x0c579c78;
    }
  }
  goto LAB_0c579d2e;
LAB_0c5794ce:
  uVar18 = (undefined1)unaff_r7[4];
  if ((uVar9 == unaff_r7[7]) || (unaff_r7[7] == 0)) {
    uStack00000000 = unaff_r7[10];
    uVar9 = uVar12 - uStack00000000;
    uVar16 = 0;
  }
  else {
    uVar10 = 1;
    uVar12 = 0x15180;
    uVar16 = uVar10;
    uStack00000000 = 0;
    uVar9 = uVar12;
  }
LAB_0c5791ea:
  uVar13 = unaff_r7[0xb];
  *(char *)(uVar13 + 0x9e) = (char)uVar16;
  *(char *)(uVar13 + 0x9f) = (char)uVar10;
  *(undefined1 *)(uVar13 + 0x9d) = uVar18;
  *(uint *)(uVar13 + 0x8c) = uStack00000000;
  *(uint *)(uVar13 + 0x90) = uVar12;
  *(uint *)(uVar13 + 0x94) = uVar9;
  uStack00000004 = uVar12;
  FUN_0c130d20(6,0x2cbdd1e4,0x2cbdcbf4,0x2cd387c0);
  uVar16 = (uint)*(byte *)(uVar13 + 0x9d);
  cVar1 = *(char *)(uVar13 + 0x9e);
  unaff_r7[9] = uVar16;
  if (cVar1 == '\0') {
    unaff_r7[10] = 0;
    unaff_r7[9] = (-uVar16 & 0xc) + 0x2011d4f8;
    puVar5 = (uint *)0x2011d438;
    unaff_r7[2] = 0;
    unaff_r7[3] = 7 - uVar16 & 0xff;
    uVar16 = 0;
    do {
      unaff_r7[7] = uVar16;
      uVar16 = uVar16 + 1;
      if (*(int *)(unaff_r7[9] + 4) != 0) {
        uVar13 = *puVar5;
        uVar12 = unaff_r7[2];
        uVar10 = *(int *)(unaff_r7[9] + 4) + uVar13;
        *puVar5 = uVar10;
        uVar9 = puVar5[-3];
        unaff_r7[2] = uVar12 + 1 & 0xff;
        unaff_r7[4] = uVar13;
        uVar9 = func_0x0c4c8478(uVar9,uVar10 * 0xc);
        uVar12 = unaff_r7[9];
        puVar5[-3] = uVar9;
        if (uVar13 < *(int *)(uVar12 + 4) + uVar13) {
          unaff_r7[1] = uVar16;
          unaff_r7[8] = 0;
          do {
            while( true ) {
              iVar2 = *(int *)(unaff_r7[9] + 8) + unaff_r7[8];
              uVar16 = *(uint *)(iVar2 + 0xc);
              uVar9 = *(char *)(iVar2 + 0x13) * 900;
              unaff_r7[0x1a] = uVar9 + uVar16;
              unaff_r7[0x1b] = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar16);
              piVar17 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar9 = (unaff_r7[0x1a] - (piVar17[2] * 0xe10 + piVar17[1] * 0x3c + *piVar17)) +
                      *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
              uStack00000010 = (uint)*(char *)(iVar2 + 0x13);
              uStack0000000c = *(uint *)(iVar2 + 0xc);
              uStack00000008 = *(uint *)(iVar2 + 8);
              uStack00000000 = unaff_r7[7];
              uStack00000004 = uVar13;
              uStack00000014 = uVar9;
              FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
              *(undefined4 *)(puVar5[-3] + uVar13 * 0xc) = 0;
              *(undefined4 *)(puVar5[-3] + uVar13 * 0xc + 4) = 0;
              unaff_r7[6] = uVar13 * 0xc;
              uVar16 = FUN_0c5fa9d0(iVar2);
              unaff_r7[5] = uVar16;
              if (uVar16 != 0) break;
              uVar12 = *(uint *)(iVar2 + 0xc);
              uVar16 = *(char *)(iVar2 + 0x13) * 900;
              uVar10 = uVar16 + uVar12;
              uVar11 = *(int *)(iVar2 + 8) + uVar16;
              unaff_r7[0x1a] = uVar10;
              unaff_r7[0x1b] = ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar12);
              FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar12 = uVar11 - uVar9;
              uVar16 = (uint)(uVar11 < uVar9);
              uVar3 = FUN_0c67e758(uVar12 * 0x74,
                                   ((((((uVar16 * -8 | uVar12 >> 0x1d) + uVar16) -
                                      (uint)(uVar12 * 8 < uVar12)) * 4 | uVar12 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar12 * 0x1c,uVar12)) - uVar16) * 4 |
                                   uVar12 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              uVar11 = uVar10 - uVar9;
              uVar16 = (uint)(uVar10 < uVar9);
              *(undefined4 *)(puVar5[-3] + uVar13 * 0xc) = uVar3;
              uVar12 = puVar5[-3];
              uVar9 = unaff_r7[6];
              uVar3 = FUN_0c67e758(uVar11 * 0x74,
                                   ((((((uVar16 * -8 | uVar11 >> 0x1d) + uVar16) -
                                      (uint)(uVar11 * 8 < uVar11)) * 4 | uVar11 * 7 >> 0x1e) +
                                    (uint)CARRY4(uVar11 * 0x1c,uVar11)) - uVar16) * 4 |
                                   uVar11 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                   unaff_r7[5]);
              *(undefined4 *)(uVar12 + uVar9 + 4) = uVar3;
              uStack0000000c = *(uint *)(puVar5[-3] + unaff_r7[6] + 4);
              uStack00000008 = *(uint *)(puVar5[-3] + uVar13 * 0xc);
              uStack00000000 = unaff_r7[7];
              uStack00000004 = uVar13;
              FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
              uVar13 = uVar13 + 1;
              unaff_r7[10] = unaff_r7[10] + *(int *)(iVar2 + 4);
              unaff_r7[8] = unaff_r7[8] + 0x4a8;
              if (*(int *)(unaff_r7[9] + 4) + unaff_r7[4] <= uVar13) {
                uVar16 = unaff_r7[1];
                goto LAB_0c57927c;
              }
            }
            FUN_0c5785bc(iVar2,unaff_r7[7],uVar13);
            uVar13 = uVar13 + 1;
            unaff_r7[10] = unaff_r7[10] + *(int *)(iVar2 + 4);
            unaff_r7[8] = unaff_r7[8] + 0x4a8;
          } while (uVar13 < *(int *)(unaff_r7[9] + 4) + unaff_r7[4]);
          uVar16 = unaff_r7[1];
        }
      }
LAB_0c57927c:
      puVar5 = puVar5 + 5;
      unaff_r7[9] = unaff_r7[9] + 0xc;
    } while (unaff_r7[3] != uVar16);
    uVar16 = unaff_r7[2];
  }
  else {
    if (uVar16 == 0) {
      unaff_r7[10] = 0;
      uVar16 = 0;
    }
    else if (uRam2011d4fc == 0) {
      unaff_r7[10] = 0;
      uVar16 = 0;
    }
    else {
      uVar16 = 0;
      iVar2 = 0;
      uVar9 = 0;
      unaff_r7[8] = 0;
      do {
        iVar8 = iRam2011d500 + iVar2;
        uVar12 = *(uint *)(iVar8 + 0xc);
        uVar10 = *(char *)(iVar8 + 0x13) * 900;
        unaff_r7[0x1a] = uVar10 + uVar12;
        unaff_r7[0x1b] = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar12);
        piVar17 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
        uVar9 = uVar9 + 1;
        iVar2 = iVar2 + 0x4a8;
        uVar12 = (unaff_r7[0x1a] - (piVar17[2] * 0xe10 + piVar17[1] * 0x3c + *piVar17)) + 0xfd20;
        uVar10 = 0;
        iVar7 = -((int)uVar12 >> 0x1f);
        uVar12 = (uint)((uint)(*(char *)(iVar8 + 0x13) * 900 + *(int *)(iVar8 + 0xc)) < uVar12);
        if (iVar7 < (int)uVar12) {
          uVar10 = unaff_r7[8] + 1 & 0xff;
        }
        if (iVar7 < (int)uVar12) {
          unaff_r7[8] = uVar10;
        }
        uVar12 = uRam2011d4fc;
        uVar16 = uVar16 + *(int *)(iVar8 + 4);
      } while (uVar9 < uRam2011d4fc);
      uVar9 = unaff_r7[8];
      unaff_r7[10] = uVar16;
      if (uVar9 < uVar12) {
        iVar7 = uVar9 * 0x4a8 + iRam2011d500;
        iVar2 = FUN_0c5fa9d0(iVar7);
        if (iVar2 != 0) {
          FUN_0c5785bc(iVar7,0xffffffff,0);
        }
        uVar12 = (uint)(iVar2 != 0);
        puVar5 = (uint *)unaff_r7[0xb];
        uVar16 = uRam2011d4fc - uVar9;
        puVar5[3] = uVar16;
        uVar16 = func_0x0c4c8478(*puVar5,uVar16 * 0xc);
        *puVar5 = uVar16;
        if ((int)uVar12 < (int)puVar5[3]) {
          unaff_r7[8] = uVar12;
          unaff_r7[4] = uVar9;
          do {
            iVar7 = (unaff_r7[8] + unaff_r7[4]) * 0x4a8 + iRam2011d500;
            uVar16 = *(uint *)(iVar7 + 0xc);
            uVar9 = *(char *)(iVar7 + 0x13) * 900;
            unaff_r7[0x1a] = uVar9 + uVar16;
            unaff_r7[0x1b] = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar16);
            piVar17 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
            uVar9 = puVar5[0x23];
            iVar2 = *(int *)(iVar7 + 8);
            iVar8 = *(int *)(iVar7 + 0xc);
            iVar7 = *(char *)(iVar7 + 0x13) * 900;
            unaff_r7[5] = *puVar5;
            unaff_r7[6] = uVar12 * 0xc;
            uVar16 = iVar2 + iVar7;
            uVar10 = (unaff_r7[0x1a] - (piVar17[2] * 0xe10 + piVar17[1] * 0x3c + *piVar17)) +
                     (uVar9 - 0x5460);
            uVar13 = uVar16 - uVar10;
            uVar16 = (uint)(uVar16 < uVar10);
            uVar9 = puVar5[0x25];
            unaff_r7[7] = iVar8 + iVar7;
            uVar3 = FUN_0c67e758(uVar13 * 0x74,
                                 ((((((uVar16 * -8 | uVar13 >> 0x1d) + uVar16) -
                                    (uint)(uVar13 * 8 < uVar13)) * 4 | uVar13 * 7 >> 0x1e) +
                                  (uint)CARRY4(uVar13 * 0x1c,uVar13)) - uVar16) * 4 |
                                 uVar13 * 0x1d >> 0x1e,uVar9,0);
            uVar16 = unaff_r7[7];
            uVar9 = uVar16 - uVar10;
            *(undefined4 *)(unaff_r7[5] + uVar12 * 0xc) = uVar3;
            uVar16 = (uint)(uVar16 < uVar10);
            uStack0000000c =
                 FUN_0c67e758(uVar9 * 0x74,
                              ((((((uVar16 * -8 | uVar9 >> 0x1d) + uVar16) -
                                 (uint)(uVar9 * 8 < uVar9)) * 4 | uVar9 * 7 >> 0x1e) +
                               (uint)CARRY4(uVar9 * 0x1c,uVar9)) - uVar16) * 4 |
                              uVar9 * 0x1d >> 0x1e,puVar5[0x25],0);
            uVar16 = *puVar5;
            *(uint *)(unaff_r7[6] + uVar16 + 4) = uStack0000000c;
            uStack00000008 = *(uint *)(uVar16 + uVar12 * 0xc);
            uStack00000004 = unaff_r7[8];
            uStack00000000 = 0;
            FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
            uVar16 = puVar5[3];
            uVar12 = uVar12 + 1 & 0xff;
            unaff_r7[8] = uVar12;
          } while ((int)uVar12 < (int)uVar16);
        }
      }
      uVar16 = 1;
    }
    unaff_r7[7] = 0;
    iVar2 = (-unaff_r7[9] & 0xc) + 0x2011d4f8;
    uVar9 = 7 - unaff_r7[9] & 0xff;
    piVar17 = (int *)0x2011d42c;
LAB_0c5795a8:
    do {
      iVar7 = *(int *)(iVar2 + 4);
      unaff_r7[8] = unaff_r7[7];
      unaff_r7[7] = unaff_r7[7] + 1;
      if (iVar7 != 0) {
        uVar12 = piVar17[3];
        iVar7 = iVar7 + uVar12;
        piVar17[3] = iVar7;
        iVar8 = *piVar17;
        uVar16 = uVar16 + 1 & 0xff;
        unaff_r7[6] = uVar12;
        iVar7 = func_0x0c4c8478(iVar8,iVar7 * 0xc);
        iVar8 = *(int *)(iVar2 + 4);
        *piVar17 = iVar7;
        if (uVar12 < iVar8 + uVar12) {
          *unaff_r7 = uVar16;
          unaff_r7[1] = uVar9;
          unaff_r7[9] = 0;
          do {
            iVar8 = *(int *)(iVar2 + 8) + unaff_r7[9];
            uVar16 = *(uint *)(iVar8 + 0xc);
            uVar9 = *(char *)(iVar8 + 0x13) * 900;
            unaff_r7[0x1a] = uVar9 + uVar16;
            unaff_r7[0x1b] = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar16);
            piVar4 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
            uVar16 = (unaff_r7[0x1a] - (piVar4[2] * 0xe10 + piVar4[1] * 0x3c + *piVar4)) +
                     *(int *)(unaff_r7[0xb] + 0x8c) + -0x5460;
            uStack00000010 = (uint)*(char *)(iVar8 + 0x13);
            uStack0000000c = *(uint *)(iVar8 + 0xc);
            uStack00000008 = *(uint *)(iVar8 + 8);
            uStack00000000 = unaff_r7[8];
            uStack00000004 = uVar12;
            uStack00000014 = uVar16;
            FUN_0c130d20(6,0x2cbdd24c,0x2cbdcbf4,0x2cd387a8);
            *(undefined4 *)(*piVar17 + uVar12 * 0xc) = 0;
            *(undefined4 *)(*piVar17 + uVar12 * 0xc + 4) = 0;
            unaff_r7[5] = uVar12 * 0xc;
            iVar7 = FUN_0c5fa9d0(iVar8);
            if (iVar7 == 0) {
              cVar1 = *(char *)(iVar8 + 0x13);
              unaff_r7[4] = 0;
              uVar10 = cVar1 * 900;
              uVar13 = *(uint *)(iVar8 + 0xc);
              uVar9 = uVar13 + uVar10;
              unaff_r7[3] = uVar9;
              iVar7 = *(int *)(iVar8 + 8);
              unaff_r7[0x1a] = uVar9;
              unaff_r7[5] = iVar7 + uVar10;
              unaff_r7[0x1b] = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
              piVar4 = (int *)FUN_0c1349c4(unaff_r7 + 0x1a);
              uVar10 = unaff_r7[5];
              uVar11 = (unaff_r7[0x1a] - (piVar4[2] * 0xe10 + piVar4[1] * 0x3c + *piVar4)) + 0xfd20;
              uVar13 = unaff_r7[4];
              uVar9 = (int)uVar11 >> 0x1f;
              unaff_r7[2] = uVar9;
              if ((int)((uVar13 - uVar9) - (uint)(uVar10 < uVar11)) < 0 ==
                  (SBORROW4(uVar13,uVar9) != SBORROW4(uVar13 - uVar9,(uint)(uVar10 < uVar11)))) {
                iVar14 = piVar17[8];
                iVar7 = piVar17[5];
                piVar17[8] = iVar14 + 1;
                unaff_r7[4] = uVar10;
                unaff_r7[5] = uVar13;
                iVar7 = func_0x0c4c8478(iVar7,(iVar14 + 1) * 0xc);
                uVar16 = unaff_r7[4] - uVar11;
                iVar14 = -unaff_r7[2] - (uint)(unaff_r7[4] < uVar11);
                iVar15 = piVar17[8];
                uVar9 = unaff_r7[0xb];
                piVar17[5] = iVar7;
                uVar3 = FUN_0c67e758(uVar16 * 0x74,
                                     (iVar14 + ((((iVar14 * 8 | uVar16 >> 0x1d) - iVar14) -
                                                (uint)(uVar16 * 8 < uVar16)) * 4 |
                                               uVar16 * 7 >> 0x1e) +
                                               (uint)CARRY4(uVar16 * 0x1c,uVar16)) * 4 |
                                     uVar16 * 0x1d >> 0x1e,*(undefined4 *)(uVar9 + 0x94),unaff_r7[5]
                                    );
                uVar16 = unaff_r7[3] - uVar11;
                iVar14 = -unaff_r7[2] - (uint)(unaff_r7[3] < uVar11);
                *(undefined4 *)(iVar7 + iVar15 * 0xc + -0xc) = uVar3;
                iVar7 = piVar17[8];
                iVar15 = piVar17[5];
                uVar3 = FUN_0c67e758(uVar16 * 0x74,
                                     (iVar14 + ((((iVar14 * 8 | uVar16 >> 0x1d) - iVar14) -
                                                (uint)(uVar16 * 8 < uVar16)) * 4 |
                                               uVar16 * 7 >> 0x1e) +
                                               (uint)CARRY4(uVar16 * 0x1c,uVar16)) * 4 |
                                     uVar16 * 0x1d >> 0x1e,*(undefined4 *)(uVar9 + 0x94),unaff_r7[5]
                                    );
                *(undefined4 *)(iVar15 + iVar7 * 0xc + -8) = uVar3;
                iVar7 = piVar17[8] * 0xc + -0xc;
                uStack0000000c = *(uint *)(piVar17[5] + iVar7 + 4);
                uStack00000004 = piVar17[8] - 1;
                uStack00000008 = *(uint *)(piVar17[5] + iVar7);
                uStack00000000 = unaff_r7[7];
              }
              else {
                uVar11 = uVar10 - uVar16;
                uVar9 = (uint)(uVar10 < uVar16);
                uVar3 = *(undefined4 *)(unaff_r7[0xb] + 0x94);
                unaff_r7[5] = uVar13;
                uVar3 = FUN_0c67e758(uVar11 * 0x74,
                                     ((((((uVar9 * -8 | uVar11 >> 0x1d) + uVar9) -
                                        (uint)(uVar11 * 8 < uVar11)) * 4 | uVar11 * 7 >> 0x1e) +
                                      (uint)CARRY4(uVar11 * 0x1c,uVar11)) - uVar9) * 4 |
                                     uVar11 * 0x1d >> 0x1e,uVar3);
                uVar9 = unaff_r7[3] - uVar16;
                uVar16 = (uint)(unaff_r7[3] < uVar16);
                *(undefined4 *)(*piVar17 + uVar12 * 0xc) = uVar3;
                iVar7 = *piVar17;
                uVar3 = FUN_0c67e758(uVar9 * 0x74,
                                     ((((((uVar16 * -8 | uVar9 >> 0x1d) + uVar16) -
                                        (uint)(uVar9 * 8 < uVar9)) * 4 | uVar9 * 7 >> 0x1e) +
                                      (uint)CARRY4(uVar9 * 0x1c,uVar9)) - uVar16) * 4 |
                                     uVar9 * 0x1d >> 0x1e,*(undefined4 *)(unaff_r7[0xb] + 0x94),
                                     unaff_r7[5]);
                *(undefined4 *)(iVar7 + uVar12 * 0xc + 4) = uVar3;
                uStack0000000c = *(uint *)(*piVar17 + uVar12 * 0xc + 4);
                uStack00000008 = *(uint *)(*piVar17 + uVar12 * 0xc);
                uStack00000000 = unaff_r7[8];
                uStack00000004 = uVar12;
              }
              FUN_0c130d20(6,0x2cbdd210,0x2cbdcbf4,0x2cd387a8);
            }
            else {
              FUN_0c5785bc(iVar8,unaff_r7[8],uVar12);
            }
            uVar12 = uVar12 + 1;
            unaff_r7[10] = unaff_r7[10] + *(int *)(iVar8 + 4);
            unaff_r7[9] = unaff_r7[9] + 0x4a8;
          } while (uVar12 < *(int *)(iVar2 + 4) + unaff_r7[6]);
          uVar16 = *unaff_r7;
          uVar9 = unaff_r7[1];
          iVar2 = iVar2 + 0xc;
          piVar17 = piVar17 + 5;
          if (uVar9 == unaff_r7[7]) break;
          goto LAB_0c5795a8;
        }
      }
      iVar2 = iVar2 + 0xc;
      piVar17 = piVar17 + 5;
    } while (uVar9 != unaff_r7[7]);
  }
  if (uVar16 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)unaff_r7[10] / (int)uVar16;
  }
  uVar16 = unaff_r7[0xb];
  iVar8 = 0x2011d438;
  unaff_r7[0xb] = 0x2011d42c;
  unaff_r7[10] = 0x2011d42c;
  iVar7 = 0;
  *(int *)(uVar16 + 0x98) = iVar2;
  iVar2 = 0x2011d42c;
  do {
    while ((*(int *)(iVar2 + 0xc) == 0 ||
           (iVar14 = *(int *)(unaff_r7[0xb] + 0x10), *(int *)(iVar2 + 0xc) <= iVar14))) {
      iVar7 = iVar7 + 1;
      iVar2 = iVar2 + 0x14;
      iVar8 = iVar8 + 0x14;
      if (iVar7 == 7) goto LAB_0c579bbc;
    }
    iVar15 = iVar14 * 0xc;
    do {
      uStack0000000c = *(undefined4 *)(*(int *)(iVar8 + -0xc) + iVar15 + 4);
      uStack00000008 = *(undefined4 *)(*(int *)(iVar8 + -0xc) + iVar15);
      uStack00000000 = iVar7;
      uStack00000004 = iVar14;
      FUN_0c130d20(6,0x2cbdd2c4,0x2cbdd2b0,0x2cd387c0);
      iVar14 = iVar14 + 1;
      iVar15 = iVar15 + 0xc;
    } while (iVar14 < *(int *)(iVar2 + 0xc));
    iVar7 = iVar7 + 1;
    iVar2 = iVar2 + 0x14;
    iVar8 = iVar8 + 0x14;
  } while (iVar7 != 7);
LAB_0c579bbc:
  piVar17 = (int *)unaff_r7[10];
  do {
    if ((*piVar17 != 0) && (iVar2 = piVar17[3], iVar2 != 0)) {
      iVar7 = piVar17[4];
      if (0 < iVar7) {
        *(undefined1 *)(*piVar17 + 8) = 4;
        iVar7 = piVar17[4];
        if (1 < iVar7) {
          iVar2 = 0xc;
          iVar8 = 1;
          do {
            iVar8 = iVar8 + 1;
            *(undefined1 *)(*piVar17 + iVar2 + 8) = 4;
            iVar7 = piVar17[4];
            iVar2 = iVar2 + 0xc;
          } while (iVar8 < iVar7);
        }
        iVar2 = piVar17[3];
      }
      if (iVar7 < iVar2) {
        iVar2 = iVar7 * 0xc;
        do {
          iVar7 = iVar7 + 1;
          *(undefined1 *)(*piVar17 + iVar2 + 8) = 0;
          iVar2 = iVar2 + 0xc;
        } while (iVar7 < piVar17[3]);
      }
    }
    piVar17 = piVar17 + 5;
  } while (piVar17 != (int *)0x2011d4b8);
  return;
}


