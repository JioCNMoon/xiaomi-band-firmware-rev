// prepare_ota_cb @ 0xc129b04  (thumb)

/* WARNING: Type propagation algorithm not settling */

int prepare_ota_cb(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int extraout_r1;
  int extraout_r1_00;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  uint in_r3;
  uint uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint uVar20;
  code *pcVar21;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar22;
  uint unaff_r11;
  bool bVar23;
  longlong lVar24;
  undefined8 uVar25;
  
code_r0x0c129b04:
  if (((int)(in_r3 << 0x1e) < 0) && (uVar6 = func_0x0c133ed8(), uVar6 != 0)) goto LAB_0c1299dc;
  bVar2 = *(byte *)(unaff_r5 + 0x209);
  if (((int)((uint)bVar2 << 0x1e) < 0) &&
     (iVar7 = func_0x0c12c798(*(undefined4 *)(unaff_r5 + 0x74),*(undefined4 *)(unaff_r5 + 0x5c)),
     iVar7 != 0)) {
    *(byte *)(unaff_r5 + 0x209) = bVar2 & 0xfd;
  }
  if (((int)((uint)*(byte *)(unaff_r5 + 0x209) << 0x1d) < 0) &&
     (*(int *)(unaff_r5 + 0x2d4) == *(int *)(unaff_r5 + 0x2d0))) {
    *(byte *)(unaff_r5 + 0x209) = *(byte *)(unaff_r5 + 0x209) & 0xfb;
  }
  if (((*(byte *)(unaff_r5 + 0x209) & 6) != 0) &&
     ((int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x1f) < 0)) {
    *(byte *)(unaff_r5 + 0x208) = *(byte *)(unaff_r5 + 0x208) | 8;
  }
  iVar7 = *(int *)(unaff_r5 + 0x230);
  if (*(code **)(iVar7 + 4) != (code *)0x0) {
    uVar8 = (**(code **)(iVar7 + 4))();
    if (uVar8 != 0) goto LAB_0c129c0c;
    iVar7 = *(int *)(unaff_r5 + 0x230);
  }
  bVar23 = *(int *)(unaff_r5 + 0x2cc) < 0;
  if (bVar23) {
    iVar7 = *(int *)(iVar7 + 0x40);
  }
  if (bVar23) {
    *(int *)(unaff_r5 + 0x2cc) = iVar7;
  }
  *(undefined **)(unaff_r5 + 0x148) = &UNK_0c1af695;
  *(undefined **)(unaff_r5 + 0x14c) = &UNK_0c1af695;
  *(undefined **)(unaff_r5 + 0x150) = &UNK_0c1af5f5;
  *(undefined **)(unaff_r5 + 0x154) = &UNK_0c1af5f5;
  *(byte *)(unaff_r5 + 0x20a) =
       *(byte *)(unaff_r5 + 0x20a) & 0xdf |
       (byte)((((uint)*(byte *)(unaff_r4 + 0x66e) << 0x1e) >> 0x1f) << 5);
  if (*(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x1b < 0) {
    FUN_0c12447c();
    uVar8 = (**(code **)(*(int *)(unaff_r5 + 0x230) + 0x14))();
    if (uVar8 == 0) {
      *(undefined1 *)(unaff_r5 + 0x204) = 1;
      logo_label1();
      uVar8 = func_0x0c134768();
      *(uint *)(unaff_r7 + 0x34) = uVar8;
      if (uVar8 != 0) goto LAB_0c129c0c;
      uVar8 = func_0x0c137d3c();
      if (uVar8 != 0) {
        (**(code **)(*(int *)(unaff_r5 + 0x230) + 0xc))();
        goto LAB_0c129c0c;
      }
      func_0x0c4518a0();
    }
    func_0x0c47578c();
    if (uVar8 != 0) goto LAB_0c129c0c;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x3cc) = *(undefined4 *)(unaff_r4 + 0x52c);
    *(undefined4 *)(unaff_r4 + 0x3d0) = *(undefined4 *)(unaff_r4 + 0x534);
    *(undefined4 *)(unaff_r4 + 0x3d4) = *(undefined4 *)(unaff_r4 + 0x560);
    *(undefined4 *)(unaff_r4 + 0x3f4) = *(undefined4 *)(unaff_r4 + 0x610);
    *(undefined4 *)(unaff_r4 + 0x3dc) = *(undefined4 *)(unaff_r4 + 0x544);
    *(undefined4 *)(unaff_r4 + 0x3e0) = *(undefined4 *)(unaff_r4 + 0x54c);
    *(undefined4 *)(unaff_r4 + 0x3e4) = *(undefined4 *)(unaff_r4 + 0x53c);
    *(undefined4 *)(unaff_r4 + 0x3ec) = *(undefined4 *)(unaff_r4 + 0x600);
    *(undefined4 *)(unaff_r4 + 0x3f0) = *(undefined4 *)(unaff_r4 + 0x618);
    *(undefined4 *)(unaff_r4 + 0x3f8) = *(undefined4 *)(unaff_r4 + 0x5f0);
    *(undefined4 *)(unaff_r4 + 0x42c) = *(undefined4 *)(unaff_r4 + 0x530);
    *(undefined4 *)(unaff_r4 + 0x430) = *(undefined4 *)(unaff_r4 + 0x538);
    *(undefined4 *)(unaff_r4 + 0x43c) = *(undefined4 *)(unaff_r4 + 0x548);
    *(undefined4 *)(unaff_r4 + 0x440) = *(undefined4 *)(unaff_r4 + 0x550);
    *(undefined4 *)(unaff_r4 + 0x444) = *(undefined4 *)(unaff_r4 + 0x540);
    *(undefined4 *)(unaff_r4 + 0x44c) = *(undefined4 *)(unaff_r4 + 0x604);
    *(undefined4 *)(unaff_r4 + 0x450) = *(undefined4 *)(unaff_r4 + 0x61c);
    *(undefined4 *)(unaff_r4 + 0x434) = *(undefined4 *)(unaff_r4 + 0x564);
    *(undefined4 *)(unaff_r4 + 0x454) = *(undefined4 *)(unaff_r4 + 0x614);
    *(undefined4 *)(unaff_r4 + 0x448) = *(undefined4 *)(unaff_r4 + 0x55c);
    *(undefined4 *)(unaff_r4 + 0x46c) = *(undefined4 *)(unaff_r4 + 0x4d0);
    *(undefined4 *)(unaff_r4 + 0x470) = *(undefined4 *)(unaff_r4 + 0x4fc);
    *(undefined4 *)(unaff_r4 + 0x478) = *(undefined4 *)(unaff_r4 + 0x50c);
    *(undefined4 *)(unaff_r4 + 0x47c) = *(undefined4 *)(unaff_r4 + 0x504);
    *(undefined4 *)(unaff_r4 + 0x438) = *(undefined4 *)(unaff_r4 + 0x4c8);
    *(undefined4 *)(unaff_r4 + 0x474) = *(undefined4 *)(unaff_r4 + 0x60c);
    *(undefined4 *)(unaff_r4 + 1000) = *(undefined4 *)(unaff_r4 + 0x558);
    *(undefined4 *)(unaff_r4 + 0x40c) = *(undefined4 *)(unaff_r4 + 0x4cc);
    *(undefined4 *)(unaff_r4 + 0x410) = *(undefined4 *)(unaff_r4 + 0x4f8);
    *(undefined4 *)(unaff_r4 + 0x418) = *(undefined4 *)(unaff_r4 + 0x508);
    *(undefined4 *)(unaff_r4 + 0x41c) = *(undefined4 *)(unaff_r4 + 0x500);
    *(undefined4 *)(unaff_r4 + 0x3d8) = *(undefined4 *)(unaff_r4 + 0x4c4);
    *(undefined4 *)(unaff_r4 + 0x414) = *(undefined4 *)(unaff_r4 + 0x608);
    iVar14 = unaff_r5 + 0x18c;
    iVar7 = func_0x0c13d088(unaff_r4 + 0x3c4,iVar14);
    if (iVar7 == 0) goto LAB_0c1298a6;
    iVar7 = func_0x0c13d088(unaff_r4 + 0x424,unaff_r5 + 0x1c8);
    *(int *)(unaff_r7 + 0x34) = iVar7;
    if (iVar7 == 0) goto LAB_0c1298a6;
    func_0x0c1309d0(unaff_r7 + 0x70);
    if (*(int *)(unaff_r4 + 0x74) != 0) {
      func_0x0c45c87c();
    }
    iVar7 = *(int *)(unaff_r4 + 0x808);
    uVar6 = *(uint *)(unaff_r7 + 0x70) - *(uint *)(iVar7 + 0x20);
    iVar12 = (*(int *)(unaff_r7 + 0x74) - *(int *)(iVar7 + 0x24)) -
             (uint)(*(uint *)(unaff_r7 + 0x70) < *(uint *)(iVar7 + 0x20));
    if ((int)((0x20c49b - iVar12) - (uint)(0xa5e353f6 < uVar6)) < 0 ==
        (SBORROW4(0x20c49b,iVar12) != SBORROW4(0x20c49b - iVar12,(uint)(0xa5e353f6 < uVar6)))) {
      if ((int)((iVar12 + 0x20c49c) - (uint)(uVar6 < 0x5a1cac0a)) < 0 ==
          (SBORROW4(iVar12,-0x20c49c) != SBORROW4(iVar12 + 0x20c49c,(uint)(uVar6 < 0x5a1cac0a)))) {
        uVar15 = (*(int *)(unaff_r7 + 0x78) - *(int *)(iVar7 + 0x28)) / 1000;
        uVar17 = (uint)((ulonglong)uVar6 * 1000);
        uVar8 = uVar15 + uVar17;
        iVar7 = iVar12 * 1000 + (int)((ulonglong)uVar6 * 1000 >> 0x20) +
                ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar17);
      }
      else {
        uVar8 = 0;
        iVar7 = -0x80000000;
      }
    }
    else {
      uVar8 = 0xffffffff;
      iVar7 = 0x7fffffff;
    }
    if (*(int *)(unaff_r4 + 0x74) != 0) {
      func_0x0c13471a();
    }
    if ((int)(uint)(uVar8 < 1000) <= iVar7) {
      *(int *)(unaff_r7 + 0x58) = unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      while (iVar7 = func_0x0c134a3c(), iVar7 != 0) {
        func_0x0c13481c();
        func_0x0c133d8c();
      }
      if (*(int *)(unaff_r4 + 0x74) != 0) {
        func_0x0c45c87c();
      }
      iVar7 = *(int *)(unaff_r4 + 0x808);
      uVar18 = *(undefined4 *)(unaff_r7 + 0x7c);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x78);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x74);
      *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x70);
      *(undefined4 *)(iVar7 + 0x24) = uVar10;
      *(undefined4 *)(iVar7 + 0x28) = uVar16;
      *(undefined4 *)(iVar7 + 0x2c) = uVar18;
      if (*(int *)(unaff_r4 + 0x74) != 0) {
        func_0x0c13471a();
      }
    }
    if ((((int)((uint)*(byte *)(unaff_r4 + 0x66d) << 0x1f) < 0) &&
        (-1 < (int)((uint)*(byte *)(unaff_r4 + 0xc8c) << 0x1e))) ||
       (*(char *)(unaff_r4 + 0x669) != '\0')) {
LAB_0c12a61a:
      iVar7 = 0;
LAB_0c12a3c4:
      if ((*(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x17 < 0) &&
         ((int)((uint)*(byte *)(unaff_r4 + 0x66e) << 0x1d) < 0)) {
        *(byte *)(unaff_r5 + 0x20a) = *(byte *)(unaff_r5 + 0x20a) | 0x40;
      }
      if (iVar7 != 0) {
LAB_0c12a694:
        func_0x0c12d600();
        func_0x0c133c84(unaff_r5);
        goto LAB_0c12a6a2;
      }
      iVar7 = func_0x0c1346e2();
      if (((*(int *)(unaff_r7 + 0x24) == 0) || (iVar7 == 0)) ||
         (*(uint *)(iVar7 + 4) < *(uint *)(unaff_r7 + 0x24))) {
        if (*(int *)(unaff_r4 + 0x74) != 0) {
          func_0x0c13471a();
        }
      }
      else {
        func_0x0c1309d0(unaff_r7 + 0x70);
        uVar6 = 0xffffffff;
        iVar12 = -1;
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar7 + 8);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x70);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x74);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x78);
        iVar14 = 0;
        while (*(int *)(unaff_r7 + 0x28) != 0) {
          iVar13 = **(int **)(unaff_r7 + 0x28);
          if (*(int *)(iVar13 + 0x25c) == 0) {
            uVar8 = *(uint *)(unaff_r7 + 0x1c) - *(uint *)(iVar13 + 0x120);
            iVar22 = (*(int *)(unaff_r7 + 0x18) - *(int *)(iVar13 + 0x124)) -
                     (uint)(*(uint *)(unaff_r7 + 0x1c) < *(uint *)(iVar13 + 0x120));
            if ((int)((0x20c49b - iVar22) - (uint)(0xa5e353f6 < uVar8)) < 0 ==
                (SBORROW4(0x20c49b,iVar22) != SBORROW4(0x20c49b - iVar22,(uint)(0xa5e353f6 < uVar8))
                )) {
              if ((int)((iVar22 + 0x20c49c) - (uint)(uVar8 < 0x5a1cac0a)) < 0 !=
                  (SBORROW4(iVar22,-0x20c49c) !=
                  SBORROW4(iVar22 + 0x20c49c,(uint)(uVar8 < 0x5a1cac0a)))) goto LAB_0c12a678;
              uVar17 = (*(int *)(unaff_r7 + 0x20) - *(int *)(iVar13 + 0x128)) / 1000;
              uVar20 = (uint)((ulonglong)uVar8 * 1000);
              uVar15 = uVar17 + uVar20;
              iVar22 = iVar22 * 1000 + (int)((ulonglong)uVar8 * 1000 >> 0x20) +
                       ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar20);
            }
            else {
              uVar15 = 0xffffffff;
              iVar22 = 0x7fffffff;
            }
            if ((int)((iVar12 - iVar22) - (uint)(uVar6 < uVar15)) < 0 !=
                (SBORROW4(iVar12,iVar22) != SBORROW4(iVar12 - iVar22,(uint)(uVar6 < uVar15)))) {
              iVar14 = iVar13;
              iVar12 = iVar22;
              uVar6 = uVar15;
            }
          }
