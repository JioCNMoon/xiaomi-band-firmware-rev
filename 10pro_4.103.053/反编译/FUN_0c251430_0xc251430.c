// FUN_0c251430 @ 0xc251430  (thumb)

undefined8 FUN_0c251430(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  uint extraout_r1;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  code *pcVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  undefined2 uVar23;
  uint unaff_r5;
  int *unaff_r6;
  int iVar24;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int iVar25;
  int iVar26;
  int unaff_r11;
  bool bVar27;
  undefined8 uVar28;
  int *piStack00000000;
  int *piStack00000004;
  
code_r0x0c251430:
  piVar12 = (int *)0xffffffff;
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
  piStack00000000 = (int *)0x49;
  piStack00000004 = (int *)0xffffffff;
  iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
  piVar9 = piVar12;
  piVar7 = unaff_r8;
  if (iVar8 == 0) {
    piStack00000000 = (int *)0xffffffff;
    iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49);
    piVar9 = (int *)0xffffffff;
    if (iVar8 == 0) {
      piStack00000000 = (int *)0xffffffff;
      iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49);
      piVar9 = piVar12;
      if (iVar8 == 0) goto FUN_0c250ff8;
    }
  }
LAB_0c250f62:
  piVar12 = piVar7;
  if (*(int *)(unaff_r7 + 0x18) <= (int)piVar12) {
    if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
      iVar8 = unaff_r9[0x55];
      piVar7 = (int *)unaff_r9[0x53];
      if (0 < iVar8) {
        unaff_r5 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c252042;
      }
      goto LAB_0c252158;
    }
    iVar8 = 0;
    while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar8 * 4) == 0) {
      iVar8 = iVar8 + 5;
      if (unaff_r9[0x4b] * 5 == iVar8) goto LAB_0c251fe8;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
code_r0x0c250f9c:
    uVar23 = *(undefined2 *)((int)unaff_r6 + 1);
    iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
    if (iVar8 == 0) goto LAB_0c251000;
    iVar8 = *(int *)(unaff_r7 + 0x54);
    bVar27 = iVar8 < 0;
    if (bVar27) {
      iVar8 = *(int *)(unaff_r7 + 0x28);
    }
    if (!bVar27) {
      *(int *)(unaff_r7 + 0x28) = iVar8;
    }
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,(int)piVar9 + 1,uVar23);
    piStack00000000 = (int *)(unaff_r7 + 0x28);
    piVar7 = (int *)FUN_0c211df0();
    goto LAB_0c250f62;
  }
  piVar9 = (int *)(uint)*(byte *)(unaff_r11 + (int)piVar12);
  unaff_r5 = (uint)*(byte *)((int)piVar9 * 4 + 0x2cd89ff0);
  unaff_r6 = (int *)(unaff_r11 + (int)piVar12);
  unaff_r8 = (int *)(unaff_r5 + (int)piVar12);
  piVar7 = unaff_r8;
  if (piVar9 < (int *)0x60) {
    if (piVar9 < (int *)0x58) {
      if (0x40 < ((int)piVar9 - 1U & 0xff)) goto FUN_0c250ff8;
      switch((int)piVar9 - 1U) {
      case 0:
        piVar9 = *(int **)((int)unaff_r6 + 1);
        iVar8 = unaff_r7 + 0x48;
        if ((piVar9 == (int *)0x80000000) || (piVar9 == (int *)0x0)) {
          *(int *)(unaff_r7 + 0x14) = iVar8;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar8;
          iVar8 = FUN_0c2103e0(iVar8,unaff_r8,0x8c,0xffffffff);
          if (iVar8 != 0) {
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),
                                 0xe,0xffffffff);
            if (iVar8 == 0) {
              FUN_0c20f908();
              FUN_0c210d7c(unaff_r7 + 0x30,-(int)piVar9);
              goto LAB_0c251118;
            }
            goto LAB_0c251110;
          }
        }
        iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
        if (iVar8 != 0) {
LAB_0c251110:
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          goto LAB_0c251118;
        }
        iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar8 != 0) {
          if (piVar9 != (int *)0x0) {
            piVar9 = (int *)0x1;
          }
          goto LAB_0c251b1c;
        }
        FUN_0c20f908();
        FUN_0c210d7c(unaff_r7 + 0x30,piVar9);
        goto LAB_0c250f62;
      case 1:
      case 2:
        uVar20 = *(uint *)((int)unaff_r6 + 1);
        if (0xff < (int)uVar20) break;
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar9 - 0x45U & 0xff);
        FUN_0c276e3c(unaff_r7 + 0x30,uVar20 & 0xff);
        goto LAB_0c250f62;
      case 3:
        piVar9 = *(int **)((int)unaff_r6 + 1);
        iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar8 != 0) {
          if (0xd3 < (int)piVar9) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),piVar9);
          }
          goto LAB_0c251110;
        }
        if (piVar9 == (int *)0x31) {
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
          goto LAB_0c250f62;
        }
        break;
      case 5:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar8 != 0) goto LAB_0c251110;
        piVar9 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
        if (piVar9 == (int *)0x0) {
          iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
          if (iVar8 == 0) {
            iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
            if (iVar8 == 0) {
              piStack00000000 = (int *)0xffffffff;
              iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
              if (iVar8 != 0) {
                if (-1 < *(int *)(unaff_r7 + 0x54)) {
                  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
                }
                unaff_r6 = *(int **)(unaff_r7 + 0x28);
                FUN_0c20f908();
                uVar13 = 0xf0;
                goto LAB_0c251cfc;
              }
              break;
            }
            iVar8 = *(int *)(unaff_r7 + 0x54);
            bVar27 = iVar8 < 0;
            if (bVar27) {
              iVar8 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar27) {
              *(int *)(unaff_r7 + 0x28) = iVar8;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
            piVar7 = *(int **)(unaff_r7 + 0x50);
          }
          else {
LAB_0c251b1c:
            unaff_r8 = *(int **)(unaff_r7 + 0x50);
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar8 = *(int *)(unaff_r7 + 0x60);
            if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == piVar9) {
LAB_0c25162a:
              *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
              unaff_r5 = FUN_0c212040();
              piVar9 = *(int **)(unaff_r7 + 0x48);
              if ((int)unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
                puVar18 = (uint *)((int)unaff_r8 + 1 + (int)piVar9);
                piVar7 = unaff_r8;
                do {
                  piVar7 = (int *)((int)piVar7 + 5);
                  cVar2 = *(char *)((int)puVar18 + -1);
                  if (cVar2 != -0x40) {
                    if (cVar2 == -0x4c) {
                      if (unaff_r5 != *puVar18) goto LAB_0c251668;
                    }
                    else if ((cVar2 != 'k') ||
                            (piVar9 = (int *)((int)piVar9 + (int)piVar7), unaff_r5 != piVar9[-1]))
                    break;
                    FUN_0c210cc8();
                    piVar7 = unaff_r8;
                    goto LAB_0c250f62;
                  }
LAB_0c251668:
                  puVar18 = (uint *)((int)puVar18 + 5);
                } while ((int)piVar7 < *(int *)(unaff_r7 + 0x4c));
              }
              piVar9 = *(int **)(unaff_r7 + 0x24);
              unaff_r6 = *(int **)(unaff_r7 + 0x28);
              if (((int *)0x1 < piVar9 + -10) && (piVar9 != (int *)0x2f)) {
                piVar22 = (int *)unaff_r9[0x56];
                uVar20 = *(uint *)(unaff_r7 + 0x34);
                if ((piVar22 != (int *)0x0) && (iVar8 = unaff_r9[0x58], iVar8 < unaff_r9[0x57])) {
                  piVar9 = (int *)0x6b;
                  goto LAB_0c2514f0;
                }
                goto LAB_0c251e38;
              }
              FUN_0c210cc8();
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar9 & 0xff);
              piStack00000000 = (int *)(unaff_r7 + 0x28);
              piVar7 = (int *)FUN_0c211df0();
            }
            else if ((iVar8 < 0) || (unaff_r9[0x4b] <= iVar8)) {
              FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
code_r0x0c252a60:
              piStack00000000 = (int *)0xe;
              piStack00000004 = piVar12;
              iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
              if (iVar8 == 0) break;
              iVar8 = *(int *)(unaff_r7 + 0x54);
              bVar27 = iVar8 < 0;
              if (bVar27) {
                iVar8 = *(int *)(unaff_r7 + 0x28);
              }
              if (!bVar27) {
                *(int *)(unaff_r7 + 0x28) = iVar8;
              }
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar9 - 2U & 0xff);
              FUN_0c276e3c(unaff_r7 + 0x30,0x49);
              piVar7 = *(int **)(unaff_r7 + 0x50);
            }
            else {
              piVar22 = (int *)(*(int *)(unaff_r9[0x49] + iVar8 * 0x14) + -1);
              *(int **)(unaff_r9[0x49] + iVar8 * 0x14) = piVar22;
              piVar7 = unaff_r8;
              if ((int)piVar22 < 0) {
                iVar8 = 0;
                FUN_0ca3dfe4(0x2cbe1774,0x5550);
                uVar20 = extraout_r1;
                goto LAB_0c251b68;
              }
            }
          }
        }
        else {
          iVar8 = *(int *)(unaff_r7 + 0x54);
          bVar27 = iVar8 < 0;
          if (bVar27) {
            iVar8 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar27) {
            *(int *)(unaff_r7 + 0x28) = iVar8;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0x29);
          piVar7 = *(int **)(unaff_r7 + 0x50);
        }
        goto LAB_0c250f62;
      case 6:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
        if (iVar8 == 0) {
          piStack00000000 = (int *)0xffffffff;
          iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
          if (iVar8 == 0) goto LAB_0c251afc;
          unaff_r6 = *(int **)(unaff_r7 + 0x54);
          bVar27 = (int)unaff_r6 < 0;
          if (bVar27) {
            unaff_r6 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar27) {
            *(int **)(unaff_r7 + 0x28) = unaff_r6;
          }
          FUN_0c20f908();
          uVar13 = 0xf1;
LAB_0c251cfc:
          FUN_0c276e3c(unaff_r7 + 0x30,uVar13);
          piVar22 = (int *)unaff_r9[0x56];
          unaff_r8 = *(int **)(unaff_r7 + 0x50);
          unaff_r5 = *(uint *)(unaff_r7 + 0x60);
          piVar9 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
          if ((piVar22 != (int *)0x0) && (iVar8 = unaff_r9[0x58], iVar8 < unaff_r9[0x57])) {
            uVar20 = *(uint *)(unaff_r7 + 0x34);
            goto LAB_0c2514f0;
          }
          goto LAB_0c2514fa;
        }
        iVar8 = *(int *)(unaff_r7 + 0x54);
        bVar27 = iVar8 < 0;
        if (bVar27) {
          iVar8 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int *)(unaff_r7 + 0x28) = iVar8;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
        piVar7 = *(int **)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      case 8:
      case 9:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
        iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar8 != 0) {
          piVar9 = (int *)(uint)(piVar9 == (int *)0xa);
          goto LAB_0c251b1c;
        }
        break;
      case 0xd:
        iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x29,0xffffffff);
        if (iVar8 != 0) {
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          goto LAB_0c250f62;
        }
        break;
      case 0x10:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        piStack00000000 = (int *)0xffffffff;
        iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
        if (iVar8 != 0) {
          piVar7 = *(int **)(unaff_r7 + 0x50);
          uVar20 = *(uint *)(unaff_r7 + 0x58);
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          unaff_r6 = (int *)(uVar20 + 1);
          iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),piVar7,0xe,0xffffffff);
          if (iVar8 == 0) {
            piVar9 = *(int **)(unaff_r7 + 0x28);
            uVar20 = (uint)unaff_r6;
          }
          else {
            piVar9 = *(int **)(unaff_r7 + 0x54);
            bVar27 = (int)piVar9 < 0;
            if (bVar27) {
              piVar9 = *(int **)(unaff_r7 + 0x28);
            }
            if (!bVar27) {
              *(int **)(unaff_r7 + 0x28) = piVar9;
            }
            piStack00000000 = (int *)0xffffffff;
            piVar7 = *(int **)(unaff_r7 + 0x50);
            iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),piVar7,uVar20 - 1,
                                 *(undefined4 *)(unaff_r7 + 0x5c));
            if (iVar8 != 0) {
              piVar7 = *(int **)(unaff_r7 + 0x50);
              piVar9 = *(int **)(unaff_r7 + 0x54);
              FUN_0c20f908();
              FUN_0c2105a0(unaff_r7 + 0x30,unaff_r6,*(undefined4 *)(unaff_r7 + 0x5c));
              if (-1 < (int)piVar9) {
                *(int **)(unaff_r7 + 0x28) = piVar9;
              }
              goto LAB_0c250f62;
            }
          }
          FUN_0c20f908();
          FUN_0c2105a0(unaff_r7 + 0x30,uVar20,*(undefined4 *)(unaff_r7 + 0x5c));
          unaff_r6 = (int *)uVar20;
          goto LAB_0c250f62;
        }
        break;
      case 0x14:
        piStack00000000 = (int *)0xffffffff;
        iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
        if (iVar8 != 0) {
          iVar8 = *(int *)(unaff_r7 + 0x54);
          bVar27 = iVar8 < 0;
          if (bVar27) {
            iVar8 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar27) {
            *(int *)(unaff_r7 + 0x28) = iVar8;
          }
          FUN_0c20f908();
          goto code_r0x0c25114e;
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
        piVar7 = (int *)FUN_0c211df0();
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
      uVar20 = 1 << ((uint)(piVar9 + -0x16) & 0xff);
      if ((uVar20 & 0x92) != 0) {
        uVar23 = *(undefined2 *)((int)unaff_r6 + 1);
        piStack00000000 = (int *)0xffffffff;
        iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)piVar9 + -1,uVar23);
        if (iVar8 == 0) goto LAB_0c251000;
        iVar8 = *(int *)(unaff_r7 + 0x54);
        bVar27 = iVar8 < 0;
        if (bVar27) {
          iVar8 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int *)(unaff_r7 + 0x28) = iVar8;
        }
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,(int)piVar9 + 1,uVar23);
        piVar7 = *(int **)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
      if ((uVar20 & 0x48) != 0) {
        uVar23 = *(undefined2 *)((int)unaff_r6 + 1);
LAB_0c251000:
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,piVar9,uVar23);
        piVar7 = unaff_r8;
        goto LAB_0c250f62;
      }
      if (-1 < (int)(uVar20 << 0x1f)) goto FUN_0c250ff8;
      uVar3 = *(ushort *)((int)unaff_r6 + 1);
      piVar9 = (int *)(uint)uVar3;
      if (piVar9 < (int *)0x100) {
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        piStack00000004 = (int *)0xe;
        piStack00000000 = piVar9;
        iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
        unaff_r6 = (int *)0xe;
        if (iVar8 == 0) {
          piStack00000000 = (int *)0x59;
          piStack00000004 = piVar9;
          iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11);
          if (iVar8 != 0) goto LAB_0c251834;
          piStack00000004 = (int *)0x59;
          piStack00000000 = (int *)0x11;
          iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
          if (iVar8 == 0) {
            piStack00000004 = (int *)0x59;
            piStack00000000 = (int *)0x11;
            iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
            if (iVar8 == 0) {
              piStack00000004 = (int *)0x11;
              piStack00000000 = (int *)0x9d;
              iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x5e5b58);
              if (iVar8 == 0) {
                FUN_0c20f908();
                FUN_0c2105a0(unaff_r7 + 0x30,0x58,piVar9);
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
            iVar8 = *(int *)(unaff_r7 + 0x54);
            bVar27 = iVar8 < 0;
            if (bVar27) {
              iVar8 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar27) {
              *(int *)(unaff_r7 + 0x28) = iVar8;
            }
            FUN_0c20f908();
            iVar8 = *(int *)(unaff_r7 + 0x68);
            if (iVar8 == 0x31) {
              FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
            }
            else {
              FUN_0c276e3c(unaff_r7 + 0x30,4);
              *(int *)(unaff_r7 + 0x2c) = iVar8;
              FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
            }
          }
          uVar13 = 0x94;
        }
        else {
LAB_0c251834:
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          FUN_0c20f908();
          if (*(int *)(unaff_r7 + 0x58) == 0x8f) {
            uVar13 = 0x93;
          }
          else if (*(int *)(unaff_r7 + 0x58) == 0x91) {
            uVar13 = 0x93;
          }
          else {
            uVar13 = 0x92;
          }
        }
        FUN_0c276e3c(unaff_r7 + 0x30,uVar13);
        FUN_0c276e3c(unaff_r7 + 0x30,(char)uVar3);
        piVar7 = *(int **)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
    }
    goto FUN_0c250ff8;
  }
  if (0x57 < ((int)piVar9 - 0x69U & 0xff)) goto FUN_0c250ff8;
  switch((int)piVar9 - 0x69U) {
  case 0:
  case 1:
    unaff_r5 = FUN_0c212040();
    unaff_r6 = *(int **)(unaff_r7 + 0x48);
    if ((int)unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
      puVar18 = (uint *)((int)unaff_r8 + (int)unaff_r6 + 1U);
      piVar22 = unaff_r8;
      do {
        piVar22 = (int *)((int)piVar22 + 5);
        cVar2 = *(char *)((int)puVar18 + -1);
        if (cVar2 != -0x40) {
          if (cVar2 == -0x4c) {
            if (unaff_r5 != *puVar18) goto code_r0x0c2514ba;
          }
          else if ((cVar2 != 'k') ||
                  (unaff_r6 = (int *)((int)unaff_r6 + (int)piVar22),
                  unaff_r5 != *(uint *)((int)unaff_r6 - 4))) break;
          FUN_0c210cc8();
          FUN_0c276e3c(unaff_r7 + 0x30,0xe);
          goto LAB_0c250f62;
        }
code_r0x0c2514ba:
        puVar18 = (uint *)((int)puVar18 + 5);
      } while ((int)piVar22 < *(int *)(unaff_r7 + 0x4c));
    }
    iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
    if (iVar8 != 0) {
      iVar8 = *(int *)(unaff_r7 + 0x50);
      unaff_r6 = *(int **)(unaff_r7 + 0x54);
      *(int *)(unaff_r7 + 0x14) = iVar8;
      if (iVar8 < *(int *)(unaff_r7 + 0x4c)) {
        puVar18 = (uint *)(iVar8 + 1 + *(int *)(unaff_r7 + 0x48));
        do {
          iVar8 = iVar8 + 5;
          uVar28 = CONCAT44(iVar8,*(int *)(unaff_r7 + 0x48));
          uVar20 = (uint)*(byte *)((int)puVar18 + -1);
          if (uVar20 != 0xc0) {
            if (uVar20 != 0xb4) goto code_r0x0c252b76;
            if (unaff_r5 == *puVar18) goto code_r0x0c252b88;
          }
          puVar18 = (uint *)((int)puVar18 + 5);
        } while (iVar8 < *(int *)(unaff_r7 + 0x4c));
      }
    }
code_r0x0c2514de:
    piVar22 = (int *)unaff_r9[0x56];
    break;
  case 2:
    goto LAB_0c25162a;
  case 3:
    piVar22 = (int *)unaff_r9[0x56];
    piVar9 = (int *)0x6c;
    unaff_r5 = *(uint *)((int)unaff_r6 + 1);
    break;
  case 4:
    piVar22 = (int *)unaff_r9[0x56];
    piVar9 = (int *)0x6d;
    unaff_r5 = *(uint *)((int)unaff_r6 + 1);
    break;
  default:
    goto FUN_0c250ff8;
  case 7:
  case 8:
    goto code_r0x0c251430;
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
      iVar17 = *(int *)(unaff_r7 + 0x10) + unaff_r5 * 0x14;
      FUN_0c20f908();
      iVar14 = unaff_r9[0x55];
      unaff_r9[0x55] = iVar14 + 1;
      iVar8 = unaff_r9[0x53] + iVar14 * 0x10;
      *(int **)(unaff_r9[0x53] + iVar14 * 0x10) = piVar9;
      *(undefined4 *)(iVar8 + 4) = 4;
      *(int *)(iVar8 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
      *(uint *)(iVar8 + 0xc) = unaff_r5;
      FUN_0c276e3c(unaff_r7 + 0x30,piVar9);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar17 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      if (*(int *)(iVar17 + 0xc) == -1) {
        piVar9 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar11 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar11 != (undefined4 *)0x0) {
          puVar11[1] = piVar9;
          puVar11[2] = 4;
          *puVar11 = *(undefined4 *)(iVar17 + 0x10);
          *(undefined4 **)(iVar17 + 0x10) = puVar11;
          goto LAB_0c251422;
        }
        goto LAB_0c252976;
      }
LAB_0c251422:
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
      goto LAB_0c250f62;
    }
