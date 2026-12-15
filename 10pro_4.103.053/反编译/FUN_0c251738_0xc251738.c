// FUN_0c251738 @ 0xc251738  (thumb)

undefined8 FUN_0c251738(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint extraout_r1;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  code *pcVar16;
  int iVar17;
  int *unaff_r4;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined2 uVar21;
  uint uVar22;
  uint uVar23;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar24;
  int iVar25;
  int unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  
code_r0x0c251738:
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)unaff_r6 + 1);
  piVar11 = unaff_r4;
  iVar14 = unaff_r8;
LAB_0c250f62:
  iVar20 = iVar14;
  if (*(int *)(unaff_r7 + 0x18) <= iVar20) {
    if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
      iVar14 = unaff_r9[0x55];
      piVar11 = (int *)unaff_r9[0x53];
      if (0 < iVar14) {
        uVar22 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c252042;
      }
      goto LAB_0c252158;
    }
    iVar14 = 0;
    while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar14 * 4) == 0) {
      iVar14 = iVar14 + 5;
      if (unaff_r9[0x4b] * 5 == iVar14) goto LAB_0c251fe8;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
    unaff_r4 = piVar11;
code_r0x0c250f9c:
    uVar21 = *(undefined2 *)((int)unaff_r6 + 1);
    iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
    if (iVar14 == 0) goto LAB_0c251000;
    iVar14 = *(int *)(unaff_r7 + 0x54);
    bVar26 = iVar14 < 0;
    if (bVar26) {
      iVar14 = *(int *)(unaff_r7 + 0x28);
    }
    if (!bVar26) {
      *(int *)(unaff_r7 + 0x28) = iVar14;
    }
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar21);
    iVar14 = FUN_0c211df0();
    piVar11 = unaff_r4;
    goto LAB_0c250f62;
  }
  unaff_r4 = (int *)(uint)*(byte *)(unaff_r11 + iVar20);
  uVar22 = (uint)*(byte *)((int)unaff_r4 * 4 + 0x2cd89ff0);
  unaff_r6 = (int *)(unaff_r11 + iVar20);
  unaff_r8 = uVar22 + iVar20;
  piVar11 = unaff_r4;
  iVar14 = unaff_r8;
  if (unaff_r4 < (int *)0x60) {
    if (unaff_r4 < (int *)0x58) {
      if (0x40 < ((int)unaff_r4 - 1U & 0xff)) goto FUN_0c250ff8;
      switch((int)unaff_r4 - 1U) {
      case 0:
        unaff_r4 = *(int **)((int)unaff_r6 + 1);
        iVar12 = unaff_r7 + 0x48;
        if ((unaff_r4 == (int *)0x80000000) || (unaff_r4 == (int *)0x0)) {
          *(int *)(unaff_r7 + 0x14) = iVar12;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar12;
          iVar12 = FUN_0c2103e0(iVar12,unaff_r8,0x8c,0xffffffff);
          if (iVar12 != 0) {
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),
                                  0xe,0xffffffff);
            if (iVar14 == 0) {
              FUN_0c20f908();
              FUN_0c210d7c(unaff_r7 + 0x30,-(int)unaff_r4);
              goto LAB_0c251118;
            }
            goto LAB_0c251110;
          }
        }
        iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
        if (iVar12 != 0) {
LAB_0c251110:
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          goto LAB_0c251118;
        }
        iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar12 != 0) {
          if (unaff_r4 != (int *)0x0) {
            unaff_r4 = (int *)0x1;
          }
          goto LAB_0c251b1c;
        }
        FUN_0c20f908();
        FUN_0c210d7c(unaff_r7 + 0x30,unaff_r4);
        piVar11 = unaff_r4;
        goto LAB_0c250f62;
      case 1:
      case 2:
        uVar19 = *(uint *)((int)unaff_r6 + 1);
        if (0xff < (int)uVar19) break;
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 0x45U & 0xff);
        FUN_0c276e3c(unaff_r7 + 0x30,uVar19 & 0xff);
        goto LAB_0c250f62;
      case 3:
        unaff_r4 = *(int **)((int)unaff_r6 + 1);
        iVar20 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar20 != 0) {
          if (0xd3 < (int)unaff_r4) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),unaff_r4);
          }
          goto LAB_0c251110;
        }
        if (unaff_r4 == (int *)0x31) {
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
          piVar11 = unaff_r4;
          goto LAB_0c250f62;
        }
        break;
      case 5:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar14 != 0) goto LAB_0c251110;
        unaff_r4 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
        piVar11 = unaff_r4;
        if (unaff_r4 == (int *)0x0) {
          iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
          if (iVar14 == 0) {
            iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
            if (iVar14 == 0) {
              iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
              if (iVar14 != 0) {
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
            iVar14 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar14 < 0;
            if (bVar26) {
              iVar14 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar14;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
            iVar14 = *(int *)(unaff_r7 + 0x50);
          }
          else {
LAB_0c251b1c:
            unaff_r8 = *(int *)(unaff_r7 + 0x50);
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar14 = *(int *)(unaff_r7 + 0x60);
            if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == unaff_r4) {
LAB_0c25162a:
              *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
              uVar22 = FUN_0c212040();
              piVar11 = *(int **)(unaff_r7 + 0x48);
              if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
                puVar15 = (uint *)(unaff_r8 + 1 + (int)piVar11);
                iVar14 = unaff_r8;
                do {
                  iVar14 = iVar14 + 5;
                  cVar2 = *(char *)((int)puVar15 + -1);
                  if (cVar2 != -0x40) {
                    if (cVar2 == -0x4c) {
                      if (uVar22 != *puVar15) goto LAB_0c251668;
                    }
                    else if ((cVar2 != 'k') ||
                            (piVar11 = (int *)((int)piVar11 + iVar14), uVar22 != piVar11[-1]))
                    break;
                    FUN_0c210cc8();
                    iVar14 = unaff_r8;
                    goto LAB_0c250f62;
                  }
LAB_0c251668:
                  puVar15 = (uint *)((int)puVar15 + 5);
                } while (iVar14 < *(int *)(unaff_r7 + 0x4c));
              }
              piVar11 = *(int **)(unaff_r7 + 0x24);
              unaff_r6 = *(int **)(unaff_r7 + 0x28);
              if (((int *)0x1 < piVar11 + -10) && (piVar11 != (int *)0x2f)) {
                iVar12 = unaff_r9[0x56];
                uVar19 = *(uint *)(unaff_r7 + 0x34);
                if ((iVar12 != 0) && (iVar14 = unaff_r9[0x58], iVar14 < unaff_r9[0x57])) {
                  unaff_r4 = (int *)0x6b;
                  goto LAB_0c2514f0;
                }
                goto LAB_0c251e38;
              }
              FUN_0c210cc8();
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar11 & 0xff);
              iVar14 = FUN_0c211df0();
            }
            else if ((iVar14 < 0) || (unaff_r9[0x4b] <= iVar14)) {
              FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
LAB_0c252a60:
              iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
              if (iVar14 == 0) break;
              iVar14 = *(int *)(unaff_r7 + 0x54);
              bVar26 = iVar14 < 0;
              if (bVar26) {
                iVar14 = *(int *)(unaff_r7 + 0x28);
              }
              if (!bVar26) {
                *(int *)(unaff_r7 + 0x28) = iVar14;
              }
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
              FUN_0c276e3c(unaff_r7 + 0x30,0x49);
              piVar11 = unaff_r4;
              iVar14 = *(int *)(unaff_r7 + 0x50);
            }
            else {
              iVar12 = *(int *)(unaff_r9[0x49] + iVar14 * 0x14) + -1;
              *(int *)(unaff_r9[0x49] + iVar14 * 0x14) = iVar12;
              piVar11 = unaff_r4;
              iVar14 = unaff_r8;
              if (iVar12 < 0) {
                iVar14 = 0;
                FUN_0ca3dfe4(0x2cbe1774,0x5550);
                uVar19 = extraout_r1;
                goto LAB_0c251b68;
              }
            }
          }
        }
        else {
          iVar14 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar14 < 0;
          if (bVar26) {
            iVar14 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar14;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0x29);
          iVar14 = *(int *)(unaff_r7 + 0x50);
        }
        goto LAB_0c250f62;
      case 6:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
        if (iVar14 == 0) {
          iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
          if (iVar14 == 0) goto LAB_0c251afc;
          unaff_r6 = *(int **)(unaff_r7 + 0x54);
          bVar26 = (int)unaff_r6 < 0;
          if (bVar26) {
            unaff_r6 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int **)(unaff_r7 + 0x28) = unaff_r6;
          }
          FUN_0c20f908();
          uVar10 = 0xf1;