LAB_0c12a678:
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 8);
        }
        if (iVar14 != 0) {
          func_0x0c47575e(iVar7,iVar14);
          *(int *)(*(int *)(unaff_r4 + 0x808) + 0x18) =
               *(int *)(*(int *)(unaff_r4 + 0x808) + 0x18) + -1;
        }
        if (*(int *)(unaff_r4 + 0x74) != 0) {
          func_0x0c13471a();
        }
        if (iVar14 == 0) {
          func_0x0c12d600();
          goto LAB_0c12a694;
        }
        func_0x0c133d8c();
      }
      if ((*(int *)(unaff_r7 + 0x10) != 0) &&
         (uVar6 = func_0x0c134740(), *(uint *)(unaff_r7 + 0x10) <= uVar6)) {
        iVar7 = func_0x0c134abc();
        if (iVar7 == 0) {
          func_0x0c12d600();
          goto LAB_0c12a694;
        }
        func_0x0c133d8c();
      }
      logo_label1();
      uVar8 = func_0x0c134768();
      if (uVar8 != 0) goto LAB_0c129c0c;
      if (((*(uint *)(unaff_r4 + 0x8f8) & 0x28) != 0) &&
         ((int)((uint)*(byte *)(unaff_r4 + 0x900) << 0x1f) < 0)) {
        func_0x0c12d600();
        *(undefined4 *)(unaff_r4 + 0x8f8) = 0;
        *(byte *)(unaff_r4 + 0x900) = *(byte *)(unaff_r4 + 0x900) & 0xfe;
      }
      if (((*(uint *)(unaff_r4 + 0x908) & 0x28) != 0) &&
         ((int)((uint)*(byte *)(unaff_r4 + 0x910) << 0x1f) < 0)) {
        func_0x0c12d600();
        *(undefined4 *)(unaff_r4 + 0x908) = 0;
        *(byte *)(unaff_r4 + 0x910) = *(byte *)(unaff_r4 + 0x910) & 0xfe;
      }
    }
    else {
      uVar6 = *(uint *)(*(int *)(unaff_r5 + 0x230) + 0x44) & 3;
      if (uVar6 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        if ((((~*(ushort *)(unaff_r5 + 0x208) & 0x4040) != 0) &&
            (uVar8 = *(uint *)(unaff_r4 + 0x6c), uVar8 != 0)) &&
           (uVar8 = (uint)*(byte *)(uVar8 + 0xe4), uVar8 != 0)) {
          uVar8 = (uint)(2 < *(byte *)(unaff_r4 + 0xbac)) << 1;
        }
      }
      uVar15 = *(uint *)(unaff_r4 + 0x8f4) & 0x28;
      if ((uVar15 != 0) && (uVar15 = uVar6, uVar6 != 0)) {
        uVar15 = 1;
      }
      *(uint *)(unaff_r7 + 0x20) = uVar15;
      uVar15 = *(byte *)(unaff_r5 + 0x208) & 4;
      if (((*(byte *)(unaff_r5 + 0x208) & 4) == 0) ||
         (uVar15 = *(uint *)(unaff_r4 + 0x904) & 0x28, uVar15 == 0)) {
        *(uint *)(unaff_r7 + 0x1c) = uVar15;
      }
      else {
        if (uVar6 != 0) {
          uVar6 = 1;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar6;
      }
      piVar9 = (int *)func_0x0c1346e2();
      if (piVar9 == (int *)0x0) {
        iVar7 = 0;
LAB_0c12a39e:
        if (*(int *)(unaff_r4 + 0x74) != 0) {
          func_0x0c13471a();
        }
        if ((iVar7 == 0) || (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x66e) << 0x1b)))
        goto LAB_0c12a61a;
        func_0x0c12d600();
        goto LAB_0c12a3c4;
      }
      func_0x0c12d600();
      if (uVar8 != 0) {
        if (*piVar9 != 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x34);
LAB_0c129f74:
          if ((*piVar9 == 2) &&
             ((*(int *)(unaff_r4 + 0x6c) == 0 ||
              (*(char *)(*(int *)(unaff_r4 + 0x6c) + 0xe4) == '\0')))) {
            func_0x0c12d600();
            uVar6 = 0;
          }
          if (*piVar9 == -1) {
            func_0x0c12d600();
            uVar6 = 0;
          }
          goto LAB_0c129fa6;
        }
        uVar6 = *(byte *)(unaff_r4 + 0x66e) & 0x10;
        if ((*(byte *)(unaff_r4 + 0x66e) & 0x10) == 0) {
          func_0x0c12d600();
          goto LAB_0c129f74;
        }
        func_0x0c12d600();
        if (*(int *)(unaff_r4 + 0x74) != 0) {
          func_0x0c13471a();
        }
        iVar7 = *(int *)(unaff_r7 + 0x34);
        goto LAB_0c12a3c4;
      }
      uVar6 = 0;
