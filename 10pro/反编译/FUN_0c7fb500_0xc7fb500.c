// FUN_0c7fb500 @ 0xc7fb500  (thumb)

undefined4 *
FUN_0c7fb500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *unaff_r4;
  int *piVar17;
  int *piVar18;
  byte bVar19;
  undefined4 *unaff_r5;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  undefined4 *in_lr;
  bool bVar24;
  undefined8 uVar25;
  undefined4 in_stack_00000050;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  unaff_r4[3] = param_4;
  uVar7 = in_lr[1];
  uVar11 = in_lr[2];
  uVar15 = in_lr[3];
  *unaff_r5 = *in_lr;
  unaff_r5[1] = uVar7;
  unaff_r5[2] = uVar11;
  unaff_r5[3] = uVar15;
  uVar7 = unaff_r4[1];
  uVar11 = unaff_r4[2];
  uVar15 = unaff_r4[3];
  unaff_r5[4] = *unaff_r4;
  unaff_r5[5] = uVar7;
  unaff_r5[6] = uVar11;
  unaff_r5[7] = uVar15;
  uVar16 = *(uint *)(unaff_r7 + 0x14);
  if (uVar16 != 0) {
    piVar17 = *(int **)(unaff_r7 + 0x148);
    if (piVar17 == (int *)0x0) goto LAB_0c7fc01a;
    uVar16 = *(uint *)(unaff_r7 + 0x180);
    if ((int)(uVar16 << 0x1b) < 0) {
      uVar16 = *(uint *)(unaff_r7 + 0x118);
      if (*(uint *)(unaff_r7 + 0x11c) != uVar16) {
        iVar2 = FUN_0c14ca74(unaff_r7 + 0x104,0xffffffff);
        if (iVar2 == -1) goto LAB_0c7fb58a;
        piVar17 = *(int **)(unaff_r7 + 0x148);
      }
      while( true ) {
        iVar2 = (**(code **)(*piVar17 + 0x14))
                          (piVar17,unaff_r7 + 0x14c,*(int *)(unaff_r7 + 0x124),
                           *(int *)(unaff_r7 + 0x138) + *(int *)(unaff_r7 + 0x124));
        iVar20 = *(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 0x124);
        uVar16 = *(uint *)(unaff_r7 + 0x144);
        iVar3 = FUN_0c12b54c(*(int *)(unaff_r7 + 0x124),1,iVar20);
        if (iVar20 != iVar3) break;
        if (iVar2 != 1) {
          if ((iVar2 != 2) && (iVar2 = FUN_0c12b678(*(undefined4 *)(unaff_r7 + 0x144)), iVar2 == 0))
          {
            uVar16 = *(uint *)(unaff_r7 + 0x144);
            *(uint *)(unaff_r7 + 0x14) = uVar16;
            goto LAB_0c7fbc38;
          }
          break;
        }
        piVar17 = *(int **)(unaff_r7 + 0x148);
      }
      goto LAB_0c7fb58a;
    }
    if ((int)(uVar16 << 0x1c) < 0) {
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x164);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x168);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x16c);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x170);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x174);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x178);
      if (*(char *)(unaff_r7 + 0x186) == '\0') {
        iVar2 = (**(code **)(*piVar17 + 0x18))(piVar17);
        iVar3 = *(int *)(unaff_r7 + 300) - *(int *)(unaff_r7 + 0x128);
        if (0 < iVar2) {
          iVar3 = iVar2 * (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) + iVar3;
          uVar16 = *(uint *)(unaff_r7 + 0x144);
          *(uint *)(unaff_r7 + 0x14) = uVar16;
          goto LAB_0c7fbc0c;
        }
        if (*(int *)(unaff_r7 + 0x110) == *(int *)(unaff_r7 + 0x114)) {
          uVar16 = *(uint *)(unaff_r7 + 0x144);
          *(uint *)(unaff_r7 + 0x14) = uVar16;
          goto LAB_0c7fbc0c;
        }
        iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x148) + 0x20))
                          (*(int **)(unaff_r7 + 0x148),unaff_r7 + 0x18,
                           *(undefined4 *)(unaff_r7 + 0x124));
        uVar16 = ((*(int *)(unaff_r7 + 0x128) - *(int *)(unaff_r7 + 0x124)) - iVar2) + iVar3;
        iVar2 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x144),-uVar16,1);
        if (iVar2 != 0) goto LAB_0c7fb58a;
        *(undefined4 *)(unaff_r7 + 0x14c) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x20);
        *(undefined4 *)(unaff_r7 + 0x158) = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x15c) = *(undefined4 *)(unaff_r7 + 0x28);
        *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x2c);
      }
      else {
        uVar16 = *(uint *)(unaff_r7 + 0x110);
        iVar3 = *(int *)(unaff_r7 + 0x114) - uVar16;
LAB_0c7fbc0c:
        iVar2 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x14),-iVar3,1);
        if (iVar2 != 0) goto LAB_0c7fb58a;
      }
      uVar16 = 0;
      *(undefined4 *)(unaff_r7 + 0x10c) = 0;
      *(undefined4 *)(unaff_r7 + 0x110) = 0;
      *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
      *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
      *(undefined4 *)(unaff_r7 + 0x114) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x144);
      *(undefined4 *)(unaff_r7 + 0x180) = 0;
    }