LAB_0c251cfc:
          FUN_0c276e3c(unaff_r7 + 0x30,uVar10);
          iVar12 = unaff_r9[0x56];
          unaff_r8 = *(int *)(unaff_r7 + 0x50);
          uVar22 = *(uint *)(unaff_r7 + 0x60);
          unaff_r4 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
          if ((iVar12 != 0) && (iVar14 = unaff_r9[0x58], iVar14 < unaff_r9[0x57])) {
            uVar19 = *(uint *)(unaff_r7 + 0x34);
            goto LAB_0c2514f0;
          }
          goto LAB_0c2514fa;
        }
        iVar14 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar14 < 0;
        if (bVar26) {
          iVar14 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar14;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
        iVar14 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      case 8:
      case 9:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
        iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar14 != 0) {
          unaff_r4 = (int *)(uint)(unaff_r4 == (int *)0xa);
          goto LAB_0c251b1c;
        }
        break;
      case 0xd:
        iVar20 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x29,0xffffffff);
        if (iVar20 != 0) {
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          goto LAB_0c250f62;
        }
        break;
      case 0x10:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
        if (iVar14 != 0) {
          iVar14 = *(int *)(unaff_r7 + 0x50);
          uVar22 = *(uint *)(unaff_r7 + 0x58);
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          unaff_r6 = (int *)(uVar22 + 1);
          iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar14,0xe,0xffffffff);
          if (iVar20 == 0) {
            piVar11 = *(int **)(unaff_r7 + 0x28);
            uVar22 = (uint)unaff_r6;
          }
          else {
            piVar11 = *(int **)(unaff_r7 + 0x54);
            bVar26 = (int)piVar11 < 0;
            if (bVar26) {
              piVar11 = *(int **)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int **)(unaff_r7 + 0x28) = piVar11;
            }
            iVar14 = *(int *)(unaff_r7 + 0x50);
            iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar14,uVar22 - 1,
                                  *(undefined4 *)(unaff_r7 + 0x5c));
            if (iVar20 != 0) {
              iVar14 = *(int *)(unaff_r7 + 0x50);
              piVar11 = *(int **)(unaff_r7 + 0x54);
              FUN_0c20f908();
              FUN_0c2105a0(unaff_r7 + 0x30,unaff_r6,*(undefined4 *)(unaff_r7 + 0x5c));
              if (-1 < (int)piVar11) {
                *(int **)(unaff_r7 + 0x28) = piVar11;
              }
              goto LAB_0c250f62;
            }
          }
          FUN_0c20f908();
          FUN_0c2105a0(unaff_r7 + 0x30,uVar22,*(undefined4 *)(unaff_r7 + 0x5c));
          unaff_r6 = (int *)uVar22;
          goto LAB_0c250f62;
        }
        break;
      case 0x14:
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
        if (iVar14 != 0) {
          iVar14 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar14 < 0;
          if (bVar26) {
            iVar14 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar14;
          }
          FUN_0c20f908();
          goto LAB_0c25114e;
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
        iVar14 = FUN_0c211df0();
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
      uVar19 = 1 << ((uint)(unaff_r4 + -0x16) & 0xff);
      if ((uVar19 & 0x92) != 0) {
        uVar21 = *(undefined2 *)((int)unaff_r6 + 1);
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)unaff_r4 + -1,uVar21);
        if (iVar14 == 0) goto LAB_0c251000;
        iVar14 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar14 < 0;
        if (bVar26) {
          iVar14 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar14;
        }
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar21);
        iVar14 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
      if ((uVar19 & 0x48) != 0) {
        uVar21 = *(undefined2 *)((int)unaff_r6 + 1);
LAB_0c251000:
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,unaff_r4,uVar21);
        piVar11 = unaff_r4;
        iVar14 = unaff_r8;
        goto LAB_0c250f62;
      }
      if (-1 < (int)(uVar19 << 0x1f)) goto FUN_0c250ff8;
      uVar3 = *(ushort *)((int)unaff_r6 + 1);
      unaff_r4 = (int *)(uint)uVar3;
      if (unaff_r4 < (int *)0x100) {
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar20 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
        piVar11 = unaff_r4;
        unaff_r6 = (int *)0xe;
        if ((iVar20 == 0) &&
           (iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11),
           iVar20 == 0)) {
          iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
          if (iVar20 == 0) {
            iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
            if (iVar20 == 0) {
              iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x5e5b58);
              if (iVar20 == 0) {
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
            iVar14 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar14 < 0;
            if (bVar26) {
              iVar14 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar14;
            }
            FUN_0c20f908();
            iVar14 = *(int *)(unaff_r7 + 0x68);
            if (iVar14 == 0x31) {
              FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
            }
            else {
              FUN_0c276e3c(unaff_r7 + 0x30,4);
              *(int *)(unaff_r7 + 0x2c) = iVar14;
              FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
            }
          }
          uVar10 = 0x94;
        }
        else {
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
        iVar14 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
    }
    goto FUN_0c250ff8;
  }
  if (0x57 < ((int)unaff_r4 - 0x69U & 0xff)) goto FUN_0c250ff8;
  switch((int)unaff_r4 - 0x69U) {
  case 0:
  case 1:
    uVar22 = FUN_0c212040();
    unaff_r6 = *(int **)(unaff_r7 + 0x48);
    if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
      puVar15 = (uint *)(unaff_r8 + 1 + (int)unaff_r6);
      iVar12 = unaff_r8;
      do {
        iVar12 = iVar12 + 5;
        cVar2 = *(char *)((int)puVar15 + -1);
        if (cVar2 != -0x40) {
          if (cVar2 == -0x4c) {
            if (uVar22 != *puVar15) goto LAB_0c2514ba;
          }
          else if ((cVar2 != 'k') ||
                  (unaff_r6 = (int *)((int)unaff_r6 + iVar12),
                  uVar22 != *(uint *)((int)unaff_r6 - 4))) break;
          FUN_0c210cc8();
          FUN_0c276e3c(unaff_r7 + 0x30,0xe);
          goto LAB_0c250f62;
        }
LAB_0c2514ba:
        puVar15 = (uint *)((int)puVar15 + 5);
      } while (iVar12 < *(int *)(unaff_r7 + 0x4c));
    }
    iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
    if (iVar14 != 0) {
      iVar14 = *(int *)(unaff_r7 + 0x50);
      unaff_r6 = *(int **)(unaff_r7 + 0x54);
      *(int *)(unaff_r7 + 0x14) = iVar14;
      if (iVar14 < *(int *)(unaff_r7 + 0x4c)) {
        puVar15 = (uint *)(iVar14 + 1 + *(int *)(unaff_r7 + 0x48));
        do {
          iVar14 = iVar14 + 5;
          uVar27 = CONCAT44(iVar14,*(int *)(unaff_r7 + 0x48));
          uVar19 = (uint)*(byte *)((int)puVar15 + -1);
          if (uVar19 != 0xc0) {
            if (uVar19 != 0xb4) goto LAB_0c252b76;
            if (uVar22 == *puVar15) goto LAB_0c252b88;
          }
          puVar15 = (uint *)((int)puVar15 + 5);
        } while (iVar14 < *(int *)(unaff_r7 + 0x4c));
      }
    }