LAB_0c252802:
    iVar8 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
LAB_0c25280e:
    iVar14 = unaff_r9[0x58];
    if (0 < iVar14) {
      do {
        iVar8 = 0;
        do {
          while (uVar20 = *(uint *)(unaff_r9[0x56] + iVar8 * 8), uVar20 <= unaff_r6) {
            iVar8 = iVar8 + 1;
            if (iVar14 <= iVar8) goto LAB_0c25212c;
          }
          *(uint *)(unaff_r9[0x56] + iVar8 * 8) = uVar20 - (int)piVar12;
          iVar14 = unaff_r9[0x58];
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar14);
LAB_0c25212c:
        iVar8 = unaff_r9[0x55];
LAB_0c252038:
        piVar7 = piVar9;
        if (iVar8 <= (int)unaff_r5) break;
LAB_0c252042:
        piVar9 = piVar7 + 4;
        iVar14 = *piVar7;
        unaff_r5 = unaff_r5 + 1;
        if (iVar14 < 0x6c) {
          if (iVar14 < 0x69) goto LAB_0c252038;
          piVar12 = (int *)0x3;
          iVar17 = 0x82;
          iVar25 = 3;
        }
        else {
          if (iVar14 != 0xeb) goto LAB_0c252038;
          piVar12 = (int *)0x1;
          iVar25 = 1;
          iVar17 = 0x80;
        }
        unaff_r6 = (int *)piVar7[2];
        iVar15 = *(int *)(unaff_r9[0x49] + piVar7[3] * 0x14 + 0xc) - (int)unaff_r6;
        if ((iVar15 + 0x80 < 0 == SCARRY4(iVar15,0x80)) && (iVar15 <= iVar17)) {
          if (iVar14 == 0xeb) {
            iVar14 = 0xea;
          }
          else {
            iVar14 = iVar14 + 0x7f;
          }
          piVar7[1] = 1;
          *piVar7 = iVar14;
          *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar14;
        }
        else {
          if ((iVar15 != (short)iVar15) || (iVar14 != 0x6b)) goto LAB_0c252038;
          piVar12 = (int *)0x2;
          iVar25 = 2;
          *piVar7 = 0xeb;
          piVar7[1] = 2;
          *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
        }
        iVar8 = piVar7[1] + (int)unaff_r6;
        iVar8 = func_0x0c595c58(iVar8 + *(int *)(unaff_r7 + 0x30),
                                (int)piVar12 + *(int *)(unaff_r7 + 0x30) + iVar8,
                                (*(int *)(unaff_r7 + 0x34) - (int)piVar12) - iVar8);
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
        iVar14 = unaff_r9[0x4b];
        *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - (int)piVar12;
        if (0 < iVar14) {
          iVar8 = 0;
        }
        iVar17 = unaff_r9[0x49];
        if (0 < iVar14) {
          do {
            while (*(int *)(iVar17 + 0xc) <= (int)unaff_r6) {
              iVar8 = iVar8 + 1;
              iVar17 = iVar17 + 0x14;
              if (iVar14 <= iVar8) goto LAB_0c2520d0;
            }
            *(int *)(iVar17 + 0xc) = *(int *)(iVar17 + 0xc) - iVar25;
            iVar14 = unaff_r9[0x4b];
            iVar8 = iVar8 + 1;
            iVar17 = iVar17 + 0x14;
          } while (iVar8 < iVar14);
        }
LAB_0c2520d0:
        iVar8 = unaff_r9[0x55];
        uVar20 = unaff_r5;
        piVar7 = piVar9;
        if (iVar8 <= (int)unaff_r5) goto LAB_0c25280e;
        do {
          while (piVar7[2] <= (int)unaff_r6) {
            uVar20 = uVar20 + 1;
            piVar7 = piVar7 + 4;
            if (iVar8 <= (int)uVar20) goto LAB_0c2520fc;
          }
          piVar7[2] = piVar7[2] - iVar25;
          iVar8 = unaff_r9[0x55];
          uVar20 = uVar20 + 1;
          piVar7 = piVar7 + 4;
        } while ((int)uVar20 < iVar8);
LAB_0c2520fc:
        iVar14 = unaff_r9[0x58];
        if (iVar14 < 1) goto LAB_0c252038;
      } while( true );
    }
    piVar7 = (int *)unaff_r9[0x53];
    if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar8)) {
      iVar14 = 0;
      do {
        iVar17 = piVar7[1];
        iVar15 = piVar7[2];
        iVar25 = *(int *)(unaff_r9[0x49] + piVar7[3] * 0x14 + 0xc) - iVar15;
        if (iVar17 == 2) {
          *(short *)(*(int *)(unaff_r7 + 0x30) + iVar15) = (short)iVar25;
          iVar8 = unaff_r9[0x55];
        }
        else if (iVar17 == 4) {
          *(int *)(*(int *)(unaff_r7 + 0x30) + iVar15) = iVar25;
          iVar8 = unaff_r9[0x55];
        }
        else if (iVar17 == 1) {
          *(char *)(*(int *)(unaff_r7 + 0x30) + iVar15) = (char)iVar25;
          iVar8 = unaff_r9[0x55];
        }
        iVar14 = iVar14 + 1;
        piVar7 = piVar7 + 4;
      } while (iVar14 < iVar8);
      piVar7 = (int *)unaff_r9[0x53];
    }
