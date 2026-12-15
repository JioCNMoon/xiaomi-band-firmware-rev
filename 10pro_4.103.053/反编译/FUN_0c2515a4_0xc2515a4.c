// FUN_0c2515a4 @ 0xc2515a4  (thumb)

undefined8 FUN_0c2515a4(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint extraout_r1;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  code *pcVar15;
  int *unaff_r4;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  undefined2 uVar19;
  uint unaff_r5;
  int iVar20;
  int *piVar21;
  int *unaff_r6;
  int iVar22;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int unaff_r11;
  bool bVar27;
  undefined8 uVar28;
  int *piStack00000000;
  int *piStack00000004;
  
code_r0x0c2515a4:
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
  piVar23 = (int *)0xffffffff;
  piStack00000000 = (int *)0xe;
  piStack00000004 = (int *)0xffffffff;
  iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
  if (iVar7 == 0) {
    piStack00000004 = (int *)0xffffffff;
    piStack00000000 = (int *)0xe;
    iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
    if (iVar7 == 0) goto LAB_0c252a60;
    iVar7 = *(int *)(unaff_r7 + 0x54);
    bVar27 = iVar7 < 0;
    if (bVar27) {
      iVar7 = *(int *)(unaff_r7 + 0x28);
    }
    if (!bVar27) {
      *(int *)(unaff_r7 + 0x28) = iVar7;
    }
    FUN_0c20f908();
    FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
    goto LAB_0c25114e;
  }
  if (-1 < *(int *)(unaff_r7 + 0x54)) {
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
  }
  piStack00000000 = (int *)0xffffffff;
  piVar24 = *(int **)(unaff_r7 + 0x50);
  iVar20 = *(int *)(unaff_r7 + 0x58);
  unaff_r6 = *(int **)(unaff_r7 + 0x5c);
  iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),piVar24,iVar20 + -1,unaff_r6);
  if (iVar7 != 0) {
    iVar7 = *(int *)(unaff_r7 + 0x54);
    piVar24 = *(int **)(unaff_r7 + 0x50);
    bVar27 = iVar7 < 0;
    if (bVar27) {
      iVar7 = *(int *)(unaff_r7 + 0x28);
    }
    if (!bVar27) {
      *(int *)(unaff_r7 + 0x28) = iVar7;
    }
    iVar20 = iVar20 + 1;
  }
  FUN_0c20f908();
  FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
  FUN_0c2105a0(unaff_r7 + 0x30,iVar20,unaff_r6);
  piVar21 = unaff_r4;
