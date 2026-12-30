// FUN_0c7fb6e0 @ 0xc7fb6e0  (thumb)

undefined4 *
FUN_0c7fb6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  int *piVar16;
  int *piVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  undefined4 uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined4 in_stack_00000050;
  
  *(undefined4 *)(unaff_r7 + 0x128) = param_3;
  *(undefined4 *)(unaff_r7 + 300) = param_3;
  *(undefined4 *)(unaff_r7 + 0x114) = param_4;
  *(undefined4 *)(unaff_r7 + 0x180) = param_4;
  iVar4 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x144),0,2);
  if (iVar4 == 0) {
    uVar22 = location(*(undefined4 *)(unaff_r7 + 0x144));
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
  }
  else {
    uVar22 = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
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
  uVar7 = *(uint *)(unaff_r7 + 0x54);
  uVar11 = *(uint *)(unaff_r7 + 0x58);
  uVar14 = *(uint *)(unaff_r7 + 0x5c);
  *unaff_r9 = *(uint *)(unaff_r7 + 0x50);
  unaff_r9[1] = uVar7;
  unaff_r9[2] = uVar11;
  unaff_r9[3] = uVar14;
  uVar7 = *(uint *)(unaff_r7 + 100);
  uVar11 = *(uint *)(unaff_r7 + 0x68);
  uVar14 = *(uint *)(unaff_r7 + 0x6c);
  unaff_r9[4] = *(uint *)(unaff_r7 + 0x60);
  unaff_r9[5] = uVar7;
  unaff_r9[6] = uVar11;
  unaff_r9[7] = uVar14;
  uVar7 = *(uint *)(unaff_r7 + 0x14);
  if (uVar7 != 0) {
    piVar16 = *(int **)(unaff_r7 + 0x148);
    if (piVar16 == (int *)0x0) goto LAB_0c7fc01a;
    uVar7 = *(uint *)(unaff_r7 + 0x180);
    if ((int)(uVar7 << 0x1b) < 0) {
      uVar7 = *(uint *)(unaff_r7 + 0x118);
      if (*(uint *)(unaff_r7 + 0x11c) != uVar7) {
        iVar4 = FUN_0c14ca74(unaff_r7 + 0x104,0xffffffff);
        if (iVar4 == -1) goto LAB_0c7fb58a;
        piVar16 = *(int **)(unaff_r7 + 0x148);
      }
      while( true ) {
        iVar4 = (**(code **)(*piVar16 + 0x14))
                          (piVar16,unaff_r7 + 0x14c,*(int *)(unaff_r7 + 0x124),
                           *(int *)(unaff_r7 + 0x138) + *(int *)(unaff_r7 + 0x124));
        iVar19 = *(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 0x124);
        uVar7 = *(uint *)(unaff_r7 + 0x144);
        iVar2 = FUN_0c12b54c(*(int *)(unaff_r7 + 0x124),1,iVar19);
        if (iVar19 != iVar2) break;
        if (iVar4 != 1) {
          if ((iVar4 != 2) && (iVar4 = FUN_0c12b678(*(undefined4 *)(unaff_r7 + 0x144)), iVar4 == 0))
          {
            uVar7 = *(uint *)(unaff_r7 + 0x144);
            *(uint *)(unaff_r7 + 0x14) = uVar7;
            goto LAB_0c7fbc38;
          }
          break;
        }
        piVar16 = *(int **)(unaff_r7 + 0x148);
      }
      goto LAB_0c7fb58a;
    }
    if ((int)(uVar7 << 0x1c) < 0) {
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x164);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x168);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x16c);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x170);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x174);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x178);
      if (*(char *)(unaff_r7 + 0x186) == '\0') {
        iVar4 = (**(code **)(*piVar16 + 0x18))(piVar16);
        iVar2 = *(int *)(unaff_r7 + 300) - *(int *)(unaff_r7 + 0x128);
        if (0 < iVar4) {
          iVar2 = iVar4 * (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) + iVar2;
          uVar7 = *(uint *)(unaff_r7 + 0x144);
          *(uint *)(unaff_r7 + 0x14) = uVar7;
          goto LAB_0c7fbc0c;
        }
        if (*(int *)(unaff_r7 + 0x110) == *(int *)(unaff_r7 + 0x114)) {
          uVar7 = *(uint *)(unaff_r7 + 0x144);
          *(uint *)(unaff_r7 + 0x14) = uVar7;
          goto LAB_0c7fbc0c;
        }
        iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x148) + 0x20))
                          (*(int **)(unaff_r7 + 0x148),unaff_r7 + 0x18,
                           *(undefined4 *)(unaff_r7 + 0x124));
        uVar7 = ((*(int *)(unaff_r7 + 0x128) - *(int *)(unaff_r7 + 0x124)) - iVar4) + iVar2;
        iVar4 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x144),-uVar7,1);
        if (iVar4 != 0) goto LAB_0c7fb58a;
        *(undefined4 *)(unaff_r7 + 0x14c) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x20);
        *(undefined4 *)(unaff_r7 + 0x158) = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x15c) = *(undefined4 *)(unaff_r7 + 0x28);
        *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x2c);
      }
      else {
        uVar7 = *(uint *)(unaff_r7 + 0x110);
        iVar2 = *(int *)(unaff_r7 + 0x114) - uVar7;
LAB_0c7fbc0c:
        iVar4 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x14),-iVar2,1);
        if (iVar4 != 0) goto LAB_0c7fb58a;
      }
      uVar7 = 0;
      *(undefined4 *)(unaff_r7 + 0x10c) = 0;
      *(undefined4 *)(unaff_r7 + 0x110) = 0;
      *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
      *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
      *(undefined4 *)(unaff_r7 + 0x114) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
      *(undefined4 *)(unaff_r7 + 0x180) = 0;
    }
