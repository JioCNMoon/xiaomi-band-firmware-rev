// FUN_0c7fb6b8 @ 0xc7fb6b8  (thumb)

undefined4 * FUN_0c7fb6b8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  int *unaff_r4;
  int iVar16;
  int *piVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  undefined4 unaff_r5;
  uint uVar21;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  undefined4 uVar22;
  int in_lr;
  bool bVar23;
  undefined8 uVar24;
  undefined4 in_stack_00000050;
  
  if (in_lr == 0) {
    iVar3 = (**(code **)(*unaff_r4 + 0x18))();
    iVar16 = *(int *)(unaff_r7 + 300) - *(int *)(unaff_r7 + 0x128);
    if (0 < iVar3) {
      iVar16 = iVar3 * (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) + iVar16;
      unaff_r5 = *(undefined4 *)(unaff_r7 + 0x144);
      goto LAB_0c7fb6c6;
    }
    if (*(int *)(unaff_r7 + 0x110) == *(int *)(unaff_r7 + 0x114)) {
      unaff_r5 = *(undefined4 *)(unaff_r7 + 0x144);
      goto LAB_0c7fb6c6;
    }
    iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x148) + 0x20))();
    iVar3 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x144),
                         -(((*(int *)(unaff_r7 + 0x128) - *(int *)(unaff_r7 + 0x124)) - iVar3) +
                          iVar16),1);
    if (iVar3 != 0) goto LAB_0c7fb4ca;
    uVar6 = unaff_r9[1];
    uVar10 = unaff_r9[2];
    uVar13 = unaff_r9[3];
    *(uint *)(unaff_r7 + 0x14c) = *unaff_r9;
    *(uint *)(unaff_r7 + 0x150) = uVar6;
    *(uint *)(unaff_r7 + 0x154) = uVar10;
    *(uint *)(unaff_r7 + 0x158) = uVar13;
    uVar6 = unaff_r9[5];
    *(uint *)(unaff_r7 + 0x15c) = unaff_r9[4];
    *(uint *)(unaff_r7 + 0x160) = uVar6;
