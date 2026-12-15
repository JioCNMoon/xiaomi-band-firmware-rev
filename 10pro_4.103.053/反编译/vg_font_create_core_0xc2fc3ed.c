// vg_font_create_core @ 0xc2fc3ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vg_font_create_core(int param_1,int *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined2 *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint *puVar25;
  int iVar26;
  int *piVar27;
  uint uVar28;
  int iVar29;
  ushort *puVar30;
  uint uVar31;
  int iStack_78;
  undefined1 auStack_58 [4];
  int iStack_54;
  int aiStack_50 [3];
  uint uStack_44;
  short sStack_42;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  uVar20 = *(undefined4 *)(param_1 + 0x68);
  puVar25 = *(uint **)(param_1 + 0x2e0);
  uVar21 = *(undefined4 *)(param_1 + 100);
  aiStack_50[1] = 0;
  aiStack_50[2] = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  iStack_54 = 0;
  if (puVar25 == (uint *)0x0) {
    iStack_54 = (**(code **)(param_1 + 0x204))(param_1,_DAT_0c2fc768,uVar20,auStack_58);
    if ((iStack_54 != 0) &&
       (iStack_54 = (**(code **)(param_1 + 0x204))(param_1,_DAT_0c2fc76c,uVar20,auStack_58),
       iStack_54 != 0)) {
      return iStack_54;
    }
    iStack_54 = (**(code **)(param_1 + 0x204))(param_1,_DAT_0c2fc770,uVar20,auStack_58);
    if (iStack_54 != 0) {
      return iStack_54;
    }
    iStack_78 = func_0x0c2ddb24(uVar20);
    iStack_54 = func_0x0c2ddedc(uVar20,_DAT_0c2fc774,aiStack_50 + 1);
    if (iStack_54 != 0) {
      return iStack_54;
    }
    uVar31 = uStack_40 & 0xffff;
    uVar13 = (uint)aiStack_50[2] >> 0x10;
    puVar19 = (uint *)func_0x0c2de024(uVar21,0x50,&iStack_54);
    *(uint **)(param_1 + 0x2e0) = puVar19;
    if (iStack_54 != 0) {
      return iStack_54;
    }
    uVar28 = (uint)aiStack_50[2] >> 0x10;
    bVar3 = uVar13 * 4 + 6 == uVar31;
    *puVar19 = uVar28;
  }
  else {
    bVar3 = false;
    iStack_78 = 0;
    uVar28 = *puVar25;
  }
  uVar31 = (uint)*(ushort *)(param_1 + 0xe);
  iVar14 = uVar28 * 0x18;
  iVar29 = uVar31 * 0xc;
  uVar13 = uVar28 * 2 + 3 & 0xfffffffc;
  iVar15 = uVar31 * uVar28 * 4;
  if (puVar25 != (uint *)0x0) goto LAB_0c2fc44c;
  iVar9 = uVar28 * 4;
  *(uint *)(*(int *)(param_1 + 0x2e0) + 0x10) = iVar29 + 0x14 + uVar28 * 0x1d + uVar13 + iVar15;
  puVar25 = (uint *)func_0x0c2de024(uVar21,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10),
                                    &iStack_54);
  if (iStack_54 != 0) {
    return iStack_54;
  }
  *(uint **)(*(int *)(param_1 + 0x2e0) + 0xc) = puVar25;
  uVar10 = uVar13 + 0x14 + (int)puVar25;
  puVar25[1] = 0xffffffff;
  uVar17 = uVar10 + iVar14;
  puVar25[2] = uVar31;
  puVar25[3] = uVar10;
  *puVar25 = uVar28;
  puVar25[4] = uVar17;
  iVar16 = uVar17 + iVar29;
  if (uVar31 != 0) {
    *(int *)(uVar10 + iVar14) = iVar16;
    if (uVar31 != 1) {
      iVar22 = 0xc;
      do {
        iVar16 = iVar16 + iVar9;
        *(int *)(puVar25[4] + iVar22) = iVar16;
        iVar22 = iVar22 + 0xc;
      } while (iVar29 != iVar22);
    }
    uVar17 = puVar25[4];
  }
  iVar16 = uVar17 + iVar29 + iVar15;
  if (uVar28 == 0) {
    iStack_54 = func_0x0c2ddad0(uVar20,(aiStack_50[2] & 0xffffU) + iStack_78);
    if (iStack_54 != 0) {
      return iStack_54;
    }
  }
  else {
    iVar22 = 0;
    iVar26 = uVar28 * 5 + iVar16;
    do {
      *(int *)(puVar25[3] + iVar22) = iVar16;
      iVar16 = iVar16 + 5;
      iVar22 = iVar22 + 0x18;
    } while (iVar16 != iVar26);
    iVar16 = func_0x0c2ddad0(uVar20,(aiStack_50[2] & 0xffffU) + iStack_78);
    if (iVar16 != 0) {
      return iVar16;
    }
    puVar18 = (undefined2 *)((int)puVar25 + 0x12);
    uVar10 = 0;
    piVar27 = (int *)puVar25[3];
    do {
      iStack_54 = 0;
      iVar16 = func_0x0c2ddedc(uVar20,_DAT_0c2fc778,&iStack_3c);
      uVar10 = uVar10 + 1;
      if (iVar16 != 0) {
        return iVar16;
      }
      piVar27[4] = iStack_3c;
      piVar27[1] = iStack_38;
      piVar27[2] = iStack_34;
      piVar27[3] = iStack_30;
      piVar27[5] = (uint)uStack_2a;
      *(char *)*piVar27 = (char)((uint)iStack_3c >> 0x18);
      *(char *)(*piVar27 + 1) = (char)*(undefined2 *)((int)piVar27 + 0x12);
      *(char *)(*piVar27 + 2) = (char)((uint)piVar27[4] >> 8);
      *(char *)(*piVar27 + 3) = (char)piVar27[4];
      *(undefined1 *)(*piVar27 + 4) = 0;
      puVar18 = puVar18 + 1;
      *puVar18 = uStack_2c;
      iVar16 = piVar27[2];
      if ((iVar16 < piVar27[1]) || (piVar27[3] < iVar16)) {
        piVar27[1] = iVar16;
        piVar27[3] = iVar16;
      }
      iStack_54 = 0;
      piVar27 = piVar27 + 6;
    } while (uVar28 != uVar10);
  }
  iVar16 = *(int *)(param_1 + 0x2e0);
  uVar11 = func_0x0c2de088(uVar21,4,0,uVar31 * uVar28,0,&iStack_54);
  *(undefined4 *)(iVar16 + 0x14) = uVar11;
  if (iStack_54 != 0) {
    return iStack_54;
  }
  iVar16 = iStack_54;
  if (sStack_42 == 0) {
LAB_0c2fc7c2:
    iStack_54 = iVar16;
    uVar17 = 0;
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x2e0) + 0x18) == '\0') {
      uVar11 = func_0x0c2ddb24(uVar20);
      func_0x0c2f9aa0(param_1);
      iVar16 = func_0x0c2ddad0(uVar20,uVar11);
      if (iVar16 != 0) {
        return iVar16;
      }
      iVar22 = *(int *)(*(int *)(param_1 + 0x2e0) + 0x14);
      uVar10 = puVar25[4];
      iStack_54 = 0;
      iVar16 = 0;
      if (sStack_42 == 0) goto LAB_0c2fc7c2;
    }
    else {
      iVar22 = *(int *)(*(int *)(param_1 + 0x2e0) + 0x14);
      uVar10 = puVar25[4];
    }
    iVar16 = uVar10 + 0xc;
    if (bVar3) {
      iVar26 = 6;
    }
    else {
      iVar26 = 4;
    }
    uVar10 = 0;
    do {
      while( true ) {
        iStack_54 = func_0x0c2ddca8(uVar20,iVar26 + iVar9);
        if (iStack_54 != 0) {
          return iStack_54;
        }
        uVar11 = func_0x0c2ddda0(uVar20);
        *(undefined4 *)(iVar16 + -8) = uVar11;
        func_0x0c2ddda0(uVar20);
        uVar17 = 0;
        puVar12 = *(undefined4 **)(iVar16 + -0xc);
        if (uVar28 != 0) {
          do {
            uVar11 = func_0x0c2dddd0(uVar20);
            uVar17 = uVar17 + 1;
            *puVar12 = uVar11;
            puVar12 = puVar12 + 1;
          } while (uVar28 != uVar17);
        }
        if (bVar3) break;
        *(undefined4 *)(iVar16 + -4) = 0xffff;
        func_0x0c2fc2b0(*(undefined4 *)(param_1 + 0x2e0),uVar28,*(undefined4 *)(iVar16 + -0xc),
                        iVar22);
        iVar22 = iVar22 + iVar9;
        func_0x0c2ddd60(uVar20);
        uVar17 = uStack_44 >> 0x10;
        uVar10 = uVar10 + 1;
        iVar16 = iVar16 + 0xc;
        if (uVar17 <= uVar10) goto LAB_0c2fc7c4;
      }
      uVar11 = func_0x0c2ddda0(uVar20);
      *(undefined4 *)(iVar16 + -4) = uVar11;
      func_0x0c2fc2b0(*(undefined4 *)(param_1 + 0x2e0),uVar28,*(undefined4 *)(iVar16 + -0xc),iVar22)
      ;
      iVar22 = iVar22 + iVar9;
      func_0x0c2ddd60(uVar20);
      uVar17 = uStack_44 >> 0x10;
      uVar10 = uVar10 + 1;
      iVar16 = iVar16 + 0xc;
    } while (uVar10 < uVar17);
  }