LAB_0c2514de:
    iVar12 = unaff_r9[0x56];
    break;
  case 2:
    goto LAB_0c25162a;
  case 3:
    iVar12 = unaff_r9[0x56];
    unaff_r4 = (int *)0x6c;
    uVar22 = *(uint *)((int)unaff_r6 + 1);
    break;
  case 4:
    iVar12 = unaff_r9[0x56];
    unaff_r4 = (int *)0x6d;
    uVar22 = *(uint *)((int)unaff_r6 + 1);
    break;
  default:
    goto FUN_0c250ff8;
  case 7:
  case 8:
    unaff_r4 = (int *)0xffffffff;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar20 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
    piVar11 = (int *)0xffffffff;
    if (((iVar20 == 0) &&
        (iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49),
        piVar11 = unaff_r4, iVar20 == 0)) &&
       (iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49), iVar20 == 0
       )) goto FUN_0c250ff8;
    goto LAB_0c250f62;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r6 + 1);
    *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r6 + 9);
    uVar22 = FUN_0c212040();
    if ((-1 < (int)uVar22) && ((int)uVar22 < unaff_r9[0x4b])) {
      unaff_r6 = (int *)0x4;
      iVar17 = *(int *)(unaff_r7 + 0x10) + uVar22 * 0x14;
      FUN_0c20f908();
      iVar12 = unaff_r9[0x55];
      unaff_r9[0x55] = iVar12 + 1;
      iVar20 = unaff_r9[0x53] + iVar12 * 0x10;
      *(int **)(unaff_r9[0x53] + iVar12 * 0x10) = unaff_r4;
      *(undefined4 *)(iVar20 + 4) = 4;
      *(int *)(iVar20 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
      *(uint *)(iVar20 + 0xc) = uVar22;
      FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar17 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      if (*(int *)(iVar17 + 0xc) == -1) {
        unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = unaff_r4;
          puVar9[2] = 4;
          *puVar9 = *(undefined4 *)(iVar17 + 0x10);
          *(undefined4 **)(iVar17 + 0x10) = puVar9;
          goto LAB_0c251422;
        }
        goto LAB_0c252976;
      }
LAB_0c251422:
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
      piVar11 = unaff_r4;
      goto LAB_0c250f62;
    }
LAB_0c252802:
    iVar14 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