LAB_0c7fb6d6:
    *(undefined4 *)(unaff_r7 + 0x10c) = 0;
    *(undefined4 *)(unaff_r7 + 0x110) = 0;
    *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
    *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
    *(undefined4 *)(unaff_r7 + 0x114) = 0;
    *(undefined4 *)(unaff_r7 + 0x180) = 0;
    iVar3 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x144),0,2);
    if (iVar3 == 0) {
      uVar22 = location(*(undefined4 *)(unaff_r7 + 0x144));
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
    }
    else {
      uVar22 = 0xffffffff;
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
    }
  }
  else {
    iVar16 = *(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110);
LAB_0c7fb6c6:
    iVar3 = FUN_0c12b198(unaff_r5,-iVar16,1);
    if (iVar3 == 0) goto LAB_0c7fb6d6;
LAB_0c7fb4ca:
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
    uVar22 = 0xffffffff;
  }
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(uint *)(unaff_r7 + 0x50) = *(uint *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(uint *)(unaff_r7 + 0x60) = *(uint *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar6 = *(uint *)(unaff_r7 + 0x54);
  uVar10 = *(uint *)(unaff_r7 + 0x58);
  uVar13 = *(uint *)(unaff_r7 + 0x5c);
  *unaff_r9 = *(uint *)(unaff_r7 + 0x50);
  unaff_r9[1] = uVar6;
  unaff_r9[2] = uVar10;
  unaff_r9[3] = uVar13;
  uVar6 = *(uint *)(unaff_r7 + 100);
  uVar10 = *(uint *)(unaff_r7 + 0x68);
  uVar13 = *(uint *)(unaff_r7 + 0x6c);
  unaff_r9[4] = *(uint *)(unaff_r7 + 0x60);
  unaff_r9[5] = uVar6;
  unaff_r9[6] = uVar10;
  unaff_r9[7] = uVar13;
  uVar6 = *(uint *)(unaff_r7 + 0x14);
  if (uVar6 != 0) {
    piVar15 = *(int **)(unaff_r7 + 0x148);
    if (piVar15 == (int *)0x0) goto LAB_0c7fc01a;
    uVar6 = *(uint *)(unaff_r7 + 0x180);
    if ((int)(uVar6 << 0x1b) < 0) {
      uVar6 = *(uint *)(unaff_r7 + 0x118);
      if (*(uint *)(unaff_r7 + 0x11c) != uVar6) {
        iVar3 = FUN_0c14ca74(unaff_r7 + 0x104,0xffffffff);
        if (iVar3 == -1) goto LAB_0c7fb58a;
        piVar15 = *(int **)(unaff_r7 + 0x148);
      }
      while( true ) {
        iVar3 = (**(code **)(*piVar15 + 0x14))
                          (piVar15,unaff_r7 + 0x14c,*(int *)(unaff_r7 + 0x124),
                           *(int *)(unaff_r7 + 0x138) + *(int *)(unaff_r7 + 0x124));
        iVar19 = *(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 0x124);
        uVar6 = *(uint *)(unaff_r7 + 0x144);
        iVar16 = FUN_0c12b54c(*(int *)(unaff_r7 + 0x124),1,iVar19);
        if (iVar19 != iVar16) break;
        if (iVar3 != 1) {
          if ((iVar3 != 2) && (iVar3 = FUN_0c12b678(*(undefined4 *)(unaff_r7 + 0x144)), iVar3 == 0))
          {
            uVar6 = *(uint *)(unaff_r7 + 0x144);
            *(uint *)(unaff_r7 + 0x14) = uVar6;
            goto LAB_0c7fbc38;
          }
          break;
        }
        piVar15 = *(int **)(unaff_r7 + 0x148);
      }
      goto LAB_0c7fb58a;
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x164);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x168);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x16c);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x170);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x174);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x178);
      if (*(char *)(unaff_r7 + 0x186) == '\0') {
        iVar3 = (**(code **)(*piVar15 + 0x18))(piVar15);
        iVar16 = *(int *)(unaff_r7 + 300) - *(int *)(unaff_r7 + 0x128);
        if (0 < iVar3) {
          iVar16 = iVar3 * (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) + iVar16;
          uVar6 = *(uint *)(unaff_r7 + 0x144);
          *(uint *)(unaff_r7 + 0x14) = uVar6;
          goto LAB_0c7fbc0c;
        }
        if (*(int *)(unaff_r7 + 0x110) == *(int *)(unaff_r7 + 0x114)) {
          uVar6 = *(uint *)(unaff_r7 + 0x144);
          *(uint *)(unaff_r7 + 0x14) = uVar6;
          goto LAB_0c7fbc0c;
        }
        iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x148) + 0x20))
                          (*(int **)(unaff_r7 + 0x148),unaff_r7 + 0x18,
                           *(undefined4 *)(unaff_r7 + 0x124));
        uVar6 = ((*(int *)(unaff_r7 + 0x128) - *(int *)(unaff_r7 + 0x124)) - iVar3) + iVar16;
        iVar3 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x144),-uVar6,1);
        if (iVar3 != 0) goto LAB_0c7fb58a;
        *(undefined4 *)(unaff_r7 + 0x14c) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x20);
        *(undefined4 *)(unaff_r7 + 0x158) = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x15c) = *(undefined4 *)(unaff_r7 + 0x28);
        *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x2c);
      }
      else {
        uVar6 = *(uint *)(unaff_r7 + 0x110);
        iVar16 = *(int *)(unaff_r7 + 0x114) - uVar6;
LAB_0c7fbc0c:
        iVar3 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x14),-iVar16,1);
        if (iVar3 != 0) goto LAB_0c7fb58a;
      }
      uVar6 = 0;
      *(undefined4 *)(unaff_r7 + 0x10c) = 0;
      *(undefined4 *)(unaff_r7 + 0x110) = 0;
      *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
      *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
      *(undefined4 *)(unaff_r7 + 0x114) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
      *(undefined4 *)(unaff_r7 + 0x180) = 0;
    }
LAB_0c7fbc38:
    iVar3 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x14),0);
    if (iVar3 == 0) {
      uVar6 = unaff_r9[1];
      uVar10 = unaff_r9[2];
      uVar13 = unaff_r9[3];
      *(uint *)(unaff_r7 + 0x18) = *unaff_r9;
      *(uint *)(unaff_r7 + 0x1c) = uVar6;
      *(uint *)(unaff_r7 + 0x20) = uVar10;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      uVar6 = unaff_r9[5];
      *(uint *)(unaff_r7 + 0x28) = unaff_r9[4];
      *(uint *)(unaff_r7 + 0x2c) = uVar6;
      uVar6 = *(uint *)(unaff_r7 + 0x24);
      *(uint *)(unaff_r7 + 0x14c) = *(uint *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x20);
      *(uint *)(unaff_r7 + 0x158) = uVar6;
      *(uint *)(unaff_r7 + 0x15c) = *(uint *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x2c);
    }
  }
