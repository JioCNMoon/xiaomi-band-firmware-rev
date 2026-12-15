// FUN_0c251384 @ 0xc251384  (thumb)

undefined8 FUN_0c251384(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint extraout_r1;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  code *pcVar17;
  int *unaff_r4;
  uint uVar18;
  uint uVar19;
  undefined2 uVar20;
  uint uVar21;
  int *unaff_r6;
  int iVar22;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar23;
  int iVar24;
  int iVar25;
  int unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  
code_r0x0c251384:
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r6 + 1);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r6 + 9);
  uVar7 = FUN_0c212040();
  if (((int)uVar7 < 0) || (unaff_r9[0x4b] <= (int)uVar7)) {
LAB_0c252802:
    iVar13 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
    goto LAB_0c25280e;
  }
  iVar23 = *(int *)(unaff_r7 + 0x10) + uVar7 * 0x14;
  FUN_0c20f908();
  iVar15 = unaff_r9[0x55];
  unaff_r9[0x55] = iVar15 + 1;
  iVar13 = unaff_r9[0x53] + iVar15 * 0x10;
  *(int **)(unaff_r9[0x53] + iVar15 * 0x10) = unaff_r4;
  *(undefined4 *)(iVar13 + 4) = 4;
  *(int *)(iVar13 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
  *(uint *)(iVar13 + 0xc) = uVar7;
  FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
  FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar23 + 0xc) - *(int *)(unaff_r7 + 0x34);
  FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
  if (*(int *)(iVar23 + 0xc) == -1) {
    unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
    puVar10 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar10 == (undefined4 *)0x0) {
LAB_0c252976:
      FUN_0c276f60(unaff_r7 + 0x30);
      goto LAB_0c250caa;
    }
    puVar10[1] = unaff_r4;
    puVar10[2] = 4;
    *puVar10 = *(undefined4 *)(iVar23 + 0x10);
    *(undefined4 **)(iVar23 + 0x10) = puVar10;
  }
  FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
  piVar8 = unaff_r4;
  piVar12 = (int *)4;
  iVar13 = unaff_r8;
LAB_0c250f62:
  unaff_r10 = iVar13;
  if (unaff_r10 < *(int *)(unaff_r7 + 0x18)) {
    unaff_r4 = (int *)(uint)*(byte *)(unaff_r11 + unaff_r10);
    uVar7 = (uint)*(byte *)((int)unaff_r4 * 4 + 0x2cd89ff0);
    piVar12 = (int *)(unaff_r11 + unaff_r10);
    unaff_r8 = uVar7 + unaff_r10;
    piVar8 = unaff_r4;
    iVar13 = unaff_r8;
    if (unaff_r4 < (int *)0x60) {
      if (unaff_r4 < (int *)0x58) {
        if (0x40 < ((int)unaff_r4 - 1U & 0xff)) goto FUN_0c250ff8;
        switch((int)unaff_r4 - 1U) {
        case 0:
          unaff_r4 = *(int **)((int)piVar12 + 1);
          iVar15 = unaff_r7 + 0x48;
          if ((unaff_r4 == (int *)0x80000000) || (unaff_r4 == (int *)0x0)) {
            *(int *)(unaff_r7 + 0x14) = iVar15;
          }
          else {
            *(int *)(unaff_r7 + 0x14) = iVar15;
            iVar15 = FUN_0c2103e0(iVar15,unaff_r8,0x8c,0xffffffff);
            if (iVar15 != 0) {
              if (-1 < *(int *)(unaff_r7 + 0x54)) {
                *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
              }
              iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),
                                    *(undefined4 *)(unaff_r7 + 0x50),0xe,0xffffffff);
              if (iVar13 == 0) {
                FUN_0c20f908();
                FUN_0c210d7c(unaff_r7 + 0x30,-(int)unaff_r4);
                goto LAB_0c251118;
              }
              goto LAB_0c251110;
            }
          }
          iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
          if (iVar15 != 0) {
LAB_0c251110:
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            goto LAB_0c251118;
          }
          iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
          if (iVar15 != 0) {
            if (unaff_r4 != (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            goto LAB_0c251b1c;
          }
          FUN_0c20f908();
          FUN_0c210d7c(unaff_r7 + 0x30,unaff_r4);
          piVar8 = unaff_r4;
          goto LAB_0c250f62;
        case 1:
        case 2:
          uVar19 = *(uint *)((int)piVar12 + 1);
          if (0xff < (int)uVar19) break;
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 0x45U & 0xff);
          FUN_0c276e3c(unaff_r7 + 0x30,uVar19 & 0xff);
          goto LAB_0c250f62;
        case 3:
          unaff_r4 = *(int **)((int)piVar12 + 1);
          iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
          if (iVar15 != 0) {
            if (0xd3 < (int)unaff_r4) {
              FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),unaff_r4);
            }
            goto LAB_0c251110;
          }
          if (unaff_r4 == (int *)0x31) {
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
            piVar8 = unaff_r4;
            goto LAB_0c250f62;
          }
          break;
        case 5:
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
          iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
          if (iVar13 != 0) goto LAB_0c251110;
          unaff_r4 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
          piVar8 = unaff_r4;
          if (unaff_r4 == (int *)0x0) {
            iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
            if (iVar13 == 0) {
              iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
              if (iVar13 == 0) {
                iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
                if (iVar13 != 0) {
                  if (-1 < *(int *)(unaff_r7 + 0x54)) {
                    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
                  }
                  piVar12 = *(int **)(unaff_r7 + 0x28);
                  FUN_0c20f908();
                  uVar11 = 0xf0;
                  goto LAB_0c251cfc;
                }
                break;
              }
              iVar13 = *(int *)(unaff_r7 + 0x54);
              bVar26 = iVar13 < 0;
              if (bVar26) {
                iVar13 = *(int *)(unaff_r7 + 0x28);
              }
              if (!bVar26) {
                *(int *)(unaff_r7 + 0x28) = iVar13;
              }
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
              iVar13 = *(int *)(unaff_r7 + 0x50);
            }
            else {
LAB_0c251b1c:
              unaff_r8 = *(int *)(unaff_r7 + 0x50);
              if (-1 < *(int *)(unaff_r7 + 0x54)) {
                *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
              }
              iVar13 = *(int *)(unaff_r7 + 0x60);
              if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == unaff_r4) {
LAB_0c25162a:
                *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
                uVar7 = FUN_0c212040();
                piVar8 = *(int **)(unaff_r7 + 0x48);
                if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
                  puVar16 = (uint *)(unaff_r8 + 1 + (int)piVar8);
                  iVar13 = unaff_r8;
                  do {
                    iVar13 = iVar13 + 5;
                    cVar2 = *(char *)((int)puVar16 + -1);
                    if (cVar2 != -0x40) {
                      if (cVar2 == -0x4c) {
                        if (uVar7 != *puVar16) goto LAB_0c251668;
                      }
                      else if ((cVar2 != 'k') ||
                              (piVar8 = (int *)((int)piVar8 + iVar13), uVar7 != piVar8[-1])) break;
                      FUN_0c210cc8();
                      iVar13 = unaff_r8;
                      goto LAB_0c250f62;
                    }
LAB_0c251668:
                    puVar16 = (uint *)((int)puVar16 + 5);
                  } while (iVar13 < *(int *)(unaff_r7 + 0x4c));
                }
                piVar8 = *(int **)(unaff_r7 + 0x24);
                piVar12 = *(int **)(unaff_r7 + 0x28);
                if (((int *)0x1 < piVar8 + -10) && (piVar8 != (int *)0x2f)) {
                  iVar15 = unaff_r9[0x56];
                  uVar19 = *(uint *)(unaff_r7 + 0x34);
                  if ((iVar15 != 0) && (iVar13 = unaff_r9[0x58], iVar13 < unaff_r9[0x57])) {
                    unaff_r4 = (int *)0x6b;
                    goto LAB_0c2514f0;
                  }
                  goto LAB_0c251e38;
                }
                FUN_0c210cc8();
                FUN_0c20f908();
                FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar8 & 0xff);
                iVar13 = FUN_0c211df0();
              }
              else if ((iVar13 < 0) || (unaff_r9[0x4b] <= iVar13)) {
                FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
code_r0x0c252a60:
                iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
                if (iVar13 == 0) break;
                iVar13 = *(int *)(unaff_r7 + 0x54);
                bVar26 = iVar13 < 0;
                if (bVar26) {
                  iVar13 = *(int *)(unaff_r7 + 0x28);
                }
                if (!bVar26) {
                  *(int *)(unaff_r7 + 0x28) = iVar13;
                }
                FUN_0c20f908();
                FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
                FUN_0c276e3c(unaff_r7 + 0x30,0x49);
                piVar8 = unaff_r4;
                iVar13 = *(int *)(unaff_r7 + 0x50);
              }
              else {
                iVar15 = *(int *)(unaff_r9[0x49] + iVar13 * 0x14) + -1;
                *(int *)(unaff_r9[0x49] + iVar13 * 0x14) = iVar15;
                piVar8 = unaff_r4;
                iVar13 = unaff_r8;
                if (iVar15 < 0) {
                  iVar13 = 0;
                  FUN_0ca3dfe4(0x2cbe1774,0x5550);
                  uVar19 = extraout_r1;
                  goto LAB_0c251b68;
                }
              }
            }
          }
          else {
            iVar13 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar13 < 0;
            if (bVar26) {
              iVar13 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar13;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0x29);
            iVar13 = *(int *)(unaff_r7 + 0x50);
          }
          goto LAB_0c250f62;
        case 6:
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
          iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
          if (iVar13 == 0) {
            iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
            if (iVar13 == 0) goto LAB_0c251afc;
            piVar12 = *(int **)(unaff_r7 + 0x54);
            bVar26 = (int)piVar12 < 0;
            if (bVar26) {
              piVar12 = *(int **)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int **)(unaff_r7 + 0x28) = piVar12;
            }
            FUN_0c20f908();
            uVar11 = 0xf1;