LAB_0c252158:
    iVar14 = *(int *)(unaff_r7 + 0x1c);
    iVar8 = *(int *)(iVar14 + 0x10);
    (**(code **)(iVar8 + 4))(iVar8 + 0x10,piVar7);
    unaff_r9[0x53] = 0;
    iVar8 = *(int *)(iVar14 + 0x10);
    (**(code **)(iVar8 + 4))(iVar8 + 0x10,unaff_r9[0x49]);
    unaff_r9[0x49] = 0;
    uVar20 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
    iVar8 = unaff_r9[0x56];
    if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar8 != 0)) {
      piVar12 = unaff_r9 + 0x5d;
      iVar14 = unaff_r9[0x5c];
      FUN_0c276d18(piVar12,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
      iVar17 = unaff_r9[0x58];
      if (iVar17 < 1) {
        iVar8 = unaff_r9[0x56];
      }
      else {
        iVar8 = unaff_r9[0x56];
        iVar25 = *(int *)(unaff_r7 + 0xc);
        do {
          piVar9 = (int *)(iVar8 + iVar25 * 8);
          iVar15 = piVar9[1];
          if ((-1 < iVar15) && (iVar24 = iVar15 - iVar14, iVar24 != 0)) {
            iVar10 = *piVar9;
            iVar26 = iVar10 - uVar20;
            *(int *)(unaff_r7 + 0x18) = iVar10;
            if (-1 < iVar26) {
              iVar14 = iVar15;
              if ((iVar24 + 1U < 5) && (iVar26 < 0x33)) {
                FUN_0c276e3c(piVar12,iVar24 + 2 + iVar26 * 5 & 0xff);
                uVar20 = *(uint *)(unaff_r7 + 0x18);
                iVar17 = unaff_r9[0x58];
                iVar8 = unaff_r9[0x56];
              }
              else {
                FUN_0c276e3c(piVar12,0);
                FUN_0c210570(piVar12,iVar26);
                FUN_0c210570(piVar12,iVar24 >> 0x1f ^ iVar24 * 2);
                uVar20 = *(uint *)(unaff_r7 + 0x18);
                iVar17 = unaff_r9[0x58];
                iVar8 = unaff_r9[0x56];
              }
            }
          }
          iVar25 = iVar25 + 1;
        } while (iVar25 < iVar17);
      }
    }
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar8);
    unaff_r9[0x56] = 0;
    FUN_0c276f60(unaff_r9 + 0x40);
    iVar8 = *(int *)(unaff_r7 + 0x34);
    iVar14 = *(int *)(unaff_r7 + 0x38);
    iVar17 = *(int *)(unaff_r7 + 0x3c);
    unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
    unaff_r9[0x41] = iVar8;
    unaff_r9[0x42] = iVar14;
    unaff_r9[0x43] = iVar17;
    iVar8 = *(int *)(unaff_r7 + 0x44);
    unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
    unaff_r9[0x45] = iVar8;
    unaff_r9[0x48] = 1;
    if (unaff_r9[0x43] != 0) {
      FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      goto LAB_0c250caa;
    }
    iVar14 = unaff_r9[0x41];
    puVar11 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar8 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar14;
    pcVar19 = (code *)*puVar11;
    *(int *)(unaff_r7 + 0x10) = iVar8;
    iVar8 = (*pcVar19)(puVar11 + 4,iVar14 << 1);
    if (iVar8 == 0) {
      iVar8 = *(int *)(unaff_r7 + 0x1c);
      iVar14 = *(int *)(iVar8 + 0x10);
      if (*(char *)(iVar14 + 0x88) == '\0') {
        *(undefined1 *)(iVar14 + 0x88) = 1;
        FUN_0c22c384(iVar8,0x2cbf6e20);
        *(undefined1 *)(iVar14 + 0x88) = 0;
        if (*(code **)(iVar14 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar14 + 0xdc))(iVar8);
        }
      }
      goto LAB_0c250caa;
    }
    *(int *)(unaff_r7 + 0x50) = iVar8;
    if (0 < iVar14) {
      func_0x0c596e18(iVar8,0xff,iVar14 << 1);
    }
    iVar14 = unaff_r7 + 0x48;
    piStack00000000 = (int *)0x0;
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar8 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar14,0);
    if (iVar8 != 0) goto LAB_0c252404;
    iVar17 = *(int *)(unaff_r7 + 0x54);
    piVar12 = *(int **)(unaff_r7 + 0x58);
    iVar8 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    do {
      piVar9 = (int *)(iVar17 + (int)piVar12 * 4);
      *(int *)(unaff_r7 + 4) = iVar17;
FUN_0c2522ae:
      if ((int)piVar12 < 1) {
        iVar17 = *(int *)(unaff_r7 + 0x1c);
        iVar14 = *(int *)(iVar17 + 0x10);
        uVar13 = *(undefined4 *)(unaff_r7 + 4);
        (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar8);
        iVar8 = *(int *)(iVar17 + 0x10);
        (**(code **)(iVar8 + 4))(iVar8 + 0x10,uVar13);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
        if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
          iVar17 = unaff_r9[0x4e] * 8 + 0x40;
          iVar8 = iVar17;
          if (unaff_r9[0x11] != 0) {
            iVar14 = 0x40;
            goto LAB_0c252546;
          }
          iVar14 = 0x40;
        }
        else {
          iVar14 = 0x58;
          iVar8 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
          iVar17 = iVar8 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
        }
        iVar25 = iVar17 + unaff_r9[0x50] * 8;
        puVar11 = (undefined4 *)
                  FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar25);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c250caa;
        iVar25 = (int)puVar11 + iVar25;
        puVar11[5] = iVar25;
        *puVar11 = 1;
        puVar11[6] = unaff_r9[0x41];
        func_0x0c595e30(iVar25,unaff_r9[0x40],unaff_r9[0x41]);
        iVar25 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
        (**(code **)(iVar25 + 4))(iVar25 + 0x10,unaff_r9[0x40]);
        unaff_r9[0x40] = 0;
        puVar11[7] = unaff_r9[0x1c];
        iVar25 = unaff_r9[0x1f];
        iVar15 = unaff_r9[0x22];
        if (iVar25 + iVar15 < 1) goto LAB_0c252666;
        if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
          if (iVar25 < 1) goto LAB_0c2525ec;
          iVar8 = 0;
          goto LAB_0c2525d4;
        }
        puVar11[8] = (int)puVar11 + iVar8;
        if (unaff_r9[0x20] != 0) {
          func_0x0c595e30((int)puVar11 + iVar8,unaff_r9[0x20],unaff_r9[0x22] << 4);
        }
        iVar8 = unaff_r9[0x1f];
        if (unaff_r9[0x1d] != 0) {
          func_0x0c595e30(puVar11[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar8 << 4);
          goto LAB_0c252634;
        }
        goto LAB_0c252638;
      }
      piVar9 = piVar9 + -1;
      iVar25 = *piVar9;
      uVar20 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar25);
      *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar8 + iVar25 * 2);
      piVar12 = (int *)((int)piVar12 + -1);
      *(uint *)(unaff_r7 + 8) = uVar20;
      if (0xf2 < (uVar20 - 1 & 0xff)) {
        iVar17 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar20,iVar25);
        goto LAB_0c252408;
      }
      uVar16 = uVar20;
      if (0xb1 < uVar20) {
        uVar16 = uVar20 + 0xf;
      }
      piVar7 = (int *)((uint)*(byte *)(uVar16 * 4 + 0x2cd89ff0) + iVar25);
      if (*(int *)(unaff_r7 + 0x14) < (int)piVar7) {
        iVar17 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar20,iVar25);
        goto LAB_0c252408;
      }
      bVar1 = *(byte *)(uVar16 * 4 + 0x2cd89ff3);
      uVar21 = (uint)*(byte *)(uVar16 * 4 + 0x2cd89ff1);
      *(uint *)(unaff_r7 + 0xc) = uVar21;
      if ((bVar1 & 0xfd) == 0xd) {
        uVar21 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) +
                 *(int *)(unaff_r7 + 0xc);
      }
      else if (bVar1 == 0xe) {
        uVar21 = uVar21 + (uVar20 - 0xec);
      }
      if (*(int *)(unaff_r7 + 0x18) < (int)uVar21) {
        iVar17 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar20,iVar25);
        goto LAB_0c252408;
      }
      piVar22 = (int *)(*(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar16 * 4 + 0x2cd89ff2) - uVar21));
      if ((*(int *)(unaff_r7 + 0x4c) < (int)piVar22) &&
         (*(int **)(unaff_r7 + 0x4c) = piVar22, 0xfffe < (int)piVar22)) {
        iVar17 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar20,iVar25);
        goto LAB_0c252408;
      }
      if (uVar20 < 0x78) {
        if (0x68 < uVar20) goto code_r0x0c25234c;
        uVar20 = uVar20 - 0x23 & 0xff;
        if ((0xd < uVar20) || (-1 < (int)((0x3865U >> uVar20) << 0x1f))) goto FUN_0c25244a;
        goto FUN_0c2522ae;
      }
      if (uVar20 == 0xea) {
        *(undefined4 *)(unaff_r7 + 8) = 0xea;
        *(int **)(unaff_r7 + 0x58) = piVar12;
        piVar7 = (int *)((int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) + iVar25 + 1);
        goto LAB_0c2523b2;
      }
      if (uVar20 < 0xeb) {
        if ((uVar20 + 0x18 & 0xff) < 2) {
          *(int **)(unaff_r7 + 0x58) = piVar12;
          iVar8 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1);
          goto LAB_0c2523f2;
        }
      }
      else if (uVar20 == 0xeb) {
        *(undefined4 *)(unaff_r7 + 8) = 0xeb;
        *(int **)(unaff_r7 + 0x58) = piVar12;
        piVar7 = (int *)((int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) + iVar25 + 1);
        goto LAB_0c2523b2;
      }