LAB_0c250f62:
  piVar23 = piVar24;
  if (*(int *)(unaff_r7 + 0x18) <= (int)piVar23) {
    if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
      iVar7 = unaff_r9[0x55];
      piVar24 = (int *)unaff_r9[0x53];
      if (0 < iVar7) {
        unaff_r5 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c252042;
      }
      goto LAB_0c252158;
    }
    iVar7 = 0;
    while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar7 * 4) == 0) {
      iVar7 = iVar7 + 5;
      if (unaff_r9[0x4b] * 5 == iVar7) goto LAB_0c251fe8;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
    unaff_r4 = piVar21;
code_r0x0c250f9c:
    uVar19 = *(undefined2 *)((int)unaff_r6 + 1);
    iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
    if (iVar7 == 0) goto LAB_0c251000;
    iVar7 = *(int *)(unaff_r7 + 0x54);
    bVar27 = iVar7 < 0;
    if (bVar27) {
      iVar7 = *(int *)(unaff_r7 + 0x28);
    }
    if (!bVar27) {
      *(int *)(unaff_r7 + 0x28) = iVar7;
    }
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar19);
    piStack00000000 = (int *)(unaff_r7 + 0x28);
    piVar24 = (int *)FUN_0c211df0();
    piVar21 = unaff_r4;
    goto LAB_0c250f62;
  }
  unaff_r4 = (int *)(uint)*(byte *)(unaff_r11 + (int)piVar23);
  unaff_r5 = (uint)*(byte *)((int)unaff_r4 * 4 + 0x2cd89ff0);
  unaff_r6 = (int *)(unaff_r11 + (int)piVar23);
  unaff_r8 = (int *)(unaff_r5 + (int)piVar23);
  piVar21 = unaff_r4;
  piVar24 = unaff_r8;
  if (unaff_r4 < (int *)0x60) {
    if (unaff_r4 < (int *)0x58) {
      if (0x40 < ((int)unaff_r4 - 1U & 0xff)) goto FUN_0c250ff8;
      switch((int)unaff_r4 - 1U) {
      case 0:
        unaff_r4 = *(int **)((int)unaff_r6 + 1);
        iVar7 = unaff_r7 + 0x48;
        if ((unaff_r4 == (int *)0x80000000) || (unaff_r4 == (int *)0x0)) {
          *(int *)(unaff_r7 + 0x14) = iVar7;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar7;
          iVar7 = FUN_0c2103e0(iVar7,unaff_r8,0x8c,0xffffffff);
          if (iVar7 != 0) {
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),
                                 0xe,0xffffffff);
            if (iVar7 != 0) goto LAB_0c251110;
            FUN_0c20f908();
            FUN_0c210d7c(unaff_r7 + 0x30,-(int)unaff_r4);
            goto LAB_0c251118;
          }
        }
        iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
        if (iVar7 == 0) {
          iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
          if (iVar7 != 0) {
            if (unaff_r4 != (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            goto LAB_0c251b1c;
          }
          FUN_0c20f908();
          FUN_0c210d7c(unaff_r7 + 0x30,unaff_r4);
          piVar21 = unaff_r4;
        }
        else {
LAB_0c251110:
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
LAB_0c251118:
          piVar21 = unaff_r4;
          piVar24 = *(int **)(unaff_r7 + 0x50);
        }
        goto LAB_0c250f62;
      case 1:
      case 2:
        uVar16 = *(uint *)((int)unaff_r6 + 1);
        if (0xff < (int)uVar16) break;
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 0x45U & 0xff);
        FUN_0c276e3c(unaff_r7 + 0x30,uVar16 & 0xff);
        goto LAB_0c250f62;
      case 3:
        unaff_r4 = *(int **)((int)unaff_r6 + 1);
        iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar7 != 0) {
          if (0xd3 < (int)unaff_r4) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),unaff_r4);
          }
          goto LAB_0c251110;
        }
        if (unaff_r4 == (int *)0x31) {
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
          piVar21 = unaff_r4;
          goto LAB_0c250f62;
        }
        break;
      case 5:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar7 != 0) goto LAB_0c251110;
        unaff_r4 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
        piVar21 = unaff_r4;
        if (unaff_r4 == (int *)0x0) {
          iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
          if (iVar7 == 0) {
            iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
            if (iVar7 == 0) {
              piStack00000000 = (int *)0xffffffff;
              iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
              if (iVar7 != 0) {
                if (-1 < *(int *)(unaff_r7 + 0x54)) {
                  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
                }
                unaff_r6 = *(int **)(unaff_r7 + 0x28);
                FUN_0c20f908();
                uVar10 = 0xf0;
                goto LAB_0c251cfc;
              }
              break;
            }
            iVar7 = *(int *)(unaff_r7 + 0x54);
            bVar27 = iVar7 < 0;
            if (bVar27) {
              iVar7 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar27) {
              *(int *)(unaff_r7 + 0x28) = iVar7;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
            piVar24 = *(int **)(unaff_r7 + 0x50);
          }
          else {
LAB_0c251b1c:
            unaff_r8 = *(int **)(unaff_r7 + 0x50);
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar7 = *(int *)(unaff_r7 + 0x60);
            if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == unaff_r4) {
LAB_0c25162a:
              *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
              unaff_r5 = FUN_0c212040();
              piVar21 = *(int **)(unaff_r7 + 0x48);
              if ((int)unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
                puVar14 = (uint *)((int)unaff_r8 + 1 + (int)piVar21);
                piVar24 = unaff_r8;
                do {
                  piVar24 = (int *)((int)piVar24 + 5);
                  cVar2 = *(char *)((int)puVar14 + -1);
                  if (cVar2 != -0x40) {
                    if (cVar2 == -0x4c) {
                      if (unaff_r5 != *puVar14) goto LAB_0c251668;
                    }
                    else if ((cVar2 != 'k') ||
                            (piVar21 = (int *)((int)piVar21 + (int)piVar24), unaff_r5 != piVar21[-1]
                            )) break;
                    FUN_0c210cc8();
                    piVar24 = unaff_r8;
                    goto LAB_0c250f62;
                  }
LAB_0c251668:
                  puVar14 = (uint *)((int)puVar14 + 5);
                } while ((int)piVar24 < *(int *)(unaff_r7 + 0x4c));
              }
              piVar21 = *(int **)(unaff_r7 + 0x24);
              unaff_r6 = *(int **)(unaff_r7 + 0x28);
              if (((int *)0x1 < piVar21 + -10) && (piVar21 != (int *)0x2f)) {
                piVar18 = (int *)unaff_r9[0x56];
                uVar16 = *(uint *)(unaff_r7 + 0x34);
                if ((piVar18 != (int *)0x0) && (iVar7 = unaff_r9[0x58], iVar7 < unaff_r9[0x57])) {
                  unaff_r4 = (int *)0x6b;
                  goto LAB_0c2514f0;
                }
                goto LAB_0c251e38;
              }
              FUN_0c210cc8();
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar21 & 0xff);
              piStack00000000 = (int *)(unaff_r7 + 0x28);
              piVar24 = (int *)FUN_0c211df0();
            }
            else if ((iVar7 < 0) || (unaff_r9[0x4b] <= iVar7)) {
              FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
LAB_0c252a60:
              piStack00000000 = (int *)0xe;
              piStack00000004 = piVar23;
              iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
              if (iVar7 == 0) break;
              iVar7 = *(int *)(unaff_r7 + 0x54);
              bVar27 = iVar7 < 0;
              if (bVar27) {
                iVar7 = *(int *)(unaff_r7 + 0x28);
              }
              if (!bVar27) {
                *(int *)(unaff_r7 + 0x28) = iVar7;
              }
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
              FUN_0c276e3c(unaff_r7 + 0x30,0x49);
              piVar21 = unaff_r4;
              piVar24 = *(int **)(unaff_r7 + 0x50);
            }
            else {
              piVar18 = (int *)(*(int *)(unaff_r9[0x49] + iVar7 * 0x14) + -1);
              *(int **)(unaff_r9[0x49] + iVar7 * 0x14) = piVar18;
              piVar21 = unaff_r4;
              piVar24 = unaff_r8;
              if ((int)piVar18 < 0) {
                iVar7 = 0;
                FUN_0ca3dfe4(0x2cbe1774,0x5550);
                uVar16 = extraout_r1;
                goto LAB_0c251b68;
              }
            }
          }
        }
        else {
          iVar7 = *(int *)(unaff_r7 + 0x54);
          bVar27 = iVar7 < 0;
          if (bVar27) {
            iVar7 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar27) {
            *(int *)(unaff_r7 + 0x28) = iVar7;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0x29);
          piVar24 = *(int **)(unaff_r7 + 0x50);
        }
        goto LAB_0c250f62;
      case 6:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
        if (iVar7 == 0) {
          piStack00000000 = (int *)0xffffffff;
          iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
          if (iVar7 == 0) goto LAB_0c251afc;
          unaff_r6 = *(int **)(unaff_r7 + 0x54);
          bVar27 = (int)unaff_r6 < 0;
          if (bVar27) {
            unaff_r6 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar27) {
            *(int **)(unaff_r7 + 0x28) = unaff_r6;
          }
          FUN_0c20f908();
          uVar10 = 0xf1;
LAB_0c251cfc:
          FUN_0c276e3c(unaff_r7 + 0x30,uVar10);
          piVar18 = (int *)unaff_r9[0x56];
          unaff_r8 = *(int **)(unaff_r7 + 0x50);
          unaff_r5 = *(uint *)(unaff_r7 + 0x60);
          unaff_r4 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
          if ((piVar18 != (int *)0x0) && (iVar7 = unaff_r9[0x58], iVar7 < unaff_r9[0x57])) {
            uVar16 = *(uint *)(unaff_r7 + 0x34);
            goto LAB_0c2514f0;
          }
          goto LAB_0c2514fa;
        }
        iVar7 = *(int *)(unaff_r7 + 0x54);
        bVar27 = iVar7 < 0;
        if (bVar27) {
          iVar7 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int *)(unaff_r7 + 0x28) = iVar7;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
        piVar24 = *(int **)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      case 8:
      case 9:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
        iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar7 != 0) {
          unaff_r4 = (int *)(uint)(unaff_r4 == (int *)0xa);
          goto LAB_0c251b1c;
        }
        break;
      case 0xd:
        iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x29,0xffffffff);
        if (iVar7 != 0) {
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          goto LAB_0c250f62;
        }
        break;
      case 0x10:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        piStack00000000 = (int *)0xffffffff;
        iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
        if (iVar7 != 0) {
          piVar24 = *(int **)(unaff_r7 + 0x50);
          uVar16 = *(uint *)(unaff_r7 + 0x58);
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          unaff_r6 = (int *)(uVar16 + 1);
          iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),piVar24,0xe,0xffffffff);
          if (iVar7 == 0) {
            piVar21 = *(int **)(unaff_r7 + 0x28);
            uVar16 = (uint)unaff_r6;
          }
          else {
            piVar21 = *(int **)(unaff_r7 + 0x54);
            bVar27 = (int)piVar21 < 0;
            if (bVar27) {
              piVar21 = *(int **)(unaff_r7 + 0x28);
            }
            if (!bVar27) {
              *(int **)(unaff_r7 + 0x28) = piVar21;
            }
            piStack00000000 = (int *)0xffffffff;
            piVar24 = *(int **)(unaff_r7 + 0x50);
            iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),piVar24,uVar16 - 1,
                                 *(undefined4 *)(unaff_r7 + 0x5c));
            if (iVar7 != 0) {
              piVar24 = *(int **)(unaff_r7 + 0x50);
              piVar21 = *(int **)(unaff_r7 + 0x54);
              FUN_0c20f908();
              FUN_0c2105a0(unaff_r7 + 0x30,unaff_r6,*(undefined4 *)(unaff_r7 + 0x5c));
              if (-1 < (int)piVar21) {
                *(int **)(unaff_r7 + 0x28) = piVar21;
              }
              goto LAB_0c250f62;
            }
          }
          FUN_0c20f908();
          FUN_0c2105a0(unaff_r7 + 0x30,uVar16,*(undefined4 *)(unaff_r7 + 0x5c));
          unaff_r6 = (int *)uVar16;
          goto LAB_0c250f62;
        }
        break;
      case 0x14:
        piStack00000000 = (int *)0xffffffff;
        iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
        if (iVar7 != 0) {
          iVar7 = *(int *)(unaff_r7 + 0x54);
          bVar27 = iVar7 < 0;
          if (bVar27) {
            iVar7 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar27) {
            *(int *)(unaff_r7 + 0x28) = iVar7;
          }
          FUN_0c20f908();
LAB_0c25114e:
          FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
          FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
          goto LAB_0c251118;
        }
        break;
      case 0x21:
      case 0x23:
        goto code_r0x0c250f9c;
      case 0x27:
      case 0x28:
      case 0x2d:
      case 0x2e:
      case 0x2f:
        piStack00000000 = (int *)(unaff_r7 + 0x28);
        piVar24 = (int *)FUN_0c211df0();
        goto LAB_0c250f14;
      case 0x40:
        if (*(int *)((int)unaff_r6 + 1) == 0x32) {
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0xe7);
          goto LAB_0c250f62;
        }
      }
    }
    else {
      uVar16 = 1 << ((uint)(unaff_r4 + -0x16) & 0xff);
      if ((uVar16 & 0x92) != 0) {
        uVar19 = *(undefined2 *)((int)unaff_r6 + 1);
        piStack00000000 = (int *)0xffffffff;
        iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)unaff_r4 + -1,uVar19);
        if (iVar7 == 0) goto LAB_0c251000;
        iVar7 = *(int *)(unaff_r7 + 0x54);
        bVar27 = iVar7 < 0;
        if (bVar27) {
          iVar7 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int *)(unaff_r7 + 0x28) = iVar7;
        }
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar19);
        piVar24 = *(int **)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
      if ((uVar16 & 0x48) != 0) {
        uVar19 = *(undefined2 *)((int)unaff_r6 + 1);
LAB_0c251000:
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,unaff_r4,uVar19);
        piVar21 = unaff_r4;
        piVar24 = unaff_r8;
        goto LAB_0c250f62;
      }
      if ((int)(uVar16 << 0x1f) < 0) {
        uVar3 = *(ushort *)((int)unaff_r6 + 1);
        unaff_r4 = (int *)(uint)uVar3;
        if ((int *)0xff < unaff_r4) goto FUN_0c250ff8;
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        piStack00000004 = (int *)0xe;
        piStack00000000 = unaff_r4;
        iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
        piVar21 = unaff_r4;
        unaff_r6 = (int *)0xe;
        if (iVar7 == 0) {
          piStack00000000 = (int *)0x59;
          piStack00000004 = unaff_r4;
          iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11);
          if (iVar7 != 0) goto LAB_0c251834;
          piStack00000004 = (int *)0x59;
          piStack00000000 = (int *)0x11;
          iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
          if (iVar7 == 0) {
            piStack00000004 = (int *)0x59;
            piStack00000000 = (int *)0x11;
            iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
            if (iVar7 == 0) {
              piStack00000004 = (int *)0x11;
              piStack00000000 = (int *)0x9d;
              iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x5e5b58);
              if (iVar7 == 0) {
                FUN_0c20f908();
                FUN_0c2105a0(unaff_r7 + 0x30,0x58,unaff_r4);
                goto LAB_0c250f62;
              }
              if (-1 < *(int *)(unaff_r7 + 0x54)) {
                *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
              }
              FUN_0c20f908();
              FUN_0c2105a0(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x58),
                           *(undefined4 *)(unaff_r7 + 0x5c));
            }
            else {
              if (-1 < *(int *)(unaff_r7 + 0x54)) {
                *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
              }
              FUN_0c20f908();
              FUN_0c210d7c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x60));
            }
          }
          else {
            iVar7 = *(int *)(unaff_r7 + 0x54);
            bVar27 = iVar7 < 0;
            if (bVar27) {
              iVar7 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar27) {
              *(int *)(unaff_r7 + 0x28) = iVar7;
            }
            FUN_0c20f908();
            iVar7 = *(int *)(unaff_r7 + 0x68);
            if (iVar7 == 0x31) {
              FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
            }
            else {
              FUN_0c276e3c(unaff_r7 + 0x30,4);
              *(int *)(unaff_r7 + 0x2c) = iVar7;
              FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
            }
          }
          uVar10 = 0x94;
        }
        else {
LAB_0c251834:
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          FUN_0c20f908();
          if (*(int *)(unaff_r7 + 0x58) == 0x8f) {
            uVar10 = 0x93;
          }
          else if (*(int *)(unaff_r7 + 0x58) == 0x91) {
            uVar10 = 0x93;
          }
          else {
            uVar10 = 0x92;
          }
        }
        FUN_0c276e3c(unaff_r7 + 0x30,uVar10);
        FUN_0c276e3c(unaff_r7 + 0x30,(char)uVar3);
        piVar24 = *(int **)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
    }
    goto FUN_0c250ff8;
  }
  if (0x57 < ((int)unaff_r4 - 0x69U & 0xff)) goto FUN_0c250ff8;
  switch((int)unaff_r4 - 0x69U) {
  case 0:
  case 1:
    unaff_r5 = FUN_0c212040();
    unaff_r6 = *(int **)(unaff_r7 + 0x48);
    if ((int)unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
      puVar14 = (uint *)((int)unaff_r8 + (int)unaff_r6 + 1U);
      piVar18 = unaff_r8;
      do {
        piVar18 = (int *)((int)piVar18 + 5);
        cVar2 = *(char *)((int)puVar14 + -1);
        if (cVar2 != -0x40) {
          if (cVar2 == -0x4c) {
            if (unaff_r5 != *puVar14) goto LAB_0c2514ba;
          }
          else if ((cVar2 != 'k') ||
                  (unaff_r6 = (int *)((int)unaff_r6 + (int)piVar18),
                  unaff_r5 != *(uint *)((int)unaff_r6 - 4))) break;
          FUN_0c210cc8();
          FUN_0c276e3c(unaff_r7 + 0x30,0xe);
          goto LAB_0c250f62;
        }
LAB_0c2514ba:
        puVar14 = (uint *)((int)puVar14 + 5);
      } while ((int)piVar18 < *(int *)(unaff_r7 + 0x4c));
    }
    iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
    if (iVar7 != 0) {
      iVar7 = *(int *)(unaff_r7 + 0x50);
      unaff_r6 = *(int **)(unaff_r7 + 0x54);
      *(int *)(unaff_r7 + 0x14) = iVar7;
      if (iVar7 < *(int *)(unaff_r7 + 0x4c)) {
        puVar14 = (uint *)(iVar7 + 1 + *(int *)(unaff_r7 + 0x48));
        do {
          iVar7 = iVar7 + 5;
          uVar28 = CONCAT44(iVar7,*(int *)(unaff_r7 + 0x48));
          uVar16 = (uint)*(byte *)((int)puVar14 + -1);
          if (uVar16 != 0xc0) {
            if (uVar16 != 0xb4) goto LAB_0c252b76;
            if (unaff_r5 == *puVar14) goto LAB_0c252b88;
          }
          puVar14 = (uint *)((int)puVar14 + 5);
        } while (iVar7 < *(int *)(unaff_r7 + 0x4c));
      }
    }
    goto LAB_0c2514de;
  case 2:
    goto LAB_0c25162a;
  case 3:
    piVar18 = (int *)unaff_r9[0x56];
    unaff_r4 = (int *)0x6c;
    unaff_r5 = *(uint *)((int)unaff_r6 + 1);
    break;
  case 4:
    piVar18 = (int *)unaff_r9[0x56];
    unaff_r4 = (int *)0x6d;
    unaff_r5 = *(uint *)((int)unaff_r6 + 1);
    break;
  default:
    goto FUN_0c250ff8;
  case 7:
  case 8:
    unaff_r4 = (int *)0xffffffff;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    piStack00000000 = (int *)0x49;
    piStack00000004 = (int *)0xffffffff;
    iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
    piVar21 = (int *)0xffffffff;
    if (iVar7 != 0) goto LAB_0c250f62;
    piStack00000000 = (int *)0xffffffff;
    iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49);
    piVar21 = unaff_r4;
    if (iVar7 != 0) goto LAB_0c250f62;
    piStack00000000 = (int *)0xffffffff;
    iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49);
    if (iVar7 != 0) goto LAB_0c250f62;