LAB_0c7fbc38:
    iVar2 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x14),0);
    if (iVar2 == 0) {
      uVar16 = unaff_r9[1];
      uVar13 = unaff_r9[2];
      uVar22 = unaff_r9[3];
      *(uint *)(unaff_r7 + 0x18) = *unaff_r9;
      *(uint *)(unaff_r7 + 0x1c) = uVar16;
      *(uint *)(unaff_r7 + 0x20) = uVar13;
      *(uint *)(unaff_r7 + 0x24) = uVar22;
      uVar16 = unaff_r9[5];
      *(uint *)(unaff_r7 + 0x28) = unaff_r9[4];
      *(uint *)(unaff_r7 + 0x2c) = uVar16;
      uVar16 = *(uint *)(unaff_r7 + 0x24);
      *(uint *)(unaff_r7 + 0x14c) = *(uint *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0x20);
      *(uint *)(unaff_r7 + 0x158) = uVar16;
      *(uint *)(unaff_r7 + 0x15c) = *(uint *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x2c);
    }
  }
LAB_0c7fb58a:
  iVar2 = FUN_0c6896b4();
  if (iVar2 == 0) {
    FUN_0c85475c(3,0x2cc99ef4,0x2cc99eb8,0x8e);
    goto LAB_0c7fbe5c;
  }
  FUN_0c14d278(unaff_r7 + 0x104,iVar2);
  iVar3 = *(int *)(unaff_r7 + 0x144);
  if (iVar3 == 0) {
LAB_0c7fbca0:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0xfc) + -0xc) + unaff_r7 + 0xfc;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 4);
  }
  else {
    piVar17 = *(int **)(unaff_r7 + 0x148);
    if (piVar17 == (int *)0x0) goto LAB_0c7fc01a;
    if (*(int *)(unaff_r7 + 0x180) << 0x1b < 0) {
      if (*(int *)(unaff_r7 + 0x11c) == *(int *)(unaff_r7 + 0x118)) {
LAB_0c7fb5f0:
        while( true ) {
          iVar20 = (**(code **)(*piVar17 + 0x14))
                             (piVar17,unaff_r7 + 0x14c,*(int *)(unaff_r7 + 0x124),
                              *(int *)(unaff_r7 + 0x138) + *(int *)(unaff_r7 + 0x124));
          iVar21 = *unaff_r9 - *(int *)(unaff_r7 + 0x124);
          iVar4 = FUN_0c12b54c(*(int *)(unaff_r7 + 0x124),1,iVar21,*(undefined4 *)(unaff_r7 + 0x144)
                              );
          if (iVar21 != iVar4) break;
          if (iVar20 != 1) {
            if ((iVar20 != 2) &&
               (iVar20 = FUN_0c12b678(*(undefined4 *)(unaff_r7 + 0x144)), iVar20 == 0))
            goto LAB_0c7fb8c0;
            break;
          }
          piVar17 = *(int **)(unaff_r7 + 0x148);
        }
      }
      else {
        iVar20 = FUN_0c14ca74(unaff_r7 + 0x104,0xffffffff);
        if (iVar20 != -1) {
          piVar17 = *(int **)(unaff_r7 + 0x148);
          goto LAB_0c7fb5f0;
        }
      }
LAB_0c7fb624:
      iVar20 = 0;
    }
    else {
      if (*(int *)(unaff_r7 + 0x180) << 0x1c < 0) {
        uVar16 = *(uint *)(unaff_r7 + 0x168);
        uVar13 = *(uint *)(unaff_r7 + 0x16c);
        uVar22 = *(uint *)(unaff_r7 + 0x170);
        *unaff_r9 = *(uint *)(unaff_r7 + 0x164);
        unaff_r9[1] = uVar16;
        unaff_r9[2] = uVar13;
        unaff_r9[3] = uVar22;
        uVar16 = *(uint *)(unaff_r7 + 0x178);
        cVar1 = *(char *)(unaff_r7 + 0x186);
        unaff_r9[4] = *(uint *)(unaff_r7 + 0x174);
        unaff_r9[5] = uVar16;
        if (cVar1 == '\0') {
          iVar20 = (**(code **)(*piVar17 + 0x18))(piVar17);
          iVar4 = *(int *)(unaff_r7 + 300) - *(int *)(unaff_r7 + 0x128);
          if (0 < iVar20) {
            iVar4 = iVar20 * (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) + iVar4;
            iVar20 = *(int *)(unaff_r7 + 0x144);
            goto LAB_0c7fb89c;
          }
          if (*(int *)(unaff_r7 + 0x110) == *(int *)(unaff_r7 + 0x114)) {
            iVar20 = *(int *)(unaff_r7 + 0x144);
            goto LAB_0c7fb89c;
          }
          iVar20 = (**(code **)(**(int **)(unaff_r7 + 0x148) + 0x20))();
          iVar20 = FUN_0c12b198(*(undefined4 *)(unaff_r7 + 0x144),
                                -(((*(int *)(unaff_r7 + 0x128) - *(int *)(unaff_r7 + 0x124)) -
                                  iVar20) + iVar4),1);
          if (iVar20 != 0) goto LAB_0c7fb624;
          uVar16 = unaff_r9[1];
          uVar13 = unaff_r9[2];
          uVar22 = unaff_r9[3];
          *(uint *)(unaff_r7 + 0x14c) = *unaff_r9;
          *(uint *)(unaff_r7 + 0x150) = uVar16;
          *(uint *)(unaff_r7 + 0x154) = uVar13;
          *(uint *)(unaff_r7 + 0x158) = uVar22;
          uVar16 = unaff_r9[5];
          *(uint *)(unaff_r7 + 0x15c) = unaff_r9[4];
          *(uint *)(unaff_r7 + 0x160) = uVar16;
        }
        else {
          iVar4 = *(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110);
          iVar20 = iVar3;
LAB_0c7fb89c:
          iVar20 = FUN_0c12b198(iVar20,-iVar4,1);
          if (iVar20 != 0) goto LAB_0c7fb624;
        }
        *(undefined4 *)(unaff_r7 + 0x10c) = 0;
        *(undefined4 *)(unaff_r7 + 0x110) = 0;
        *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x124);
        *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x124);
        *(undefined4 *)(unaff_r7 + 0x114) = 0;
        *(undefined4 *)(unaff_r7 + 0x180) = 0;
      }