LAB_0c129fa6:
      iVar7 = piVar9[2];
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(int *)(unaff_r7 + 0x18) = iVar7;
      iVar12 = 0;
LAB_0c129fb4:
      iVar7 = iVar12;
      if (*(int *)(unaff_r7 + 0x18) != 0) {
        iVar13 = **(int **)(unaff_r7 + 0x18);
        *(int *)(unaff_r7 + 0x18) = (*(int **)(unaff_r7 + 0x18))[2];
        iVar12 = iVar7;
        if ((*(char *)(iVar13 + 0x2e0) == '\0') &&
           (-1 < (int)((uint)*(byte *)(iVar13 + 0x208) << 0x19))) {
          if ((*(int *)(iVar13 + 0x25c) == 0) && (iVar22 = func_0x0c13489c(iVar13), iVar22 != 0)) {
            func_0x0c133d8c();
            goto LAB_0c129fb4;
          }
          if ((*(char *)(unaff_r4 + 0x49c) == '\0') ||
             (*(char *)(iVar13 + 0x2de) == *(char *)(unaff_r4 + 0x49c))) {
            if (*piVar9 == 2) {
              iVar22 = *(int *)(iVar13 + 0x25c);
              *(int *)(unaff_r7 + 0x14) = iVar22;
              if (uVar6 == 0) {
                if (iVar22 == 0) {
LAB_0c12a02c:
                  if (*(char *)(iVar13 + 0xbc) == '\0') {
                    func_0x0c12d600();
                  }
                  else {
                    if (*(int *)(iVar13 + 0x130) != -1) goto LAB_0c12b252;
                    func_0x0c12d600();
                    iVar12 = *(int *)(unaff_r7 + 0x34);
                  }
                }
                goto LAB_0c129fb4;
              }
            }
            else {
              if (uVar6 == 0) goto LAB_0c12a02c;
LAB_0c12b252:
              *(undefined4 *)(unaff_r7 + 0x14) = 0;
            }
            if (*(int *)(unaff_r5 + 0x2b4) == 0) {
              if (*(int *)(iVar13 + 0x2b4) != 0) goto LAB_0c129fb4;
            }
            else if (((*(int *)(iVar13 + 0x2b4) == 0) || (iVar22 = func_0x0c434c78(), iVar22 != 0))
                    || ((int)((uint)(*(byte *)(unaff_r5 + 0x20b) ^ *(byte *)(iVar13 + 0x20b)) <<
                             0x1f) < 0)) goto LAB_0c129fb4;
            if (((-1 < (int)((*(uint *)(*(int *)(unaff_r5 + 0x230) + 0x4c) ^
                             *(uint *)(*(int *)(iVar13 + 0x230) + 0x4c)) << 0x1f)) ||
                ((*(int *)(*(int *)(iVar13 + 0x230) + 0x48) ==
                  *(int *)(*(int *)(unaff_r5 + 0x230) + 0x44) &&
                 ((int)((uint)*(byte *)(iVar13 + 0x20b) << 0x1e) < 0)))) &&
               (((*(byte *)(iVar13 + 0x208) ^ *(byte *)(unaff_r5 + 0x208)) & 3) == 0)) {
              if ((int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x1e) < 0) {
                if (((*(char *)(unaff_r5 + 0x90) != *(char *)(iVar13 + 0x90)) ||
                    (*(int *)(unaff_r5 + 0x8c) != *(int *)(iVar13 + 0x8c))) ||
                   (iVar22 = func_0x0c12c8b0(*(undefined4 *)(unaff_r5 + 0x84),
                                             *(undefined4 *)(iVar13 + 0x84)), iVar22 == 0))
                goto LAB_0c129fb4;
                if (((*(int *)(unaff_r5 + 0x94) == 0) != (*(int *)(iVar13 + 0x94) == 0)) ||
                   (((*(int *)(unaff_r5 + 0x94) != 0 && (*(int *)(iVar13 + 0x94) != 0)) &&
                    (iVar22 = func_0x0c434c78(), iVar22 != 0)))) goto LAB_0c129fb4;
                if (((*(int *)(unaff_r5 + 0x98) == 0) != (*(int *)(iVar13 + 0x98) == 0)) ||
                   (((*(int *)(unaff_r5 + 0x98) != 0 && (*(int *)(iVar13 + 0x98) != 0)) &&
                    (iVar22 = func_0x0c434c78(), iVar22 != 0)))) goto LAB_0c129fb4;
              }
              if (((*(byte *)(unaff_r5 + 0x209) ^ *(byte *)(iVar13 + 0x209)) & 6) == 0) {
                bVar2 = *(byte *)(unaff_r5 + 0x208);
                if ((int)((uint)bVar2 << 0x1f) < 0) {
                  bVar3 = *(byte *)(iVar13 + 0xb0);
                  bVar4 = *(byte *)(unaff_r5 + 0xb0);
                  *(uint *)(unaff_r7 + 0xc) = (uint)bVar3;
                  if (((uint)bVar3 != (uint)bVar4) ||
                     (*(int *)(unaff_r5 + 0xac) != *(int *)(iVar13 + 0xac))) goto LAB_0c129fb4;
                  uVar16 = *(undefined4 *)(iVar13 + 0xa4);
                  uVar10 = *(undefined4 *)(unaff_r5 + 0xa4);
                  *(uint *)(unaff_r7 + 8) = (uint)bVar2;
                  iVar22 = func_0x0c12c8b0(uVar10,uVar16);
                  if (((iVar22 == 0) ||
                      ((int)((*(uint *)(unaff_r7 + 8) ^ (uint)*(byte *)(iVar13 + 0x208)) << 0x1c) <
                       0)) || ((*(int *)(unaff_r7 + 0xc) == 2 &&
                               ((((*(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x1f < 0 &&
                                  ((iVar22 = func_0x0c13eb82(unaff_r5 + 0x1c8,iVar13 + 0x1c8),
                                   iVar22 == 0 || (*(char *)(iVar13 + 0x170) != '\x02')))) ||
                                 (iVar22 = func_0x0c13eb82(iVar14,iVar13 + 0x18c), iVar22 == 0)) ||
                                (*(char *)(iVar13 + 0x158) != '\x02')))))) goto LAB_0c129fb4;
                }
                if (uVar6 == 0) {
                  if (*(int *)(iVar13 + 0x25c) != 0) goto LAB_0c129fb4;
                }
                else if ((*(int *)(iVar13 + 0x25c) != 0) &&
                        (*(int *)(**(int **)(iVar13 + 0x250) + 0x6c) != *(int *)(unaff_r4 + 0x6c)))
                goto LAB_0c129fb4;
                if ((((*(int *)(unaff_r5 + 0x2b8) == 0) && (*(short *)(unaff_r5 + 0x2d8) == 0)) ||
                    (((*(short *)(iVar13 + 0x2d8) == *(short *)(unaff_r5 + 0x2d8) &&
                      (*(int *)(iVar13 + 700) == *(int *)(unaff_r5 + 700))) &&
                     ((*(int *)(unaff_r5 + 0x2b8) == 0 ||
                      ((*(int *)(iVar13 + 0x2b8) != 0 && (iVar22 = func_0x0c434c78(), iVar22 == 0)))
                      ))))) &&
                   ((*(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x18 < 0 ||
                    ((((iVar22 = func_0x0c434c78(*(undefined4 *)(unaff_r5 + 0xec),
                                                 *(undefined4 *)(iVar13 + 0xec)), iVar22 == 0 &&
                       (iVar22 = func_0x0c434c78(*(undefined4 *)(unaff_r5 + 0xf0),
                                                 *(undefined4 *)(iVar13 + 0xf0)), iVar22 == 0)) &&
                      (iVar22 = func_0x0c12c97e(*(undefined4 *)(unaff_r5 + 0xf8),
                                                *(undefined4 *)(iVar13 + 0xf8)), iVar22 != 0)) &&
                     (iVar22 = func_0x0c12c97e(*(undefined4 *)(unaff_r5 + 0xfc),
                                               *(undefined4 *)(iVar13 + 0xfc)), iVar22 != 0)))))) {
                  puVar11 = *(undefined4 **)(unaff_r5 + 0x230);
                  uVar8 = puVar11[0x11];
                  if (((((uVar8 & 3) == 0) || (*(byte *)(iVar13 + 0x2df) < 0x14)) ||
                      (2 < *(byte *)(unaff_r4 + 0xbac))) && (puVar11[0x12] != 0x30)) {
                    uVar15 = puVar11[0x13];
                    *(uint *)(unaff_r7 + 0xc) = uVar15 & 1;
                    if (((uVar15 & 1) != 0) || ((*(byte *)(unaff_r5 + 0x208) & 9) != 1)) {
                      puVar19 = *(undefined4 **)(iVar13 + 0x230);
                      uVar10 = *puVar11;
                      uVar16 = *puVar19;
                      *(uint *)(unaff_r7 + 4) = uVar8;
                      *(undefined4 **)(unaff_r7 + 8) = puVar19;
                      iVar22 = func_0x0c12c798(uVar10,uVar16);
                      if ((iVar22 == 0) &&
                         ((*(int *)(unaff_r7 + 4) != *(int *)(*(int *)(unaff_r7 + 8) + 0x48) ||
                          (-1 < (int)((uint)*(byte *)(iVar13 + 0x20b) << 0x1e)))))
                      goto LAB_0c129fb4;
                      uVar8 = (uint)*(byte *)(unaff_r5 + 0x209);
                      if ((int)(uVar8 << 0x1e) < 0) {
                        uVar16 = *(undefined4 *)(iVar13 + 0x74);
                        uVar10 = *(undefined4 *)(unaff_r5 + 0x74);
                        *(uint *)(unaff_r7 + 8) = uVar8;
                        iVar22 = func_0x0c12c798(uVar10,uVar16);
                        uVar8 = *(uint *)(unaff_r7 + 8);
                        if (iVar22 == 0) goto LAB_0c129fb4;
                      }
                      if ((((((int)(uVar8 << 0x1d) < 0) &&
                            (*(int *)(unaff_r5 + 0x2d4) != *(int *)(iVar13 + 0x2d4))) ||
                           (iVar22 = func_0x0c12c798(*(undefined4 *)(unaff_r5 + 0x5c),
                                                     *(undefined4 *)(iVar13 + 0x5c)), iVar22 == 0))
                          || (*(int *)(unaff_r5 + 0x2d0) != *(int *)(iVar13 + 0x2d0))) ||
                         ((*(int *)(unaff_r7 + 0xc) != 0 &&
                          ((iVar22 = func_0x0c13eb82(iVar14,iVar13 + 0x18c), iVar22 == 0 ||
                           (iVar12 = iVar22, *(char *)(iVar13 + 0x158) != '\x02'))))))
                      goto LAB_0c129fb4;
                    }
                    if (*(int *)(unaff_r7 + 0x20) == 0) {
                      iVar12 = iVar7;
                      if (*(char *)(iVar13 + 0x268) != '\0') goto LAB_0c129fb4;
                    }
                    else {
                      iVar12 = func_0x0c434c78(*(undefined4 *)(unaff_r5 + 0xec),
                                               *(undefined4 *)(iVar13 + 0xec));
                      if ((iVar12 != 0) ||
                         (iVar12 = func_0x0c434c78(*(undefined4 *)(unaff_r5 + 0xf0),
                                                   *(undefined4 *)(iVar13 + 0xf0)), iVar12 != 0)) {
                        iVar12 = *(int *)(unaff_r7 + 0x28);
                        if (*(char *)(iVar13 + 0x268) == '\0') {
                          iVar12 = iVar13;
                        }
                        *(int *)(unaff_r7 + 0x28) = iVar12;
                        iVar12 = iVar7;
                        goto LAB_0c129fb4;
                      }
                    }
                    if (*(int *)(unaff_r7 + 0x1c) == 0) {
                      iVar12 = iVar7;
                      if (*(char *)(iVar13 + 0x269) != '\0') goto LAB_0c129fb4;
                      if (*(int *)(unaff_r7 + 0x20) == 0) {
                        if ((uVar6 != 0) && (*(int *)(unaff_r7 + 0x14) != 0)) {
                          func_0x0c12d600();
                        }
                        goto LAB_0c12a2f8;
                      }
LAB_0c12a384:
                      if (*(char *)(iVar13 + 0x268) != '\0') goto LAB_0c12a2f8;
                      if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c12a390;
                    }
                    else {
                      iVar12 = iVar7;
                      if ((((*(int *)(iVar13 + 0xb4) == 0) || (*(int *)(iVar13 + 0xb8) == 0)) ||
                          (iVar22 = func_0x0c434c78(*(undefined4 *)(unaff_r5 + 0xb4)), iVar22 != 0))
                         || (iVar22 = func_0x0c434c78(*(undefined4 *)(unaff_r5 + 0xb8),
                                                      *(undefined4 *)(iVar13 + 0xb8)), iVar22 != 0))
                      goto LAB_0c129fb4;
                      if (*(int *)(unaff_r7 + 0x20) != 0) goto LAB_0c12a384;
LAB_0c12a390:
                      if (*(char *)(iVar13 + 0x269) != '\0') goto LAB_0c12a2f8;
                    }
                    *(int *)(unaff_r7 + 0x28) = iVar13;
                    iVar12 = iVar7;
                  }
                }
              }
            }
          }
        }
        goto LAB_0c129fb4;
      }
      iVar13 = *(int *)(unaff_r7 + 0x28);
      if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c12a39e;
LAB_0c12a2f8:
      unaff_r5 = iVar13;
      logo_label1();
      if (*(int *)(unaff_r4 + 0x74) != 0) {
        func_0x0c13471a();
      }
      func_0x0c1341d0();
      func_0x0c12d600();
    }
    func_0x0c47578c();
    uVar8 = func_0x0c137d3c();
    if (uVar8 != 0) {
      if (uVar8 == 0x59) goto LAB_0c12a6a2;
      goto LAB_0c129994;
    }
    bVar2 = *(byte *)(unaff_r5 + 0x208);
    *(undefined4 *)(unaff_r5 + 0x260) = *(undefined4 *)(unaff_r4 + 0x164);
    *(undefined4 *)(unaff_r5 + 0x264) = *(undefined4 *)(unaff_r4 + 0x1b8);
    if (*(char *)(unaff_r5 + 0x208) < '\0') {
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
    }
    else {
      iVar7 = *(int *)(unaff_r5 + 0x2b4);
      if (iVar7 == 0) {
        iVar7 = *(int *)(unaff_r5 + 0x84);
        if ((iVar7 != 0) && (iVar14 = func_0x0c066608(0x2c65519c,iVar7,10), iVar14 == 0)) {
          iVar7 = iVar7 + 9;
          goto LAB_0c12a584;
        }
        uVar8 = bVar2 & 0x20;
        if ((bVar2 & 0x20) == 0) {
          *(uint *)(unaff_r7 + 0x70) = uVar8;
          FUN_0c1242f4();
          if ((int)((uint)*(byte *)(unaff_r5 + 0x209) << 0x1e) < 0) {
            iVar7 = unaff_r5 + 0x6c;
          }
          else {
            iVar7 = unaff_r5 + 0x54;
          }
          puVar11 = (undefined4 *)(unaff_r5 + 0x2d4);
          if ((*(byte *)(unaff_r5 + 0x209) & 4) == 0) {
            puVar11 = (undefined4 *)(unaff_r5 + 0x2d0);
          }
          *(undefined4 *)(unaff_r5 + 0x2cc) = *puVar11;
          iVar14 = (*pcRam200a1a04)(*(undefined4 *)(iVar7 + 8));
          *(int *)(unaff_r5 + 100) = iVar14;
          if (iVar14 == 0) {
            uVar8 = 0x1b;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
          }
          else {
            if (extraout_r1_00 < 0) {
              iVar14 = -2;
            }
            else {
              iVar14 = func_0x0c130b6c();
            }
            iVar12 = *(int *)(unaff_r7 + 0x70);
            *(int *)(unaff_r5 + 0x44) = iVar12;
            if (iVar14 != 1) {
              if (iVar14 == -2) {
                *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(iVar7 + 0xc);
                func_0x0c1309d0(unaff_r7 + 0x60);
                func_0x0c12f298();
                uVar8 = 0x1c;
                *(undefined4 *)(unaff_r7 + 0x34) = 0;
              }
              else if (iVar12 == 0) {
                func_0x0c12f298();
                uVar8 = 6;
                *(undefined4 *)(unaff_r7 + 0x34) = 0;
              }
              else {
                *(undefined4 *)(unaff_r7 + 0x34) = 0;
              }
            }
          }
          if (uVar8 != 0) goto LAB_0c12a7fa;
          goto LAB_0c12a70c;
        }
        *(undefined4 *)(unaff_r7 + 0x70) = 0;
        FUN_0c1242f4();
        if ((int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x1e) < 0) {
          iVar7 = unaff_r5 + 0x7c;
        }
        else {
          iVar7 = unaff_r5 + 0x9c;
        }
        iVar7 = (*pcRam200a1a04)(*(undefined4 *)(iVar7 + 8));
        *(int *)(unaff_r5 + 100) = iVar7;
        if (iVar7 == 0) {
          uVar8 = 0x1b;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          goto LAB_0c12a7fa;
        }
        if (extraout_r1 < 0) {
          iVar7 = -2;
        }
        else {
          iVar7 = func_0x0c130b6c();
        }
        iVar14 = *(int *)(unaff_r7 + 0x70);
        *(int *)(unaff_r5 + 0x44) = iVar14;
        if (iVar7 == 1) goto LAB_0c12a70c;
        if (iVar7 == -2) {
          uVar8 = 0x1c;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          goto LAB_0c12a7fa;
        }
        if (iVar14 == 0) {
          uVar8 = 5;
          func_0x0c12f298();
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          goto LAB_0c12a7fa;
        }
      }
      else {
LAB_0c12a584:
        *(undefined1 *)(unaff_r5 + 0x2dd) = 6;
        piVar9 = (int *)(*pcRam200a19c8)(1,0x18);
        if (piVar9 == (int *)0x0) goto LAB_0c1298a6;
        bVar2 = *(byte *)(unaff_r5 + 0x20b);
        iVar14 = (*pcRam200a19c8)(1,0x8e);
        uVar6 = bVar2 & 1;
        if (iVar14 == 0) {
          uVar6 = 0;
        }
        else {
          *(int *)(iVar14 + 0x18) = iVar14 + 0x20;
          *(undefined2 *)(iVar14 + 0x20) = 1;
          iVar12 = func_0x0c434888(iVar7);
          if (iVar12 + 1U < 0x6d) {
            *(undefined4 *)(iVar14 + 4) = 1;
            *(undefined4 *)(iVar14 + 8) = 1;
            *(int *)(iVar14 + 0x10) = iVar12 + 3;
            if ((bVar2 & 1) == 0) {
              func_0x0c4349f0(iVar14 + 0x22,iVar7);
            }
            else {
              func_0x0c4349f0(iVar14 + 0x23,iVar7,iVar12);
              uVar6 = 0;
            }
          }
          else {
            (*pcRam200a19cc)(iVar14);
            uVar6 = *(uint *)(unaff_r7 + 0x34);
            iVar14 = 0;
          }
        }
        *piVar9 = iVar14;
        if (iVar14 == 0) {
          if (uVar6 != 0) {
            func_0x0c12f298();
          }
          (*pcRam200a19cc)(piVar9);
          if (uVar6 == 0) {
            uVar8 = 0x1b;
            goto LAB_0c129994;
          }
          uVar8 = 6;
          goto LAB_0c129994;
        }
        piVar9[4] = piVar9[4] + 1;
        *(int **)(unaff_r5 + 0x44) = piVar9;
      }
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
    }
  }