FUN_0c250ff8:
    piVar24 = unaff_r8;
LAB_0c250f14:
    if ((((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
        (uVar16 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar16)) &&
       (unaff_r4 = *(int **)(unaff_r7 + 0x28), unaff_r4 != (int *)unaff_r9[0x59])) {
      *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar16;
      *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r4;
      unaff_r9[0x59] = (int)unaff_r4;
      unaff_r9[0x5a] = uVar16;
      unaff_r9[0x58] = unaff_r9[0x58] + 1;
    }
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r6,unaff_r5);
    piVar21 = unaff_r4;
    goto LAB_0c250f62;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r6 + 1);
    *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r6 + 9);
    unaff_r5 = FUN_0c212040();
    if ((-1 < (int)unaff_r5) && ((int)unaff_r5 < unaff_r9[0x4b])) {
      unaff_r6 = (int *)0x4;
      iVar13 = *(int *)(unaff_r7 + 0x10) + unaff_r5 * 0x14;
      FUN_0c20f908();
      iVar20 = unaff_r9[0x55];
      unaff_r9[0x55] = iVar20 + 1;
      iVar7 = unaff_r9[0x53] + iVar20 * 0x10;
      *(int **)(unaff_r9[0x53] + iVar20 * 0x10) = unaff_r4;
      *(undefined4 *)(iVar7 + 4) = 4;
      *(int *)(iVar7 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
      *(uint *)(iVar7 + 0xc) = unaff_r5;
      FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar13 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      if (*(int *)(iVar13 + 0xc) == -1) {
        unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = unaff_r4;
          puVar9[2] = 4;
          *puVar9 = *(undefined4 *)(iVar13 + 0x10);
          *(undefined4 **)(iVar13 + 0x10) = puVar9;
          goto LAB_0c251422;
        }
        goto LAB_0c252976;
      }
LAB_0c251422:
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
      piVar21 = unaff_r4;
      goto LAB_0c250f62;
    }