LAB_0c251cfc:
            FUN_0c276e3c(unaff_r7 + 0x30,uVar11);
            iVar15 = unaff_r9[0x56];
            unaff_r8 = *(int *)(unaff_r7 + 0x50);
            uVar7 = *(uint *)(unaff_r7 + 0x60);
            unaff_r4 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
            if ((iVar15 != 0) && (iVar13 = unaff_r9[0x58], iVar13 < unaff_r9[0x57])) {
              uVar19 = *(uint *)(unaff_r7 + 0x34);
              goto LAB_0c2514f0;
            }
            goto LAB_0c2514fa;
          }
          iVar13 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar13 < 0;
          if (bVar26) {
            iVar13 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar13;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
          iVar13 = *(int *)(unaff_r7 + 0x50);
          goto LAB_0c250f62;
        case 8:
        case 9:
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
          iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
          if (iVar13 != 0) {
            unaff_r4 = (int *)(uint)(unaff_r4 == (int *)0xa);
            goto LAB_0c251b1c;
          }
          break;
        case 0xd:
          iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x29,0xffffffff);
          if (iVar15 != 0) {
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            goto LAB_0c250f62;
          }
          break;
        case 0x10:
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
          iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
          if (iVar13 != 0) {
            iVar13 = *(int *)(unaff_r7 + 0x50);
            uVar7 = *(uint *)(unaff_r7 + 0x58);
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            piVar12 = (int *)(uVar7 + 1);
            iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar13,0xe,0xffffffff);
            if (iVar15 == 0) {
              piVar8 = *(int **)(unaff_r7 + 0x28);
              uVar7 = (uint)piVar12;
            }
            else {
              piVar8 = *(int **)(unaff_r7 + 0x54);
              bVar26 = (int)piVar8 < 0;
              if (bVar26) {
                piVar8 = *(int **)(unaff_r7 + 0x28);
              }
              if (!bVar26) {
                *(int **)(unaff_r7 + 0x28) = piVar8;
              }
              iVar13 = *(int *)(unaff_r7 + 0x50);
              iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar13,uVar7 - 1,
                                    *(undefined4 *)(unaff_r7 + 0x5c));
              if (iVar15 != 0) {
                iVar13 = *(int *)(unaff_r7 + 0x50);
                piVar8 = *(int **)(unaff_r7 + 0x54);
                FUN_0c20f908();
                FUN_0c2105a0(unaff_r7 + 0x30,piVar12,*(undefined4 *)(unaff_r7 + 0x5c));
                if (-1 < (int)piVar8) {
                  *(int **)(unaff_r7 + 0x28) = piVar8;
                }
                goto LAB_0c250f62;
              }
            }
            FUN_0c20f908();
            FUN_0c2105a0(unaff_r7 + 0x30,uVar7,*(undefined4 *)(unaff_r7 + 0x5c));
            piVar12 = (int *)uVar7;
            goto LAB_0c250f62;
          }
          break;
        case 0x14:
          iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
          if (iVar13 != 0) {
            iVar13 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar13 < 0;
            if (bVar26) {
              iVar13 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar13;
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
          iVar13 = FUN_0c211df0();
          goto LAB_0c250f14;
        case 0x40:
          if (*(int *)((int)piVar12 + 1) == 0x32) {
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0xe7);
            goto LAB_0c250f62;
          }
        }
      }
      else {
        uVar19 = 1 << ((uint)(unaff_r4 + -0x16) & 0xff);
        if ((uVar19 & 0x92) != 0) {
          uVar20 = *(undefined2 *)((int)piVar12 + 1);
          iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)unaff_r4 + -1,uVar20);
          if (iVar13 != 0) {
            iVar13 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar13 < 0;
            if (bVar26) {
              iVar13 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar13;
            }
            FUN_0c20f908();
            FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar20);
            iVar13 = *(int *)(unaff_r7 + 0x50);
            goto LAB_0c250f62;
          }
          goto LAB_0c251000;
        }
        if ((uVar19 & 0x48) != 0) {
          uVar20 = *(undefined2 *)((int)piVar12 + 1);
          goto LAB_0c251000;
        }
        if (-1 < (int)(uVar19 << 0x1f)) goto FUN_0c250ff8;
        uVar3 = *(ushort *)((int)piVar12 + 1);
        unaff_r4 = (int *)(uint)uVar3;
        if (unaff_r4 < (int *)0x100) {
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
          iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
          piVar8 = unaff_r4;
          piVar12 = (int *)0xe;
          if ((iVar15 == 0) &&
             (iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11),
             iVar15 == 0)) {
            iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
            if (iVar15 == 0) {
              iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
              if (iVar15 == 0) {
                iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x5e5b58);
                if (iVar15 == 0) {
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
              iVar13 = *(int *)(unaff_r7 + 0x54);
              bVar26 = iVar13 < 0;
              if (bVar26) {
                iVar13 = *(int *)(unaff_r7 + 0x28);
              }
              if (!bVar26) {
                *(int *)(unaff_r7 + 0x28) = iVar13;
              }
              FUN_0c20f908();
              iVar13 = *(int *)(unaff_r7 + 0x68);
              if (iVar13 == 0x31) {
                FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
              }
              else {
                FUN_0c276e3c(unaff_r7 + 0x30,4);
                *(int *)(unaff_r7 + 0x2c) = iVar13;
                FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
              }
            }
            uVar11 = 0x94;
          }
          else {
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            FUN_0c20f908();
            if (*(int *)(unaff_r7 + 0x58) == 0x8f) {
              uVar11 = 0x93;
            }
            else if (*(int *)(unaff_r7 + 0x58) == 0x91) {
              uVar11 = 0x93;
            }
            else {
              uVar11 = 0x92;
            }
          }
          FUN_0c276e3c(unaff_r7 + 0x30,uVar11);
          FUN_0c276e3c(unaff_r7 + 0x30,(char)uVar3);
          iVar13 = *(int *)(unaff_r7 + 0x50);
          goto LAB_0c250f62;
        }
      }
    }
    else {
      if (0x57 < ((int)unaff_r4 - 0x69U & 0xff)) goto FUN_0c250ff8;
      unaff_r6 = piVar12;
      switch((int)unaff_r4 - 0x69U) {
      case 0:
      case 1:
        uVar7 = FUN_0c212040();
        piVar12 = *(int **)(unaff_r7 + 0x48);
        if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
          puVar16 = (uint *)(unaff_r8 + 1 + (int)piVar12);
          iVar15 = unaff_r8;
          do {
            iVar15 = iVar15 + 5;
            cVar2 = *(char *)((int)puVar16 + -1);
            if (cVar2 != -0x40) {
              if (cVar2 == -0x4c) {
                if (uVar7 != *puVar16) goto code_r0x0c2514ba;
              }
              else if ((cVar2 != 'k') ||
                      (piVar12 = (int *)((int)piVar12 + iVar15),
                      uVar7 != *(uint *)((int)piVar12 - 4))) break;
              FUN_0c210cc8();
              FUN_0c276e3c(unaff_r7 + 0x30,0xe);
              goto LAB_0c250f62;
            }
code_r0x0c2514ba:
            puVar16 = (uint *)((int)puVar16 + 5);
          } while (iVar15 < *(int *)(unaff_r7 + 0x4c));
        }
        iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
        if (iVar13 != 0) {
          iVar13 = *(int *)(unaff_r7 + 0x50);
          piVar12 = *(int **)(unaff_r7 + 0x54);
          *(int *)(unaff_r7 + 0x14) = iVar13;
          if (iVar13 < *(int *)(unaff_r7 + 0x4c)) {
            puVar16 = (uint *)(iVar13 + 1 + *(int *)(unaff_r7 + 0x48));
            do {
              iVar13 = iVar13 + 5;
              uVar27 = CONCAT44(iVar13,*(int *)(unaff_r7 + 0x48));
              uVar19 = (uint)*(byte *)((int)puVar16 + -1);
              if (uVar19 != 0xc0) {
                if (uVar19 != 0xb4) goto code_r0x0c252b76;
                if (uVar7 == *puVar16) goto code_r0x0c252b88;
              }
              puVar16 = (uint *)((int)puVar16 + 5);
            } while (iVar13 < *(int *)(unaff_r7 + 0x4c));
          }
        }
code_r0x0c2514de:
        iVar15 = unaff_r9[0x56];
        goto joined_r0x0c251620;
      case 2:
        goto LAB_0c25162a;
      case 3:
        iVar15 = unaff_r9[0x56];
        unaff_r4 = (int *)0x6c;
        uVar7 = *(uint *)((int)piVar12 + 1);
        goto joined_r0x0c251620;
      case 4:
        iVar15 = unaff_r9[0x56];
        unaff_r4 = (int *)0x6d;
        uVar7 = *(uint *)((int)piVar12 + 1);
joined_r0x0c251620:
        if (iVar15 != 0) {
          uVar19 = *(uint *)(unaff_r7 + 0x34);
          piVar12 = *(int **)(unaff_r7 + 0x28);
code_r0x0c2514e8:
          iVar13 = unaff_r9[0x58];
          if (iVar13 < unaff_r9[0x57]) {
LAB_0c2514f0:
            if ((uint)unaff_r9[0x5a] <= uVar19) {
LAB_0c251b68:
              if (piVar12 != (int *)unaff_r9[0x59]) {
                *(uint *)(iVar15 + iVar13 * 8) = uVar19;
                *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = piVar12;
                unaff_r9[0x59] = (int)piVar12;
                unaff_r9[0x5a] = uVar19;
                iVar15 = unaff_r9[0x58] + 1;
                unaff_r9[0x58] = iVar15;
              }
            }
LAB_0c2514fa:
            if (unaff_r4 == (int *)0x6b) {
LAB_0c251e38:
              iVar15 = unaff_r8;
              unaff_r8 = FUN_0c211df0();
              unaff_r4 = (int *)0x6b;
            }
          }
        }
LAB_0c251500:
        iVar13 = unaff_r8;
        if (((int)uVar7 < 0) || (iVar15 = unaff_r9[0x4b], iVar15 <= (int)uVar7)) {
          uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
          if ((int)unaff_r4 - 0x69U < 3) {
            piVar8 = (int *)((int)unaff_r4 + 0x7f);
            *(undefined4 *)((int)uVar27 + 4) = 1;
            *(int **)((int)((ulonglong)uVar27 >> 0x20) + iVar15) = piVar8;
            FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar8 & 0xff);
            FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar12 & 0xff);
            goto LAB_0c250f62;
          }
        }
        else {
          iVar15 = unaff_r9[0x55];
          iVar24 = unaff_r9[0x53];
          unaff_r9[0x55] = iVar15 + 1;
          iVar23 = iVar24 + iVar15 * 0x10;
          uVar27 = CONCAT44(iVar24,iVar23);
          iVar15 = iVar15 * 0x10;
          *(int **)(iVar24 + iVar15) = unaff_r4;
          *(undefined4 *)(iVar23 + 4) = 4;
          piVar12 = *(int **)(unaff_r7 + 0x34);
          iVar14 = *(int *)(unaff_r7 + 0x10);
          *(uint *)(iVar23 + 0xc) = uVar7;
          uVar7 = iVar14 + uVar7 * 0x14;
          *(uint *)(iVar23 + 8) = (int)piVar12 + 1;
          if (*(int *)(uVar7 + 0xc) == -1) {
            iVar14 = (*(int *)(uVar7 + 8) - unaff_r10) + -1;
            if (iVar14 < 0x80) {
              if ((int)unaff_r4 - 0x69U < 3) {
                piVar12 = (int *)0x1;
                *(undefined4 *)(iVar23 + 4) = 1;
                *(uint *)(iVar24 + iVar15) = (int)unaff_r4 + 0x7fU;
                FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 + 0x7fU & 0xff);
                FUN_0c276e3c(unaff_r7 + 0x30,0);
                piVar8 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
                puVar10 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
                if (puVar10 == (undefined4 *)0x0) goto LAB_0c252976;
                puVar10[1] = piVar8;
                puVar10[2] = 1;
                *puVar10 = *(undefined4 *)(uVar7 + 0x10);
                *(undefined4 **)(uVar7 + 0x10) = puVar10;
                goto LAB_0c250f62;
              }
            }
            else if ((iVar14 < 0x8000) && (unaff_r4 == (int *)0x6b)) {
              *(undefined4 *)(iVar24 + iVar15) = 0xeb;
              *(undefined4 *)(iVar23 + 4) = 2;
              FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
              *(undefined2 *)(unaff_r7 + 0x2c) = 0;
              FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
              piVar12 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
              puVar10 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
              if (puVar10 == (undefined4 *)0x0) goto LAB_0c252976;
              puVar10[1] = piVar12;
              puVar10[2] = 2;
              *puVar10 = *(undefined4 *)(uVar7 + 0x10);
              *(undefined4 **)(uVar7 + 0x10) = puVar10;
              piVar8 = (int *)0x2;
              goto LAB_0c250f62;
            }
          }
          else {
            piVar12 = (int *)((*(int *)(uVar7 + 0xc) - (int)piVar12) - 1);
            if (piVar12 == (int *)(int)(char)piVar12) goto LAB_0c251e5e;
            if ((piVar12 == (int *)(int)(short)piVar12) && (unaff_r4 == (int *)0x6b)) {
              *(undefined4 *)(iVar24 + iVar15) = 0xeb;
              *(undefined4 *)(iVar23 + 4) = 2;
              FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
              *(short *)(unaff_r7 + 0x2c) = (short)piVar12;
              FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
              piVar8 = (int *)0x2;
              goto LAB_0c250f62;
            }
          }
        }
        FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r4 & 0xff);
        *(int *)(unaff_r7 + 0x2c) = *(int *)(uVar7 + 0xc) - *(int *)(unaff_r7 + 0x34);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
        piVar8 = unaff_r4;
        if (*(int *)(uVar7 + 0xc) == -1) {
          piVar8 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
          puVar10 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c252976;
          puVar10[1] = piVar8;
          puVar10[2] = 4;
          *puVar10 = *(undefined4 *)(uVar7 + 0x10);
          *(undefined4 **)(uVar7 + 0x10) = puVar10;
        }
        goto LAB_0c250f62;
      case 7:
      case 8:
        unaff_r4 = (int *)0xffffffff;
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
        piVar8 = (int *)0xffffffff;
        if (((iVar15 != 0) ||
            (iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49),
            piVar8 = unaff_r4, iVar15 != 0)) ||
           (iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49),
           iVar15 != 0)) goto LAB_0c250f62;
        break;
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
        goto code_r0x0c251384;
      case 0x27:
      case 0x28:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
        if (iVar13 == 0) {
          iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
          if (iVar13 == 0) goto code_r0x0c252a60;
          iVar13 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar13 < 0;
          if (bVar26) {
            iVar13 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar13;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
code_r0x0c25114e:
          FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
          FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
LAB_0c251118:
          piVar8 = unaff_r4;
          iVar13 = *(int *)(unaff_r7 + 0x50);
        }
        else {
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          iVar13 = *(int *)(unaff_r7 + 0x50);
          iVar23 = *(int *)(unaff_r7 + 0x58);
          piVar12 = *(int **)(unaff_r7 + 0x5c);
          iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar13,iVar23 + -1,piVar12);
          if (iVar15 != 0) {
            iVar15 = *(int *)(unaff_r7 + 0x54);
            iVar13 = *(int *)(unaff_r7 + 0x50);
            bVar26 = iVar15 < 0;
            if (bVar26) {
              iVar15 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar15;
            }
            iVar23 = iVar23 + 1;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
          FUN_0c2105a0(unaff_r7 + 0x30,iVar23,piVar12);
        }
        goto LAB_0c250f62;
      case 0x2e:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
        if (iVar13 != 0) {
          iVar13 = *(int *)(unaff_r7 + 0x68);
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
            if (iVar13 == 0x1b) {
              unaff_r4 = (int *)0xf3;
            }
            else {
              if (iVar13 != 0x47) break;
              unaff_r4 = (int *)0xf2;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
            goto LAB_0c251118;
          }
          if (iVar13 == 0x1b) {
            unaff_r4 = (int *)0xf3;
          }
          else {
            if (iVar13 != 0x47) break;
            unaff_r4 = (int *)0xf2;
          }
          iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),
                                0x69,0xffffffff);
          if (iVar13 != 0) {
            piVar12 = *(int **)(unaff_r7 + 0x54);
            bVar26 = (int)piVar12 < 0;
            if (bVar26) {
              piVar12 = *(int **)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int **)(unaff_r7 + 0x28) = piVar12;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
            if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
              FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
            }
            iVar15 = unaff_r9[0x56];
            unaff_r4 = (int *)0x6a;
            unaff_r8 = *(int *)(unaff_r7 + 0x50);
            uVar7 = *(uint *)(unaff_r7 + 0x60);
            goto joined_r0x0c251730;
          }
        }
        break;
      case 0x4b:
        uVar7 = *(uint *)((int)piVar12 + 1);
        if (((int)uVar7 < 0) || (unaff_r9[0x4b] <= (int)uVar7)) {
code_r0x0c2527f6:
          FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
          goto LAB_0c252802;
        }
        uVar7 = *(int *)(unaff_r7 + 0x10) + uVar7 * 0x14;
        if (*(int *)(uVar7 + 0xc) != -1) {
          uVar19 = 0;
          uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
code_r0x0c252b76:
          if ((uVar19 != 0x6b) ||
             (uVar7 != *(uint *)((int)uVar27 + (int)((ulonglong)uVar27 >> 0x20) + -4)))
          goto code_r0x0c2514de;
code_r0x0c252b88:
          bVar26 = (int)piVar12 < 0;
          if (bVar26) {
            piVar12 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int **)(unaff_r7 + 0x28) = piVar12;
          }
          FUN_0c210cc8();
          iVar15 = unaff_r9[0x56];
          unaff_r4 = (int *)((uint)unaff_r4 ^ 3);
          uVar7 = *(uint *)(unaff_r7 + 0x60);
          unaff_r8 = *(int *)(unaff_r7 + 0x14);