LAB_0c12a70c:
  uVar8 = unaff_r11;
  if (1 < *(uint *)(unaff_r5 + 0x25c)) {
    *(undefined1 *)(unaff_r7 + 0x51) = 1;
    goto LAB_0c12a71c;
  }
  if (*(int *)(unaff_r7 + 0x34) != 0) goto LAB_0c12a71c;
  uVar6 = func_0x0c13434c();
LAB_0c1299dc:
  uVar8 = uVar6;
  if (uVar8 == 0x59) goto LAB_0c12a6a2;
  if (uVar8 == 0) {
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    goto LAB_0c12a71c;
  }
LAB_0c129994:
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
LAB_0c12a7fa:
  FUN_0c124d4c();
  func_0x0c13481c();
  func_0x0c133d8c();
LAB_0c12a71c:
  *(char *)(unaff_r7 + 0x4e) = (char)uVar8;
  if (uVar8 != 0x59) {
    if ((int)((uint)*(byte *)(unaff_r4 + 0xc8d) << 0x1a) < 0) {
      func_0x0c12d600();
      FUN_0c1259e2(*(undefined4 *)(unaff_r4 + 0x6c));
    }
    if (uVar8 != 0) goto LAB_0c129686;
    if (*(int *)(unaff_r7 + 0x34) != 0) goto code_r0x0c12a9c2;
    if (*(char *)(unaff_r7 + 0x51) != '\0') goto LAB_0c12a9d4;
    func_0x0c475700(*(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x2ac));
    goto LAB_0c12a9d4;
  }
  iVar7 = 0;
  FUN_0c123590();
  func_0x0c12d11a(*(int *)(unaff_r7 + 0x2c) + 0x24,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x28)
                 );
  *(undefined1 *)(unaff_r7 + 0x4e) = 0;