LAB_0c252802:
    iVar7 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
LAB_0c25280e:
    iVar20 = unaff_r9[0x58];
    if (0 < iVar20) {
      do {
        iVar7 = 0;
        do {
          while (uVar16 = *(uint *)(unaff_r9[0x56] + iVar7 * 8), uVar16 <= unaff_r6) {
            iVar7 = iVar7 + 1;
            if (iVar20 <= iVar7) goto LAB_0c25212c;
          }
          *(uint *)(unaff_r9[0x56] + iVar7 * 8) = uVar16 - (int)piVar23;
          iVar20 = unaff_r9[0x58];
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar20);
LAB_0c25212c:
        iVar7 = unaff_r9[0x55];
LAB_0c252038:
        piVar24 = unaff_r4;
        if (iVar7 <= (int)unaff_r5) break;
LAB_0c252042:
        unaff_r4 = piVar24 + 4;
        iVar20 = *piVar24;
        unaff_r5 = unaff_r5 + 1;
        if (iVar20 < 0x6c) {
          if (iVar20 < 0x69) goto LAB_0c252038;
          piVar23 = (int *)0x3;
          iVar13 = 0x82;
          iVar25 = 3;
        }
        else {
          if (iVar20 != 0xeb) goto LAB_0c252038;
          piVar23 = (int *)0x1;
          iVar25 = 1;
          iVar13 = 0x80;
        }
        unaff_r6 = (int *)piVar24[2];
        iVar11 = *(int *)(unaff_r9[0x49] + piVar24[3] * 0x14 + 0xc) - (int)unaff_r6;
        if ((iVar11 + 0x80 < 0 == SCARRY4(iVar11,0x80)) && (iVar11 <= iVar13)) {
          if (iVar20 == 0xeb) {
            iVar20 = 0xea;
          }
          else {
            iVar20 = iVar20 + 0x7f;
          }
          piVar24[1] = 1;
          *piVar24 = iVar20;
          *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar20;
        }
        else {
          if ((iVar11 != (short)iVar11) || (iVar20 != 0x6b)) goto LAB_0c252038;
          piVar23 = (int *)0x2;
          iVar25 = 2;
          *piVar24 = 0xeb;
          piVar24[1] = 2;
          *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
        }
        iVar7 = piVar24[1] + (int)unaff_r6;
        iVar7 = func_0x0c595c58(iVar7 + *(int *)(unaff_r7 + 0x30),
                                (int)piVar23 + *(int *)(unaff_r7 + 0x30) + iVar7,
                                (*(int *)(unaff_r7 + 0x34) - (int)piVar23) - iVar7);
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
        iVar20 = unaff_r9[0x4b];
        *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - (int)piVar23;
        if (0 < iVar20) {
          iVar7 = 0;
        }
        iVar13 = unaff_r9[0x49];
        if (0 < iVar20) {
          do {
            while ((int)unaff_r6 < *(int *)(iVar13 + 0xc)) {
              *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) - iVar25;
              iVar20 = unaff_r9[0x4b];
              iVar7 = iVar7 + 1;
              iVar13 = iVar13 + 0x14;
              if (iVar20 <= iVar7) goto LAB_0c2520d0;
            }
            iVar7 = iVar7 + 1;
            iVar13 = iVar13 + 0x14;
          } while (iVar7 < iVar20);
        }
LAB_0c2520d0:
        iVar7 = unaff_r9[0x55];
        uVar16 = unaff_r5;
        piVar24 = unaff_r4;
        if (iVar7 <= (int)unaff_r5) goto LAB_0c25280e;
        do {
          while ((int)unaff_r6 < piVar24[2]) {
            piVar24[2] = piVar24[2] - iVar25;
            iVar7 = unaff_r9[0x55];
            uVar16 = uVar16 + 1;
            piVar24 = piVar24 + 4;
            if (iVar7 <= (int)uVar16) goto LAB_0c2520fc;
          }
          uVar16 = uVar16 + 1;
          piVar24 = piVar24 + 4;
        } while ((int)uVar16 < iVar7);
LAB_0c2520fc:
        iVar20 = unaff_r9[0x58];
        if (iVar20 < 1) goto LAB_0c252038;
      } while( true );
    }
    piVar24 = (int *)unaff_r9[0x53];
    if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar7)) {
      iVar20 = 0;
      do {
        iVar13 = piVar24[1];
        iVar11 = piVar24[2];
        iVar25 = *(int *)(unaff_r9[0x49] + piVar24[3] * 0x14 + 0xc) - iVar11;
        if (iVar13 == 2) {
          *(short *)(*(int *)(unaff_r7 + 0x30) + iVar11) = (short)iVar25;
          iVar7 = unaff_r9[0x55];
        }
        else if (iVar13 == 4) {
          *(int *)(*(int *)(unaff_r7 + 0x30) + iVar11) = iVar25;
          iVar7 = unaff_r9[0x55];
        }
        else if (iVar13 == 1) {
          *(char *)(*(int *)(unaff_r7 + 0x30) + iVar11) = (char)iVar25;
          iVar7 = unaff_r9[0x55];
        }
        iVar20 = iVar20 + 1;
        piVar24 = piVar24 + 4;
      } while (iVar20 < iVar7);
      piVar24 = (int *)unaff_r9[0x53];
    }