FUN_0c25244a:
      *(int **)(unaff_r7 + 0x58) = piVar12;
LAB_0c2523b2:
      if (*(int **)(unaff_r7 + 0x14) <= piVar7) {
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),
                     piVar7);
        iVar17 = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c252408;
      }
      if ((*(int *)(unaff_r7 + 0x4c) < (int)piVar22) &&
         (*(int **)(unaff_r7 + 0x4c) = piVar22, 0xfffe < (int)piVar22)) {
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),
                     piVar7);
        iVar17 = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c252408;
      }
      piVar12 = (int *)(uint)*(ushort *)(iVar8 + (int)piVar7 * 2);
      if (piVar12 == (int *)0xffff) {
        *(short *)(iVar8 + (int)piVar7 * 2) = (short)piVar22;
        iVar25 = *(int *)(unaff_r7 + 0x58);
        piVar12 = (int *)(iVar25 + 1);
        if (*(int *)(unaff_r7 + 0x5c) < (int)piVar12) {
          piStack00000000 = piVar12;
          iVar8 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
          if (iVar8 != 0) goto LAB_0c252404;
          iVar25 = *(int *)(unaff_r7 + 0x58);
          iVar8 = *(int *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
          piVar12 = (int *)(iVar25 + 1);
        }
        iVar17 = *(int *)(unaff_r7 + 0x54);
        *(int **)(unaff_r7 + 0x58) = piVar12;
        *(int **)(iVar17 + iVar25 * 4) = piVar7;
      }
      else {
        iVar17 = *(int *)(unaff_r7 + 0x54);
        if (piVar22 != piVar12) {
          piStack00000000 = piVar7;
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,piVar12,piVar22);
          goto LAB_0c252408;
        }
        piVar12 = *(int **)(unaff_r7 + 0x58);
      }
    } while( true );
  case 0x27:
  case 0x28:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    piVar12 = (int *)0xffffffff;
    piStack00000000 = (int *)0xe;
    piStack00000004 = (int *)0xffffffff;
    iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
    if (iVar8 == 0) {
      piStack00000004 = (int *)0xffffffff;
      piStack00000000 = (int *)0xe;
      iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
      if (iVar8 == 0) goto code_r0x0c252a60;
      iVar8 = *(int *)(unaff_r7 + 0x54);
      bVar27 = iVar8 < 0;
      if (bVar27) {
        iVar8 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar27) {
        *(int *)(unaff_r7 + 0x28) = iVar8;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar9 - 2U & 0xff);
code_r0x0c25114e:
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
LAB_0c251118:
      piVar7 = *(int **)(unaff_r7 + 0x50);
    }
    else {
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      piStack00000000 = (int *)0xffffffff;
      piVar7 = *(int **)(unaff_r7 + 0x50);
      iVar14 = *(int *)(unaff_r7 + 0x58);
      unaff_r6 = *(int **)(unaff_r7 + 0x5c);
      iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),piVar7,iVar14 + -1,unaff_r6);
      if (iVar8 != 0) {
        iVar8 = *(int *)(unaff_r7 + 0x54);
        piVar7 = *(int **)(unaff_r7 + 0x50);
        bVar27 = iVar8 < 0;
        if (bVar27) {
          iVar8 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int *)(unaff_r7 + 0x28) = iVar8;
        }
        iVar14 = iVar14 + 1;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar9 - 2U & 0xff);
      FUN_0c2105a0(unaff_r7 + 0x30,iVar14,unaff_r6);
    }
    goto LAB_0c250f62;
  case 0x2e:
    piStack00000000 = (int *)0xffffffff;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar8 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
    if (iVar8 != 0) {
      iVar8 = *(int *)(unaff_r7 + 0x68);
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
        if (iVar8 == 0x1b) {
          piVar9 = (int *)0xf3;
        }
        else {
          if (iVar8 != 0x47) goto FUN_0c250ff8;
          piVar9 = (int *)0xf2;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,piVar9);
        goto LAB_0c251118;
      }
      if (iVar8 == 0x1b) {
        piVar9 = (int *)0xf3;
      }
      else {
        if (iVar8 != 0x47) goto FUN_0c250ff8;
        piVar9 = (int *)0xf2;
      }
      iVar8 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69,
                           0xffffffff);
      if (iVar8 != 0) {
        unaff_r6 = *(int **)(unaff_r7 + 0x54);
        bVar27 = (int)unaff_r6 < 0;
        if (bVar27) {
          unaff_r6 = *(int **)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int **)(unaff_r7 + 0x28) = unaff_r6;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,piVar9);
        if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
          FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
        }
        piVar22 = (int *)unaff_r9[0x56];
        piVar9 = (int *)0x6a;
        unaff_r8 = *(int **)(unaff_r7 + 0x50);
        unaff_r5 = *(uint *)(unaff_r7 + 0x60);
        goto joined_r0x0c251730;
      }
    }