joined_r0x0c251730:
          if (iVar15 != 0) {
            uVar19 = *(uint *)(unaff_r7 + 0x34);
            goto code_r0x0c2514e8;
          }
          goto LAB_0c251500;
        }
        iVar15 = *(int *)(unaff_r7 + 0x34);
        unaff_r6 = *(int **)(uVar7 + 0x10);
        *(int *)(uVar7 + 0xc) = iVar15;
        if (unaff_r6 != (int *)0x0) {
          unaff_r4 = *(int **)(unaff_r7 + 0x1c);
          while( true ) {
            iVar24 = unaff_r6[2];
            iVar23 = unaff_r6[1];
            unaff_r6 = (int *)*unaff_r6;
            iVar15 = iVar15 - iVar23;
            if (iVar24 == 2) {
              if (iVar15 != (short)iVar15) {
                FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
                goto LAB_0c251fe8;
              }
              *(short *)(*(int *)(unaff_r7 + 0x30) + iVar23) = (short)iVar15;
            }
            else if (iVar24 == 4) {
              *(int *)(*(int *)(unaff_r7 + 0x30) + iVar23) = iVar15;
            }
            else if (iVar24 == 1) {
              if (iVar15 != (char)iVar15) {
                FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
                goto code_r0x0c2527f6;
              }
              *(char *)(*(int *)(unaff_r7 + 0x30) + iVar23) = (char)iVar15;
            }
            (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10);
            piVar12 = unaff_r6;
            if (unaff_r6 == (int *)0x0) break;
            iVar15 = *(int *)(uVar7 + 0xc);
          }
        }
        *(undefined4 *)(uVar7 + 0x10) = 0;
        piVar8 = unaff_r4;
        goto LAB_0c250f62;
      case 0x57:
        goto FUN_0c251738;
      }
    }