LAB_0c252158:
    iVar20 = *(int *)(unaff_r7 + 0x1c);
    iVar7 = *(int *)(iVar20 + 0x10);
    (**(code **)(iVar7 + 4))(iVar7 + 0x10,piVar24);
    unaff_r9[0x53] = 0;
    iVar7 = *(int *)(iVar20 + 0x10);
    (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r9[0x49]);
    unaff_r9[0x49] = 0;
    uVar16 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
    iVar7 = unaff_r9[0x56];
    if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar7 != 0)) {
      piVar23 = unaff_r9 + 0x5d;
      iVar20 = unaff_r9[0x5c];
      FUN_0c276d18(piVar23,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
      iVar13 = unaff_r9[0x58];
      if (iVar13 < 1) {
        iVar7 = unaff_r9[0x56];
      }
      else {
        iVar7 = unaff_r9[0x56];
        iVar25 = *(int *)(unaff_r7 + 0xc);
        do {
          piVar24 = (int *)(iVar7 + iVar25 * 8);
          iVar11 = piVar24[1];
          if ((-1 < iVar11) && (iVar22 = iVar11 - iVar20, iVar22 != 0)) {
            iVar8 = *piVar24;
            iVar26 = iVar8 - uVar16;
            *(int *)(unaff_r7 + 0x18) = iVar8;
            if (-1 < iVar26) {
              iVar20 = iVar11;
              if ((iVar22 + 1U < 5) && (iVar26 < 0x33)) {
                FUN_0c276e3c(piVar23,iVar22 + 2 + iVar26 * 5 & 0xff);
                uVar16 = *(uint *)(unaff_r7 + 0x18);
                iVar13 = unaff_r9[0x58];
                iVar7 = unaff_r9[0x56];
              }
              else {
                FUN_0c276e3c(piVar23,0);
                FUN_0c210570(piVar23,iVar26);
                FUN_0c210570(piVar23,iVar22 >> 0x1f ^ iVar22 * 2);
                uVar16 = *(uint *)(unaff_r7 + 0x18);
                iVar13 = unaff_r9[0x58];
                iVar7 = unaff_r9[0x56];
              }
            }
          }
          iVar25 = iVar25 + 1;
        } while (iVar25 < iVar13);
      }
    }
    iVar20 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar20 + 4))(iVar20 + 0x10,iVar7);
    unaff_r9[0x56] = 0;
    FUN_0c276f60(unaff_r9 + 0x40);
    iVar7 = *(int *)(unaff_r7 + 0x34);
    iVar20 = *(int *)(unaff_r7 + 0x38);
    iVar13 = *(int *)(unaff_r7 + 0x3c);
    unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
    unaff_r9[0x41] = iVar7;
    unaff_r9[0x42] = iVar20;
    unaff_r9[0x43] = iVar13;
    iVar7 = *(int *)(unaff_r7 + 0x44);
    unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
    unaff_r9[0x45] = iVar7;
    unaff_r9[0x48] = 1;
    if (unaff_r9[0x43] != 0) {
      FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      goto LAB_0c250caa;
    }
    iVar20 = unaff_r9[0x41];
    puVar9 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar7 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar20;
    pcVar15 = (code *)*puVar9;
    *(int *)(unaff_r7 + 0x10) = iVar7;
    iVar7 = (*pcVar15)(puVar9 + 4,iVar20 << 1);
    if (iVar7 == 0) {
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      iVar20 = *(int *)(iVar7 + 0x10);
      if (*(char *)(iVar20 + 0x88) == '\0') {
        *(undefined1 *)(iVar20 + 0x88) = 1;
        FUN_0c22c384(iVar7,0x2cbf6e20);
        *(undefined1 *)(iVar20 + 0x88) = 0;
        if (*(code **)(iVar20 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar20 + 0xdc))(iVar7);
        }
      }
      goto LAB_0c250caa;
    }
    *(int *)(unaff_r7 + 0x50) = iVar7;
    if (0 < iVar20) {
      func_0x0c596e18(iVar7,0xff,iVar20 << 1);
    }
    iVar20 = unaff_r7 + 0x48;
    piStack00000000 = (int *)0x0;
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,0);
    if (iVar7 != 0) goto LAB_0c252404;
    iVar13 = *(int *)(unaff_r7 + 0x54);
    piVar23 = *(int **)(unaff_r7 + 0x58);
    iVar7 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    do {
      piVar24 = (int *)(iVar13 + (int)piVar23 * 4);
      *(int *)(unaff_r7 + 4) = iVar13;
FUN_0c2522ae:
      if ((int)piVar23 < 1) {
        iVar13 = *(int *)(unaff_r7 + 0x1c);
        iVar20 = *(int *)(iVar13 + 0x10);
        uVar10 = *(undefined4 *)(unaff_r7 + 4);
        (**(code **)(iVar20 + 4))(iVar20 + 0x10,iVar7);
        iVar7 = *(int *)(iVar13 + 0x10);
        (**(code **)(iVar7 + 4))(iVar7 + 0x10,uVar10);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x4c);
        if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
          iVar13 = unaff_r9[0x4e] * 8 + 0x40;
          iVar7 = iVar13;
          if (unaff_r9[0x11] != 0) {
            iVar20 = 0x40;
            goto LAB_0c252546;
          }
          iVar20 = 0x40;
        }
        else {
          iVar20 = 0x58;
          iVar7 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
          iVar13 = iVar7 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
        }
        iVar25 = iVar13 + unaff_r9[0x50] * 8;
        puVar9 = (undefined4 *)
                 FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar25);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c250caa;
        iVar25 = (int)puVar9 + iVar25;
        puVar9[5] = iVar25;
        *puVar9 = 1;
        puVar9[6] = unaff_r9[0x41];
        func_0x0c595e30(iVar25,unaff_r9[0x40],unaff_r9[0x41]);
        iVar25 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
        (**(code **)(iVar25 + 4))(iVar25 + 0x10,unaff_r9[0x40]);
        unaff_r9[0x40] = 0;
        puVar9[7] = unaff_r9[0x1c];
        iVar25 = unaff_r9[0x1f];
        iVar11 = unaff_r9[0x22];
        if (iVar25 + iVar11 < 1) goto LAB_0c252666;
        if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
          if (iVar25 < 1) goto LAB_0c2525ec;
          iVar7 = 0;
          goto LAB_0c2525d4;
        }
        puVar9[8] = (int)puVar9 + iVar7;
        if (unaff_r9[0x20] != 0) {
          func_0x0c595e30((int)puVar9 + iVar7,unaff_r9[0x20],unaff_r9[0x22] << 4);
        }
        iVar7 = unaff_r9[0x1f];
        if (unaff_r9[0x1d] != 0) {
          func_0x0c595e30(puVar9[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar7 << 4);
          goto LAB_0c252634;
        }
        goto LAB_0c252638;
      }
      piVar24 = piVar24 + -1;
      iVar25 = *piVar24;
      uVar16 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar25);
      *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar7 + iVar25 * 2);
      piVar23 = (int *)((int)piVar23 + -1);
      *(uint *)(unaff_r7 + 8) = uVar16;
      if (0xf2 < (uVar16 - 1 & 0xff)) {
        iVar13 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar16,iVar25);
        goto LAB_0c252408;
      }
      uVar12 = uVar16;
      if (0xb1 < uVar16) {
        uVar12 = uVar16 + 0xf;
      }
      piVar21 = (int *)((uint)*(byte *)(uVar12 * 4 + 0x2cd89ff0) + iVar25);
      if (*(int *)(unaff_r7 + 0x14) < (int)piVar21) {
        iVar13 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar16,iVar25);
        goto LAB_0c252408;
      }
      bVar1 = *(byte *)(uVar12 * 4 + 0x2cd89ff3);
      uVar17 = (uint)*(byte *)(uVar12 * 4 + 0x2cd89ff1);
      *(uint *)(unaff_r7 + 0xc) = uVar17;
      if ((bVar1 & 0xfd) == 0xd) {
        uVar17 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) +
                 *(int *)(unaff_r7 + 0xc);
      }
      else if (bVar1 == 0xe) {
        uVar17 = uVar17 + (uVar16 - 0xec);
      }
      if (*(int *)(unaff_r7 + 0x18) < (int)uVar17) {
        iVar13 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar16,iVar25);
        goto LAB_0c252408;
      }
      piVar18 = (int *)(*(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar12 * 4 + 0x2cd89ff2) - uVar17));
      if ((*(int *)(unaff_r7 + 0x4c) < (int)piVar18) &&
         (*(int **)(unaff_r7 + 0x4c) = piVar18, 0xfffe < (int)piVar18)) {
        iVar13 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar16,iVar25);
        goto LAB_0c252408;
      }
      if (uVar16 < 0x78) {
        if (0x68 < uVar16) goto code_r0x0c25234c;
        uVar16 = uVar16 - 0x23 & 0xff;
        if ((0xd < uVar16) || (-1 < (int)((0x3865U >> uVar16) << 0x1f))) goto FUN_0c25244a;
        goto FUN_0c2522ae;
      }
      if (uVar16 == 0xea) {
        *(undefined4 *)(unaff_r7 + 8) = 0xea;
        *(int **)(unaff_r7 + 0x58) = piVar23;
        piVar21 = (int *)((int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) + iVar25 + 1);
        goto LAB_0c2523b2;
      }
      if (uVar16 < 0xeb) {
        if ((uVar16 + 0x18 & 0xff) < 2) {
          *(int **)(unaff_r7 + 0x58) = piVar23;
          iVar7 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1);
          goto LAB_0c2523f2;
        }
      }
      else if (uVar16 == 0xeb) {
        *(undefined4 *)(unaff_r7 + 8) = 0xeb;
        *(int **)(unaff_r7 + 0x58) = piVar23;
        piVar21 = (int *)((int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) + iVar25 + 1);
        goto LAB_0c2523b2;
      }