LAB_0c7fbc38:
    iVar4 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x14),0);
    if (iVar4 == 0) {
      uVar7 = unaff_r9[1];
      uVar11 = unaff_r9[2];
      uVar14 = unaff_r9[3];
      *(uint *)(unaff_r7 + 0x18) = *unaff_r9;
      *(uint *)(unaff_r7 + 0x1c) = uVar7;
      *(uint *)(unaff_r7 + 0x20) = uVar11;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      uVar7 = unaff_r9[5];
      *(uint *)(unaff_r7 + 0x28) = unaff_r9[4];
      *(uint *)(unaff_r7 + 0x2c) = uVar7;
      uVar7 = *(uint *)(unaff_r7 + 0x24);
      *(uint *)(unaff_r7 + 0x14c) = *(uint *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x20);
      *(uint *)(unaff_r7 + 0x158) = uVar7;
      *(uint *)(unaff_r7 + 0x15c) = *(uint *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x2c);
    }
  }
LAB_0c7fb58a:
  iVar4 = FUN_0c6896b4(uVar22);
  if (iVar4 == 0) {
    FUN_0c85475c(3,0x2cc99ef4,0x2cc99eb8,0x8e);
    goto LAB_0c7fbe5c;
  }
  FUN_0c14d278(unaff_r7 + 0x104,iVar4,uVar22);
  iVar2 = *(int *)(unaff_r7 + 0x144);
  if (iVar2 == 0) {
LAB_0c7fbca0:
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0xfc) + -0xc) + unaff_r7 + 0xfc;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 4);
  }
  else {
    piVar16 = *(int **)(unaff_r7 + 0x148);
    if (piVar16 == (int *)0x0) goto LAB_0c7fc01a;
    if (*(int *)(unaff_r7 + 0x180) << 0x1b < 0) {
      if (*(int *)(unaff_r7 + 0x11c) == *(int *)(unaff_r7 + 0x118)) {
LAB_0c7fb5f0:
        while( true ) {
          iVar19 = (**(code **)(*piVar16 + 0x14))
                             (piVar16,unaff_r7 + 0x14c,*(int *)(unaff_r7 + 0x124),
                              *(int *)(unaff_r7 + 0x138) + *(int *)(unaff_r7 + 0x124));
          iVar20 = *unaff_r9 - *(int *)(unaff_r7 + 0x124);
          iVar3 = FUN_0c12b54c(*(int *)(unaff_r7 + 0x124),1,iVar20,*(undefined4 *)(unaff_r7 + 0x144)
                              );
          if (iVar20 != iVar3) break;
          if (iVar19 != 1) {
            if ((iVar19 != 2) &&
               (iVar19 = FUN_0c12b678(*(undefined4 *)(unaff_r7 + 0x144)), iVar19 == 0))
            goto LAB_0c7fb8c0;
            break;
          }
          piVar16 = *(int **)(unaff_r7 + 0x148);
        }
      }
      else {
        iVar19 = FUN_0c14ca74(unaff_r7 + 0x104,0xffffffff);
        if (iVar19 != -1) {
          piVar16 = *(int **)(unaff_r7 + 0x148);
          goto LAB_0c7fb5f0;
        }
      }
LAB_0c7fb624:
      iVar19 = 0;
    }
    else {
      if (*(int *)(unaff_r7 + 0x180) << 0x1c < 0) {
        uVar7 = *(uint *)(unaff_r7 + 0x168);
        uVar11 = *(uint *)(unaff_r7 + 0x16c);
        uVar14 = *(uint *)(unaff_r7 + 0x170);
        *unaff_r9 = *(uint *)(unaff_r7 + 0x164);
        unaff_r9[1] = uVar7;
        unaff_r9[2] = uVar11;
        unaff_r9[3] = uVar14;
        uVar7 = *(uint *)(unaff_r7 + 0x178);
        cVar1 = *(char *)(unaff_r7 + 0x186);
        unaff_r9[4] = *(uint *)(unaff_r7 + 0x174);
        unaff_r9[5] = uVar7;
        if (cVar1 == '\0') {
          iVar19 = (**(code **)(*piVar16 + 0x18))(piVar16);
          iVar3 = *(int *)(unaff_r7 + 300) - *(int *)(unaff_r7 + 0x128);
          if (0 < iVar19) {
            iVar3 = iVar19 * (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) + iVar3;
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
                                  iVar19) + iVar3),1);
          if (iVar19 != 0) goto LAB_0c7fb624;
          uVar7 = unaff_r9[1];
          uVar11 = unaff_r9[2];
          uVar14 = unaff_r9[3];
          *(uint *)(unaff_r7 + 0x14c) = *unaff_r9;
          *(uint *)(unaff_r7 + 0x150) = uVar7;
          *(uint *)(unaff_r7 + 0x154) = uVar11;
          *(uint *)(unaff_r7 + 0x158) = uVar14;
          uVar7 = unaff_r9[5];
          *(uint *)(unaff_r7 + 0x15c) = unaff_r9[4];
          *(uint *)(unaff_r7 + 0x160) = uVar7;
        }
        else {
          iVar3 = *(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110);
          iVar19 = iVar2;
LAB_0c7fb89c:
          iVar19 = FUN_0c12b198(iVar19,-iVar3,1);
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
    iVar2 = FUN_0c12aea0(iVar2);
    if (iVar2 != 0) {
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
    uVar15 = 0;
    *(int *)(unaff_r7 + 0x124) = unaff_r7 + 0x130;
    *(undefined4 *)(unaff_r7 + 0x138) = 8;
    *(undefined1 *)(unaff_r7 + 0x184) = 0;
    bVar23 = *(char *)(unaff_r7 + 0x186) != '\0';
    if (bVar23) {
      *(undefined4 *)(unaff_r7 + 0x140) = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x140) = 8;
      uVar15 = FUN_0c6896b4();
    }
    *(undefined4 *)(unaff_r7 + 0x13c) = uVar15;
    *(bool *)(unaff_r7 + 0x185) = !bVar23;
    if (iVar19 == 0) goto LAB_0c7fbca0;
  }
  puVar5 = (undefined4 *)FUN_0c8501a4(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc),uVar22,iVar4);
  FUN_0c688868(iVar4);
  if (puVar5 != (undefined4 *)0x0) {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    uVar7 = (uint)(byte)*puVar12;
    if ((int)(uVar7 << 0x1f) < 0) {
      uVar11 = puVar12[1];
      uVar14 = puVar12[2];
      if (uVar11 < 0xb) {
        *(byte *)unaff_r9 = (byte)(uVar11 << 1);
        uVar7 = unaff_r7 + 0x71;
      }
      else {
        if (0xffffffef < uVar11) {
LAB_0c7fc01a:
          uVar22 = 0xc7fc01f;
          uVar24 = heapcheck();
          puVar5 = (undefined4 *)uVar24;
          *puVar5 = 0x2cda75d4;
          FUN_0c7d63f8(puVar5[2],(int)((ulonglong)uVar24 >> 0x20),puVar5[4],puVar5[5],uVar7,
                       get_fdaily_weather_data,in_stack_00000050,uVar22);
          return puVar5;
        }
        uVar21 = uVar11 + 0x10 & 0xfffffff0;
        uVar7 = FUN_0c689664(uVar21);
        *unaff_r9 = uVar21 | 1;
        unaff_r9[1] = uVar11;
        unaff_r9[2] = uVar7;
      }
      func_0x0c4c7d80(uVar7,uVar14,uVar11 + 1);
    }
    else {
      uVar7 = puVar12[1];
      uVar11 = puVar12[2];
      *unaff_r9 = *puVar12;
      unaff_r9[1] = uVar7;
      unaff_r9[2] = uVar11;
    }
    unaff_r9[3] = 1;
    iVar4 = *(int *)(unaff_r7 + 8);
    unaff_r9[4] = (uint)puVar5;
    piVar16 = *(int **)(iVar4 + 4);
    piVar17 = unaff_r8;
    if (piVar16 != (int *)0x0) {
      uVar11 = unaff_r9[2];
      bVar18 = (byte)*unaff_r9;
      bVar23 = (bVar18 & 1) == 0;
      uVar7 = unaff_r9[1];
      if (bVar23) {
        uVar7 = (uint)(bVar18 >> 1);
      }
      *(uint *)(unaff_r7 + 0x10) = bVar18 & 1;
      *(undefined4 **)(unaff_r7 + 0x14) = puVar5;
      if (bVar23) {
        uVar11 = unaff_r7 + 0x71;
      }
LAB_0c7fb9a2:
      do {
        unaff_r8 = piVar16;
        if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
          uVar14 = unaff_r8[5];
          iVar4 = unaff_r8[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
          iVar4 = (int)unaff_r8 + 0x11;
        }
        uVar21 = uVar14;
        if (uVar7 <= uVar14) {
          uVar21 = uVar7;
        }
        iVar4 = FUN_0c130b48(uVar11,iVar4,uVar21);
        if (iVar4 == 0) {
          if (uVar14 <= uVar7) goto LAB_0c7fb9d0;
        }
        else if (-1 < iVar4) {
LAB_0c7fb9d0:
          if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
            uVar14 = unaff_r8[5];
            iVar4 = unaff_r8[6];
          }
          else {
            uVar14 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
            iVar4 = (int)unaff_r8 + 0x11;
          }
          uVar21 = uVar7;
          if (uVar14 <= uVar7) {
            uVar21 = uVar14;
          }
          iVar4 = FUN_0c130b48(iVar4,uVar11,uVar21);
          if (iVar4 == 0) {
            if (uVar7 <= uVar14) {
LAB_0c7fb9f8:
              puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
              if (*piVar17 == 0) goto LAB_0c7fba46;
              if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c7fba08;
              goto LAB_0c7fbb48;
            }
          }
          else if (-1 < iVar4) goto LAB_0c7fb9f8;
          if ((int *)unaff_r8[1] == (int *)0x0) {
            puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
            piVar17 = unaff_r8 + 1;
            goto LAB_0c7fba46;
          }
          piVar16 = (int *)unaff_r8[1];
          piVar17 = unaff_r8 + 1;
          goto LAB_0c7fb9a2;
        }
        piVar16 = (int *)*unaff_r8;
        piVar17 = unaff_r8;
      } while ((int *)*unaff_r8 != (int *)0x0);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
    }