FUN_0c250ff8:
    piVar7 = unaff_r8;
LAB_0c250f14:
    if ((((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
        (uVar20 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar20)) &&
       (piVar9 = *(int **)(unaff_r7 + 0x28), piVar9 != (int *)unaff_r9[0x59])) {
      *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar20;
      *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = piVar9;
      unaff_r9[0x59] = (int)piVar9;
      unaff_r9[0x5a] = uVar20;
      unaff_r9[0x58] = unaff_r9[0x58] + 1;
    }
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r6,unaff_r5);
    goto LAB_0c250f62;
  case 0x4b:
    unaff_r5 = *(uint *)((int)unaff_r6 + 1);
    piVar22 = unaff_r6;
    if (((int)unaff_r5 < 0) || (unaff_r9[0x4b] <= (int)unaff_r5)) {
code_r0x0c2527f6:
      FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
      unaff_r6 = piVar22;
      goto LAB_0c252802;
    }
    unaff_r5 = *(int *)(unaff_r7 + 0x10) + unaff_r5 * 0x14;
    if (*(int *)(unaff_r5 + 0xc) != -1) {
      uVar20 = 0;
      uVar28 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
code_r0x0c252b76:
      if ((uVar20 != 0x6b) ||
         (unaff_r5 != *(uint *)((int)uVar28 + (int)((ulonglong)uVar28 >> 0x20) + -4)))
      goto code_r0x0c2514de;
code_r0x0c252b88:
      bVar27 = (int)unaff_r6 < 0;
      if (bVar27) {
        unaff_r6 = *(int **)(unaff_r7 + 0x28);
      }
      if (!bVar27) {
        *(int **)(unaff_r7 + 0x28) = unaff_r6;
      }
      FUN_0c210cc8();
      piVar22 = (int *)unaff_r9[0x56];
      piVar9 = (int *)((uint)piVar9 ^ 3);
      unaff_r5 = *(uint *)(unaff_r7 + 0x60);
      unaff_r8 = *(int **)(unaff_r7 + 0x14);
joined_r0x0c251730:
      if (piVar22 != (int *)0x0) {
        uVar20 = *(uint *)(unaff_r7 + 0x34);
        goto code_r0x0c2514e8;
      }
      goto LAB_0c251500;
    }
    iVar8 = *(int *)(unaff_r7 + 0x34);
    piVar22 = *(int **)(unaff_r5 + 0x10);
    *(int *)(unaff_r5 + 0xc) = iVar8;
    if (piVar22 != (int *)0x0) {
      piVar9 = *(int **)(unaff_r7 + 0x1c);
      while( true ) {
        iVar17 = piVar22[2];
        iVar14 = piVar22[1];
        piVar22 = (int *)*piVar22;
        iVar8 = iVar8 - iVar14;
        if (iVar17 == 2) {
          if (iVar8 != (short)iVar8) {
            FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
            goto LAB_0c251fe8;
          }
          *(short *)(*(int *)(unaff_r7 + 0x30) + iVar14) = (short)iVar8;
        }
        else if (iVar17 == 4) {
          *(int *)(*(int *)(unaff_r7 + 0x30) + iVar14) = iVar8;
        }
        else if (iVar17 == 1) {
          if (iVar8 != (char)iVar8) {
            FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
            goto code_r0x0c2527f6;
          }
          *(char *)(*(int *)(unaff_r7 + 0x30) + iVar14) = (char)iVar8;
        }
        (**(code **)(piVar9[4] + 4))(piVar9[4] + 0x10);
        unaff_r6 = piVar22;
        if (piVar22 == (int *)0x0) break;
        iVar8 = *(int *)(unaff_r5 + 0xc);
      }
    }
    *(undefined4 *)(unaff_r5 + 0x10) = 0;
    goto LAB_0c250f62;
  case 0x57:
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)unaff_r6 + 1);
    goto LAB_0c250f62;
  }
  if (piVar22 != (int *)0x0) {
    uVar20 = *(uint *)(unaff_r7 + 0x34);
    unaff_r6 = *(int **)(unaff_r7 + 0x28);
code_r0x0c2514e8:
    iVar8 = unaff_r9[0x58];
    if (iVar8 < unaff_r9[0x57]) {
LAB_0c2514f0:
      if ((uint)unaff_r9[0x5a] <= uVar20) {
LAB_0c251b68:
        if (unaff_r6 != (int *)unaff_r9[0x59]) {
          piVar22[iVar8 * 2] = uVar20;
          *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r6;
          unaff_r9[0x59] = (int)unaff_r6;
          unaff_r9[0x5a] = uVar20;
          piVar22 = (int *)(unaff_r9[0x58] + 1);
          unaff_r9[0x58] = (int)piVar22;
        }
      }
LAB_0c2514fa:
      if (piVar9 == (int *)0x6b) {
LAB_0c251e38:
        piVar22 = unaff_r8;
        piStack00000000 = (int *)(unaff_r7 + 0x28);
        unaff_r8 = (int *)FUN_0c211df0();
        piVar9 = (int *)0x6b;
      }
    }
  }