FUN_0c25244a:
      *(int **)(unaff_r7 + 0x58) = piVar23;
LAB_0c2523b2:
      if (*(int **)(unaff_r7 + 0x14) <= piVar21) {
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),
                     piVar21);
        iVar13 = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c252408;
      }
      if ((*(int *)(unaff_r7 + 0x4c) < (int)piVar18) &&
         (*(int **)(unaff_r7 + 0x4c) = piVar18, 0xfffe < (int)piVar18)) {
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),
                     piVar21);
        iVar13 = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c252408;
      }
      piVar23 = (int *)(uint)*(ushort *)(iVar7 + (int)piVar21 * 2);
      if (piVar23 == (int *)0xffff) {
        *(short *)(iVar7 + (int)piVar21 * 2) = (short)piVar18;
        iVar25 = *(int *)(unaff_r7 + 0x58);
        piVar23 = (int *)(iVar25 + 1);
        if (*(int *)(unaff_r7 + 0x5c) < (int)piVar23) {
          piStack00000000 = piVar23;
          iVar7 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
          if (iVar7 != 0) goto LAB_0c252404;
          iVar25 = *(int *)(unaff_r7 + 0x58);
          iVar7 = *(int *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
          piVar23 = (int *)(iVar25 + 1);
        }
        iVar13 = *(int *)(unaff_r7 + 0x54);
        *(int **)(unaff_r7 + 0x58) = piVar23;
        *(int **)(iVar13 + iVar25 * 4) = piVar21;
      }
      else {
        iVar13 = *(int *)(unaff_r7 + 0x54);
        if (piVar18 != piVar23) {
          piStack00000000 = piVar21;
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,piVar23,piVar18);
          goto LAB_0c252408;
        }
        piVar23 = *(int **)(unaff_r7 + 0x58);
      }
    } while( true );
  case 0x27:
  case 0x28:
    goto code_r0x0c2515a4;
  case 0x2e:
    piStack00000000 = (int *)0xffffffff;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
    if (iVar7 == 0) goto FUN_0c250ff8;
    iVar7 = *(int *)(unaff_r7 + 0x68);
    if (-1 < *(int *)(unaff_r7 + 0x54)) {
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
    }
    if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
      if (iVar7 == 0x1b) {
        unaff_r4 = (int *)0xf3;
      }
      else {
        if (iVar7 != 0x47) goto FUN_0c250ff8;
        unaff_r4 = (int *)0xf2;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
      goto LAB_0c251118;
    }
    if (iVar7 == 0x1b) {
      unaff_r4 = (int *)0xf3;
    }
    else {
      if (iVar7 != 0x47) goto FUN_0c250ff8;
      unaff_r4 = (int *)0xf2;
    }
    iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69,
                         0xffffffff);
    if (iVar7 == 0) goto FUN_0c250ff8;
    unaff_r6 = *(int **)(unaff_r7 + 0x54);
    bVar27 = (int)unaff_r6 < 0;
    if (bVar27) {
      unaff_r6 = *(int **)(unaff_r7 + 0x28);
    }
    if (!bVar27) {
      *(int **)(unaff_r7 + 0x28) = unaff_r6;
    }
    FUN_0c20f908();
    FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
    if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    piVar18 = (int *)unaff_r9[0x56];
    unaff_r4 = (int *)0x6a;
    unaff_r8 = *(int **)(unaff_r7 + 0x50);
    unaff_r5 = *(uint *)(unaff_r7 + 0x60);