FUN_0c250ff8:
    iVar13 = unaff_r8;
LAB_0c250f14:
    if ((((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
        (uVar19 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar19)) &&
       (unaff_r4 = *(int **)(unaff_r7 + 0x28), unaff_r4 != (int *)unaff_r9[0x59])) {
      *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar19;
      *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r4;
      unaff_r9[0x59] = (int)unaff_r4;
      unaff_r9[0x5a] = uVar19;
      unaff_r9[0x58] = unaff_r9[0x58] + 1;
    }
    FUN_0c276d7c(unaff_r7 + 0x30,piVar12,uVar7);
    piVar8 = unaff_r4;
    goto LAB_0c250f62;
  }
  if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
    iVar13 = unaff_r9[0x55];
    piVar12 = (int *)unaff_r9[0x53];
    if (iVar13 < 1) goto LAB_0c252158;
    uVar7 = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    goto LAB_0c252042;
  }
  iVar13 = 0;
  while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar13 * 4) == 0) {
    iVar13 = iVar13 + 5;
    if (unaff_r9[0x4b] * 5 == iVar13) goto LAB_0c251fe8;
  }
  FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
  unaff_r4 = piVar8;
code_r0x0c250f9c:
  uVar20 = *(undefined2 *)((int)piVar12 + 1);
  iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
  if (iVar13 != 0) {
    iVar13 = *(int *)(unaff_r7 + 0x54);
    bVar26 = iVar13 < 0;
    if (bVar26) {
      iVar13 = *(int *)(unaff_r7 + 0x28);
    }
    if (!bVar26) {
      *(int *)(unaff_r7 + 0x28) = iVar13;
    }
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar20);
    iVar13 = FUN_0c211df0();
    piVar8 = unaff_r4;
    goto LAB_0c250f62;
  }