LAB_0c251500:
  piVar7 = unaff_r8;
  if (((int)unaff_r5 < 0) || (piVar22 = (int *)unaff_r9[0x4b], (int)piVar22 <= (int)unaff_r5)) {
    uVar28 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
    if ((int)piVar9 - 0x69U < 3) {
      piVar9 = (int *)((int)piVar9 + 0x7f);
      *(undefined4 *)((int)uVar28 + 4) = 1;
      *(int **)((int)((ulonglong)uVar28 >> 0x20) + (int)piVar22) = piVar9;
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar9 & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r6 & 0xff);
      goto LAB_0c250f62;
    }
LAB_0c25155a:
    FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar9 & 0xff);
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r5 + 0xc) - *(int *)(unaff_r7 + 0x34);
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
    if (*(int *)(unaff_r5 + 0xc) != -1) goto LAB_0c250f62;
    piVar9 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
    puVar11 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[1] = piVar9;
      puVar11[2] = 4;
      *puVar11 = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 **)(unaff_r5 + 0x10) = puVar11;
      goto LAB_0c250f62;
    }
  }
  else {
    iVar17 = unaff_r9[0x55];
    iVar14 = unaff_r9[0x53];
    unaff_r9[0x55] = iVar17 + 1;
    iVar8 = iVar14 + iVar17 * 0x10;
    uVar28 = CONCAT44(iVar14,iVar8);
    piVar22 = (int *)(iVar17 * 0x10);
    *(int **)(iVar14 + (int)piVar22) = piVar9;
    *(undefined4 *)(iVar8 + 4) = 4;
    unaff_r6 = *(int **)(unaff_r7 + 0x34);
    iVar17 = *(int *)(unaff_r7 + 0x10);
    *(uint *)(iVar8 + 0xc) = unaff_r5;
    unaff_r5 = iVar17 + unaff_r5 * 0x14;
    *(uint *)(iVar8 + 8) = (int)unaff_r6 + 1;
    if (*(int *)(unaff_r5 + 0xc) != -1) {
      unaff_r6 = (int *)((*(int *)(unaff_r5 + 0xc) - (int)unaff_r6) - 1);
      if (unaff_r6 == (int *)(int)(char)unaff_r6) goto LAB_0c251e5e;
      if ((unaff_r6 != (int *)(int)(short)unaff_r6) || (piVar9 != (int *)0x6b)) goto LAB_0c25155a;
      *(undefined4 *)(iVar14 + (int)piVar22) = 0xeb;
      *(undefined4 *)(iVar8 + 4) = 2;
      FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
      *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
      piVar9 = (int *)0x2;
      goto LAB_0c250f62;
    }
    iVar17 = (*(int *)(unaff_r5 + 8) - (int)piVar12) + -1;
    if (iVar17 < 0x80) {
      if (2 < (int)piVar9 - 0x69U) goto LAB_0c25155a;
      unaff_r6 = (int *)0x1;
      *(undefined4 *)(iVar8 + 4) = 1;
      *(uint *)(iVar14 + (int)piVar22) = (int)piVar9 + 0x7fU;
      FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar9 + 0x7fU & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0);
      piVar9 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
      puVar11 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c252976;
      puVar11[1] = piVar9;
      puVar11[2] = 1;
      *puVar11 = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 **)(unaff_r5 + 0x10) = puVar11;
      goto LAB_0c250f62;
    }
    if ((0x7fff < iVar17) || (piVar9 != (int *)0x6b)) goto LAB_0c25155a;
    *(undefined4 *)(iVar14 + (int)piVar22) = 0xeb;
    *(undefined4 *)(iVar8 + 4) = 2;
    FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0;
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
    unaff_r6 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
    puVar11 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[1] = unaff_r6;
      puVar11[2] = 2;
      *puVar11 = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 **)(unaff_r5 + 0x10) = puVar11;
      piVar9 = (int *)0x2;
      goto LAB_0c250f62;
    }
  }