joined_r0x0c251730:
    if (piVar18 != (int *)0x0) {
      uVar16 = *(uint *)(unaff_r7 + 0x34);
      goto LAB_0c2514e8;
    }
    goto LAB_0c251500;
  case 0x4b:
    unaff_r5 = *(uint *)((int)unaff_r6 + 1);
    piVar21 = unaff_r6;
    if (((int)unaff_r5 < 0) || (unaff_r9[0x4b] <= (int)unaff_r5)) {
code_r0x0c2527f6:
      FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
      unaff_r6 = piVar21;
      goto LAB_0c252802;
    }
    unaff_r5 = *(int *)(unaff_r7 + 0x10) + unaff_r5 * 0x14;
    if (*(int *)(unaff_r5 + 0xc) == -1) {
      iVar7 = *(int *)(unaff_r7 + 0x34);
      piVar21 = *(int **)(unaff_r5 + 0x10);
      *(int *)(unaff_r5 + 0xc) = iVar7;
      if (piVar21 != (int *)0x0) {
        unaff_r4 = *(int **)(unaff_r7 + 0x1c);
        while( true ) {
          iVar13 = piVar21[2];
          iVar20 = piVar21[1];
          piVar21 = (int *)*piVar21;
          iVar7 = iVar7 - iVar20;
          if (iVar13 == 2) {
            if (iVar7 != (short)iVar7) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
              goto LAB_0c251fe8;
            }
            *(short *)(*(int *)(unaff_r7 + 0x30) + iVar20) = (short)iVar7;
          }
          else if (iVar13 == 4) {
            *(int *)(*(int *)(unaff_r7 + 0x30) + iVar20) = iVar7;
          }
          else if (iVar13 == 1) {
            if (iVar7 != (char)iVar7) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
              goto code_r0x0c2527f6;
            }
            *(char *)(*(int *)(unaff_r7 + 0x30) + iVar20) = (char)iVar7;
          }
          (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10);
          unaff_r6 = piVar21;
          if (piVar21 == (int *)0x0) break;
          iVar7 = *(int *)(unaff_r5 + 0xc);
        }
      }
      *(undefined4 *)(unaff_r5 + 0x10) = 0;
      piVar21 = unaff_r4;
      goto LAB_0c250f62;
    }
    uVar16 = 0;
    uVar28 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
LAB_0c252b76:
    if ((uVar16 == 0x6b) &&
       (unaff_r5 == *(uint *)((int)uVar28 + (int)((ulonglong)uVar28 >> 0x20) + -4))) {
LAB_0c252b88:
      bVar27 = (int)unaff_r6 < 0;
      if (bVar27) {
        unaff_r6 = *(int **)(unaff_r7 + 0x28);
      }
      if (!bVar27) {
        *(int **)(unaff_r7 + 0x28) = unaff_r6;
      }
      FUN_0c210cc8();
      piVar18 = (int *)unaff_r9[0x56];
      unaff_r4 = (int *)((uint)unaff_r4 ^ 3);
      unaff_r5 = *(uint *)(unaff_r7 + 0x60);
      unaff_r8 = *(int **)(unaff_r7 + 0x14);
      goto joined_r0x0c251730;
    }
LAB_0c2514de:
    piVar18 = (int *)unaff_r9[0x56];
    break;
  case 0x57:
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)unaff_r6 + 1);
    goto LAB_0c250f62;
  }
  if (piVar18 != (int *)0x0) {
    uVar16 = *(uint *)(unaff_r7 + 0x34);
    unaff_r6 = *(int **)(unaff_r7 + 0x28);
LAB_0c2514e8:
    iVar7 = unaff_r9[0x58];
    if (iVar7 < unaff_r9[0x57]) {
LAB_0c2514f0:
      if ((uint)unaff_r9[0x5a] <= uVar16) {
LAB_0c251b68:
        if (unaff_r6 != (int *)unaff_r9[0x59]) {
          piVar18[iVar7 * 2] = uVar16;
          *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r6;
          unaff_r9[0x59] = (int)unaff_r6;
          unaff_r9[0x5a] = uVar16;
          piVar18 = (int *)(unaff_r9[0x58] + 1);
          unaff_r9[0x58] = (int)piVar18;
        }
      }
LAB_0c2514fa:
      if (unaff_r4 == (int *)0x6b) {
LAB_0c251e38:
        piVar18 = unaff_r8;
        piStack00000000 = (int *)(unaff_r7 + 0x28);
        unaff_r8 = (int *)FUN_0c211df0();
        unaff_r4 = (int *)0x6b;
      }
    }
  }
LAB_0c251500:
  piVar24 = unaff_r8;
  if (((int)unaff_r5 < 0) || (piVar18 = (int *)unaff_r9[0x4b], (int)piVar18 <= (int)unaff_r5)) {
    uVar28 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
    if ((int)unaff_r4 - 0x69U < 3) {
      piVar21 = (int *)((int)unaff_r4 + 0x7f);
      *(undefined4 *)((int)uVar28 + 4) = 1;
      *(int **)((int)((ulonglong)uVar28 >> 0x20) + (int)piVar18) = piVar21;
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar21 & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r6 & 0xff);
      goto LAB_0c250f62;
    }
LAB_0c25155a:
    FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r4 & 0xff);
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r5 + 0xc) - *(int *)(unaff_r7 + 0x34);
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
    piVar21 = unaff_r4;
    if (*(int *)(unaff_r5 + 0xc) != -1) goto LAB_0c250f62;
    piVar21 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
    puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[1] = piVar21;
      puVar9[2] = 4;
      *puVar9 = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 **)(unaff_r5 + 0x10) = puVar9;
      goto LAB_0c250f62;
    }
  }
  else {
    iVar13 = unaff_r9[0x55];
    iVar20 = unaff_r9[0x53];
    unaff_r9[0x55] = iVar13 + 1;
    iVar7 = iVar20 + iVar13 * 0x10;
    uVar28 = CONCAT44(iVar20,iVar7);
    piVar18 = (int *)(iVar13 * 0x10);
    *(int **)(iVar20 + (int)piVar18) = unaff_r4;
    *(undefined4 *)(iVar7 + 4) = 4;
    unaff_r6 = *(int **)(unaff_r7 + 0x34);
    iVar13 = *(int *)(unaff_r7 + 0x10);
    *(uint *)(iVar7 + 0xc) = unaff_r5;
    unaff_r5 = iVar13 + unaff_r5 * 0x14;
    *(uint *)(iVar7 + 8) = (int)unaff_r6 + 1;
    if (*(int *)(unaff_r5 + 0xc) != -1) {
      unaff_r6 = (int *)((*(int *)(unaff_r5 + 0xc) - (int)unaff_r6) - 1);
      if (unaff_r6 == (int *)(int)(char)unaff_r6) goto LAB_0c251e5e;
      if ((unaff_r6 != (int *)(int)(short)unaff_r6) || (unaff_r4 != (int *)0x6b)) goto LAB_0c25155a;
      *(undefined4 *)(iVar20 + (int)piVar18) = 0xeb;
      *(undefined4 *)(iVar7 + 4) = 2;
      FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
      *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
      piVar21 = (int *)0x2;
      goto LAB_0c250f62;
    }
    iVar13 = (*(int *)(unaff_r5 + 8) - (int)piVar23) + -1;
    if (0x7f < iVar13) {
      if ((0x7fff < iVar13) || (unaff_r4 != (int *)0x6b)) goto LAB_0c25155a;
      *(undefined4 *)(iVar20 + (int)piVar18) = 0xeb;
      *(undefined4 *)(iVar7 + 4) = 2;
      FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
      *(undefined2 *)(unaff_r7 + 0x2c) = 0;
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
      unaff_r6 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
      puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
      puVar9[1] = unaff_r6;
      puVar9[2] = 2;
      *puVar9 = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 **)(unaff_r5 + 0x10) = puVar9;
      piVar21 = (int *)0x2;
      goto LAB_0c250f62;
    }
    if (2 < (int)unaff_r4 - 0x69U) goto LAB_0c25155a;
    unaff_r6 = (int *)0x1;
    *(undefined4 *)(iVar7 + 4) = 1;
    *(uint *)(iVar20 + (int)piVar18) = (int)unaff_r4 + 0x7fU;
    FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 + 0x7fU & 0xff);
    FUN_0c276e3c(unaff_r7 + 0x30,0);
    piVar21 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
    puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[1] = piVar21;
      puVar9[2] = 1;
      *puVar9 = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 **)(unaff_r5 + 0x10) = puVar9;
      goto LAB_0c250f62;
    }
  }