LAB_0c251000:
  FUN_0c20f908();
  FUN_0c2105a0(unaff_r7 + 0x30,unaff_r4,uVar20);
  piVar8 = unaff_r4;
  iVar13 = unaff_r8;
  goto LAB_0c250f62;
FUN_0c251738:
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)piVar12 + 1);
  goto LAB_0c250f62;
LAB_0c252042:
  do {
    unaff_r4 = piVar12 + 4;
    iVar15 = *piVar12;
    uVar7 = uVar7 + 1;
    if (iVar15 < 0x6c) {
      if (0x68 < iVar15) {
        unaff_r10 = 3;
        iVar23 = 0x82;
        iVar24 = 3;
        goto LAB_0c25200e;
      }
    }
    else if (iVar15 == 0xeb) {
      unaff_r10 = 1;
      iVar24 = 1;
      iVar23 = 0x80;
LAB_0c25200e:
      unaff_r6 = (int *)piVar12[2];
      iVar14 = *(int *)(unaff_r9[0x49] + piVar12[3] * 0x14 + 0xc) - (int)unaff_r6;
      if ((iVar14 + 0x80 < 0 == SCARRY4(iVar14,0x80)) && (iVar14 <= iVar23)) {
        if (iVar15 == 0xeb) {
          iVar15 = 0xea;
        }
        else {
          iVar15 = iVar15 + 0x7f;
        }
        piVar12[1] = 1;
        *piVar12 = iVar15;
        *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar15;
      }
      else {
        if ((iVar14 != (short)iVar14) || (iVar15 != 0x6b)) goto LAB_0c252038;
        unaff_r10 = 2;
        iVar24 = 2;
        *piVar12 = 0xeb;
        piVar12[1] = 2;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
      }
      iVar13 = piVar12[1] + (int)unaff_r6;
      iVar13 = func_0x0c595c58(iVar13 + *(int *)(unaff_r7 + 0x30),
                               iVar13 + unaff_r10 + *(int *)(unaff_r7 + 0x30),
                               (*(int *)(unaff_r7 + 0x34) - unaff_r10) - iVar13);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      iVar15 = unaff_r9[0x4b];
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - unaff_r10;
      if (0 < iVar15) {
        iVar13 = 0;
      }
      iVar23 = unaff_r9[0x49];
      if (0 < iVar15) {
        do {
          while (*(int *)(iVar23 + 0xc) <= (int)unaff_r6) {
            iVar13 = iVar13 + 1;
            iVar23 = iVar23 + 0x14;
            if (iVar15 <= iVar13) goto LAB_0c2520d0;
          }
          *(int *)(iVar23 + 0xc) = *(int *)(iVar23 + 0xc) - iVar24;
          iVar15 = unaff_r9[0x4b];
          iVar13 = iVar13 + 1;
          iVar23 = iVar23 + 0x14;
        } while (iVar13 < iVar15);
      }
LAB_0c2520d0:
      iVar13 = unaff_r9[0x55];
      uVar19 = uVar7;
      piVar12 = unaff_r4;
      if ((int)uVar7 < iVar13) {
        do {
          while (piVar12[2] <= (int)unaff_r6) {
            uVar19 = uVar19 + 1;
            piVar12 = piVar12 + 4;
            if (iVar13 <= (int)uVar19) goto LAB_0c2520fc;
          }
          piVar12[2] = piVar12[2] - iVar24;
          iVar13 = unaff_r9[0x55];
          uVar19 = uVar19 + 1;
          piVar12 = piVar12 + 4;
        } while ((int)uVar19 < iVar13);
LAB_0c2520fc:
        iVar15 = unaff_r9[0x58];
        if (iVar15 < 1) goto LAB_0c252038;
      }
      else {
LAB_0c25280e:
        iVar15 = unaff_r9[0x58];
        if (iVar15 < 1) break;
      }
      iVar13 = 0;
      do {
        while (uVar19 = *(uint *)(unaff_r9[0x56] + iVar13 * 8), uVar19 <= unaff_r6) {
          iVar13 = iVar13 + 1;
          if (iVar15 <= iVar13) goto LAB_0c25212c;
        }
        *(uint *)(unaff_r9[0x56] + iVar13 * 8) = uVar19 - unaff_r10;
        iVar15 = unaff_r9[0x58];
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar15);
LAB_0c25212c:
      iVar13 = unaff_r9[0x55];
    }
LAB_0c252038:
    piVar12 = unaff_r4;
  } while ((int)uVar7 < iVar13);
  piVar12 = (int *)unaff_r9[0x53];
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar13)) {
    iVar15 = 0;
    do {
      iVar23 = piVar12[1];
      iVar14 = piVar12[2];
      iVar24 = *(int *)(unaff_r9[0x49] + piVar12[3] * 0x14 + 0xc) - iVar14;
      if (iVar23 == 2) {
        *(short *)(*(int *)(unaff_r7 + 0x30) + iVar14) = (short)iVar24;
        iVar13 = unaff_r9[0x55];
      }
      else if (iVar23 == 4) {
        *(int *)(*(int *)(unaff_r7 + 0x30) + iVar14) = iVar24;
        iVar13 = unaff_r9[0x55];
      }
      else if (iVar23 == 1) {
        *(char *)(*(int *)(unaff_r7 + 0x30) + iVar14) = (char)iVar24;
        iVar13 = unaff_r9[0x55];
      }
      iVar15 = iVar15 + 1;
      piVar12 = piVar12 + 4;
    } while (iVar15 < iVar13);
    piVar12 = (int *)unaff_r9[0x53];
  }