LAB_0c252976:
  FUN_0c276f60(unaff_r7 + 0x30);
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar8 * 0x10) < 0xd4) {
      iVar8 = iVar8 + 1;
      if (iVar25 <= iVar8) goto LAB_0c2525e8;
    }
    iVar8 = iVar8 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar25 = unaff_r9[0x1f];
  } while (iVar8 < iVar25);
LAB_0c2525e8:
  iVar15 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar15) {
    iVar8 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar8 * 0x10) < 0xd4) {
        iVar8 = iVar8 + 1;
        if (iVar15 <= iVar8) goto LAB_0c252608;
      }
      iVar8 = iVar8 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar15 = unaff_r9[0x22];
    } while (iVar8 < iVar15);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar8 = 0;
    do {
      while( true ) {
        iVar25 = unaff_r9[0x52] + iVar8 * 8;
        if (0xd3 < *(int *)(iVar25 + 4)) break;
        *(undefined4 *)(iVar25 + 4) = 0;
        iVar8 = iVar8 + 1;
        if (unaff_r9[0x50] <= iVar8) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar8 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar8 = iVar8 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar8 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar8 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar11 + 0x2a) = (short)iVar8;
  iVar25 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar11 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar11 + 0xb) = (short)unaff_r9[0x23];
  iVar8 = *(int *)(iVar25 + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,unaff_r9[0x20]);
  iVar8 = *(int *)(iVar25 + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar8 = unaff_r9[0x4e];
  puVar11[0xe] = iVar8;
  if (iVar8 != 0) {
    puVar11[0xd] = (int)puVar11 + iVar14;
    func_0x0c595e30((int)puVar11 + iVar14,unaff_r9[0x4d],iVar8 << 3);
  }
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar11 + 0x2e) = (short)uVar13;
  if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < unaff_r9[0x5b]) {
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    FUN_0c276f60(unaff_r9 + 0x5d);
  }
  else {
    *(byte *)((int)puVar11 + 0x12) = *(byte *)((int)puVar11 + 0x12) | 4;
    puVar11[0x10] = unaff_r9[0x5b];
    puVar11[0x11] = unaff_r9[0x5c];
    iVar14 = unaff_r9[0x5e];
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar8 = (**(code **)(iVar8 + 8))(iVar8 + 0x10,unaff_r9[0x5d],iVar14);
    if (iVar8 == 0) {
      if (iVar14 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar11[0x14] = 0;
      iVar8 = unaff_r9[0x5d];
    }
    puVar11[0x14] = iVar8;
    puVar11[0x13] = unaff_r9[0x5e];
    puVar11[0x15] = unaff_r9[99];
    puVar11[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar8 + 4))(iVar8 + 0x10);
  }
  iVar8 = unaff_r9[0x50];
  puVar11[0xf] = iVar8;
  if (iVar8 != 0) {
    puVar11[9] = (int)puVar11 + iVar17;
    func_0x0c595e30((int)puVar11 + iVar17,unaff_r9[0x52],iVar8 << 3);
  }
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,unaff_r9[0x52]);
  unaff_r9[0x52] = 0;
  bVar1 = *(byte *)((int)puVar11 + 0x11);
  bVar4 = (byte)unaff_r9[0xd] & 1;
  *(byte *)((int)puVar11 + 0x11) = bVar1 & 0xfe | bVar4;
  *(byte *)((int)puVar11 + 0x11) = bVar1 & 0xfc | bVar4 | (byte)((unaff_r9[0xe] & 1U) << 1);
  bVar1 = *(byte *)((int)puVar11 + 0x11);
  *(undefined1 *)(puVar11 + 4) = *(undefined1 *)((int)unaff_r9 + 0x6e);
  bVar4 = (byte)((unaff_r9[0x18] & 1U) << 2);
  *(byte *)((int)puVar11 + 0x11) = bVar1 & 0xfb | bVar4;
  *(byte *)((int)puVar11 + 0x11) =
       bVar1 & 0xcb | bVar4 | (byte)((*(byte *)(unaff_r9 + 0x1b) & 3) << 4);
  if (unaff_r9[0x2d] < 0) {
    uVar20 = unaff_r9[0x2e];
    if (uVar20 != 0) {
      uVar20 = 1;
    }
  }
  else {
    uVar20 = 1;
  }
  bVar1 = *(byte *)((int)puVar11 + 0x11);
  bVar5 = (byte)((uVar20 & 1) << 3);
  *(byte *)((int)puVar11 + 0x11) = bVar1 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar11 + 0x12);
  bVar6 = (byte)((unaff_r9[0x14] & 1U) << 6);
  *(byte *)((int)puVar11 + 0x11) = bVar1 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar11 + 0x11) = bVar1 & 0x37 | bVar5 | bVar6 | (byte)((unaff_r9[0x15] & 1U) << 7)
  ;
  bVar6 = (byte)unaff_r9[0x16] & 1;
  *(byte *)((int)puVar11 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar1 = (byte)((unaff_r9[0x17] & 1U) << 1);
  *(byte *)((int)puVar11 + 0x12) = bVar4 & 0xfc | bVar6 | bVar1;
  *(byte *)((int)puVar11 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar1 | (byte)((unaff_r9[0x1a] & 1U) << 3)
  ;
  piVar12 = *(int **)(unaff_r7 + 0x1c);
  *piVar12 = *piVar12 + 1;
  puVar11[0xc] = piVar12;
  iVar8 = piVar12[4];
  *(undefined1 *)(puVar11 + 1) = 1;
  piVar12 = (int *)(iVar8 + 0x50);
  iVar14 = *piVar12;
  *(undefined4 **)(iVar14 + 4) = puVar11 + 2;
  puVar11[2] = iVar14;
  puVar11[3] = piVar12;
  *(undefined4 **)(iVar8 + 0x50) = puVar11 + 2;
  if (unaff_r9[1] != 0) {
    iVar8 = unaff_r9[6];
    piVar12 = (int *)unaff_r9[7];
    *(int **)(iVar8 + 4) = piVar12;
    *piVar12 = iVar8;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10);
  uVar13 = 0xfffffffe;
  goto LAB_0c250cb6;
FUN_0c2523e8:
  *(int **)(unaff_r7 + 0x58) = piVar12;
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1);
LAB_0c2523f2:
  piStack00000000 = piVar22;
  iVar8 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar14,iVar8 + iVar25 + 1);
  goto joined_r0x0c2523aa;