LAB_0c7fb58a:
  iVar3 = FUN_0c6896b4(uVar22);
  if (iVar3 == 0) {
    FUN_0c85475c(3,0x2cc99ef4,0x2cc99eb8,0x8e);
    goto LAB_0c7fbe5c;
  }
  FUN_0c14d278(unaff_r7 + 0x104,iVar3,uVar22);
  iVar16 = *(int *)(unaff_r7 + 0x144);
  if (iVar16 == 0) {
LAB_0c7fbca0:
    iVar16 = *(int *)(*(int *)(unaff_r7 + 0xfc) + -0xc) + unaff_r7 + 0xfc;
    FUN_0c14bd94(iVar16,*(uint *)(iVar16 + 0x10) | 4);
  }
  else {
    piVar15 = *(int **)(unaff_r7 + 0x148);
    if (piVar15 == (int *)0x0) goto LAB_0c7fc01a;
    if (*(int *)(unaff_r7 + 0x180) << 0x1b < 0) {
      if (*(int *)(unaff_r7 + 0x11c) == *(int *)(unaff_r7 + 0x118)) {
LAB_0c7fb5f0:
        while( true ) {
          iVar19 = (**(code **)(*piVar15 + 0x14))
                             (piVar15,unaff_r7 + 0x14c,*(int *)(unaff_r7 + 0x124),
                              *(int *)(unaff_r7 + 0x138) + *(int *)(unaff_r7 + 0x124));
          iVar20 = *unaff_r9 - *(int *)(unaff_r7 + 0x124);
          iVar2 = FUN_0c12b54c(*(int *)(unaff_r7 + 0x124),1,iVar20,*(undefined4 *)(unaff_r7 + 0x144)
                              );
          if (iVar20 != iVar2) break;
          if (iVar19 != 1) {
            if ((iVar19 != 2) &&
               (iVar19 = FUN_0c12b678(*(undefined4 *)(unaff_r7 + 0x144)), iVar19 == 0))
            goto LAB_0c7fb8c0;
            break;
          }
          piVar15 = *(int **)(unaff_r7 + 0x148);
        }
      }
      else {
        iVar19 = FUN_0c14ca74(unaff_r7 + 0x104,0xffffffff);
        if (iVar19 != -1) {
          piVar15 = *(int **)(unaff_r7 + 0x148);
          goto LAB_0c7fb5f0;
        }
      }
LAB_0c7fb624:
      iVar19 = 0;
    }
    else {
      if (*(int *)(unaff_r7 + 0x180) << 0x1c < 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x168);
        uVar10 = *(uint *)(unaff_r7 + 0x16c);
        uVar13 = *(uint *)(unaff_r7 + 0x170);
        *unaff_r9 = *(uint *)(unaff_r7 + 0x164);
        unaff_r9[1] = uVar6;
        unaff_r9[2] = uVar10;
        unaff_r9[3] = uVar13;
        uVar6 = *(uint *)(unaff_r7 + 0x178);
        cVar1 = *(char *)(unaff_r7 + 0x186);
        unaff_r9[4] = *(uint *)(unaff_r7 + 0x174);
        unaff_r9[5] = uVar6;
        if (cVar1 == '\0') {
          iVar19 = (**(code **)(*piVar15 + 0x18))(piVar15);
          iVar2 = *(int *)(unaff_r7 + 300) - *(int *)(unaff_r7 + 0x128);
          if (0 < iVar19) {
            iVar2 = iVar19 * (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) + iVar2;
            iVar19 = *(int *)(unaff_r7 + 0x144);
            goto LAB_0c7fb89c;
          }
          if (*(int *)(unaff_r7 + 0x110) == *(int *)(unaff_r7 + 0x114)) {
            iVar19 = *(int *)(unaff_r7 + 0x144);
            goto LAB_0c7fb89c;
          }
          iVar19 = (**(code **)(**(int **)(unaff_r7 + 0x148) + 0x20))();
          iVar19 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x144),
                                -(((*(int *)(unaff_r7 + 0x128) - *(int *)(unaff_r7 + 0x124)) -
                                  iVar19) + iVar2),1);
          if (iVar19 != 0) goto LAB_0c7fb624;
          uVar6 = unaff_r9[1];
          uVar10 = unaff_r9[2];
          uVar13 = unaff_r9[3];
          *(uint *)(unaff_r7 + 0x14c) = *unaff_r9;
          *(uint *)(unaff_r7 + 0x150) = uVar6;
          *(uint *)(unaff_r7 + 0x154) = uVar10;
          *(uint *)(unaff_r7 + 0x158) = uVar13;
          uVar6 = unaff_r9[5];
          *(uint *)(unaff_r7 + 0x15c) = unaff_r9[4];
          *(uint *)(unaff_r7 + 0x160) = uVar6;
        }
        else {
          iVar2 = *(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110);
          iVar19 = iVar16;
LAB_0c7fb89c:
          iVar19 = FUN_0c12b198(iVar19,-iVar2,1);
          if (iVar19 != 0) goto LAB_0c7fb624;
        }
        *(undefined4 *)(unaff_r7 + 0x10c) = 0;
        *(undefined4 *)(unaff_r7 + 0x110) = 0;
        *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
        *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
        *(undefined4 *)(unaff_r7 + 0x114) = 0;
        *(undefined4 *)(unaff_r7 + 0x180) = 0;
      }