LAB_0c252158:
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  iVar13 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,piVar12);
  unaff_r9[0x53] = 0;
  iVar13 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar7 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  iVar13 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar13 != 0)) {
    piVar12 = unaff_r9 + 0x5d;
    iVar15 = unaff_r9[0x5c];
    FUN_0c276d18(piVar12,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
    iVar23 = unaff_r9[0x58];
    if (iVar23 < 1) {
      iVar13 = unaff_r9[0x56];
    }
    else {
      iVar13 = unaff_r9[0x56];
      iVar24 = *(int *)(unaff_r7 + 0xc);
      do {
        piVar8 = (int *)(iVar13 + iVar24 * 8);
        iVar14 = piVar8[1];
        if ((-1 < iVar14) && (iVar22 = iVar14 - iVar15, iVar22 != 0)) {
          iVar9 = *piVar8;
          iVar25 = iVar9 - uVar7;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          if (-1 < iVar25) {
            iVar15 = iVar14;
            if ((iVar22 + 1U < 5) && (iVar25 < 0x33)) {
              FUN_0c276e3c(piVar12,iVar22 + 2 + iVar25 * 5 & 0xff);
              uVar7 = *(uint *)(unaff_r7 + 0x18);
              iVar23 = unaff_r9[0x58];
              iVar13 = unaff_r9[0x56];
            }
            else {
              FUN_0c276e3c(piVar12,0);
              FUN_0c210570(piVar12,iVar25);
              FUN_0c210570(piVar12,iVar22 >> 0x1f ^ iVar22 * 2);
              uVar7 = *(uint *)(unaff_r7 + 0x18);
              iVar23 = unaff_r9[0x58];
              iVar13 = unaff_r9[0x56];
            }
          }
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 < iVar23);
    }
  }
  iVar15 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,iVar13);
  unaff_r9[0x56] = 0;
  FUN_0c276f60(unaff_r9 + 0x40);
  iVar13 = *(int *)(unaff_r7 + 0x34);
  iVar15 = *(int *)(unaff_r7 + 0x38);
  iVar23 = *(int *)(unaff_r7 + 0x3c);
  unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
  unaff_r9[0x41] = iVar13;
  unaff_r9[0x42] = iVar15;
  unaff_r9[0x43] = iVar23;
  iVar13 = *(int *)(unaff_r7 + 0x44);
  unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
  unaff_r9[0x45] = iVar13;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    iVar15 = unaff_r9[0x41];
    puVar10 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar13 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar15;
    pcVar17 = (code *)*puVar10;
    *(int *)(unaff_r7 + 0x10) = iVar13;
    iVar13 = (*pcVar17)(puVar10 + 4,iVar15 << 1);
    if (iVar13 != 0) {
      *(int *)(unaff_r7 + 0x50) = iVar13;
      if (0 < iVar15) {
        func_0x0c596e18(iVar13,0xff,iVar15 << 1);
      }
      iVar15 = unaff_r7 + 0x48;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,0);
      if (iVar13 == 0) {
        iVar24 = *(int *)(unaff_r7 + 0x54);
        iVar13 = *(int *)(unaff_r7 + 0x58);
        iVar23 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2522a6:
        piVar12 = (int *)(iVar24 + iVar13 * 4);
        *(int *)(unaff_r7 + 4) = iVar24;
FUN_0c2522ae:
        if (iVar13 < 1) {
          iVar15 = *(int *)(unaff_r7 + 0x1c);
          iVar13 = *(int *)(iVar15 + 0x10);
          uVar11 = *(undefined4 *)(unaff_r7 + 4);
          (**(code **)(iVar13 + 4))(iVar13 + 0x10,iVar23);
          iVar13 = *(int *)(iVar15 + 0x10);
          (**(code **)(iVar13 + 4))(iVar13 + 0x10,uVar11);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar23 = unaff_r9[0x4e] * 8 + 0x40;
            iVar13 = iVar23;
            if (unaff_r9[0x11] != 0) {
              iVar15 = 0x40;
              goto LAB_0c252546;
            }
            iVar15 = 0x40;
          }
          else {
            iVar15 = 0x58;
            iVar13 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
            iVar23 = iVar13 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar24 = iVar23 + unaff_r9[0x50] * 8;
          puVar10 = (undefined4 *)
                    FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar24);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c250caa;
          iVar24 = (int)puVar10 + iVar24;
          puVar10[5] = iVar24;
          *puVar10 = 1;
          puVar10[6] = unaff_r9[0x41];
          func_0x0c595e30(iVar24,unaff_r9[0x40],unaff_r9[0x41]);
          iVar24 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
          (**(code **)(iVar24 + 4))(iVar24 + 0x10,unaff_r9[0x40]);
          unaff_r9[0x40] = 0;
          puVar10[7] = unaff_r9[0x1c];
          iVar24 = unaff_r9[0x1f];
          iVar14 = unaff_r9[0x22];
          if (iVar24 + iVar14 < 1) goto LAB_0c252666;
          if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
            if (iVar24 < 1) goto LAB_0c2525ec;
            iVar13 = 0;
            goto LAB_0c2525d4;
          }
          puVar10[8] = (int)puVar10 + iVar13;
          if (unaff_r9[0x20] != 0) {
            func_0x0c595e30((int)puVar10 + iVar13,unaff_r9[0x20],unaff_r9[0x22] << 4);
          }
          iVar13 = unaff_r9[0x1f];
          if (unaff_r9[0x1d] == 0) goto LAB_0c252638;
          func_0x0c595e30(puVar10[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar13 << 4);
          goto LAB_0c252634;
        }
        piVar12 = piVar12 + -1;
        iVar14 = *piVar12;
        uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar14);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar23 + iVar14 * 2);
        iVar13 = iVar13 + -1;
        *(uint *)(unaff_r7 + 8) = uVar7;
        if (0xf2 < (uVar7 - 1 & 0xff)) {
          iVar24 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar7,iVar14);
          goto LAB_0c252408;
        }
        uVar19 = uVar7;
        if (0xb1 < uVar7) {
          uVar19 = uVar7 + 0xf;
        }
        uVar21 = (uint)*(byte *)(uVar19 * 4 + 0x2cd89ff0) + iVar14;
        if (*(int *)(unaff_r7 + 0x14) < (int)uVar21) {
          iVar24 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar7,iVar14);
          goto LAB_0c252408;
        }
        bVar1 = *(byte *)(uVar19 * 4 + 0x2cd89ff3);
        uVar18 = (uint)*(byte *)(uVar19 * 4 + 0x2cd89ff1);
        *(uint *)(unaff_r7 + 0xc) = uVar18;
        if ((bVar1 & 0xfd) == 0xd) {
          uVar18 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) +
                   *(int *)(unaff_r7 + 0xc);
        }
        else if (bVar1 == 0xe) {
          uVar18 = uVar18 + (uVar7 - 0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)uVar18) {
          iVar24 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar7,iVar14);
          goto LAB_0c252408;
        }
        uVar19 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar19 * 4 + 0x2cd89ff2) - uVar18);
        if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar19) &&
           (*(uint *)(unaff_r7 + 0x4c) = uVar19, 0xfffe < (int)uVar19)) {
          iVar24 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar7,iVar14);
          goto LAB_0c252408;
        }
        if (uVar7 < 0x78) {
          if (0x68 < uVar7) goto code_r0x0c25234c;
          uVar7 = uVar7 - 0x23 & 0xff;
          if ((0xd < uVar7) || (-1 < (int)((0x3865U >> uVar7) << 0x1f))) goto FUN_0c25244a;
          goto FUN_0c2522ae;
        }
        if (uVar7 == 0xea) {
          *(undefined4 *)(unaff_r7 + 8) = 0xea;
          *(int *)(unaff_r7 + 0x58) = iVar13;
          uVar21 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) + iVar14 + 1;
          goto LAB_0c2523b2;
        }
        if (uVar7 < 0xeb) {
          if (1 < (uVar7 + 0x18 & 0xff)) goto FUN_0c25244a;
          *(int *)(unaff_r7 + 0x58) = iVar13;
          iVar13 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1);
          goto LAB_0c2523f2;
        }
        if (uVar7 == 0xeb) {
          *(undefined4 *)(unaff_r7 + 8) = 0xeb;
          *(int *)(unaff_r7 + 0x58) = iVar13;
          uVar21 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) + iVar14 + 1;
          goto LAB_0c2523b2;
        }
        goto FUN_0c25244a;
      }