code_r0x0c25234c:
  switch(uVar20) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int **)(unaff_r7 + 0x58) = piVar12;
    piVar7 = (int *)(*(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) + iVar25 + 1);
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int **)(unaff_r7 + 0x58) = piVar12;
    piStack00000000 = (int *)((int)piVar22 + 1);
    iVar8 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar14,
                         *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 1) + iVar25 + 1,0x6d);
    if (iVar8 == 0) {
      *(undefined4 *)(unaff_r7 + 8) = 0x6d;
      iVar8 = *(int *)(unaff_r7 + 0x50);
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
    *(int **)(unaff_r7 + 0x58) = piVar12;
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 5) + iVar25 + 5;
    piStack00000000 = (int *)((int)piVar22 + 1);
    break;
  case 0x73:
    *(int **)(unaff_r7 + 0x58) = piVar12;
    piStack00000000 = (int *)((int)piVar22 + -1);
    iVar8 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar14,
                         *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 5) + iVar25 + 5,0x73);
    if (iVar8 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int **)(unaff_r7 + 0x58) = piVar12;
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar25 + 5) + iVar25 + 5;
    piStack00000000 = (int *)((int)piVar22 + 2);
  }
  iVar8 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar14,iVar8);
joined_r0x0c2523aa:
  if (iVar8 == 0) {
LAB_0c2523ac:
    iVar8 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  }
LAB_0c252404:
  iVar8 = *(int *)(unaff_r7 + 0x50);
  iVar17 = *(int *)(unaff_r7 + 0x54);
LAB_0c252408:
  iVar25 = *(int *)(unaff_r7 + 0x1c);
  iVar14 = *(int *)(iVar25 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar8);
  iVar8 = *(int *)(iVar25 + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,iVar17);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar11 = (undefined4 *)0x0;
  uVar13 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar13,puVar11);
}