LAB_0c25280e:
    iVar12 = unaff_r9[0x58];
    if (0 < iVar12) {
      do {
        iVar14 = 0;
        do {
          while (uVar19 = *(uint *)(unaff_r9[0x56] + iVar14 * 8), uVar19 <= unaff_r6) {
            iVar14 = iVar14 + 1;
            if (iVar12 <= iVar14) goto LAB_0c25212c;
          }
          *(uint *)(unaff_r9[0x56] + iVar14 * 8) = uVar19 - iVar20;
          iVar12 = unaff_r9[0x58];
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar12);
LAB_0c25212c:
        iVar14 = unaff_r9[0x55];
LAB_0c252038:
        piVar11 = unaff_r4;
        if (iVar14 <= (int)uVar22) break;
LAB_0c252042:
        unaff_r4 = piVar11 + 4;
        iVar12 = *piVar11;
        uVar22 = uVar22 + 1;
        if (iVar12 < 0x6c) {
          if (iVar12 < 0x69) goto LAB_0c252038;
          iVar20 = 3;
          iVar17 = 0x82;
          iVar24 = 3;
        }
        else {
          if (iVar12 != 0xeb) goto LAB_0c252038;
          iVar20 = 1;
          iVar24 = 1;
          iVar17 = 0x80;
        }
        unaff_r6 = (int *)piVar11[2];
        iVar13 = *(int *)(unaff_r9[0x49] + piVar11[3] * 0x14 + 0xc) - (int)unaff_r6;
        if ((iVar13 + 0x80 < 0 == SCARRY4(iVar13,0x80)) && (iVar13 <= iVar17)) {
          if (iVar12 == 0xeb) {
            iVar12 = 0xea;
          }
          else {
            iVar12 = iVar12 + 0x7f;
          }
          piVar11[1] = 1;
          *piVar11 = iVar12;
          *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar12;
        }
        else {
          if ((iVar13 != (short)iVar13) || (iVar12 != 0x6b)) goto LAB_0c252038;
          iVar20 = 2;
          iVar24 = 2;
          *piVar11 = 0xeb;
          piVar11[1] = 2;
          *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
        }
        iVar14 = piVar11[1] + (int)unaff_r6;
        iVar14 = func_0x0c595c58(iVar14 + *(int *)(unaff_r7 + 0x30),
                                 iVar14 + iVar20 + *(int *)(unaff_r7 + 0x30),
                                 (*(int *)(unaff_r7 + 0x34) - iVar20) - iVar14);
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
        iVar12 = unaff_r9[0x4b];
        *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - iVar20;
        if (0 < iVar12) {
          iVar14 = 0;
        }
        iVar17 = unaff_r9[0x49];
        if (0 < iVar12) {
          do {
            while (*(int *)(iVar17 + 0xc) <= (int)unaff_r6) {
              iVar14 = iVar14 + 1;
              iVar17 = iVar17 + 0x14;
              if (iVar12 <= iVar14) goto LAB_0c2520d0;
            }
            *(int *)(iVar17 + 0xc) = *(int *)(iVar17 + 0xc) - iVar24;
            iVar12 = unaff_r9[0x4b];
            iVar14 = iVar14 + 1;
            iVar17 = iVar17 + 0x14;
          } while (iVar14 < iVar12);
        }
LAB_0c2520d0:
        iVar14 = unaff_r9[0x55];
        uVar19 = uVar22;
        piVar11 = unaff_r4;
        if (iVar14 <= (int)uVar22) goto LAB_0c25280e;
        do {
          while (piVar11[2] <= (int)unaff_r6) {
            uVar19 = uVar19 + 1;
            piVar11 = piVar11 + 4;
            if (iVar14 <= (int)uVar19) goto LAB_0c2520fc;
          }
          piVar11[2] = piVar11[2] - iVar24;
          iVar14 = unaff_r9[0x55];
          uVar19 = uVar19 + 1;
          piVar11 = piVar11 + 4;
        } while ((int)uVar19 < iVar14);
LAB_0c2520fc:
        iVar12 = unaff_r9[0x58];
        if (iVar12 < 1) goto LAB_0c252038;
      } while( true );
    }
    piVar11 = (int *)unaff_r9[0x53];
    if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar14)) {
      iVar20 = 0;
      do {
        iVar12 = piVar11[1];
        iVar24 = piVar11[2];
        iVar17 = *(int *)(unaff_r9[0x49] + piVar11[3] * 0x14 + 0xc) - iVar24;
        if (iVar12 == 2) {
          *(short *)(*(int *)(unaff_r7 + 0x30) + iVar24) = (short)iVar17;
          iVar14 = unaff_r9[0x55];
        }
        else if (iVar12 == 4) {
          *(int *)(*(int *)(unaff_r7 + 0x30) + iVar24) = iVar17;
          iVar14 = unaff_r9[0x55];
        }
        else if (iVar12 == 1) {
          *(char *)(*(int *)(unaff_r7 + 0x30) + iVar24) = (char)iVar17;
          iVar14 = unaff_r9[0x55];
        }
        iVar20 = iVar20 + 1;
        piVar11 = piVar11 + 4;
      } while (iVar20 < iVar14);
      piVar11 = (int *)unaff_r9[0x53];
    }