LAB_0c252976:
  FUN_0c276f60(unaff_r7 + 0x30);
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar7 * 0x10) < 0xd4) {
      iVar7 = iVar7 + 1;
      if (iVar25 <= iVar7) goto LAB_0c2525e8;
    }
    iVar7 = iVar7 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar25 = unaff_r9[0x1f];
  } while (iVar7 < iVar25);
LAB_0c2525e8:
  iVar11 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar11) {
    iVar7 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar7 * 0x10) < 0xd4) {
        iVar7 = iVar7 + 1;
        if (iVar11 <= iVar7) goto LAB_0c252608;
      }
      iVar7 = iVar7 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar11 = unaff_r9[0x22];
    } while (iVar7 < iVar11);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar25 = unaff_r9[0x52] + iVar7 * 8;
        if (0xd3 < *(int *)(iVar25 + 4)) break;
        *(undefined4 *)(iVar25 + 4) = 0;
        iVar7 = iVar7 + 1;
        if (unaff_r9[0x50] <= iVar7) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar7 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar7 = iVar7 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar7 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar7 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar9 + 0x2a) = (short)iVar7;
  iVar25 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar9 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar9 + 0xb) = (short)unaff_r9[0x23];
  iVar7 = *(int *)(iVar25 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r9[0x20]);
  iVar7 = *(int *)(iVar25 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar7 = unaff_r9[0x4e];
  puVar9[0xe] = iVar7;
  if (iVar7 != 0) {
    puVar9[0xd] = (int)puVar9 + iVar20;
    func_0x0c595e30((int)puVar9 + iVar20,unaff_r9[0x4d],iVar7 << 3);
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar9 + 0x2e) = (short)uVar10;
  if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < unaff_r9[0x5b]) {
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    FUN_0c276f60(unaff_r9 + 0x5d);
  }
  else {
    *(byte *)((int)puVar9 + 0x12) = *(byte *)((int)puVar9 + 0x12) | 4;
    puVar9[0x10] = unaff_r9[0x5b];
    puVar9[0x11] = unaff_r9[0x5c];
    iVar20 = unaff_r9[0x5e];
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar7 = (**(code **)(iVar7 + 8))(iVar7 + 0x10,unaff_r9[0x5d],iVar20);
    if (iVar7 == 0) {
      if (iVar20 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar9[0x14] = 0;
      iVar7 = unaff_r9[0x5d];
    }
    puVar9[0x14] = iVar7;
    puVar9[0x13] = unaff_r9[0x5e];
    puVar9[0x15] = unaff_r9[99];
    puVar9[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
  }
  iVar7 = unaff_r9[0x50];
  puVar9[0xf] = iVar7;
  if (iVar7 != 0) {
    puVar9[9] = (int)puVar9 + iVar13;
    func_0x0c595e30((int)puVar9 + iVar13,unaff_r9[0x52],iVar7 << 3);
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r9[0x52]);
  unaff_r9[0x52] = 0;
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  bVar4 = (byte)unaff_r9[0xd] & 1;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfe | bVar4;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfc | bVar4 | (byte)((unaff_r9[0xe] & 1U) << 1);
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  *(undefined1 *)(puVar9 + 4) = *(undefined1 *)((int)unaff_r9 + 0x6e);
  bVar4 = (byte)((unaff_r9[0x18] & 1U) << 2);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfb | bVar4;
  *(byte *)((int)puVar9 + 0x11) =
       bVar1 & 0xcb | bVar4 | (byte)((*(byte *)(unaff_r9 + 0x1b) & 3) << 4);
  if (unaff_r9[0x2d] < 0) {
    uVar16 = unaff_r9[0x2e];
    if (uVar16 != 0) {
      uVar16 = 1;
    }
  }
  else {
    uVar16 = 1;
  }
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  bVar5 = (byte)((uVar16 & 1) << 3);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar9 + 0x12);
  bVar6 = (byte)((unaff_r9[0x14] & 1U) << 6);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0x37 | bVar5 | bVar6 | (byte)((unaff_r9[0x15] & 1U) << 7);
  bVar6 = (byte)unaff_r9[0x16] & 1;
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar1 = (byte)((unaff_r9[0x17] & 1U) << 1);
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xfc | bVar6 | bVar1;
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar1 | (byte)((unaff_r9[0x1a] & 1U) << 3);
  piVar23 = *(int **)(unaff_r7 + 0x1c);
  *piVar23 = *piVar23 + 1;
  puVar9[0xc] = piVar23;
  iVar7 = piVar23[4];
  *(undefined1 *)(puVar9 + 1) = 1;
  piVar23 = (int *)(iVar7 + 0x50);
  iVar20 = *piVar23;
  *(undefined4 **)(iVar20 + 4) = puVar9 + 2;
  puVar9[2] = iVar20;
  puVar9[3] = piVar23;
  *(undefined4 **)(iVar7 + 0x50) = puVar9 + 2;
  if (unaff_r9[1] != 0) {
    iVar7 = unaff_r9[6];
    piVar23 = (int *)unaff_r9[7];
    *(int **)(iVar7 + 4) = piVar23;
    *piVar23 = iVar7;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10);
  uVar10 = 0xfffffffe;
  goto LAB_0c250cb6;
FUN_0c2523e8:
  *(int **)(unaff_r7 + 0x58) = piVar23;
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1);
LAB_0c2523f2:
  piStack00000000 = piVar18;
  iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,iVar7 + iVar25 + 1);
  goto joined_r0x0c2523aa;
code_r0x0c25234c:
  switch(uVar16) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int **)(unaff_r7 + 0x58) = piVar23;
    piVar21 = (int *)(*(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) + iVar25 + 1);
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int **)(unaff_r7 + 0x58) = piVar23;
    piStack00000000 = (int *)((int)piVar18 + 1);
    iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,
                         *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) + iVar25 + 1,0x6d);
    if (iVar7 == 0) {
      *(undefined4 *)(unaff_r7 + 8) = 0x6d;
      iVar7 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      goto LAB_0c2523b2;
    }
    goto LAB_0c252404;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
    goto FUN_0c25244a;
  case 0x72:
  case 0x74:
    *(int **)(unaff_r7 + 0x58) = piVar23;
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 5) + iVar25 + 5;
    piStack00000000 = (int *)((int)piVar18 + 1);
    break;
  case 0x73:
    *(int **)(unaff_r7 + 0x58) = piVar23;
    piStack00000000 = (int *)((int)piVar18 + -1);
    iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,
                         *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 5) + iVar25 + 5,0x73);
    if (iVar7 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int **)(unaff_r7 + 0x58) = piVar23;
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 5) + iVar25 + 5;
    piStack00000000 = (int *)((int)piVar18 + 2);
  }
  iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,iVar7);
joined_r0x0c2523aa:
  if (iVar7 == 0) {
LAB_0c2523ac:
    iVar7 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  }
LAB_0c252404:
  iVar7 = *(int *)(unaff_r7 + 0x50);
  iVar13 = *(int *)(unaff_r7 + 0x54);
LAB_0c252408:
  iVar25 = *(int *)(unaff_r7 + 0x1c);
  iVar20 = *(int *)(iVar25 + 0x10);
  (**(code **)(iVar20 + 4))(iVar20 + 0x10,iVar7);
  iVar7 = *(int *)(iVar25 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar13);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar9 = (undefined4 *)0x0;
  uVar10 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar10,puVar9);
}