LAB_0c2fc7c4:
  if (uVar31 != uVar17) {
    iVar16 = *(int *)(param_1 + 0x21c);
    iVar9 = (**(code **)(iVar16 + 0xa4))(param_1,0x11,aiStack_50);
    if (iVar9 == 0) {
      iVar9 = (**(code **)(iVar16 + 0xa4))(param_1,2,aiStack_50,&iStack_3c);
      if (iVar9 == 0) goto LAB_0c2fc846;
      uVar20 = 2;
    }
    else {
      uVar20 = 0x11;
    }
    iVar9 = (**(code **)(iVar16 + 0xa4))(param_1,6,aiStack_50,&iStack_3c);
    if (iVar9 != 0) {
      uVar31 = puVar25[4];
      iVar9 = uVar31 + (uStack_44 >> 0x10) * 0xc;
      *(undefined4 *)(iVar9 + 4) = uVar20;
      *(undefined4 *)(iVar9 + 8) = 6;
      uVar10 = puVar25[3];
      if (uVar28 != 0) {
        uVar17 = 0;
        puVar12 = *(undefined4 **)(uVar31 + (uStack_44 >> 0x10) * 0xc);
        do {
          uVar17 = uVar17 + 1;
          *puVar12 = *(undefined4 *)(uVar10 + 8);
          uVar10 = uVar10 + 0x18;
          puVar12 = puVar12 + 1;
        } while (uVar28 != uVar17);
      }
    }
  }