LAB_0c252158:
    iVar20 = *(int *)(unaff_r7 + 0x1c);
    iVar14 = *(int *)(iVar20 + 0x10);
    (**(code **)(iVar14 + 4))(iVar14 + 0x10,piVar11);
    unaff_r9[0x53] = 0;
    iVar14 = *(int *)(iVar20 + 0x10);
    (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x49]);
    unaff_r9[0x49] = 0;
    uVar22 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
    iVar14 = unaff_r9[0x56];
    if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar14 != 0)) {
      piVar11 = unaff_r9 + 0x5d;
      iVar20 = unaff_r9[0x5c];
      FUN_0c276d18(piVar11,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
      iVar12 = unaff_r9[0x58];
      if (iVar12 < 1) {
        iVar14 = unaff_r9[0x56];
      }
      else {
        iVar14 = unaff_r9[0x56];
        iVar17 = *(int *)(unaff_r7 + 0xc);
        do {
          piVar7 = (int *)(iVar14 + iVar17 * 8);
          iVar24 = piVar7[1];
          if ((-1 < iVar24) && (iVar13 = iVar24 - iVar20, iVar13 != 0)) {
            iVar8 = *piVar7;
            iVar25 = iVar8 - uVar22;
            *(int *)(unaff_r7 + 0x18) = iVar8;
            if (-1 < iVar25) {
              iVar20 = iVar24;
              if ((iVar13 + 1U < 5) && (iVar25 < 0x33)) {
                FUN_0c276e3c(piVar11,iVar13 + 2 + iVar25 * 5 & 0xff);
                uVar22 = *(uint *)(unaff_r7 + 0x18);
                iVar12 = unaff_r9[0x58];
                iVar14 = unaff_r9[0x56];
              }
              else {
                FUN_0c276e3c(piVar11,0);
                FUN_0c210570(piVar11,iVar25);
                FUN_0c210570(piVar11,iVar13 >> 0x1f ^ iVar13 * 2);
                uVar22 = *(uint *)(unaff_r7 + 0x18);
                iVar12 = unaff_r9[0x58];
                iVar14 = unaff_r9[0x56];
              }
            }
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar12);
      }
    }
    iVar20 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar20 + 4))(iVar20 + 0x10,iVar14);
    unaff_r9[0x56] = 0;
    FUN_0c276f60(unaff_r9 + 0x40);
    iVar14 = *(int *)(unaff_r7 + 0x34);
    iVar20 = *(int *)(unaff_r7 + 0x38);
    iVar12 = *(int *)(unaff_r7 + 0x3c);
    unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
    unaff_r9[0x41] = iVar14;
    unaff_r9[0x42] = iVar20;
    unaff_r9[0x43] = iVar12;
    iVar14 = *(int *)(unaff_r7 + 0x44);
    unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
    unaff_r9[0x45] = iVar14;
    unaff_r9[0x48] = 1;
    if (unaff_r9[0x43] != 0) {
      FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      goto LAB_0c250caa;
    }
    iVar20 = unaff_r9[0x41];
    puVar9 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar14 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar20;
    pcVar16 = (code *)*puVar9;
    *(int *)(unaff_r7 + 0x10) = iVar14;
    iVar14 = (*pcVar16)(puVar9 + 4,iVar20 << 1);
    if (iVar14 == 0) {
      iVar14 = *(int *)(unaff_r7 + 0x1c);
      iVar20 = *(int *)(iVar14 + 0x10);
      if (*(char *)(iVar20 + 0x88) == '\0') {
        *(undefined1 *)(iVar20 + 0x88) = 1;
        FUN_0c22c384(iVar14,0x2cbf6e20);
        *(undefined1 *)(iVar20 + 0x88) = 0;
        if (*(code **)(iVar20 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar20 + 0xdc))(iVar14);
        }
      }
      goto LAB_0c250caa;
    }
    *(int *)(unaff_r7 + 0x50) = iVar14;
    if (0 < iVar20) {
      func_0x0c596e18(iVar14,0xff,iVar20 << 1);
    }
    iVar20 = unaff_r7 + 0x48;
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,0);
    if (iVar14 != 0) goto LAB_0c252404;
    iVar17 = *(int *)(unaff_r7 + 0x54);
    iVar14 = *(int *)(unaff_r7 + 0x58);
    iVar12 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    do {
      piVar11 = (int *)(iVar17 + iVar14 * 4);
      *(int *)(unaff_r7 + 4) = iVar17;
FUN_0c2522ae:
      if (iVar14 < 1) {
        iVar20 = *(int *)(unaff_r7 + 0x1c);
        iVar14 = *(int *)(iVar20 + 0x10);
        uVar10 = *(undefined4 *)(unaff_r7 + 4);
        (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar12);
        iVar14 = *(int *)(iVar20 + 0x10);
        (**(code **)(iVar14 + 4))(iVar14 + 0x10,uVar10);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x4c);
        if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
          iVar12 = unaff_r9[0x4e] * 8 + 0x40;
          iVar14 = iVar12;
          if (unaff_r9[0x11] != 0) {
            iVar20 = 0x40;
            goto LAB_0c252546;
          }
          iVar20 = 0x40;
        }
        else {
          iVar20 = 0x58;
          iVar14 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
          iVar12 = iVar14 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
        }
        iVar17 = iVar12 + unaff_r9[0x50] * 8;
        puVar9 = (undefined4 *)
                 FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar17);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c250caa;
        iVar17 = (int)puVar9 + iVar17;
        puVar9[5] = iVar17;
        *puVar9 = 1;
        puVar9[6] = unaff_r9[0x41];
        func_0x0c595e30(iVar17,unaff_r9[0x40],unaff_r9[0x41]);
        iVar17 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
        (**(code **)(iVar17 + 4))(iVar17 + 0x10,unaff_r9[0x40]);
        unaff_r9[0x40] = 0;
        puVar9[7] = unaff_r9[0x1c];
        iVar17 = unaff_r9[0x1f];
        iVar24 = unaff_r9[0x22];
        if (iVar17 + iVar24 < 1) goto LAB_0c252666;
        if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
          if (iVar17 < 1) goto LAB_0c2525ec;
          iVar14 = 0;
          goto LAB_0c2525d4;
        }
        puVar9[8] = (int)puVar9 + iVar14;
        if (unaff_r9[0x20] != 0) {
          func_0x0c595e30((int)puVar9 + iVar14,unaff_r9[0x20],unaff_r9[0x22] << 4);
        }
        iVar14 = unaff_r9[0x1f];
        if (unaff_r9[0x1d] != 0) {
          func_0x0c595e30(puVar9[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar14 << 4);
          goto LAB_0c252634;
        }
        goto LAB_0c252638;
      }
      piVar11 = piVar11 + -1;
      iVar24 = *piVar11;
      uVar22 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar24);
      *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar12 + iVar24 * 2);
      iVar14 = iVar14 + -1;
      *(uint *)(unaff_r7 + 8) = uVar22;
      if (0xf2 < (uVar22 - 1 & 0xff)) {
        iVar17 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar22,iVar24);
        goto LAB_0c252408;
      }
      uVar19 = uVar22;
      if (0xb1 < uVar22) {
        uVar19 = uVar22 + 0xf;
      }
      uVar23 = (uint)*(byte *)(uVar19 * 4 + 0x2cd89ff0) + iVar24;
      if (*(int *)(unaff_r7 + 0x14) < (int)uVar23) {
        iVar17 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar22,iVar24);
        goto LAB_0c252408;
      }
      bVar1 = *(byte *)(uVar19 * 4 + 0x2cd89ff3);
      uVar18 = (uint)*(byte *)(uVar19 * 4 + 0x2cd89ff1);
      *(uint *)(unaff_r7 + 0xc) = uVar18;
      if ((bVar1 & 0xfd) == 0xd) {
        uVar18 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) +
                 *(int *)(unaff_r7 + 0xc);
      }
      else if (bVar1 == 0xe) {
        uVar18 = uVar18 + (uVar22 - 0xec);
      }
      if (*(int *)(unaff_r7 + 0x18) < (int)uVar18) {
        iVar17 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar22,iVar24);
        goto LAB_0c252408;
      }
      uVar19 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar19 * 4 + 0x2cd89ff2) - uVar18);
      if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar19) &&
         (*(uint *)(unaff_r7 + 0x4c) = uVar19, 0xfffe < (int)uVar19)) {
        iVar17 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar22,iVar24);
        goto LAB_0c252408;
      }
      if (uVar22 < 0x78) {
        if (0x68 < uVar22) goto code_r0x0c25234c;
        uVar22 = uVar22 - 0x23 & 0xff;
        if ((0xd < uVar22) || (-1 < (int)((0x3865U >> uVar22) << 0x1f))) goto FUN_0c25244a;
        goto FUN_0c2522ae;
      }
      if (uVar22 == 0xea) {
        *(undefined4 *)(unaff_r7 + 8) = 0xea;
        *(int *)(unaff_r7 + 0x58) = iVar14;
        uVar23 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) + iVar24 + 1;
        goto LAB_0c2523b2;
      }
      if (uVar22 < 0xeb) {
        if ((uVar22 + 0x18 & 0xff) < 2) {
          *(int *)(unaff_r7 + 0x58) = iVar14;
          iVar14 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1);
          goto LAB_0c2523f2;
        }
      }
      else if (uVar22 == 0xeb) {
        *(undefined4 *)(unaff_r7 + 8) = 0xeb;
        *(int *)(unaff_r7 + 0x58) = iVar14;
        uVar23 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) + iVar24 + 1;
        goto LAB_0c2523b2;
      }