LAB_0c7fb8c0:
      iVar20 = unaff_r7 + 0x104;
    }
    iVar3 = FUN_0c12aea0(iVar3);
    if (iVar3 != 0) {
      iVar20 = 0;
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
    uVar7 = 0;
    *(int *)(unaff_r7 + 0x124) = unaff_r7 + 0x130;
    *(undefined4 *)(unaff_r7 + 0x138) = 8;
    *(undefined1 *)(unaff_r7 + 0x184) = 0;
    bVar24 = *(char *)(unaff_r7 + 0x186) != '\0';
    if (bVar24) {
      *(undefined4 *)(unaff_r7 + 0x140) = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x140) = 8;
      uVar7 = FUN_0c6896b4();
    }
    *(undefined4 *)(unaff_r7 + 0x13c) = uVar7;
    *(bool *)(unaff_r7 + 0x185) = !bVar24;
    if (iVar20 == 0) goto LAB_0c7fbca0;
  }
  puVar5 = (undefined4 *)FUN_0c8501a4(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc));
  FUN_0c688868(iVar2);
  if (puVar5 != (undefined4 *)0x0) {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    uVar16 = (uint)(byte)*puVar12;
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar13 = puVar12[1];
      uVar22 = puVar12[2];
      if (uVar13 < 0xb) {
        *(byte *)unaff_r9 = (byte)(uVar13 << 1);
        uVar16 = unaff_r7 + 0x71;
      }
      else {
        if (0xffffffef < uVar13) {
LAB_0c7fc01a:
          uVar7 = 0xc7fc01f;
          uVar25 = heapcheck();
          puVar5 = (undefined4 *)uVar25;
          *puVar5 = 0x2cda75d4;
          FUN_0c7d63f8(puVar5[2],(int)((ulonglong)uVar25 >> 0x20),puVar5[4],puVar5[5],uVar16,
                       get_fdaily_weather_data,in_stack_00000050,uVar7);
          return puVar5;
        }
        uVar23 = uVar13 + 0x10 & 0xfffffff0;
        uVar16 = FUN_0c689664(uVar23);
        *unaff_r9 = uVar23 | 1;
        unaff_r9[1] = uVar13;
        unaff_r9[2] = uVar16;
      }
      func_0x0c4c7d80(uVar16,uVar22,uVar13 + 1);
    }
    else {
      uVar16 = puVar12[1];
      uVar13 = puVar12[2];
      *unaff_r9 = *puVar12;
      unaff_r9[1] = uVar16;
      unaff_r9[2] = uVar13;
    }
    unaff_r9[3] = 1;
    iVar2 = *(int *)(unaff_r7 + 8);
    unaff_r9[4] = (uint)puVar5;
    piVar17 = *(int **)(iVar2 + 4);
    piVar18 = unaff_r8;
    if (piVar17 != (int *)0x0) {
      uVar13 = unaff_r9[2];
      bVar19 = (byte)*unaff_r9;
      bVar24 = (bVar19 & 1) == 0;
      uVar16 = unaff_r9[1];
      if (bVar24) {
        uVar16 = (uint)(bVar19 >> 1);
      }
      *(uint *)(unaff_r7 + 0x10) = bVar19 & 1;
      *(undefined4 **)(unaff_r7 + 0x14) = puVar5;
      if (bVar24) {
        uVar13 = unaff_r7 + 0x71;
      }
LAB_0c7fb9a2:
      do {
        unaff_r8 = piVar17;
        if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
          uVar22 = unaff_r8[5];
          iVar2 = unaff_r8[6];
        }
        else {
          uVar22 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
          iVar2 = (int)unaff_r8 + 0x11;
        }
        uVar23 = uVar22;
        if (uVar16 <= uVar22) {
          uVar23 = uVar16;
        }
        iVar2 = FUN_0c130b48(uVar13,iVar2,uVar23);
        if (iVar2 == 0) {
          if (uVar22 <= uVar16) goto LAB_0c7fb9d0;
        }
        else if (-1 < iVar2) {
LAB_0c7fb9d0:
          if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
            uVar22 = unaff_r8[5];
            iVar2 = unaff_r8[6];
          }
          else {
            uVar22 = (uint)(*(byte *)(unaff_r8 + 4) >> 1);
            iVar2 = (int)unaff_r8 + 0x11;
          }
          uVar23 = uVar16;
          if (uVar22 <= uVar16) {
            uVar23 = uVar22;
          }
          iVar2 = FUN_0c130b48(iVar2,uVar13,uVar23);
          if (iVar2 == 0) {
            if (uVar16 <= uVar22) {
LAB_0c7fb9f8:
              puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
              if (*piVar18 == 0) goto LAB_0c7fba46;
              if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c7fba08;
              goto LAB_0c7fbb48;
            }
          }
          else if (-1 < iVar2) goto LAB_0c7fb9f8;
          if ((int *)unaff_r8[1] == (int *)0x0) {
            puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
            piVar18 = unaff_r8 + 1;
            goto LAB_0c7fba46;
          }
          piVar17 = (int *)unaff_r8[1];
          piVar18 = unaff_r8 + 1;
          goto LAB_0c7fb9a2;
        }
        piVar17 = (int *)*unaff_r8;
        piVar18 = unaff_r8;
      } while ((int *)*unaff_r8 != (int *)0x0);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
    }