LAB_0c252404:
      iVar23 = *(int *)(unaff_r7 + 0x50);
      iVar24 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    iVar13 = *(int *)(unaff_r7 + 0x1c);
    iVar15 = *(int *)(iVar13 + 0x10);
    if (*(char *)(iVar15 + 0x88) == '\0') {
      *(undefined1 *)(iVar15 + 0x88) = 1;
      FUN_0c22c384(iVar13,0x2cbf6e20);
      *(undefined1 *)(iVar15 + 0x88) = 0;
      if (*(code **)(iVar15 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar15 + 0xdc))(iVar13);
      }
    }
  }
  else {
    FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar13 * 0x10) < 0xd4) {
      iVar13 = iVar13 + 1;
      if (iVar24 <= iVar13) goto LAB_0c2525e8;
    }
    iVar13 = iVar13 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar24 = unaff_r9[0x1f];
  } while (iVar13 < iVar24);
LAB_0c2525e8:
  iVar14 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar14) {
    iVar13 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar13 * 0x10) < 0xd4) {
        iVar13 = iVar13 + 1;
        if (iVar14 <= iVar13) goto LAB_0c252608;
      }
      iVar13 = iVar13 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar14 = unaff_r9[0x22];
    } while (iVar13 < iVar14);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar13 = 0;
    do {
      while( true ) {
        iVar24 = unaff_r9[0x52] + iVar13 * 8;
        if (0xd3 < *(int *)(iVar24 + 4)) break;
        *(undefined4 *)(iVar24 + 4) = 0;
        iVar13 = iVar13 + 1;
        if (unaff_r9[0x50] <= iVar13) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar13 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar13 = iVar13 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar13 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar13 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar10 + 0x2a) = (short)iVar13;
  iVar24 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar10 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar10 + 0xb) = (short)unaff_r9[0x23];
  iVar13 = *(int *)(iVar24 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x20]);
  iVar13 = *(int *)(iVar24 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar13 = unaff_r9[0x4e];
  puVar10[0xe] = iVar13;
  if (iVar13 != 0) {
    puVar10[0xd] = (int)puVar10 + iVar15;
    func_0x0c595e30((int)puVar10 + iVar15,unaff_r9[0x4d],iVar13 << 3);
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar10 + 0x2e) = (short)uVar11;
  if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < unaff_r9[0x5b]) {
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    FUN_0c276f60(unaff_r9 + 0x5d);
  }
  else {
    *(byte *)((int)puVar10 + 0x12) = *(byte *)((int)puVar10 + 0x12) | 4;
    puVar10[0x10] = unaff_r9[0x5b];
    puVar10[0x11] = unaff_r9[0x5c];
    iVar15 = unaff_r9[0x5e];
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar13 = (**(code **)(iVar13 + 8))(iVar13 + 0x10,unaff_r9[0x5d],iVar15);
    if (iVar13 == 0) {
      if (iVar15 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar10[0x14] = 0;
      iVar13 = unaff_r9[0x5d];
    }
    puVar10[0x14] = iVar13;
    puVar10[0x13] = unaff_r9[0x5e];
    puVar10[0x15] = unaff_r9[99];
    puVar10[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar13 + 4))(iVar13 + 0x10);
  }
  iVar13 = unaff_r9[0x50];
  puVar10[0xf] = iVar13;
  if (iVar13 != 0) {
    puVar10[9] = (int)puVar10 + iVar23;
    func_0x0c595e30((int)puVar10 + iVar23,unaff_r9[0x52],iVar13 << 3);
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x52]);
  unaff_r9[0x52] = 0;
  bVar1 = *(byte *)((int)puVar10 + 0x11);
  bVar4 = (byte)unaff_r9[0xd] & 1;
  *(byte *)((int)puVar10 + 0x11) = bVar1 & 0xfe | bVar4;
  *(byte *)((int)puVar10 + 0x11) = bVar1 & 0xfc | bVar4 | (byte)((unaff_r9[0xe] & 1U) << 1);
  bVar1 = *(byte *)((int)puVar10 + 0x11);
  *(undefined1 *)(puVar10 + 4) = *(undefined1 *)((int)unaff_r9 + 0x6e);
  bVar4 = (byte)((unaff_r9[0x18] & 1U) << 2);
  *(byte *)((int)puVar10 + 0x11) = bVar1 & 0xfb | bVar4;
  *(byte *)((int)puVar10 + 0x11) =
       bVar1 & 0xcb | bVar4 | (byte)((*(byte *)(unaff_r9 + 0x1b) & 3) << 4);
  if (unaff_r9[0x2d] < 0) {
    uVar7 = unaff_r9[0x2e];
    if (uVar7 != 0) {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 1;
  }
  bVar1 = *(byte *)((int)puVar10 + 0x11);
  bVar5 = (byte)((uVar7 & 1) << 3);
  *(byte *)((int)puVar10 + 0x11) = bVar1 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar10 + 0x12);
  bVar6 = (byte)((unaff_r9[0x14] & 1U) << 6);
  *(byte *)((int)puVar10 + 0x11) = bVar1 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar10 + 0x11) = bVar1 & 0x37 | bVar5 | bVar6 | (byte)((unaff_r9[0x15] & 1U) << 7)
  ;
  bVar6 = (byte)unaff_r9[0x16] & 1;
  *(byte *)((int)puVar10 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar1 = (byte)((unaff_r9[0x17] & 1U) << 1);
  *(byte *)((int)puVar10 + 0x12) = bVar4 & 0xfc | bVar6 | bVar1;
  *(byte *)((int)puVar10 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar1 | (byte)((unaff_r9[0x1a] & 1U) << 3)
  ;
  piVar12 = *(int **)(unaff_r7 + 0x1c);
  *piVar12 = *piVar12 + 1;
  puVar10[0xc] = piVar12;
  iVar13 = piVar12[4];
  *(undefined1 *)(puVar10 + 1) = 1;
  piVar12 = (int *)(iVar13 + 0x50);
  iVar15 = *piVar12;
  *(undefined4 **)(iVar15 + 4) = puVar10 + 2;
  puVar10[2] = iVar15;
  puVar10[3] = piVar12;
  *(undefined4 **)(iVar13 + 0x50) = puVar10 + 2;
  if (unaff_r9[1] != 0) {
    iVar13 = unaff_r9[6];
    piVar12 = (int *)unaff_r9[7];
    *(int **)(iVar13 + 4) = piVar12;
    *piVar12 = iVar13;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10);
  uVar11 = 0xfffffffe;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uVar7) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    uVar21 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) + iVar14 + 1;
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) + iVar14 + 1,0x6d);
    if (iVar13 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    iVar23 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 5) + iVar14 + 5;
    break;
  case 0x73:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 5) + iVar14 + 5,0x73);
    if (iVar13 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 5) + iVar14 + 5;
  }
  iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,iVar13);
  goto joined_r0x0c2523aa;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = iVar13;
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1);
LAB_0c2523f2:
  iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,iVar13 + iVar14 + 1);