FUN_0c25244a:
      *(int *)(unaff_r7 + 0x58) = iVar14;
LAB_0c2523b2:
      if (*(uint *)(unaff_r7 + 0x14) <= uVar23) {
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),
                     uVar23);
        iVar17 = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c252408;
      }
      if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar19) &&
         (*(uint *)(unaff_r7 + 0x4c) = uVar19, 0xfffe < (int)uVar19)) {
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),
                     uVar23);
        iVar17 = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c252408;
      }
      uVar22 = (uint)*(ushort *)(iVar12 + uVar23 * 2);
      if (uVar22 == 0xffff) {
        *(short *)(iVar12 + uVar23 * 2) = (short)uVar19;
        iVar24 = *(int *)(unaff_r7 + 0x58);
        iVar14 = iVar24 + 1;
        if (*(int *)(unaff_r7 + 0x5c) < iVar14) {
          iVar14 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
          if (iVar14 != 0) goto LAB_0c252404;
          iVar24 = *(int *)(unaff_r7 + 0x58);
          iVar12 = *(int *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar14 = iVar24 + 1;
        }
        iVar17 = *(int *)(unaff_r7 + 0x54);
        *(int *)(unaff_r7 + 0x58) = iVar14;
        *(uint *)(iVar17 + iVar24 * 4) = uVar23;
      }
      else {
        iVar17 = *(int *)(unaff_r7 + 0x54);
        if (uVar19 != uVar22) {
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar22,uVar19);
          goto LAB_0c252408;
        }
        iVar14 = *(int *)(unaff_r7 + 0x58);
      }
    } while( true );
  case 0x27:
  case 0x28:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
    if (iVar14 == 0) {
      iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
      if (iVar14 == 0) goto LAB_0c252a60;
      iVar14 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar14 < 0;
      if (bVar26) {
        iVar14 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar14;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
LAB_0c25114e:
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
LAB_0c251118:
      piVar11 = unaff_r4;
      iVar14 = *(int *)(unaff_r7 + 0x50);
    }
    else {
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      iVar14 = *(int *)(unaff_r7 + 0x50);
      iVar12 = *(int *)(unaff_r7 + 0x58);
      unaff_r6 = *(int **)(unaff_r7 + 0x5c);
      iVar20 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar14,iVar12 + -1,unaff_r6);
      if (iVar20 != 0) {
        iVar20 = *(int *)(unaff_r7 + 0x54);
        iVar14 = *(int *)(unaff_r7 + 0x50);
        bVar26 = iVar20 < 0;
        if (bVar26) {
          iVar20 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar20;
        }
        iVar12 = iVar12 + 1;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
      FUN_0c2105a0(unaff_r7 + 0x30,iVar12,unaff_r6);
    }
    goto LAB_0c250f62;
  case 0x2e:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
    if (iVar14 != 0) {
      iVar14 = *(int *)(unaff_r7 + 0x68);
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
        if (iVar14 == 0x1b) {
          unaff_r4 = (int *)0xf3;
        }
        else {
          if (iVar14 != 0x47) goto FUN_0c250ff8;
          unaff_r4 = (int *)0xf2;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
        goto LAB_0c251118;
      }
      if (iVar14 == 0x1b) {
        unaff_r4 = (int *)0xf3;
      }
      else {
        if (iVar14 != 0x47) goto FUN_0c250ff8;
        unaff_r4 = (int *)0xf2;
      }
      iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69,
                            0xffffffff);
      if (iVar14 != 0) {
        unaff_r6 = *(int **)(unaff_r7 + 0x54);
        bVar26 = (int)unaff_r6 < 0;
        if (bVar26) {
          unaff_r6 = *(int **)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int **)(unaff_r7 + 0x28) = unaff_r6;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
        if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
          FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
        }
        iVar12 = unaff_r9[0x56];
        unaff_r4 = (int *)0x6a;
        unaff_r8 = *(int *)(unaff_r7 + 0x50);
        uVar22 = *(uint *)(unaff_r7 + 0x60);
        goto joined_r0x0c251730;
      }
    }
FUN_0c250ff8:
    iVar14 = unaff_r8;