LAB_0c7fb8c0:
      iVar19 = unaff_r7 + 0x104;
    }
    iVar16 = FUN_0c12aea0(iVar16);
    if (iVar16 != 0) {
      iVar19 = 0;
    }
    *(undefined4 *)(unaff_r7 + 0x10c) = 0;
    *(undefined4 *)(unaff_r7 + 0x110) = 0;
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
    *(undefined4 *)(unaff_r7 + 0x11c) = 0;
    *(undefined4 *)(unaff_r7 + 0x144) = 0;
    *(undefined4 *)(unaff_r7 + 0x114) = 0;
    *(undefined4 *)(unaff_r7 + 0x120) = 0;
    if ((*(char *)(unaff_r7 + 0x184) != '\0') && (*(int *)(unaff_r7 + 0x124) != 0)) {
      FUN_0c688868();
    }
    if ((*(char *)(unaff_r7 + 0x185) != '\0') && (*(int *)(unaff_r7 + 0x13c) != 0)) {
      FUN_0c688868();
    }
    uVar14 = 0;
    *(int *)(unaff_r7 + 0x124) = unaff_r7 + 0x130;
    *(undefined4 *)(unaff_r7 + 0x138) = 8;
    *(undefined1 *)(unaff_r7 + 0x184) = 0;
    bVar23 = *(char *)(unaff_r7 + 0x186) != '\0';
    if (bVar23) {
      *(undefined4 *)(unaff_r7 + 0x140) = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x140) = 8;
      uVar14 = FUN_0c6896b4();
    }
    *(undefined4 *)(unaff_r7 + 0x13c) = uVar14;
    *(bool *)(unaff_r7 + 0x185) = !bVar23;
    if (iVar19 == 0) goto LAB_0c7fbca0;
  }
  puVar4 = (undefined4 *)FUN_0c8501a4(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc),uVar22,iVar3);
  FUN_0c688868(iVar3);
  if (puVar4 != (undefined4 *)0x0) {
    puVar11 = *(uint **)(unaff_r7 + 0xc);
    uVar6 = (uint)(byte)*puVar11;
    if ((int)(uVar6 << 0x1f) < 0) {
      uVar10 = puVar11[1];
      uVar13 = puVar11[2];
      if (uVar10 < 0xb) {
        *(byte *)unaff_r9 = (byte)(uVar10 << 1);
        uVar6 = unaff_r7 + 0x71;
      }
      else {
        if (0xffffffef < uVar10) {
LAB_0c7fc01a:
          uVar22 = 0xc7fc01f;
          uVar24 = heapcheck();
          puVar4 = (undefined4 *)uVar24;
          *puVar4 = 0x2cda75d4;
          FUN_0c7d63f8(puVar4[2],(int)((ulonglong)uVar24 >> 0x20),puVar4[4],puVar4[5],uVar6,
                       get_fdaily_weather_data,in_stack_00000050,uVar22);
          return puVar4;
        }
        uVar21 = uVar10 + 0x10 & 0xfffffff0;
        uVar6 = FUN_0c689664(uVar21);
        *unaff_r9 = uVar21 | 1;
        unaff_r9[1] = uVar10;
        unaff_r9[2] = uVar6;
      }
      func_0x0c4c7d80(uVar6,uVar13,uVar10 + 1);
    }
    else {
      uVar6 = puVar11[1];
      uVar10 = puVar11[2];
      *unaff_r9 = *puVar11;
      unaff_r9[1] = uVar6;
      unaff_r9[2] = uVar10;
    }
    unaff_r9[3] = 1;
    iVar3 = *(int *)(unaff_r7 + 8);
    unaff_r9[4] = (uint)puVar4;
    piVar15 = *(int **)(iVar3 + 4);
    piVar17 = unaff_r8;
    if (piVar15 != (int *)0x0) {
      uVar10 = unaff_r9[2];
      bVar18 = (byte)*unaff_r9;
      bVar23 = (bVar18 & 1) == 0;
      uVar6 = unaff_r9[1];
      if (bVar23) {
        uVar6 = (uint)(bVar18 >> 1);
      }
      *(uint *)(unaff_r7 + 0x10) = bVar18 & 1;
      *(undefined4 **)(unaff_r7 + 0x14) = puVar4;
      if (bVar23) {
        uVar10 = unaff_r7 + 0x71;
      }
LAB_0c7fb9a2:
      do {
        unaff_r8 = piVar15;
        if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
          uVar13 = unaff_r8[5];
          iVar3 = unaff_r8[6];
        }
        else {
          uVar13 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
          iVar3 = (int)unaff_r8 + 0x11;
        }
        uVar21 = uVar13;
        if (uVar6 <= uVar13) {
          uVar21 = uVar6;
        }
        iVar3 = FUN_0c130b48(uVar10,iVar3,uVar21);
        if (iVar3 == 0) {
          if (uVar13 <= uVar6) goto LAB_0c7fb9d0;
        }
        else if (-1 < iVar3) {
LAB_0c7fb9d0:
          if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
            uVar13 = unaff_r8[5];
            iVar3 = unaff_r8[6];
          }
          else {
            uVar13 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
            iVar3 = (int)unaff_r8 + 0x11;
          }
          uVar21 = uVar6;
          if (uVar13 <= uVar6) {
            uVar21 = uVar13;
          }
          iVar3 = FUN_0c130b48(iVar3,uVar10,uVar21);
          if (iVar3 == 0) {
            if (uVar6 <= uVar13) {
LAB_0c7fb9f8:
              puVar4 = *(undefined4 **)(unaff_r7 + 0x14);
              if (*piVar17 == 0) goto LAB_0c7fba46;
              if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c7fba08;
              goto LAB_0c7fbb48;
            }
          }
          else if (-1 < iVar3) goto LAB_0c7fb9f8;
          if ((int *)unaff_r8[1] == (int *)0x0) {
            puVar4 = *(undefined4 **)(unaff_r7 + 0x14);
            piVar17 = unaff_r8 + 1;
            goto LAB_0c7fba46;
          }
          piVar15 = (int *)unaff_r8[1];
          piVar17 = unaff_r8 + 1;
          goto LAB_0c7fb9a2;
        }
        piVar15 = (int *)*unaff_r8;
        piVar17 = unaff_r8;
      } while ((int *)*unaff_r8 != (int *)0x0);
      puVar4 = *(undefined4 **)(unaff_r7 + 0x14);
    }