LAB_0c2fc846:
  iVar9 = *(int *)(param_1 + 0x68);
  uVar20 = *(undefined4 *)(iVar9 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x2e0);
  aiStack_50[0] = (**(code **)(param_1 + 0x204))(param_1,_DAT_0c2fcafc,iVar9,&iStack_3c);
  if (aiStack_50[0] == 0) {
    iVar22 = func_0x0c2ddb24(iVar9);
    iVar26 = func_0x0c2dde40(iVar9,aiStack_50);
    if (((aiStack_50[0] == 0) && (aiStack_50[0] = func_0x0c2ddaf4(iVar9,2), aiStack_50[0] == 0)) &&
       (iVar26 == 1)) {
      uVar11 = func_0x0c2de024(uVar20,0x1c,aiStack_50);
      *(undefined4 *)(iVar16 + 0x38) = uVar11;
      if ((aiStack_50[0] == 0) && (aiStack_50[0] = func_0x0c2ddaf4(iVar9,4), aiStack_50[0] == 0)) {
        puVar18 = *(undefined2 **)(iVar16 + 0x38);
        uVar8 = func_0x0c2dde40(iVar9,aiStack_50);
        *puVar18 = uVar8;
        if ((aiStack_50[0] == 0) && (iVar26 = func_0x0c2dde40(iVar9,aiStack_50), aiStack_50[0] == 0)
           ) {
          uVar11 = func_0x0c2ddb24(iVar9);
          aiStack_50[0] = func_0x0c2fa158(param_1,iVar26 + iVar22,*(int *)(iVar16 + 0x38) + 4);
          if (aiStack_50[0] == 0) {
            puVar18 = *(undefined2 **)(iVar16 + 0x38);
            uVar20 = func_0x0c2de088(uVar20,0xc,0,*puVar18,0,aiStack_50);
            *(undefined4 *)(puVar18 + 0xc) = uVar20;
            if (((aiStack_50[0] == 0) &&
                (aiStack_50[0] = func_0x0c2ddad0(iVar9,uVar11), aiStack_50[0] == 0)) &&
               (aiStack_50[0] = func_0x0c2ddca8(iVar9,(uint)**(ushort **)(iVar16 + 0x38) << 3),
               aiStack_50[0] == 0)) {
              puVar30 = *(ushort **)(iVar16 + 0x38);
              puVar24 = *(undefined4 **)(puVar30 + 0xc);
              uVar2 = *puVar30;
              puVar12 = puVar24;
              do {
                if (puVar24 + (uint)uVar2 * 3 <= puVar12) goto LAB_0c2fcb04;
                uVar20 = func_0x0c2dddd0(iVar9);
                *puVar12 = uVar20;
                uVar8 = func_0x0c2ddda0(iVar9);
                *(undefined2 *)(puVar12 + 1) = uVar8;
                uVar31 = func_0x0c2ddda0(iVar9);
                puVar1 = (ushort *)(puVar12 + 1);
                *(short *)((int)puVar12 + 6) = (short)uVar31;
              } while (((uint)*puVar1 < *(uint *)(puVar30 + 2)) &&
                      (puVar12 = puVar12 + 3,
                      uVar31 < *(uint *)(*(int *)(puVar30 + 4) + (uint)*puVar1 * 0x10)));
              aiStack_50[0] = 8;
LAB_0c2fcb04:
              func_0x0c2ddd60(iVar9);
              iVar9 = _DAT_0c2fce1c;
              uVar7 = _DAT_0c2fce18;
              uVar6 = _DAT_0c2fce14;
              uVar17 = _DAT_0c2fce10;
              uVar10 = _DAT_0c2fce0c;
              uVar31 = _DAT_0c2fcddc;
              if (aiStack_50[0] == 0) {
                puVar19 = *(uint **)(*(ushort **)(iVar16 + 0x38) + 0xc);
                puVar25 = puVar19 + (uint)**(ushort **)(iVar16 + 0x38) * 3;
                for (; puVar19 < puVar25; puVar19 = puVar19 + 3) {
                  uVar23 = *puVar19;
                  if (uVar23 == 0x7362786f) {
                    puVar18 = (undefined2 *)(param_1 + 0x182);
LAB_0c2fcb8e:
                    *(undefined2 *)(puVar19 + 2) = *puVar18;
                  }
                  else {
                    if (0x7362786f < uVar23) {
                      if (uVar23 == uVar31) {
                        puVar18 = (undefined2 *)(param_1 + 0x1e4);
                      }
                      else if (uVar23 < uVar31) {
                        if (uVar23 == uVar17) {
                          puVar18 = (undefined2 *)(param_1 + 0x186);
                        }
                        else if (uVar23 < uVar17) {
                          if (uVar23 == _DAT_0c2fcde8) {
                            puVar18 = (undefined2 *)(param_1 + 0x180);
                          }
                          else if (uVar23 < _DAT_0c2fcde8) {
                            if (uVar23 == _DAT_0c2fcde8 - 0x100) {
                              puVar18 = (undefined2 *)(param_1 + 0x17e);
                            }
                            else {
                              if (uVar23 != _DAT_0c2fcde8 - 4) goto LAB_0c2fcb94;
                              puVar18 = (undefined2 *)(param_1 + 0x184);
                            }
                          }
                          else {
                            if (uVar23 != _DAT_0c2fcdec) goto LAB_0c2fcb94;
                            puVar18 = (undefined2 *)(param_1 + 0x18a);
                          }
                        }
                        else if (uVar23 == _DAT_0c2fcdf0) {
                          puVar18 = (undefined2 *)(param_1 + 400);
                        }
                        else if (uVar23 < _DAT_0c2fcdf0) {
                          if (uVar23 == _DAT_0c2fcdf0 - 0x3f900) {
                            puVar18 = (undefined2 *)(param_1 + 0x18c);
                          }
                          else {
                            if (uVar23 != _DAT_0c2fcdf0 - 0x3f8fc) goto LAB_0c2fcb94;
                            puVar18 = (undefined2 *)(param_1 + 0x188);
                          }
                        }
                        else {
                          if (uVar23 != _DAT_0c2fce08) goto LAB_0c2fcb94;
                          puVar18 = (undefined2 *)(param_1 + 0x18e);
                        }
                      }
                      else if (uVar23 == uVar10) {
                        puVar18 = (undefined2 *)(param_1 + 0x13a);
                      }
                      else if (uVar23 < uVar10) {
                        if (uVar23 == _DAT_0c2fcdf4) {
                          puVar18 = (undefined2 *)(param_1 + 0x13e);
                        }
                        else if (uVar23 < _DAT_0c2fcdf4) {
                          if (uVar23 == _DAT_0c2fcdf4 - 0xf50af3) {
                            puVar18 = (undefined2 *)(param_1 + 0x1e6);
                          }
                          else {
                            if (uVar23 != _DAT_0c2fcdf4 - 0x1fc03) goto LAB_0c2fcb94;
                            puVar18 = (undefined2 *)(param_1 + 300);
                          }
                        }
                        else {
                          if (uVar23 != _DAT_0c2fcdf8) goto LAB_0c2fcb94;
                          puVar18 = (undefined2 *)(param_1 + 0x13c);
                        }
                      }
                      else if (uVar23 == _DAT_0c2fcdfc) {
                        puVar18 = (undefined2 *)(param_1 + 0x130);
                      }
                      else if (uVar23 == _DAT_0c2fcdfc + 0x1fc0004) {
                        puVar18 = (undefined2 *)(param_1 + 0x1cc);
                      }
                      else {
                        if (uVar23 != _DAT_0c2fcdfc - 0x7f40d) goto LAB_0c2fcb94;
                        puVar18 = (undefined2 *)(param_1 + 0x12e);
                      }
                      goto LAB_0c2fcb8e;
                    }
                    if (_DAT_0c2fcde0 < uVar23) {
                      if (uVar23 == uVar6) {
                        puVar18 = (undefined2 *)(param_1 + 0xec);
                      }
                      else if (uVar23 < uVar6) {
                        if (uVar23 == _DAT_0c2fcde4) {
                          puVar18 = (undefined2 *)(param_1 + 0x1c2);
                        }
                        else if (uVar23 < _DAT_0c2fcde4) {
                          if (uVar23 == _DAT_0c2fcde4 - 0x1f901) {
                            puVar18 = (undefined2 *)(param_1 + 0x1ba);
                          }
                          else {
                            if (uVar23 != _DAT_0c2fcde4 - 3) goto LAB_0c2fcb94;
                            puVar18 = (undefined2 *)(param_1 + 0x1c0);
                          }
                        }
                        else {
                          if (uVar23 != _DAT_0c2fce00) goto LAB_0c2fcb94;
                          puVar18 = (undefined2 *)(param_1 + 0xee);
                        }
                      }
                      else if (uVar23 == _DAT_0c2fce04) {
                        puVar18 = (undefined2 *)(param_1 + 0x1bc);
                      }
                      else if (uVar23 == _DAT_0c2fce04 + 0x7f40d) {
                        puVar18 = (undefined2 *)(param_1 + 0x1be);
                      }
                      else {
                        if (uVar23 != _DAT_0c2fce04 - 0x100f0) goto LAB_0c2fcb94;
                        puVar18 = (undefined2 *)(param_1 + 0xea);
                      }
                      goto LAB_0c2fcb8e;
                    }
                    if (uVar23 <= uVar7) {
                      if (uVar23 != _DAT_0c2fcde0 + 0xfbfcf83b) goto LAB_0c2fcb94;
                      puVar18 = (undefined2 *)(param_1 + 0x1ce);
                      goto LAB_0c2fcb8e;
                    }
                    switch(uVar23 + iVar9) {
                    case 0:
                      if (2 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 4);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    case 1:
                      if (3 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 8);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    case 2:
                      if (4 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0xc);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    case 3:
                      if (5 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x10);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    case 4:
                      if (6 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x14);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    case 5:
                      if (7 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x18);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    case 6:
                      if (8 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x1c);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    case 7:
                      if (9 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x20);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    case 8:
                      if (10 < *(ushort *)(param_1 + 0x232)) {
                        puVar18 = (undefined2 *)(*(int *)(param_1 + 0x234) + 0x24);
                        goto LAB_0c2fcb8e;
                      }
                      break;
                    default:
                      if ((1 < *(ushort *)(param_1 + 0x232)) &&
                         (puVar18 = *(undefined2 **)(param_1 + 0x234), puVar18 != (undefined2 *)0x0)
                         ) goto LAB_0c2fcb8e;
                    }
                  }
LAB_0c2fcb94:
                }
                *(uint *)(param_1 + 0x2e4) = *(uint *)(param_1 + 0x2e4) | 0x100;
              }
            }
          }
        }
      }
    }
  }