LAB_0c250f14:
    if (((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
       ((uVar19 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar19 &&
        (unaff_r4 = *(int **)(unaff_r7 + 0x28), unaff_r4 != (int *)unaff_r9[0x59])))) {
      *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar19;
      *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r4;
      unaff_r9[0x59] = (int)unaff_r4;
      unaff_r9[0x5a] = uVar19;
      unaff_r9[0x58] = unaff_r9[0x58] + 1;
    }
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r6,uVar22);
    piVar11 = unaff_r4;
    goto LAB_0c250f62;
  case 0x4b:
    uVar22 = *(uint *)((int)unaff_r6 + 1);
    piVar11 = unaff_r6;
    if (((int)uVar22 < 0) || (unaff_r9[0x4b] <= (int)uVar22)) {
LAB_0c2527f6:
      FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
      unaff_r6 = piVar11;
      goto LAB_0c252802;
    }
    uVar22 = *(int *)(unaff_r7 + 0x10) + uVar22 * 0x14;
    if (*(int *)(uVar22 + 0xc) != -1) {
      uVar19 = 0;
      uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
LAB_0c252b76:
      if ((uVar19 != 0x6b) ||
         (uVar22 != *(uint *)((int)uVar27 + (int)((ulonglong)uVar27 >> 0x20) + -4)))
      goto LAB_0c2514de;
LAB_0c252b88:
      bVar26 = (int)unaff_r6 < 0;
      if (bVar26) {
        unaff_r6 = *(int **)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int **)(unaff_r7 + 0x28) = unaff_r6;
      }
      FUN_0c210cc8();
      iVar12 = unaff_r9[0x56];
      unaff_r4 = (int *)((uint)unaff_r4 ^ 3);
      uVar22 = *(uint *)(unaff_r7 + 0x60);
      unaff_r8 = *(int *)(unaff_r7 + 0x14);
joined_r0x0c251730:
      if (iVar12 != 0) {
        uVar19 = *(uint *)(unaff_r7 + 0x34);
        goto LAB_0c2514e8;
      }
      goto LAB_0c251500;
    }
    iVar12 = *(int *)(unaff_r7 + 0x34);
    piVar11 = *(int **)(uVar22 + 0x10);
    *(int *)(uVar22 + 0xc) = iVar12;
    if (piVar11 != (int *)0x0) {
      unaff_r4 = *(int **)(unaff_r7 + 0x1c);
      while( true ) {
        iVar24 = piVar11[2];
        iVar17 = piVar11[1];
        piVar11 = (int *)*piVar11;
        iVar12 = iVar12 - iVar17;
        if (iVar24 == 2) {
          if (iVar12 != (short)iVar12) {
            FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
            goto LAB_0c251fe8;
          }
          *(short *)(*(int *)(unaff_r7 + 0x30) + iVar17) = (short)iVar12;
        }
        else if (iVar24 == 4) {
          *(int *)(*(int *)(unaff_r7 + 0x30) + iVar17) = iVar12;
        }
        else if (iVar24 == 1) {
          if (iVar12 != (char)iVar12) {
            FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
            goto LAB_0c2527f6;
          }
          *(char *)(*(int *)(unaff_r7 + 0x30) + iVar17) = (char)iVar12;
        }
        (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10);
        unaff_r6 = piVar11;
        if (piVar11 == (int *)0x0) break;
        iVar12 = *(int *)(uVar22 + 0xc);
      }
    }
    *(undefined4 *)(uVar22 + 0x10) = 0;
    piVar11 = unaff_r4;
    goto LAB_0c250f62;
  case 0x57:
    goto code_r0x0c251738;
  }
  if (iVar12 != 0) {
    uVar19 = *(uint *)(unaff_r7 + 0x34);
    unaff_r6 = *(int **)(unaff_r7 + 0x28);
LAB_0c2514e8:
    iVar14 = unaff_r9[0x58];
    if (iVar14 < unaff_r9[0x57]) {
LAB_0c2514f0:
      if ((uint)unaff_r9[0x5a] <= uVar19) {
LAB_0c251b68:
        if (unaff_r6 != (int *)unaff_r9[0x59]) {
          *(uint *)(iVar12 + iVar14 * 8) = uVar19;
          *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r6;
          unaff_r9[0x59] = (int)unaff_r6;
          unaff_r9[0x5a] = uVar19;
          iVar12 = unaff_r9[0x58] + 1;
          unaff_r9[0x58] = iVar12;
        }
      }
LAB_0c2514fa:
      if (unaff_r4 == (int *)0x6b) {
LAB_0c251e38:
        iVar12 = unaff_r8;
        unaff_r8 = FUN_0c211df0();
        unaff_r4 = (int *)0x6b;
      }
    }
  }
LAB_0c251500:
  iVar14 = unaff_r8;
  if (((int)uVar22 < 0) || (iVar12 = unaff_r9[0x4b], iVar12 <= (int)uVar22)) {
    uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
    if ((int)unaff_r4 - 0x69U < 3) {
      piVar11 = (int *)((int)unaff_r4 + 0x7f);
      *(undefined4 *)((int)uVar27 + 4) = 1;
      *(int **)((int)((ulonglong)uVar27 >> 0x20) + iVar12) = piVar11;
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar11 & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r6 & 0xff);
      goto LAB_0c250f62;
    }
LAB_0c25155a:
    FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r4 & 0xff);
    *(int *)(unaff_r7 + 0x2c) = *(int *)(uVar22 + 0xc) - *(int *)(unaff_r7 + 0x34);
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
    piVar11 = unaff_r4;
    if (*(int *)(uVar22 + 0xc) != -1) goto LAB_0c250f62;
    piVar11 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
    puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[1] = piVar11;
      puVar9[2] = 4;
      *puVar9 = *(undefined4 *)(uVar22 + 0x10);
      *(undefined4 **)(uVar22 + 0x10) = puVar9;
      goto LAB_0c250f62;
    }
  }
  else {
    iVar12 = unaff_r9[0x55];
    iVar24 = unaff_r9[0x53];
    unaff_r9[0x55] = iVar12 + 1;
    iVar17 = iVar24 + iVar12 * 0x10;
    uVar27 = CONCAT44(iVar24,iVar17);
    iVar12 = iVar12 * 0x10;
    *(int **)(iVar24 + iVar12) = unaff_r4;
    *(undefined4 *)(iVar17 + 4) = 4;
    unaff_r6 = *(int **)(unaff_r7 + 0x34);
    iVar13 = *(int *)(unaff_r7 + 0x10);
    *(uint *)(iVar17 + 0xc) = uVar22;
    uVar22 = iVar13 + uVar22 * 0x14;
    *(uint *)(iVar17 + 8) = (int)unaff_r6 + 1;
    if (*(int *)(uVar22 + 0xc) != -1) {
      unaff_r6 = (int *)((*(int *)(uVar22 + 0xc) - (int)unaff_r6) - 1);
      if (unaff_r6 == (int *)(int)(char)unaff_r6) goto LAB_0c251e5e;
      if ((unaff_r6 != (int *)(int)(short)unaff_r6) || (unaff_r4 != (int *)0x6b)) goto LAB_0c25155a;
      *(undefined4 *)(iVar24 + iVar12) = 0xeb;
      *(undefined4 *)(iVar17 + 4) = 2;
      FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
      *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
      piVar11 = (int *)0x2;
      goto LAB_0c250f62;
    }
    iVar20 = (*(int *)(uVar22 + 8) - iVar20) + -1;
    if (iVar20 < 0x80) {
      if (2 < (int)unaff_r4 - 0x69U) goto LAB_0c25155a;
      unaff_r6 = (int *)0x1;
      *(undefined4 *)(iVar17 + 4) = 1;
      *(uint *)(iVar24 + iVar12) = (int)unaff_r4 + 0x7fU;
      FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 + 0x7fU & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0);
      piVar11 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
      puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
      puVar9[1] = piVar11;
      puVar9[2] = 1;
      *puVar9 = *(undefined4 *)(uVar22 + 0x10);
      *(undefined4 **)(uVar22 + 0x10) = puVar9;
      goto LAB_0c250f62;
    }
    if ((0x7fff < iVar20) || (unaff_r4 != (int *)0x6b)) goto LAB_0c25155a;
    *(undefined4 *)(iVar24 + iVar12) = 0xeb;
    *(undefined4 *)(iVar17 + 4) = 2;
    FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0;
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
    unaff_r6 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
    puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[1] = unaff_r6;
      puVar9[2] = 2;
      *puVar9 = *(undefined4 *)(uVar22 + 0x10);
      *(undefined4 **)(uVar22 + 0x10) = puVar9;
      piVar11 = (int *)0x2;
      goto LAB_0c250f62;
    }
  }