LAB_0c7fba46:
    piVar15 = (int *)FUN_0c689664(0x24);
    if ((uint *)(piVar15 + 4) == (uint *)0x0) {
      bVar18 = (byte)*unaff_r9 & 1;
    }
    else {
      bVar18 = 0;
      uVar6 = *unaff_r9;
      uVar10 = unaff_r9[1];
      uVar13 = unaff_r9[2];
      *unaff_r9 = 0;
      unaff_r9[1] = 0;
      unaff_r9[2] = 0;
      piVar15[4] = uVar6;
      piVar15[5] = uVar10;
      piVar15[6] = uVar13;
      iVar3 = *(int *)(unaff_r7 + 0x80);
      piVar15[7] = *(int *)(unaff_r7 + 0x7c);
      piVar15[8] = iVar3;
    }
    piVar7 = *(int **)(unaff_r7 + 8);
    *piVar15 = 0;
    piVar15[1] = 0;
    piVar15[2] = (int)unaff_r8;
    *piVar17 = (int)piVar15;
    iVar3 = *(int *)*piVar7;
    if (iVar3 != 0) {
      *piVar7 = iVar3;
      piVar15 = (int *)*piVar17;
    }
    iVar3 = *(int *)(unaff_r7 + 8);
    piVar17 = *(int **)(iVar3 + 4);
    bVar23 = piVar17 == piVar15;
    if (bVar23) {
      iVar3 = 1;
    }
    uVar9 = (undefined1)iVar3;
    if (!bVar23) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar9;
    if (!bVar23) {
      do {
        piVar7 = (int *)piVar15[2];
        if ((char)piVar7[3] != '\0') break;
        piVar12 = (int *)piVar7[2];
        piVar5 = (int *)*piVar12;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar12[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if (piVar15 != (int *)*piVar7) {
              piVar15 = (int *)piVar7[1];
              iVar3 = *piVar15;
              piVar7[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar7;
                piVar12 = (int *)piVar7[2];
              }
              piVar15[2] = (int)piVar12;
              piVar17 = (int *)*piVar12;
              if (piVar7 == piVar17) {
                *piVar12 = (int)piVar15;
              }
              if (piVar7 != piVar17) {
                piVar12[1] = (int)piVar15;
              }
              *piVar15 = (int)piVar7;
              piVar7[2] = (int)piVar15;
              piVar12 = (int *)piVar15[2];
              piVar7 = piVar15;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar16 = *piVar12;
            iVar3 = *(int *)(iVar16 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar17 = (int *)piVar12[2];
            *(int **)(iVar16 + 8) = piVar17;
            piVar15 = (int *)*piVar17;
            if (piVar15 == piVar12) {
              *piVar17 = iVar16;
            }
            if (piVar15 != piVar12) {
              piVar17[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar12;
            piVar12[2] = iVar16;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar17 = (int *)*piVar7;
          if (piVar15 == piVar17) {
            iVar3 = piVar17[1];
            *piVar7 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar17[2] = (int)piVar12;
            piVar15 = (int *)*piVar12;
            if (piVar7 == piVar15) {
              *piVar12 = (int)piVar17;
            }
            if (piVar7 != piVar15) {
              piVar12[1] = (int)piVar17;
            }
            piVar17[1] = (int)piVar7;
            piVar7[2] = (int)piVar17;
            piVar12 = (int *)piVar17[2];
            piVar7 = piVar17;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar15 = (int *)piVar12[1];
          iVar3 = *piVar15;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar8 = (undefined4 *)piVar12[2];
          piVar15[2] = (int)puVar8;
          piVar17 = (int *)*puVar8;
          if (piVar17 == piVar12) {
            *puVar8 = piVar15;
          }
          if (piVar17 != piVar12) {
            puVar8[1] = piVar15;
          }
          *piVar15 = (int)piVar12;
          piVar12[2] = (int)piVar15;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar17 == piVar12;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar15 = piVar12;
      } while (piVar17 != piVar12);
    }
    *(int *)(*(int *)(unaff_r7 + 8) + 8) = *(int *)(*(int *)(unaff_r7 + 8) + 8) + 1;
    if (bVar18 != 0) {
LAB_0c7fbb48:
      FUN_0c688864(unaff_r9[2],*unaff_r9 & 0xfffffffe);
    }
LAB_0c7fba08:
    *(undefined4 *)(unaff_r7 + 0xfc) = 0x2ccca498;
    *(undefined4 *)(unaff_r7 + 0x188) = 0x2ccca4ac;
    Nfc_NfcID_COMMAND_BATCH(unaff_r7 + 0x104);
    FUN_0c14d990(unaff_r7 + 0xfc,0x2ccca480);
    iIK(unaff_r7 + 0x188);
    return puVar4;
  }
  FUN_0c85475c(3,0x2cc99f14,0x2cc99eb8,0xa3);
LAB_0c7fbe5c:
  *(undefined4 *)(unaff_r7 + 0xfc) = 0x2ccca498;
  *(undefined4 *)(unaff_r7 + 0x188) = 0x2ccca4ac;
  Nfc_NfcID_COMMAND_BATCH(unaff_r7 + 0x104);
  FUN_0c14d990(unaff_r7 + 0xfc,0x2ccca480);
  iIK(unaff_r7 + 0x188);
  return (undefined4 *)0x0;
}