LAB_0c12a748:
  if (((*(int *)(unaff_r4 + 0xc) != 0) && (*(byte *)(unaff_r4 + 0x28) - 2 < 6)) && (iVar7 != -1)) {
    if (*(char *)(*(int *)(unaff_r7 + 0x2c) + 0xe5) != '\0') goto LAB_0c1295ec;
    FUN_0c125d0c();
    iVar7 = 0;
  }
  do {
    if (*(byte *)(unaff_r4 + 0x28) < 0xf) {
      if (*(char *)(unaff_r7 + 0x4e) == '\0') {
        if ((*(int *)(unaff_r4 + 0xc) == 0) || (iVar14 = func_0x0c13dcf8(), iVar14 == 0))
        goto LAB_0c12963e;
        uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
        *(undefined1 *)(unaff_r7 + 0x4e) = 0x2a;
        FUN_0c1244dc(uVar10,2);
      }
      else {
        FUN_0c1259e2(*(undefined4 *)(unaff_r7 + 0x2c));
        if ((*(int *)(unaff_r4 + 0xc) != 0) && (*(char *)(unaff_r7 + 0x53) != '\0')) {
          *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r4 + 0xc);
          FUN_0c124d4c();
          func_0x0c13481c();
          func_0x0c133d8c();
        }
      }
      FUN_0c123590();
      iVar7 = -1;
    }
LAB_0c12963e:
    if (*(char *)(unaff_r4 + 0x28) == '\x0f') {
      if (*(code **)(unaff_r4 + 0x654) == (code *)0x0) {
        *(undefined1 *)(unaff_r4 + 0x40) = *(undefined1 *)(unaff_r7 + 0x4e);
        iVar7 = *(int *)(unaff_r7 + 0x2c);
        iVar14 = *(int *)(unaff_r7 + 0x2c);
        *(undefined1 *)(unaff_r4 + 0x38) = 1;
        *(int *)(unaff_r4 + 0x3c) = unaff_r4;
        func_0x0c12d11a(iVar7 + 0x14,*(undefined4 *)(iVar14 + 0x18),unaff_r4 + 0x2c);
        iVar7 = 0;
      }
      else {
        (**(code **)(unaff_r4 + 0x654))();
      }
      FUN_0c123590();
    }
    if ((iVar7 != -1) && (*(char *)(*(int *)(unaff_r7 + 0x2c) + 0xe5) == '\0')) {
      *(undefined1 *)(unaff_r4 + 0x29) = *(undefined1 *)(unaff_r7 + 0x4e);
      return 0;
    }
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    cVar1 = *(char *)(*(int *)(unaff_r7 + 0x2c) + 0xe5);
    *(undefined1 *)(unaff_r7 + 0x53) = 0;
    *(undefined1 *)(iVar7 + 0xe5) = 0;
    if (cVar1 != '\0') {
      FUN_0c1259e2(iVar7);
    }
    if (*(byte *)(unaff_r4 + 0x28) - 3 < 0xc) {
      if (*(int *)(unaff_r4 + 0xc) == 0) {
        return 4;
      }
    }
    else if ((*(int *)(unaff_r4 + 0xc) == 0) || (0xc < *(byte *)(unaff_r4 + 0x28) - 2)) break;
    iVar7 = FUN_0c125d0c();
    if (iVar7 == 0) break;