LAB_0c2fc44c:
  if ((param_2 == (int *)0x0) ||
     (iVar9 = func_0x0c2de024(uVar21,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10),&iStack_54),
     iStack_54 != 0)) {
    return iStack_54;
  }
  func_0x0c595e30(iVar9,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0xc),
                  *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10));
  iVar22 = uVar13 + 0x14 + iVar9;
  iVar16 = iVar22 + iVar14;
  *(int *)(iVar9 + 0xc) = iVar22;
  *(int *)(iVar9 + 0x10) = iVar16;
  if (*(int *)(iVar9 + 8) != 0) {
    *(int *)(iVar22 + iVar14) = iVar16 + iVar29;
    iVar14 = iVar16 + iVar29 + uVar28 * 4;
    if (1 < *(uint *)(iVar9 + 8)) {
      iVar16 = 0xc;
      uVar13 = 1;
      do {
        uVar13 = uVar13 + 1;
        *(int *)(*(int *)(iVar9 + 0x10) + iVar16) = iVar14;
        iVar14 = iVar14 + uVar28 * 4;
        iVar16 = iVar16 + 0xc;
      } while (uVar13 < *(uint *)(iVar9 + 8));
    }
    iVar22 = *(int *)(iVar9 + 0xc);
    iVar16 = *(int *)(iVar9 + 0x10);
  }
  uVar11 = _DAT_0c2fc78c;
  uVar21 = _DAT_0c2fc788;
  uVar20 = _DAT_0c2fc784;
  iVar5 = _DAT_0c2fc780;
  iVar4 = _DAT_0c2fc77c;
  iVar26 = _DAT_0c2fc760;
  iVar14 = _DAT_0c2fc75c;
  iVar16 = iVar16 + iVar29 + iVar15;
  if (uVar28 != 0) {
    iVar22 = iVar22 + 0x18;
    iVar15 = uVar28 * 5 + iVar16;
    do {
      while( true ) {
        iVar29 = *(int *)(iVar22 + -8);
        *(int *)(iVar22 + -0x18) = iVar16;
        if (iVar29 != iVar14) break;
        iVar16 = iVar16 + 5;
        *(undefined4 *)(iVar22 + -0x18) = uVar11;
        iVar22 = iVar22 + 0x18;
        if (iVar16 == iVar15) goto LAB_0c2fc51c;
      }
      if (iVar29 == iVar26) {
        *(undefined4 *)(iVar22 + -0x18) = uVar21;
      }
      else if (iVar29 == iVar4) {
        *(undefined4 *)(iVar22 + -0x18) = uVar20;
      }
      else if (iVar29 == iVar5) {
        *(undefined4 *)(iVar22 + -0x18) = _DAT_0c2fc764;
      }
      iVar16 = iVar16 + 5;
      iVar22 = iVar22 + 0x18;
    } while (iVar16 != iVar15);
  }
LAB_0c2fc51c:
  *param_2 = iVar9;
  return iStack_54;
}