LAB_0c7fba46:
    piVar16 = (int *)FUN_0c689664(0x24);
    if ((uint *)(piVar16 + 4) == (uint *)0x0) {
      bVar18 = (byte)*unaff_r9 & 1;
    }
    else {
      bVar18 = 0;
      uVar7 = *unaff_r9;
      uVar11 = unaff_r9[1];
      uVar14 = unaff_r9[2];
      *unaff_r9 = 0;
      unaff_r9[1] = 0;
      unaff_r9[2] = 0;
      piVar16[4] = uVar7;
      piVar16[5] = uVar11;
      piVar16[6] = uVar14;
      iVar4 = *(int *)(unaff_r7 + 0x80);
      piVar16[7] = *(int *)(unaff_r7 + 0x7c);
      piVar16[8] = iVar4;
    }
    piVar8 = *(int **)(unaff_r7 + 8);
    *piVar16 = 0;
    piVar16[1] = 0;
    piVar16[2] = (int)unaff_r8;
    *piVar17 = (int)piVar16;
    iVar4 = *(int *)*piVar8;
    if (iVar4 != 0) {
      *piVar8 = iVar4;
      piVar16 = (int *)*piVar17;
    }
    iVar4 = *(int *)(unaff_r7 + 8);
    piVar17 = *(int **)(iVar4 + 4);
    bVar23 = piVar17 == piVar16;
    if (bVar23) {
      iVar4 = 1;
    }
    uVar10 = (undefined1)iVar4;
    if (!bVar23) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar10;
    if (!bVar23) {
      do {
        piVar8 = (int *)piVar16[2];
        if ((char)piVar8[3] != '\0') break;
        piVar13 = (int *)piVar8[2];
        piVar6 = (int *)*piVar13;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar13[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar16 != (int *)*piVar8) {
              piVar16 = (int *)piVar8[1];
              iVar4 = *piVar16;
              piVar8[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar8;
                piVar13 = (int *)piVar8[2];
              }
              piVar16[2] = (int)piVar13;
              piVar17 = (int *)*piVar13;
              if (piVar8 == piVar17) {
                *piVar13 = (int)piVar16;
              }
              if (piVar8 != piVar17) {
                piVar13[1] = (int)piVar16;
              }
              *piVar16 = (int)piVar8;
              piVar8[2] = (int)piVar16;
              piVar13 = (int *)piVar16[2];
              piVar8 = piVar16;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar2 = *piVar13;
            iVar4 = *(int *)(iVar2 + 4);
            *piVar13 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            piVar17 = (int *)piVar13[2];
            *(int **)(iVar2 + 8) = piVar17;
            piVar16 = (int *)*piVar17;
            if (piVar16 == piVar13) {
              *piVar17 = iVar2;
            }
            if (piVar16 != piVar13) {
              piVar17[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar13;
            piVar13[2] = iVar2;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar17 = (int *)*piVar8;
          if (piVar16 == piVar17) {
            iVar4 = piVar17[1];
            *piVar8 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar8;
              piVar13 = (int *)piVar8[2];
            }
            piVar17[2] = (int)piVar13;
            piVar16 = (int *)*piVar13;
            if (piVar8 == piVar16) {
              *piVar13 = (int)piVar17;
            }
            if (piVar8 != piVar16) {
              piVar13[1] = (int)piVar17;
            }
            piVar17[1] = (int)piVar8;
            piVar8[2] = (int)piVar17;
            piVar13 = (int *)piVar17[2];
            piVar8 = piVar17;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          piVar16 = (int *)piVar13[1];
          iVar4 = *piVar16;
          piVar13[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          puVar9 = (undefined4 *)piVar13[2];
          piVar16[2] = (int)puVar9;
          piVar17 = (int *)*puVar9;
          if (piVar17 == piVar13) {
            *puVar9 = piVar16;
          }
          if (piVar17 != piVar13) {
            puVar9[1] = piVar16;
          }
          *piVar16 = (int)piVar13;
          piVar13[2] = (int)piVar16;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar17 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar16 = piVar13;
      } while (piVar17 != piVar13);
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
    return puVar5;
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