LAB_0c1295ec:
    iVar7 = 0;
  } while( true );
  switch(*(undefined1 *)(unaff_r4 + 0x28)) {
  case 0:
    iVar7 = FUN_0c12645c();
    *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
    if (iVar7 != 0) goto LAB_0c129686;
    FUN_0c123590();
    func_0x0c13bbdc((undefined4 *)(unaff_r7 + 0x38));
    uVar10 = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar18 = *(undefined4 *)(unaff_r7 + 0x44);
    puVar11 = *(undefined4 **)(unaff_r7 + 0x30);
    *puVar11 = *(undefined4 *)(unaff_r7 + 0x38);
    puVar11[1] = uVar10;
    puVar11[2] = uVar16;
    puVar11[3] = uVar18;
    goto LAB_0c1296ac;
  case 1:
  case 0xf:
    goto LAB_0c129686;
  case 2:
    if (*(int *)(unaff_r4 + 0x834) != 0) goto code_r0x0c1296c2;
    iVar7 = (*pcRam200a19d0)(*(int *)(unaff_r4 + 0x48c) + 1);
    *(int *)(unaff_r4 + 0x834) = iVar7;
    if (iVar7 != 0) goto code_r0x0c1296c2;
    *(undefined1 *)(unaff_r7 + 0x4e) = 0x1b;
    goto LAB_0c129686;
  case 3:
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    iVar7 = func_0x0c12d6fc();
    *(int *)(unaff_r7 + 0x70) = iVar7;
    if (iVar7 == 0) {
code_r0x0c12aa16:
      uVar5 = func_0x0c130a10();
      *(undefined1 *)(unaff_r7 + 0x4e) = uVar5;
    }
    else {
      *(int *)(unaff_r4 + 0x918) = iVar7;
      *(byte *)(unaff_r4 + 0x92c) = *(byte *)(unaff_r4 + 0x92c) | 1;
      *(undefined1 *)(unaff_r7 + 0x4e) = 0;
      func_0x0c12d600();
      if (*(int *)(unaff_r7 + 0x70) == 0) goto code_r0x0c12aa16;
    }
    iVar7 = FUN_0c12569c(*(undefined4 *)(unaff_r7 + 0x2c));
    if (iVar7 != 0) {
      return iVar7;
    }
    iVar7 = 0;
    if (*(int *)(unaff_r7 + 0x70) != 0) {
      if (*(int *)(unaff_r4 + 0x918) != 0) {
        *(int *)(*(int *)(unaff_r4 + 0xc) + 0x44) = *(int *)(unaff_r4 + 0x918);
        *(undefined4 *)(unaff_r4 + 0x918) = 0;
      }
      iVar14 = func_0x0c13434c();
      if (iVar14 != 0) {
        FUN_0c124d4c();
        func_0x0c13481c();
        func_0x0c133d8c();
      }
      *(char *)(unaff_r7 + 0x4e) = (char)iVar14;
      if (iVar14 == 0) {
        if (*(char *)(unaff_r7 + 0x51) == '\0') {
          func_0x0c475700(*(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x2ac));
        }
        FUN_0c123590();
        iVar7 = -1;
      }
      else {
        *(undefined4 *)(unaff_r4 + 0xc) = 0;
      }
    }
    if (*(char *)(unaff_r7 + 0x4e) == '\0') goto LAB_0c12a748;
code_r0x0c12aa86:
    *(undefined1 *)(unaff_r7 + 0x53) = 1;
    goto LAB_0c12a748;
  case 4:
    iVar7 = func_0x0c4559fc();
    *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
    if (*(char *)(unaff_r7 + 0x52) == '\0') {
      if (iVar7 == 0) goto LAB_0c129686;
    }
    else if (iVar7 == 0) {
      iVar7 = *(int *)(unaff_r4 + 0xc);
      if (((*(char *)(iVar7 + 0xb0) != '\x02') || (*(char *)(iVar7 + 0x206) != '\0')) &&
         (iVar7 = func_0x0c475700(*(undefined4 *)(iVar7 + 0x2ac)), iVar7 == 0)) break;
      goto code_r0x0c12a9c2;
    }
code_r0x0c12ab90:
    FUN_0c125a24();
code_r0x0c12ab96:
    *(undefined1 *)(unaff_r7 + 0x53) = 1;
    goto LAB_0c129686;
  case 5:
    iVar7 = func_0x0c12bcb0();
    iVar14 = *(int *)(unaff_r4 + 0xc);
    *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
    if ((int)((uint)*(byte *)(iVar14 + 0x208) << 0x1b) < 0) {
      *(undefined1 *)(unaff_r7 + 0x4e) = 0;
      FUN_0c125a24();
    }
    else {
      if (iVar7 != 0) goto code_r0x0c12ab96;
      if (((*(char *)(iVar14 + 0xb0) == '\x02') && (*(char *)(iVar14 + 0x206) == '\0')) ||
         ((*(int *)(iVar14 + 0x2ac) != 0 && (*(byte *)(*(int *)(iVar14 + 0x2ac) + 0x1f0) < 2))))
      goto LAB_0c129686;
    }
    break;
  case 6:
    iVar7 = *(int *)(unaff_r4 + 0xc);
    *(undefined1 *)(unaff_r7 + 0x51) = 0;
    if (*(char *)(iVar7 + 0x204) == '\0') {
      if ((*(byte *)(iVar7 + 0x209) & 0x40) == 0) goto code_r0x0c12abfe;
    }
    else {
      if ((*(byte *)(iVar7 + 0x209) & 0x40) == 0) {
code_r0x0c12abfe:
        iVar14 = func_0x0c456a8c();
        if (iVar14 != 0) {
code_r0x0c12ac62:
          *(char *)(unaff_r7 + 0x4e) = (char)iVar14;
          goto code_r0x0c12ab90;
        }
        if (((*(char *)(iVar7 + 0xb0) != '\x02') || (*(char *)(iVar7 + 0x206) != '\0')) &&
           (((*(byte *)(iVar7 + 0x208) & 9) != 9 ||
            (iVar14 = func_0x0c475700(*(undefined4 *)(iVar7 + 0x2ac)), iVar14 == 0)))) {
          pcVar21 = *(code **)(*(int *)(iVar7 + 0x230) + 0x14);
          if (pcVar21 == (code *)0x0) {
            *(undefined1 *)(unaff_r7 + 0x51) = 1;
          }
          else {
            iVar14 = (*pcVar21)();
            if (iVar14 != 0) goto code_r0x0c12ac62;
          }
          *(byte *)(iVar7 + 0x209) = *(byte *)(iVar7 + 0x209) | 0x40;
        }
        *(undefined1 *)(unaff_r7 + 0x4e) = 0;
        if (*(char *)(unaff_r7 + 0x51) == '\0') goto code_r0x0c12a9c2;
        break;
      }
      if (*(int *)(*(int *)(iVar7 + 0x230) + 0x18) == 0) goto code_r0x0c12abec;
    }
    *(undefined1 *)(unaff_r7 + 0x4e) = 0;
code_r0x0c12a9c2:
    FUN_0c123590();
    goto LAB_0c129686;
  case 7:
    if ((*(int *)(unaff_r4 + 0xc) == 0) ||
       (pcVar21 = *(code **)(*(int *)(*(int *)(unaff_r4 + 0xc) + 0x230) + 0x18),
       pcVar21 == (code *)0x0)) {
code_r0x0c12abec:
      *(undefined1 *)(unaff_r7 + 0x51) = 1;
      *(undefined1 *)(unaff_r7 + 0x4e) = 0;
    }
    else {
      *(undefined1 *)(unaff_r7 + 0x51) = 0;
      iVar7 = (*pcVar21)();
      *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
      if (iVar7 != 0) {
code_r0x0c12ae5c:
        iVar7 = 0;
        FUN_0c125a24();
        goto code_r0x0c12aa86;
      }
      cVar1 = *(char *)(unaff_r7 + 0x51);
joined_r0x0c12ae00:
      if (cVar1 == '\0') goto LAB_0c129686;
    }
    break;
  case 8:
    if (*(int *)(unaff_r4 + 0x1b0) != 0) {
      FUN_0c125ee4();
      iVar7 = (**(code **)(unaff_r4 + 0x1b0))
                        (*(undefined4 *)(unaff_r4 + 0x1b4),unaff_r4 + 0xcd8,unaff_r4 + 0xd10,
                         *(undefined4 *)(unaff_r4 + 0xd08));
      uVar10 = FUN_0c125ee4();
      if (iVar7 != 0) {
        func_0x0c12f298(uVar10,0x2c65527f);
        *(undefined1 *)(unaff_r7 + 0x4e) = 0x2a;
        goto code_r0x0c12ab90;
      }
    }
    iVar7 = *(int *)(unaff_r4 + 0xc);
    if (*(char *)(unaff_r4 + 0x669) == '\x01') {
      if ((int)((uint)*(byte *)(iVar7 + 0x208) << 0x19) < 0) {
        *(byte *)(iVar7 + 0x208) = *(byte *)(iVar7 + 0x208) & 0xbf;
      }
      FUN_0c123590();
      *(undefined1 *)(unaff_r7 + 0x4e) = 0;
      goto LAB_0c1296ac;
    }
    pcVar21 = *(code **)(*(int *)(iVar7 + 0x230) + 8);
    if (pcVar21 == (code *)0x0) {
      *(undefined1 *)(unaff_r7 + 0x4e) = 0;
    }
    else {
      iVar7 = (*pcVar21)();
      *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
      if (iVar7 != 0) {
        if (iVar7 == 0x37) {
          if (*(char *)(*(int *)(unaff_r4 + 0xc) + 0x208) < '\0') {
            *(undefined4 *)(unaff_r7 + 0x70) = 0;
            iVar7 = FUN_0c126054();
            if (iVar7 != 0) {
              *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
              *(undefined1 *)(unaff_r7 + 0x53) = 1;
            }
            iVar7 = FUN_0c125a24();
            if (*(int *)(unaff_r7 + 0x70) == 0) {
              *(undefined1 *)(unaff_r7 + 0x53) = 1;
            }
            else if ((iVar7 == 0) || (iVar7 == 0x37)) {
              iVar7 = on_destroy();
              if (iVar7 == 0) {
                FUN_0c123590();
                *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
                goto code_r0x0c12ad9a;
              }
              *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
            }
            else {
              *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
            }
            goto code_r0x0c12adbe;
          }
        }
        else if (*(int *)(unaff_r4 + 0xc) == 0) goto code_r0x0c12ab96;
        goto code_r0x0c12ab90;
      }
    }
    if (*(char *)(unaff_r7 + 0x50) == '\0') {
      iVar7 = 0;
code_r0x0c12ad2a:
      FUN_0c123590();
      goto LAB_0c12a748;
    }
    if ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0xc) + 0x209) << 0x1a) < 0) goto code_r0x0c12a9c2;
    break;
  case 9:
    if ((*(int *)(unaff_r4 + 0xc) != 0) &&
       (pcVar21 = *(code **)(*(int *)(*(int *)(unaff_r4 + 0xc) + 0x230) + 0x1c),
       pcVar21 != (code *)0x0)) {
      *(undefined1 *)(unaff_r7 + 0x50) = 0;
      iVar7 = (*pcVar21)();
      *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
      if (iVar7 != 0) goto code_r0x0c12ae5c;
      cVar1 = *(char *)(unaff_r7 + 0x50);
      goto joined_r0x0c12ae00;
    }
    *(undefined1 *)(unaff_r7 + 0x50) = 1;
    *(undefined1 *)(unaff_r7 + 0x4e) = 0;
    break;
  case 10:
    iVar7 = *(int *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    pcVar21 = *(code **)(*(int *)(iVar7 + 0x230) + 0x10);
    if (pcVar21 == (code *)0x0) {
      *(undefined1 *)(unaff_r7 + 0x4e) = 0;
    }
    else {
      iVar7 = (*pcVar21)();
      *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
      if (iVar7 != 0) goto code_r0x0c12ae5c;
    }
    if (*(int *)(unaff_r7 + 0x54) == 0) goto LAB_0c129686;
    break;
  case 0xb:
    if ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0xc) + 0x20a) << 0x1b) < 0) {
      FUN_0c1259e2(*(undefined4 *)(unaff_r7 + 0x2c));
    }
    if ((*(int *)(*(int *)(unaff_r4 + 0xc) + 0x248) == -1) &&
       (*(int *)(*(int *)(unaff_r4 + 0xc) + 0x24c) == -1)) {
      iVar7 = -1;
      goto code_r0x0c12ad2a;
    }
    break;
  case 0xc:
    iVar14 = *(int *)(unaff_r4 + 0x200);
    iVar7 = *(int *)(unaff_r4 + 0x204);
    lVar24 = *(longlong *)(unaff_r4 + 0x200);
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    *(undefined1 *)(unaff_r7 + 0x58) = 0;
    if (iVar14 != 0 || iVar7 != 0) {
      lVar24 = func_0x0c475628(*(undefined4 *)(unaff_r4 + 0x6a0),*(undefined4 *)(unaff_r4 + 0x6a4),
                               *(undefined4 *)(unaff_r4 + 0x750),*(undefined4 *)(unaff_r4 + 0x754));
    }
    if (*(int *)(unaff_r4 + 0x208) == 0 && *(int *)(unaff_r4 + 0x20c) == 0) {
      bVar23 = lVar24 == 0;
    }
    else {
      uVar25 = func_0x0c475628(*(undefined4 *)(unaff_r4 + 0x698),*(undefined4 *)(unaff_r4 + 0x69c),
                               *(undefined4 *)(unaff_r4 + 0x768),*(undefined4 *)(unaff_r4 + 0x76c));
      bVar23 = ((int)lVar24 == 0 && (int)uVar25 == 0) &&
               ((int)((ulonglong)lVar24 >> 0x20) == 0 && (int)((ulonglong)uVar25 >> 0x20) == 0);
    }
    if (!bVar23) {
      func_0x0c13bd40();
      FUN_0c123590();
code_r0x0c12afae:
      FUN_0c125168();
      goto LAB_0c129686;
    }
    iVar7 = FUN_0c1275f0(*(undefined4 *)(unaff_r4 + 0xc));
    *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
    if ((*(char *)(unaff_r7 + 0x4f) == '\0') && (iVar7 != 0x38)) {
code_r0x0c12b0b6:
      bVar23 = false;
    }
    else {
      iVar14 = FUN_0c126054();
      if (iVar14 == 0) {
        if (*(int *)(unaff_r7 + 0x70) == 0) goto code_r0x0c12b0b6;
        bVar23 = true;
        *(char *)(unaff_r7 + 0x4e) = (char)iVar14;
        *(undefined1 *)(unaff_r7 + 0x4f) = 1;
      }
      else {
        if (iVar7 != 0) goto code_r0x0c12b0b6;
        *(char *)(unaff_r7 + 0x4e) = (char)iVar14;
        bVar23 = false;
      }
    }
    uVar6 = (uint)*(byte *)(unaff_r7 + 0x4e);
    if (uVar6 == 0) {
      if (*(char *)(unaff_r7 + 0x4f) == '\0') {
        if (*(char *)(unaff_r7 + 0x58) != '\0') {
          FUN_0c125168();
          iVar7 = 0;
          goto LAB_0c12a748;
        }
        goto LAB_0c129686;
      }
      if (*(int *)(unaff_r4 + 0x118) == 0) {
        if (!bVar23) {
          if (*(int *)(unaff_r4 + 0x114) != 0) {
            (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x70));
            uVar10 = *(undefined4 *)(unaff_r4 + 0x114);
            *(undefined4 *)(unaff_r4 + 0x114) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = uVar10;
            iVar7 = on_destroy();
            *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
            (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x70));
            if (iVar7 != 0) {
              *(undefined1 *)(unaff_r7 + 0x53) = 1;
              iVar7 = FUN_0c125a24();
              *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
              if (iVar7 != 0) goto LAB_0c129686;
            }
          }
          break;
        }
      }
      else if (!bVar23) {
        (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x70));
        uVar10 = *(undefined4 *)(unaff_r4 + 0x118);
        *(undefined4 *)(unaff_r4 + 0x118) = 0;
        *(undefined4 *)(unaff_r7 + 0x70) = uVar10;
      }
      FUN_0c125a24();
      iVar7 = on_destroy();
      *(char *)(unaff_r7 + 0x4e) = (char)iVar7;
      if (iVar7 == 0) {
        FUN_0c123590();
code_r0x0c12ad9a:
        iVar7 = -1;
        goto code_r0x0c12ad9e;
      }