joined_r0x0c2523aa:
  if (iVar13 != 0) goto LAB_0c252404;
LAB_0c2523ac:
  iVar23 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2523b2:
  if (*(uint *)(unaff_r7 + 0x14) <= uVar21) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),uVar21);
    iVar24 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar19) &&
     (*(uint *)(unaff_r7 + 0x4c) = uVar19, 0xfffe < (int)uVar19)) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),uVar21);
    iVar24 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  uVar7 = (uint)*(ushort *)(iVar23 + uVar21 * 2);
  if (uVar7 == 0xffff) {
    *(short *)(iVar23 + uVar21 * 2) = (short)uVar19;
    iVar14 = *(int *)(unaff_r7 + 0x58);
    iVar13 = iVar14 + 1;
    if (*(int *)(unaff_r7 + 0x5c) < iVar13) {
      iVar13 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
      if (iVar13 != 0) goto LAB_0c252404;
      iVar14 = *(int *)(unaff_r7 + 0x58);
      iVar23 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar13 = iVar14 + 1;
    }
    iVar24 = *(int *)(unaff_r7 + 0x54);
    *(int *)(unaff_r7 + 0x58) = iVar13;
    *(uint *)(iVar24 + iVar14 * 4) = uVar21;
    goto LAB_0c2522a6;
  }
  iVar24 = *(int *)(unaff_r7 + 0x54);
  if (uVar19 == uVar7) {
    iVar13 = *(int *)(unaff_r7 + 0x58);
    goto LAB_0c2522a6;
  }
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar7,uVar19);
LAB_0c252408:
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  iVar13 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,iVar23);
  iVar13 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,iVar24);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar10 = (undefined4 *)0x0;
  uVar11 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar11,puVar10);
}