LAB_0c252976:
  FUN_0c276f60(unaff_r7 + 0x30);
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar14 * 0x10) < 0xd4) {
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) goto LAB_0c2525e8;
    }
    iVar14 = iVar14 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar17 = unaff_r9[0x1f];
  } while (iVar14 < iVar17);
LAB_0c2525e8:
  iVar24 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar24) {
    iVar14 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar14 * 0x10) < 0xd4) {
        iVar14 = iVar14 + 1;
        if (iVar24 <= iVar14) goto LAB_0c252608;
      }
      iVar14 = iVar14 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar24 = unaff_r9[0x22];
    } while (iVar14 < iVar24);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar14 = 0;
    do {
      while( true ) {
        iVar17 = unaff_r9[0x52] + iVar14 * 8;
        if (0xd3 < *(int *)(iVar17 + 4)) break;
        *(undefined4 *)(iVar17 + 4) = 0;
        iVar14 = iVar14 + 1;
        if (unaff_r9[0x50] <= iVar14) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar14 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar14 = iVar14 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar14 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar14 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar9 + 0x2a) = (short)iVar14;
  iVar17 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar9 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar9 + 0xb) = (short)unaff_r9[0x23];
  iVar14 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x20]);
  iVar14 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar14 = unaff_r9[0x4e];
  puVar9[0xe] = iVar14;
  if (iVar14 != 0) {
    puVar9[0xd] = (int)puVar9 + iVar20;
    func_0x0c595e30((int)puVar9 + iVar20,unaff_r9[0x4d],iVar14 << 3);
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x4d]);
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
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar14 = (**(code **)(iVar14 + 8))(iVar14 + 0x10,unaff_r9[0x5d],iVar20);
    if (iVar14 == 0) {
      if (iVar20 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar9[0x14] = 0;
      iVar14 = unaff_r9[0x5d];
    }
    puVar9[0x14] = iVar14;
    puVar9[0x13] = unaff_r9[0x5e];
    puVar9[0x15] = unaff_r9[99];
    puVar9[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar14 + 4))(iVar14 + 0x10);
  }
  iVar14 = unaff_r9[0x50];
  puVar9[0xf] = iVar14;
  if (iVar14 != 0) {
    puVar9[9] = (int)puVar9 + iVar12;
    func_0x0c595e30((int)puVar9 + iVar12,unaff_r9[0x52],iVar14 << 3);
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x52]);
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
    uVar22 = unaff_r9[0x2e];
    if (uVar22 != 0) {
      uVar22 = 1;
    }
  }
  else {
    uVar22 = 1;
  }
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  bVar5 = (byte)((uVar22 & 1) << 3);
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
  piVar11 = *(int **)(unaff_r7 + 0x1c);
  *piVar11 = *piVar11 + 1;
  puVar9[0xc] = piVar11;
  iVar14 = piVar11[4];
  *(undefined1 *)(puVar9 + 1) = 1;
  piVar11 = (int *)(iVar14 + 0x50);
  iVar20 = *piVar11;
  *(undefined4 **)(iVar20 + 4) = puVar9 + 2;
  puVar9[2] = iVar20;
  puVar9[3] = piVar11;
  *(undefined4 **)(iVar14 + 0x50) = puVar9 + 2;
  if (unaff_r9[1] != 0) {
    iVar14 = unaff_r9[6];
    piVar11 = (int *)unaff_r9[7];
    *(int **)(iVar14 + 4) = piVar11;
    *piVar11 = iVar14;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10);
  uVar10 = 0xfffffffe;
  goto LAB_0c250cb6;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = iVar14;
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1);
LAB_0c2523f2:
  iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,iVar14 + iVar24 + 1);
  goto joined_r0x0c2523aa;
code_r0x0c25234c:
  switch(uVar22) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    uVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) + iVar24 + 1;
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) + iVar24 + 1,0x6d);
    if (iVar14 == 0) {
      *(undefined4 *)(unaff_r7 + 8) = 0x6d;
      iVar12 = *(int *)(unaff_r7 + 0x50);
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
    *(int *)(unaff_r7 + 0x58) = iVar14;
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 5) + iVar24 + 5;
    break;
  case 0x73:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 5) + iVar24 + 5,0x73);
    if (iVar14 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 5) + iVar24 + 5;
  }
  iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar20,iVar14);
joined_r0x0c2523aa:
  if (iVar14 == 0) {
LAB_0c2523ac:
    iVar12 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  }
LAB_0c252404:
  iVar12 = *(int *)(unaff_r7 + 0x50);
  iVar17 = *(int *)(unaff_r7 + 0x54);
LAB_0c252408:
  iVar20 = *(int *)(unaff_r7 + 0x1c);
  iVar14 = *(int *)(iVar20 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar12);
  iVar14 = *(int *)(iVar20 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar17);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar9 = (undefined4 *)0x0;
  uVar10 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar10,puVar9);
}