code_r0x0c12adbe:
      iVar7 = 0;
code_r0x0c12ad9e:
      (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x70));
      goto LAB_0c12a748;
    }
    goto code_r0x0c12ae9c;
  case 0xd:
    iVar7 = func_0x0c13dcf8();
    if (iVar7 == 0) {
      uVar6 = func_0x0c12f4fc();
      *(char *)(unaff_r7 + 0x4e) = (char)uVar6;
      if (uVar6 == 0) {
        lVar24 = *(longlong *)(unaff_r4 + 0x200);
        if (*(int *)(unaff_r4 + 0x200) != 0 || *(int *)(unaff_r4 + 0x204) != 0) {
          lVar24 = func_0x0c475628(*(undefined4 *)(unaff_r4 + 0x6a0),
                                   *(undefined4 *)(unaff_r4 + 0x6a4),
                                   *(undefined4 *)(unaff_r4 + 0x750),
                                   *(undefined4 *)(unaff_r4 + 0x754));
        }
        if (*(int *)(unaff_r4 + 0x208) == 0 && *(int *)(unaff_r4 + 0x20c) == 0) {
          bVar23 = lVar24 == 0;
        }
        else {
          uVar25 = func_0x0c475628(*(undefined4 *)(unaff_r4 + 0x698),
                                   *(undefined4 *)(unaff_r4 + 0x69c),
                                   *(undefined4 *)(unaff_r4 + 0x768),
                                   *(undefined4 *)(unaff_r4 + 0x76c));
          bVar23 = ((int)lVar24 == 0 && (int)uVar25 == 0) &&
                   ((int)((ulonglong)uVar25 >> 0x20) == 0 && (int)((ulonglong)lVar24 >> 0x20) == 0);
        }
        if (bVar23) {
          FUN_0c123590();
          func_0x0c13bd40();
          goto LAB_0c129686;
        }
        goto code_r0x0c12afae;
      }
    }
    else {
      uVar6 = 0x2a;
      *(undefined1 *)(unaff_r7 + 0x4e) = 0x2a;
    }
code_r0x0c12ae9c:
    if ((-1 < *(int *)(*(int *)(*(int *)(unaff_r4 + 0xc) + 0x230) + 0x4c) << 0x1e) &&
       (uVar6 != 0x5c)) {
      FUN_0c1244dc(*(int *)(unaff_r4 + 0xc),2);
    }
    FUN_0c125a24();
LAB_0c129686:
    iVar7 = 0;
    goto LAB_0c12a748;
  case 0xe:
    if (*(int *)(unaff_r4 + 0xc) != 0) {
      if ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0xc) + 0x20a) << 0x1b) < 0) {
        FUN_0c1259e2(*(undefined4 *)(unaff_r7 + 0x2c));
      }
      cVar1 = *(char *)(unaff_r7 + 0x4e);
      uVar5 = FUN_0c125a24();
      if (cVar1 == '\0') {
        *(undefined1 *)(unaff_r7 + 0x4e) = uVar5;
      }
    }
    break;
  case 0x10:
    goto code_r0x0c12b1d8;
  default:
    return 4;
  }
LAB_0c12a9d4:
  FUN_0c123590();
LAB_0c1296ac:
  iVar7 = -1;
  goto LAB_0c12a748;