LAB_0c7fba46:
    piVar17 = (int *)FUN_0c689664(0x24);
    if ((uint *)(piVar17 + 4) == (uint *)0x0) {
      bVar19 = (byte)*unaff_r9 & 1;
    }
    else {
      bVar19 = 0;
      uVar16 = *unaff_r9;
      uVar13 = unaff_r9[1];
      uVar22 = unaff_r9[2];
      *unaff_r9 = 0;
      unaff_r9[1] = 0;
      unaff_r9[2] = 0;
      piVar17[4] = uVar16;
      piVar17[5] = uVar13;
      piVar17[6] = uVar22;
      iVar2 = *(int *)(unaff_r7 + 0x80);
      piVar17[7] = *(int *)(unaff_r7 + 0x7c);
      piVar17[8] = iVar2;
    }
    piVar8 = *(int **)(unaff_r7 + 8);
    *piVar17 = 0;
    piVar17[1] = 0;
    piVar17[2] = (int)unaff_r8;
    *piVar18 = (int)piVar17;
    iVar2 = *(int *)*piVar8;
    if (iVar2 != 0) {
      *piVar8 = iVar2;
      piVar17 = (int *)*piVar18;
    }
    iVar2 = *(int *)(unaff_r7 + 8);
    piVar18 = *(int **)(iVar2 + 4);
    bVar24 = piVar18 == piVar17;
    if (bVar24) {
      iVar2 = 1;
    }
    uVar10 = (undefined1)iVar2;
    if (!bVar24) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar17 + 3) = uVar10;
    if (!bVar24) {
      do {
        piVar8 = (int *)piVar17[2];
        if ((char)piVar8[3] != '\0') break;
        piVar14 = (int *)piVar8[2];
        piVar6 = (int *)*piVar14;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar14[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar17 != (int *)*piVar8) {
              piVar17 = (int *)piVar8[1];
              iVar2 = *piVar17;
              piVar8[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
                piVar14 = (int *)piVar8[2];
              }
              piVar17[2] = (int)piVar14;
              piVar18 = (int *)*piVar14;
              if (piVar8 == piVar18) {
                *piVar14 = (int)piVar17;
              }
              if (piVar8 != piVar18) {
                piVar14[1] = (int)piVar17;
              }
              *piVar17 = (int)piVar8;
              piVar8[2] = (int)piVar17;
              piVar14 = (int *)piVar17[2];
              piVar8 = piVar17;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar3 = *piVar14;
            iVar2 = *(int *)(iVar3 + 4);
            *piVar14 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar14;
            }
            piVar18 = (int *)piVar14[2];
            *(int **)(iVar3 + 8) = piVar18;
            piVar17 = (int *)*piVar18;
            if (piVar17 == piVar14) {
              *piVar18 = iVar3;
            }
            if (piVar17 != piVar14) {
              piVar18[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar14;
            piVar14[2] = iVar3;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar18 = (int *)*piVar8;
          if (piVar17 == piVar18) {
            iVar2 = piVar18[1];
            *piVar8 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
              piVar14 = (int *)piVar8[2];
            }
            piVar18[2] = (int)piVar14;
            piVar17 = (int *)*piVar14;
            if (piVar8 == piVar17) {
              *piVar14 = (int)piVar18;
            }
            if (piVar8 != piVar17) {
              piVar14[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar8;
            piVar8[2] = (int)piVar18;
            piVar14 = (int *)piVar18[2];
            piVar8 = piVar18;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(piVar14 + 3) = 0;
          piVar17 = (int *)piVar14[1];
          iVar2 = *piVar17;
          piVar14[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar14;
          }
          puVar9 = (undefined4 *)piVar14[2];
          piVar17[2] = (int)puVar9;
          piVar18 = (int *)*puVar9;
          if (piVar18 == piVar14) {
            *puVar9 = piVar17;
          }
          if (piVar18 != piVar14) {
            puVar9[1] = piVar17;
          }
          *piVar17 = (int)piVar14;
          piVar14[2] = (int)piVar17;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar18 == piVar14;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar17 = piVar14;
      } while (piVar18 != piVar14);
    }
    *(int *)(*(int *)(unaff_r7 + 8) + 8) = *(int *)(*(int *)(unaff_r7 + 8) + 8) + 1;
    if (bVar19 != 0) {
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