code_r0x0c1296c2:
  *(undefined1 *)(unaff_r7 + 0x4e) = 0;
  func_0x0c13bbdc((undefined4 *)(unaff_r7 + 0x38));
  uVar10 = *(undefined4 *)(unaff_r7 + 0x3c);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar18 = *(undefined4 *)(unaff_r7 + 0x44);
  puVar11 = *(undefined4 **)(unaff_r7 + 0x30);
  *puVar11 = *(undefined4 *)(unaff_r7 + 0x38);
  puVar11[1] = uVar10;
  puVar11[2] = uVar16;
  puVar11[3] = uVar18;
  if (*(int *)(unaff_r4 + 0x1d4) != 0) {
    FUN_0c125168();
  }
  if (*(int *)(unaff_r4 + 0x1d8) != 0) {
    FUN_0c125168();
  }
  func_0x0c134190();
  func_0x0c4349c0(unaff_r4 + 0x78,0,0xb8);
  *(undefined4 *)(unaff_r4 + 0x80) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x84) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x78) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x7c) = 0xffffffff;
  iVar7 = *(int *)(unaff_r4 + 0x6c);
  if (iVar7 == 0) {
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(iVar7 + 0xb8);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar7 + 0xb4);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
  if (*(int *)(unaff_r4 + 0xc00) == 0) {
    uVar8 = 3;
code_r0x0c12b3b0:
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    goto LAB_0c12a71c;
  }
  unaff_r5 = func_0x0c133f00();
  if (unaff_r5 == 0) {
    uVar8 = 0x1b;
    goto code_r0x0c12b3b0;
  }
  uVar8 = func_0x0c13794c();
  if (uVar8 != 0) goto LAB_0c129c0c;
  if (*(int *)(unaff_r4 + 0x5dc) != 0) {
    iVar7 = (*pcRam200a1a04)();
    *(int *)(unaff_r5 + 0xf8) = iVar7;
    if (iVar7 == 0) goto LAB_0c1298a6;
  }
  if (*(int *)(unaff_r4 + 0x5c4) != 0) {
    iVar7 = (*pcRam200a1a04)();
    *(int *)(unaff_r5 + 0xfc) = iVar7;
    if (iVar7 == 0) goto LAB_0c1298a6;
  }
  if (*(int *)(unaff_r4 + 0x5c8) != 0) {
    iVar7 = (*pcRam200a1a04)();
    *(int *)(unaff_r5 + 0x2b4) = iVar7;
    if (iVar7 == 0) goto LAB_0c1298a6;
    *(byte *)(unaff_r5 + 0x20b) =
         *(byte *)(unaff_r5 + 0x20b) & 0xfe |
         (byte)(((uint)*(byte *)(unaff_r4 + 0x66f) << 0x1e) >> 0x1f);
  }
  uVar6 = func_0x0c13a790();
  if (uVar6 != 0) goto LAB_0c1299dc;
  if ((*(int *)(*(int *)(unaff_r5 + 0x234) + 0x4c) << 0x1f < 0) &&
     ((int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x1f) < 0)) {
    *(byte *)(unaff_r5 + 0x208) = *(byte *)(unaff_r5 + 0x208) | 8;
  }
  if ((*(ushort *)(unaff_r4 + 0x14c) != 0) && ((int)((uint)*(byte *)(unaff_r4 + 0xc8c) << 0x1b) < 0)
     ) {
    *(uint *)(unaff_r5 + 0x2d0) = (uint)*(ushort *)(unaff_r4 + 0x14c);
    func_0x0c13665c(unaff_r7 + 0x70,0x10,0x2c7af0ac);
    iVar7 = func_0x0c13752c(*(undefined4 *)(unaff_r4 + 0xbd8),6,unaff_r7 + 0x70,0);
    if (iVar7 != 0) goto LAB_0c1298a6;
  }
  piVar9 = (int *)(unaff_r5 + 0xec);
  if ((*(char *)(unaff_r4 + 0x4b4) == '\x02') && (*(int *)(unaff_r4 + 0xc7c) != 0)) {
    (*pcRam200a19cc)(*(undefined4 *)(unaff_r5 + 0xec));
    pcVar21 = pcRam200a19cc;
    *(undefined4 *)(unaff_r5 + 0xec) = 0;
    (*pcVar21)(*(undefined4 *)(unaff_r5 + 0xf0));
    *(undefined4 *)(unaff_r5 + 0xf0) = 0;
    (*pcRam200a19cc)(*(undefined4 *)(unaff_r4 + 0xc7c));
    *(undefined4 *)(unaff_r4 + 0xc7c) = 0;
  }
  if (*(int *)(unaff_r4 + 0x574) != 0) {
    (*pcRam200a19cc)(*(undefined4 *)(unaff_r5 + 0xf4));
    iVar7 = (*pcRam200a1a04)(*(undefined4 *)(unaff_r4 + 0x574));
    *(int *)(unaff_r5 + 0xf4) = iVar7;
    if (iVar7 == 0) goto LAB_0c1298a6;
  }
  *(byte *)(unaff_r5 + 0x20a) = *(byte *)(unaff_r5 + 0x20a) & 0xfb;
  if ((*(char *)(unaff_r4 + 0x4b4) != '\0') && (*(int *)(unaff_r4 + 0x56c) == 0)) {
    *(undefined1 *)(unaff_r7 + 0x58) = 0;
    *(undefined1 *)(unaff_r7 + 0x70) = 0;
    bVar23 = *(int *)(unaff_r4 + 0xbe8) != 0;
    if (bVar23) {
      piVar9 = (int *)(unaff_r4 + 0xbe8);
    }
    if (*(int *)(unaff_r4 + 0x514) == 0) {
      iVar7 = func_0x0c4517fc(*(undefined4 *)(unaff_r5 + 0x5c),piVar9,unaff_r5 + 0xf0,
                              unaff_r7 + 0x58);
    }
    else {
      iVar7 = func_0x0c13d4dc(*(undefined4 *)(unaff_r5 + 0x5c),piVar9,unaff_r5 + 0xf0,
                              unaff_r7 + 0x58);
    }
    if (iVar7 < 1) {
      if (iVar7 != 0) {
        func_0x0c12f298();
        uVar8 = 0x1a;
        goto LAB_0c129994;
      }
      *(byte *)(unaff_r5 + 0x20a) = *(byte *)(unaff_r5 + 0x20a) | 4;
    }
    else {
      func_0x0c12d600();
    }
    if (bVar23) {
      (*pcRam200a19cc)(*(undefined4 *)(unaff_r5 + 0xec));
      *(undefined4 *)(unaff_r5 + 0xec) = 0;
      iVar7 = (*pcRam200a1a04)(*piVar9);
      *(int *)(unaff_r5 + 0xec) = iVar7;
      if (iVar7 == 0) goto LAB_0c1298a6;
    }
    if ((*piVar9 == 0) && (*(int *)(unaff_r5 + 0xf0) != 0)) {
      iVar7 = (*pcRam200a1a04)(0x2c62996e);
      *piVar9 = iVar7;
      if (iVar7 == 0) goto LAB_0c1298a6;
    }
  }
  if ((*piVar9 != 0) && (uVar6 = func_0x0c1333ac(unaff_r4 + 0xc7c), uVar6 != 0)) goto LAB_0c1299dc;
  if (*(int *)(unaff_r4 + 0xc7c) == 0) {
code_r0x0c12984e:
    if ((*(int *)(unaff_r5 + 0xf0) != 0) && (uVar6 = func_0x0c1333ac(unaff_r4 + 0xc80), uVar6 != 0))
    goto LAB_0c1299dc;
    if (*(int *)(unaff_r4 + 0xc80) != 0) {
      iVar7 = func_0x0c13752c(*(undefined4 *)(unaff_r4 + 0xbd8),3,*(int *)(unaff_r4 + 0xc80),0x80);
      if (iVar7 != 0) goto code_r0x0c129a02;
      if (*(int *)(unaff_r5 + 0xf0) == 0) {
        iVar7 = (*pcRam200a1a04)(*(undefined4 *)(unaff_r4 + 0xc80));
        *(int *)(unaff_r5 + 0xf0) = iVar7;
        if (iVar7 == 0) goto LAB_0c1298a6;
      }
    }
  }
  else {
    iVar7 = func_0x0c13752c(*(undefined4 *)(unaff_r4 + 0xbd8),2,*(int *)(unaff_r4 + 0xc7c),0x80);
    if (iVar7 == 0) {
      if (*piVar9 == 0) {
        iVar7 = (*pcRam200a1a04)(*(undefined4 *)(unaff_r4 + 0xc7c));
        *piVar9 = iVar7;
        if (iVar7 == 0) goto LAB_0c1298a6;
      }
      goto code_r0x0c12984e;
    }
code_r0x0c129a02:
    uVar6 = func_0x0c134178();
    if (uVar6 != 0) goto LAB_0c1299dc;
  }
  if ((*(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x1a < 0) && (*(int *)(unaff_r4 + 0xc7c) == 0)
     ) {
    uVar16 = 0x2c654eb8;
    uVar10 = 0x2c654ec8;
  }
  else {
    uVar16 = 0x2c62996e;
    uVar10 = 0x2c62996e;
  }
  if (*(int *)(unaff_r5 + 0xec) == 0) {
    iVar7 = (*pcRam200a1a04)(uVar10);
    *(int *)(unaff_r5 + 0xec) = iVar7;
    if (iVar7 == 0) goto LAB_0c1298a6;
  }
  if (*(int *)(unaff_r5 + 0xf0) == 0) {
    iVar7 = (*pcRam200a1a04)(uVar16);
    *(int *)(unaff_r5 + 0xf0) = iVar7;
    if (iVar7 == 0) goto LAB_0c1298a6;
  }
  uVar8 = func_0x0c1380e4();
  if ((uVar8 == 0) && (uVar8 = func_0x0c133ed8(), uVar8 == 0)) {
    if ((((int)((uint)*(byte *)(unaff_r5 + 0x209) << 0x1e) < 0) &&
        (uVar6 = func_0x0c133ed8(), uVar6 != 0)) ||
       (((int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x1f) < 0 &&
        (uVar6 = func_0x0c133ed8(), uVar6 != 0)))) goto LAB_0c1299dc;
    in_r3 = (uint)*(byte *)(unaff_r5 + 0x208);
    unaff_r11 = uVar8;
    goto code_r0x0c129b04;
  }
LAB_0c129c0c:
  if (uVar8 != 0x59) goto LAB_0c129994;
LAB_0c12a6a2:
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  uVar8 = 0x59;
  goto LAB_0c12a71c;
LAB_0c1298a6:
  uVar8 = 0x1b;
  goto LAB_0c129994;
code_r0x0c12b1d8:
  *(undefined1 *)(unaff_r4 + 0x29) = *(undefined1 *)(unaff_r7 + 0x4e);
  return 0;
}


