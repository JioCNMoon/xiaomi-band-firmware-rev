// FUN_0c251758 @ 0xc251758  (thumb)

undefined8 FUN_0c251758(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  uint extraout_r1;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  code *pcVar17;
  int *unaff_r4;
  uint uVar18;
  uint uVar19;
  undefined2 uVar20;
  uint uVar21;
  uint uVar22;
  int *unaff_r6;
  int iVar23;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar24;
  int iVar25;
  int unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  
code_r0x0c251758:
  uVar21 = *(uint *)((int)unaff_r6 + 1);
  piVar12 = unaff_r6;
  if ((-1 < (int)uVar21) && ((int)uVar21 < unaff_r9[0x4b])) {
    uVar21 = *(int *)(unaff_r7 + 0x10) + uVar21 * 0x14;
    if (*(int *)(uVar21 + 0xc) != -1) {
      uVar19 = 0;
      uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
      goto LAB_0c252b76;
    }
    iVar16 = *(int *)(unaff_r7 + 0x34);
    piVar12 = *(int **)(uVar21 + 0x10);
    *(int *)(uVar21 + 0xc) = iVar16;
    if (piVar12 != (int *)0x0) {
      unaff_r4 = *(int **)(unaff_r7 + 0x1c);
      while( true ) {
        iVar13 = piVar12[2];
        iVar7 = piVar12[1];
        piVar12 = (int *)*piVar12;
        iVar16 = iVar16 - iVar7;
        if (iVar13 == 2) {
          if (iVar16 != (short)iVar16) {
            FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
            goto LAB_0c251fe8;
          }
          *(short *)(*(int *)(unaff_r7 + 0x30) + iVar7) = (short)iVar16;
        }
        else if (iVar13 == 4) {
          *(int *)(*(int *)(unaff_r7 + 0x30) + iVar7) = iVar16;
        }
        else if (iVar13 == 1) {
          if (iVar16 != (char)iVar16) {
            FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
            goto LAB_0c2527f6;
          }
          *(char *)(*(int *)(unaff_r7 + 0x30) + iVar7) = (char)iVar16;
        }
        (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10);
        unaff_r6 = piVar12;
        if (piVar12 == (int *)0x0) break;
        iVar16 = *(int *)(uVar21 + 0xc);
      }
    }
    *(undefined4 *)(uVar21 + 0x10) = 0;
    piVar12 = unaff_r4;
    iVar16 = unaff_r8;
LAB_0c250f62:
    unaff_r10 = iVar16;
    if (*(int *)(unaff_r7 + 0x18) <= unaff_r10) {
      if (unaff_r9[0x4b] < 1) goto LAB_0c251fe8;
      iVar16 = 0;
      while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar16 * 4) == 0) {
        iVar16 = iVar16 + 5;
        if (unaff_r9[0x4b] * 5 == iVar16) goto LAB_0c251fe8;
      }
      FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
      unaff_r4 = piVar12;
code_r0x0c250f9c:
      uVar20 = *(undefined2 *)((int)unaff_r6 + 1);
      iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
      if (iVar16 == 0) goto LAB_0c251000;
      iVar16 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar16 < 0;
      if (bVar26) {
        iVar16 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar16;
      }
      FUN_0c20f908();
      FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar20);
      iVar16 = FUN_0c211df0();
      piVar12 = unaff_r4;
      goto LAB_0c250f62;
    }
    unaff_r4 = (int *)(uint)*(byte *)(unaff_r11 + unaff_r10);
    uVar21 = (uint)*(byte *)((int)unaff_r4 * 4 + 0x2cd89ff0);
    unaff_r6 = (int *)(unaff_r11 + unaff_r10);
    unaff_r8 = uVar21 + unaff_r10;
    piVar12 = unaff_r4;
    iVar16 = unaff_r8;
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
              iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),
                                    *(undefined4 *)(unaff_r7 + 0x50),0xe,0xffffffff);
              if (iVar16 == 0) {
                FUN_0c20f908();
                FUN_0c210d7c(unaff_r7 + 0x30,-(int)unaff_r4);
                goto LAB_0c251118;
              }
              goto LAB_0c251110;
            }
          }
          iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
          if (iVar7 != 0) {
LAB_0c251110:
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            goto LAB_0c251118;
          }
          iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
          if (iVar7 != 0) {
            if (unaff_r4 != (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            goto LAB_0c251b1c;
          }
          FUN_0c20f908();
          FUN_0c210d7c(unaff_r7 + 0x30,unaff_r4);
          piVar12 = unaff_r4;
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
            piVar12 = unaff_r4;
            goto LAB_0c250f62;
          }
          break;
        case 5:
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
          iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
          if (iVar16 != 0) goto LAB_0c251110;
          unaff_r4 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
          piVar12 = unaff_r4;
          if (unaff_r4 == (int *)0x0) {
            iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
            if (iVar16 == 0) {
              iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
              if (iVar16 == 0) {
                iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
                if (iVar16 != 0) {
                  if (-1 < *(int *)(unaff_r7 + 0x54)) {
                    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
                  }
                  unaff_r6 = *(int **)(unaff_r7 + 0x28);
                  FUN_0c20f908();
                  uVar11 = 0xf0;
                  goto LAB_0c251cfc;
                }
                break;
              }
              iVar16 = *(int *)(unaff_r7 + 0x54);
              bVar26 = iVar16 < 0;
              if (bVar26) {
                iVar16 = *(int *)(unaff_r7 + 0x28);
              }
              if (!bVar26) {
                *(int *)(unaff_r7 + 0x28) = iVar16;
              }
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
              iVar16 = *(int *)(unaff_r7 + 0x50);
            }
            else {
LAB_0c251b1c:
              unaff_r8 = *(int *)(unaff_r7 + 0x50);
              if (-1 < *(int *)(unaff_r7 + 0x54)) {
                *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
              }
              iVar16 = *(int *)(unaff_r7 + 0x60);
              if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == unaff_r4) {
LAB_0c25162a:
                *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
                uVar21 = FUN_0c212040();
                piVar12 = *(int **)(unaff_r7 + 0x48);
                if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
                  puVar15 = (uint *)(unaff_r8 + 1 + (int)piVar12);
                  iVar16 = unaff_r8;
                  do {
                    iVar16 = iVar16 + 5;
                    cVar2 = *(char *)((int)puVar15 + -1);
                    if (cVar2 != -0x40) {
                      if (cVar2 == -0x4c) {
                        if (uVar21 != *puVar15) goto LAB_0c251668;
                      }
                      else if ((cVar2 != 'k') ||
                              (piVar12 = (int *)((int)piVar12 + iVar16), uVar21 != piVar12[-1]))
                      break;
                      FUN_0c210cc8();
                      iVar16 = unaff_r8;
                      goto LAB_0c250f62;
                    }
LAB_0c251668:
                    puVar15 = (uint *)((int)puVar15 + 5);
                  } while (iVar16 < *(int *)(unaff_r7 + 0x4c));
                }
                piVar12 = *(int **)(unaff_r7 + 0x24);
                unaff_r6 = *(int **)(unaff_r7 + 0x28);
                if (((int *)0x1 < piVar12 + -10) && (piVar12 != (int *)0x2f)) {
                  iVar7 = unaff_r9[0x56];
                  uVar19 = *(uint *)(unaff_r7 + 0x34);
                  if ((iVar7 != 0) && (iVar16 = unaff_r9[0x58], iVar16 < unaff_r9[0x57])) {
                    unaff_r4 = (int *)0x6b;
                    goto LAB_0c2514f0;
                  }
                  goto LAB_0c251e38;
                }
                FUN_0c210cc8();
                FUN_0c20f908();
                FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar12 & 0xff);
                iVar16 = FUN_0c211df0();
              }
              else if ((iVar16 < 0) || (unaff_r9[0x4b] <= iVar16)) {
                FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
LAB_0c252a60:
                iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
                if (iVar16 == 0) break;
                iVar16 = *(int *)(unaff_r7 + 0x54);
                bVar26 = iVar16 < 0;
                if (bVar26) {
                  iVar16 = *(int *)(unaff_r7 + 0x28);
                }
                if (!bVar26) {
                  *(int *)(unaff_r7 + 0x28) = iVar16;
                }
                FUN_0c20f908();
                FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
                FUN_0c276e3c(unaff_r7 + 0x30,0x49);
                piVar12 = unaff_r4;
                iVar16 = *(int *)(unaff_r7 + 0x50);
              }
              else {
                iVar7 = *(int *)(unaff_r9[0x49] + iVar16 * 0x14) + -1;
                *(int *)(unaff_r9[0x49] + iVar16 * 0x14) = iVar7;
                piVar12 = unaff_r4;
                iVar16 = unaff_r8;
                if (iVar7 < 0) {
                  iVar16 = 0;
                  FUN_0ca3dfe4(0x2cbe1774,0x5550);
                  uVar19 = extraout_r1;
                  goto LAB_0c251b68;
                }
              }
            }
          }
          else {
            iVar16 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar16 < 0;
            if (bVar26) {
              iVar16 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar16;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0x29);
            iVar16 = *(int *)(unaff_r7 + 0x50);
          }
          goto LAB_0c250f62;
        case 6:
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
          iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
          if (iVar16 == 0) {
            iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
            if (iVar16 == 0) goto LAB_0c251afc;
            unaff_r6 = *(int **)(unaff_r7 + 0x54);
            bVar26 = (int)unaff_r6 < 0;
            if (bVar26) {
              unaff_r6 = *(int **)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int **)(unaff_r7 + 0x28) = unaff_r6;
            }
            FUN_0c20f908();
            uVar11 = 0xf1;
LAB_0c251cfc:
            FUN_0c276e3c(unaff_r7 + 0x30,uVar11);
            iVar7 = unaff_r9[0x56];
            unaff_r8 = *(int *)(unaff_r7 + 0x50);
            uVar21 = *(uint *)(unaff_r7 + 0x60);
            unaff_r4 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
            if ((iVar7 != 0) && (iVar16 = unaff_r9[0x58], iVar16 < unaff_r9[0x57])) {
              uVar19 = *(uint *)(unaff_r7 + 0x34);
              goto LAB_0c2514f0;
            }
            goto LAB_0c2514fa;
          }
          iVar16 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar16 < 0;
          if (bVar26) {
            iVar16 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar16;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
          iVar16 = *(int *)(unaff_r7 + 0x50);
          goto LAB_0c250f62;
        case 8:
        case 9:
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
          iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
          if (iVar16 != 0) {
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
          iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
          if (iVar16 != 0) {
            iVar16 = *(int *)(unaff_r7 + 0x50);
            uVar21 = *(uint *)(unaff_r7 + 0x58);
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            unaff_r6 = (int *)(uVar21 + 1);
            iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar16,0xe,0xffffffff);
            if (iVar7 == 0) {
              piVar12 = *(int **)(unaff_r7 + 0x28);
              uVar21 = (uint)unaff_r6;
            }
            else {
              piVar12 = *(int **)(unaff_r7 + 0x54);
              bVar26 = (int)piVar12 < 0;
              if (bVar26) {
                piVar12 = *(int **)(unaff_r7 + 0x28);
              }
              if (!bVar26) {
                *(int **)(unaff_r7 + 0x28) = piVar12;
              }
              iVar16 = *(int *)(unaff_r7 + 0x50);
              iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar16,uVar21 - 1,
                                   *(undefined4 *)(unaff_r7 + 0x5c));
              if (iVar7 != 0) {
                iVar16 = *(int *)(unaff_r7 + 0x50);
                piVar12 = *(int **)(unaff_r7 + 0x54);
                FUN_0c20f908();
                FUN_0c2105a0(unaff_r7 + 0x30,unaff_r6,*(undefined4 *)(unaff_r7 + 0x5c));
                if (-1 < (int)piVar12) {
                  *(int **)(unaff_r7 + 0x28) = piVar12;
                }
                goto LAB_0c250f62;
              }
            }
            FUN_0c20f908();
            FUN_0c2105a0(unaff_r7 + 0x30,uVar21,*(undefined4 *)(unaff_r7 + 0x5c));
            unaff_r6 = (int *)uVar21;
            goto LAB_0c250f62;
          }
          break;
        case 0x14:
          iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
          if (iVar16 != 0) {
            iVar16 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar16 < 0;
            if (bVar26) {
              iVar16 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar16;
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
          iVar16 = FUN_0c211df0();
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
          uVar20 = *(undefined2 *)((int)unaff_r6 + 1);
          iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)unaff_r4 + -1,uVar20);
          if (iVar16 == 0) goto LAB_0c251000;
          iVar16 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar16 < 0;
          if (bVar26) {
            iVar16 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar16;
          }
          FUN_0c20f908();
          FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar20);
          iVar16 = *(int *)(unaff_r7 + 0x50);
          goto LAB_0c250f62;
        }
        if ((uVar19 & 0x48) != 0) {
          uVar20 = *(undefined2 *)((int)unaff_r6 + 1);
LAB_0c251000:
          FUN_0c20f908();
          FUN_0c2105a0(unaff_r7 + 0x30,unaff_r4,uVar20);
          piVar12 = unaff_r4;
          iVar16 = unaff_r8;
          goto LAB_0c250f62;
        }
        if (-1 < (int)(uVar19 << 0x1f)) goto FUN_0c250ff8;
        uVar3 = *(ushort *)((int)unaff_r6 + 1);
        unaff_r4 = (int *)(uint)uVar3;
        if (unaff_r4 < (int *)0x100) {
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
          iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
          piVar12 = unaff_r4;
          unaff_r6 = (int *)0xe;
          if ((iVar7 == 0) &&
             (iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11),
             iVar7 == 0)) {
            iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
            if (iVar7 == 0) {
              iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
              if (iVar7 == 0) {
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
              iVar16 = *(int *)(unaff_r7 + 0x54);
              bVar26 = iVar16 < 0;
              if (bVar26) {
                iVar16 = *(int *)(unaff_r7 + 0x28);
              }
              if (!bVar26) {
                *(int *)(unaff_r7 + 0x28) = iVar16;
              }
              FUN_0c20f908();
              iVar16 = *(int *)(unaff_r7 + 0x68);
              if (iVar16 == 0x31) {
                FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
              }
              else {
                FUN_0c276e3c(unaff_r7 + 0x30,4);
                *(int *)(unaff_r7 + 0x2c) = iVar16;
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
          iVar16 = *(int *)(unaff_r7 + 0x50);
          goto LAB_0c250f62;
        }
      }
      goto FUN_0c250ff8;
    }
    if (0x57 < ((int)unaff_r4 - 0x69U & 0xff)) goto FUN_0c250ff8;
    switch((int)unaff_r4 - 0x69U) {
    case 0:
    case 1:
      uVar21 = FUN_0c212040();
      unaff_r6 = *(int **)(unaff_r7 + 0x48);
      if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
        puVar15 = (uint *)(unaff_r8 + 1 + (int)unaff_r6);
        iVar7 = unaff_r8;
        do {
          iVar7 = iVar7 + 5;
          cVar2 = *(char *)((int)puVar15 + -1);
          if (cVar2 != -0x40) {
            if (cVar2 == -0x4c) {
              if (uVar21 != *puVar15) goto LAB_0c2514ba;
            }
            else if ((cVar2 != 'k') ||
                    (unaff_r6 = (int *)((int)unaff_r6 + iVar7),
                    uVar21 != *(uint *)((int)unaff_r6 - 4))) break;
            FUN_0c210cc8();
            FUN_0c276e3c(unaff_r7 + 0x30,0xe);
            goto LAB_0c250f62;
          }
LAB_0c2514ba:
          puVar15 = (uint *)((int)puVar15 + 5);
        } while (iVar7 < *(int *)(unaff_r7 + 0x4c));
      }
      iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
      if (iVar16 != 0) {
        iVar16 = *(int *)(unaff_r7 + 0x50);
        unaff_r6 = *(int **)(unaff_r7 + 0x54);
        *(int *)(unaff_r7 + 0x14) = iVar16;
        if (iVar16 < *(int *)(unaff_r7 + 0x4c)) {
          puVar15 = (uint *)(iVar16 + 1 + *(int *)(unaff_r7 + 0x48));
          do {
            iVar16 = iVar16 + 5;
            uVar27 = CONCAT44(iVar16,*(int *)(unaff_r7 + 0x48));
            uVar19 = (uint)*(byte *)((int)puVar15 + -1);
            if (uVar19 != 0xc0) {
              if (uVar19 != 0xb4) goto LAB_0c252b76;
              if (uVar21 == *puVar15) goto LAB_0c252b88;
            }
            puVar15 = (uint *)((int)puVar15 + 5);
          } while (iVar16 < *(int *)(unaff_r7 + 0x4c));
        }
      }
      goto LAB_0c2514de;
    case 2:
      goto LAB_0c25162a;
    case 3:
      iVar7 = unaff_r9[0x56];
      unaff_r4 = (int *)0x6c;
      uVar21 = *(uint *)((int)unaff_r6 + 1);
      break;
    case 4:
      iVar7 = unaff_r9[0x56];
      unaff_r4 = (int *)0x6d;
      uVar21 = *(uint *)((int)unaff_r6 + 1);
      break;
    default:
      goto FUN_0c250ff8;
    case 7:
    case 8:
      unaff_r4 = (int *)0xffffffff;
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar7 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
      piVar12 = (int *)0xffffffff;
      if (((iVar7 != 0) ||
          (iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49),
          piVar12 = unaff_r4, iVar7 != 0)) ||
         (iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49), iVar7 != 0
         )) goto LAB_0c250f62;
FUN_0c250ff8:
      iVar16 = unaff_r8;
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
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r6,uVar21);
      piVar12 = unaff_r4;
      goto LAB_0c250f62;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r6 + 9);
      uVar21 = FUN_0c212040();
      if (((int)uVar21 < 0) || (unaff_r9[0x4b] <= (int)uVar21)) goto LAB_0c252802;
      unaff_r6 = (int *)0x4;
      iVar24 = *(int *)(unaff_r7 + 0x10) + uVar21 * 0x14;
      FUN_0c20f908();
      iVar13 = unaff_r9[0x55];
      unaff_r9[0x55] = iVar13 + 1;
      iVar7 = unaff_r9[0x53] + iVar13 * 0x10;
      *(int **)(unaff_r9[0x53] + iVar13 * 0x10) = unaff_r4;
      *(undefined4 *)(iVar7 + 4) = 4;
      *(int *)(iVar7 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
      *(uint *)(iVar7 + 0xc) = uVar21;
      FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar24 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      if (*(int *)(iVar24 + 0xc) == -1) {
        unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar10 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar10 != (undefined4 *)0x0) {
          puVar10[1] = unaff_r4;
          puVar10[2] = 4;
          *puVar10 = *(undefined4 *)(iVar24 + 0x10);
          *(undefined4 **)(iVar24 + 0x10) = puVar10;
          goto LAB_0c251422;
        }
        goto LAB_0c252976;
      }
LAB_0c251422:
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
      piVar12 = unaff_r4;
      goto LAB_0c250f62;
    case 0x27:
    case 0x28:
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
      if (iVar16 == 0) {
        iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
        if (iVar16 == 0) goto LAB_0c252a60;
        iVar16 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar16 < 0;
        if (bVar26) {
          iVar16 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar16;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
LAB_0c25114e:
        FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
LAB_0c251118:
        piVar12 = unaff_r4;
        iVar16 = *(int *)(unaff_r7 + 0x50);
      }
      else {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        iVar16 = *(int *)(unaff_r7 + 0x50);
        iVar13 = *(int *)(unaff_r7 + 0x58);
        unaff_r6 = *(int **)(unaff_r7 + 0x5c);
        iVar7 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar16,iVar13 + -1,unaff_r6);
        if (iVar7 != 0) {
          iVar7 = *(int *)(unaff_r7 + 0x54);
          iVar16 = *(int *)(unaff_r7 + 0x50);
          bVar26 = iVar7 < 0;
          if (bVar26) {
            iVar7 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar7;
          }
          iVar13 = iVar13 + 1;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
        FUN_0c2105a0(unaff_r7 + 0x30,iVar13,unaff_r6);
      }
      goto LAB_0c250f62;
    case 0x2e:
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar16 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
      if (iVar16 == 0) goto FUN_0c250ff8;
      iVar16 = *(int *)(unaff_r7 + 0x68);
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
        if (iVar16 == 0x1b) {
          unaff_r4 = (int *)0xf3;
        }
        else {
          if (iVar16 != 0x47) goto FUN_0c250ff8;
          unaff_r4 = (int *)0xf2;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
        goto LAB_0c251118;
      }
      if (iVar16 == 0x1b) {
        unaff_r4 = (int *)0xf3;
      }
      else {
        if (iVar16 != 0x47) goto FUN_0c250ff8;
        unaff_r4 = (int *)0xf2;
      }
      iVar16 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69,
                            0xffffffff);
      if (iVar16 == 0) goto FUN_0c250ff8;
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
      iVar7 = unaff_r9[0x56];
      unaff_r4 = (int *)0x6a;
      unaff_r8 = *(int *)(unaff_r7 + 0x50);
      uVar21 = *(uint *)(unaff_r7 + 0x60);
      goto joined_r0x0c251730;
    case 0x4b:
      goto code_r0x0c251758;
    case 0x57:
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)unaff_r6 + 1);
      goto LAB_0c250f62;
    }
    goto joined_r0x0c251620;
  }
LAB_0c2527f6:
  FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
  unaff_r6 = piVar12;
LAB_0c252802:
  iVar16 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
LAB_0c25280e:
  iVar7 = unaff_r9[0x58];
  if (0 < iVar7) {
    do {
      iVar16 = 0;
      do {
        while (uVar19 = *(uint *)(unaff_r9[0x56] + iVar16 * 8), uVar19 <= unaff_r6) {
          iVar16 = iVar16 + 1;
          if (iVar7 <= iVar16) goto LAB_0c25212c;
        }
        *(uint *)(unaff_r9[0x56] + iVar16 * 8) = uVar19 - unaff_r10;
        iVar7 = unaff_r9[0x58];
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar7);
LAB_0c25212c:
      iVar16 = unaff_r9[0x55];
LAB_0c252038:
      piVar12 = unaff_r4;
      if (iVar16 <= (int)uVar21) break;
LAB_0c252042:
      unaff_r4 = piVar12 + 4;
      iVar7 = *piVar12;
      uVar21 = uVar21 + 1;
      if (iVar7 < 0x6c) {
        if (iVar7 < 0x69) goto LAB_0c252038;
        unaff_r10 = 3;
        iVar13 = 0x82;
        iVar24 = 3;
      }
      else {
        if (iVar7 != 0xeb) goto LAB_0c252038;
        unaff_r10 = 1;
        iVar24 = 1;
        iVar13 = 0x80;
      }
      unaff_r6 = (int *)piVar12[2];
      iVar14 = *(int *)(unaff_r9[0x49] + piVar12[3] * 0x14 + 0xc) - (int)unaff_r6;
      if ((iVar14 + 0x80 < 0 == SCARRY4(iVar14,0x80)) && (iVar14 <= iVar13)) {
        if (iVar7 == 0xeb) {
          iVar7 = 0xea;
        }
        else {
          iVar7 = iVar7 + 0x7f;
        }
        piVar12[1] = 1;
        *piVar12 = iVar7;
        *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar7;
      }
      else {
        if ((iVar14 != (short)iVar14) || (iVar7 != 0x6b)) goto LAB_0c252038;
        unaff_r10 = 2;
        iVar24 = 2;
        *piVar12 = 0xeb;
        piVar12[1] = 2;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
      }
      iVar16 = piVar12[1] + (int)unaff_r6;
      iVar16 = func_0x0c595c58(iVar16 + *(int *)(unaff_r7 + 0x30),
                               iVar16 + unaff_r10 + *(int *)(unaff_r7 + 0x30),
                               (*(int *)(unaff_r7 + 0x34) - unaff_r10) - iVar16);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      iVar7 = unaff_r9[0x4b];
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - unaff_r10;
      if (0 < iVar7) {
        iVar16 = 0;
      }
      iVar13 = unaff_r9[0x49];
      if (0 < iVar7) {
        do {
          while (*(int *)(iVar13 + 0xc) <= (int)unaff_r6) {
            iVar16 = iVar16 + 1;
            iVar13 = iVar13 + 0x14;
            if (iVar7 <= iVar16) goto LAB_0c2520d0;
          }
          *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) - iVar24;
          iVar7 = unaff_r9[0x4b];
          iVar16 = iVar16 + 1;
          iVar13 = iVar13 + 0x14;
        } while (iVar16 < iVar7);
      }
LAB_0c2520d0:
      iVar16 = unaff_r9[0x55];
      uVar19 = uVar21;
      piVar12 = unaff_r4;
      if (iVar16 <= (int)uVar21) goto LAB_0c25280e;
      do {
        while (piVar12[2] <= (int)unaff_r6) {
          uVar19 = uVar19 + 1;
          piVar12 = piVar12 + 4;
          if (iVar16 <= (int)uVar19) goto LAB_0c2520fc;
        }
        piVar12[2] = piVar12[2] - iVar24;
        iVar16 = unaff_r9[0x55];
        uVar19 = uVar19 + 1;
        piVar12 = piVar12 + 4;
      } while ((int)uVar19 < iVar16);
LAB_0c2520fc:
      iVar7 = unaff_r9[0x58];
      if (iVar7 < 1) goto LAB_0c252038;
    } while( true );
  }
  piVar12 = (int *)unaff_r9[0x53];
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar16)) {
    iVar7 = 0;
    do {
      iVar13 = piVar12[1];
      iVar14 = piVar12[2];
      iVar24 = *(int *)(unaff_r9[0x49] + piVar12[3] * 0x14 + 0xc) - iVar14;
      if (iVar13 == 2) {
        *(short *)(*(int *)(unaff_r7 + 0x30) + iVar14) = (short)iVar24;
        iVar16 = unaff_r9[0x55];
      }
      else if (iVar13 == 4) {
        *(int *)(*(int *)(unaff_r7 + 0x30) + iVar14) = iVar24;
        iVar16 = unaff_r9[0x55];
      }
      else if (iVar13 == 1) {
        *(char *)(*(int *)(unaff_r7 + 0x30) + iVar14) = (char)iVar24;
        iVar16 = unaff_r9[0x55];
      }
      iVar7 = iVar7 + 1;
      piVar12 = piVar12 + 4;
    } while (iVar7 < iVar16);
    piVar12 = (int *)unaff_r9[0x53];
  }
LAB_0c252158:
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  iVar16 = *(int *)(iVar7 + 0x10);
  (**(code **)(iVar16 + 4))(iVar16 + 0x10,piVar12);
  unaff_r9[0x53] = 0;
  iVar16 = *(int *)(iVar7 + 0x10);
  (**(code **)(iVar16 + 4))(iVar16 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar21 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  iVar16 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar16 != 0)) {
    piVar12 = unaff_r9 + 0x5d;
    iVar7 = unaff_r9[0x5c];
    FUN_0c276d18(piVar12,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
    iVar13 = unaff_r9[0x58];
    if (iVar13 < 1) {
      iVar16 = unaff_r9[0x56];
    }
    else {
      iVar16 = unaff_r9[0x56];
      iVar24 = *(int *)(unaff_r7 + 0xc);
      do {
        piVar8 = (int *)(iVar16 + iVar24 * 8);
        iVar14 = piVar8[1];
        if ((-1 < iVar14) && (iVar23 = iVar14 - iVar7, iVar23 != 0)) {
          iVar9 = *piVar8;
          iVar25 = iVar9 - uVar21;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          if (-1 < iVar25) {
            iVar7 = iVar14;
            if ((iVar23 + 1U < 5) && (iVar25 < 0x33)) {
              FUN_0c276e3c(piVar12,iVar23 + 2 + iVar25 * 5 & 0xff);
              uVar21 = *(uint *)(unaff_r7 + 0x18);
              iVar13 = unaff_r9[0x58];
              iVar16 = unaff_r9[0x56];
            }
            else {
              FUN_0c276e3c(piVar12,0);
              FUN_0c210570(piVar12,iVar25);
              FUN_0c210570(piVar12,iVar23 >> 0x1f ^ iVar23 * 2);
              uVar21 = *(uint *)(unaff_r7 + 0x18);
              iVar13 = unaff_r9[0x58];
              iVar16 = unaff_r9[0x56];
            }
          }
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 < iVar13);
    }
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar16);
  unaff_r9[0x56] = 0;
  FUN_0c276f60(unaff_r9 + 0x40);
  iVar16 = *(int *)(unaff_r7 + 0x34);
  iVar7 = *(int *)(unaff_r7 + 0x38);
  iVar13 = *(int *)(unaff_r7 + 0x3c);
  unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
  unaff_r9[0x41] = iVar16;
  unaff_r9[0x42] = iVar7;
  unaff_r9[0x43] = iVar13;
  iVar16 = *(int *)(unaff_r7 + 0x44);
  unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
  unaff_r9[0x45] = iVar16;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    iVar7 = unaff_r9[0x41];
    puVar10 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar16 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar7;
    pcVar17 = (code *)*puVar10;
    *(int *)(unaff_r7 + 0x10) = iVar16;
    iVar16 = (*pcVar17)(puVar10 + 4,iVar7 << 1);
    if (iVar16 == 0) {
      iVar16 = *(int *)(unaff_r7 + 0x1c);
      iVar7 = *(int *)(iVar16 + 0x10);
      if (*(char *)(iVar7 + 0x88) == '\0') {
        *(undefined1 *)(iVar7 + 0x88) = 1;
        FUN_0c22c384(iVar16,0x2cbf6e20);
        *(undefined1 *)(iVar7 + 0x88) = 0;
        if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar7 + 0xdc))(iVar16);
        }
      }
    }
    else {
      *(int *)(unaff_r7 + 0x50) = iVar16;
      if (0 < iVar7) {
        func_0x0c596e18(iVar16,0xff,iVar7 << 1);
      }
      iVar7 = unaff_r7 + 0x48;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar16 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,0);
      if (iVar16 == 0) {
        iVar24 = *(int *)(unaff_r7 + 0x54);
        iVar16 = *(int *)(unaff_r7 + 0x58);
        iVar13 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2522a6:
        piVar12 = (int *)(iVar24 + iVar16 * 4);
        *(int *)(unaff_r7 + 4) = iVar24;
FUN_0c2522ae:
        if (iVar16 < 1) {
          iVar7 = *(int *)(unaff_r7 + 0x1c);
          iVar16 = *(int *)(iVar7 + 0x10);
          uVar11 = *(undefined4 *)(unaff_r7 + 4);
          (**(code **)(iVar16 + 4))(iVar16 + 0x10,iVar13);
          iVar16 = *(int *)(iVar7 + 0x10);
          (**(code **)(iVar16 + 4))(iVar16 + 0x10,uVar11);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar13 = unaff_r9[0x4e] * 8 + 0x40;
            iVar16 = iVar13;
            if (unaff_r9[0x11] != 0) {
              iVar7 = 0x40;
              goto LAB_0c252546;
            }
            iVar7 = 0x40;
          }
          else {
            iVar7 = 0x58;
            iVar16 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
            iVar13 = iVar16 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar24 = iVar13 + unaff_r9[0x50] * 8;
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
            iVar16 = 0;
            goto LAB_0c2525d4;
          }
          puVar10[8] = (int)puVar10 + iVar16;
          if (unaff_r9[0x20] != 0) {
            func_0x0c595e30((int)puVar10 + iVar16,unaff_r9[0x20],unaff_r9[0x22] << 4);
          }
          iVar16 = unaff_r9[0x1f];
          if (unaff_r9[0x1d] == 0) goto LAB_0c252638;
          func_0x0c595e30(puVar10[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar16 << 4);
          goto LAB_0c252634;
        }
        piVar12 = piVar12 + -1;
        iVar14 = *piVar12;
        uVar21 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar14);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar13 + iVar14 * 2);
        iVar16 = iVar16 + -1;
        *(uint *)(unaff_r7 + 8) = uVar21;
        if (0xf2 < (uVar21 - 1 & 0xff)) {
          iVar24 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar21,iVar14);
          goto LAB_0c252408;
        }
        uVar19 = uVar21;
        if (0xb1 < uVar21) {
          uVar19 = uVar21 + 0xf;
        }
        uVar22 = (uint)*(byte *)(uVar19 * 4 + 0x2cd89ff0) + iVar14;
        if (*(int *)(unaff_r7 + 0x14) < (int)uVar22) {
          iVar24 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar21,iVar14);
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
          uVar18 = uVar18 + (uVar21 - 0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)uVar18) {
          iVar24 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar21,iVar14);
          goto LAB_0c252408;
        }
        uVar19 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar19 * 4 + 0x2cd89ff2) - uVar18);
        if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar19) &&
           (*(uint *)(unaff_r7 + 0x4c) = uVar19, 0xfffe < (int)uVar19)) {
          iVar24 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar21,iVar14);
          goto LAB_0c252408;
        }
        if (uVar21 < 0x78) {
          if (0x68 < uVar21) goto code_r0x0c25234c;
          uVar21 = uVar21 - 0x23 & 0xff;
          if ((0xd < uVar21) || (-1 < (int)((0x3865U >> uVar21) << 0x1f))) goto FUN_0c25244a;
          goto FUN_0c2522ae;
        }
        if (uVar21 == 0xea) {
          *(undefined4 *)(unaff_r7 + 8) = 0xea;
          *(int *)(unaff_r7 + 0x58) = iVar16;
          uVar22 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) + iVar14 + 1;
          goto LAB_0c2523b2;
        }
        if (uVar21 < 0xeb) {
          if (1 < (uVar21 + 0x18 & 0xff)) goto FUN_0c25244a;
          *(int *)(unaff_r7 + 0x58) = iVar16;
          iVar16 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1);
          goto LAB_0c2523f2;
        }
        if (uVar21 == 0xeb) {
          *(undefined4 *)(unaff_r7 + 8) = 0xeb;
          *(int *)(unaff_r7 + 0x58) = iVar16;
          uVar22 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) + iVar14 + 1;
          goto LAB_0c2523b2;
        }
        goto FUN_0c25244a;
      }
LAB_0c252404:
      iVar13 = *(int *)(unaff_r7 + 0x50);
      iVar24 = *(int *)(unaff_r7 + 0x54);
LAB_0c252408:
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      iVar16 = *(int *)(iVar7 + 0x10);
      (**(code **)(iVar16 + 4))(iVar16 + 0x10,iVar13);
      iVar16 = *(int *)(iVar7 + 0x10);
      (**(code **)(iVar16 + 4))(iVar16 + 0x10,iVar24);
    }
  }
  else {
    FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
  }
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar10 = (undefined4 *)0x0;
  uVar11 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar11,puVar10);
LAB_0c251fe8:
  iVar16 = unaff_r9[0x55];
  piVar12 = (int *)unaff_r9[0x53];
  if (0 < iVar16) {
    uVar21 = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    goto LAB_0c252042;
  }
  goto LAB_0c252158;
LAB_0c252b76:
  if ((uVar19 == 0x6b) && (uVar21 == *(uint *)((int)uVar27 + (int)((ulonglong)uVar27 >> 0x20) + -4))
     ) {
LAB_0c252b88:
    bVar26 = (int)unaff_r6 < 0;
    if (bVar26) {
      unaff_r6 = *(int **)(unaff_r7 + 0x28);
    }
    if (!bVar26) {
      *(int **)(unaff_r7 + 0x28) = unaff_r6;
    }
    FUN_0c210cc8();
    iVar7 = unaff_r9[0x56];
    uVar21 = *(uint *)(unaff_r7 + 0x60);
    unaff_r8 = *(int *)(unaff_r7 + 0x14);
    unaff_r4 = (int *)(((uint)unaff_r4 ^ 3) & 0xff);
joined_r0x0c251730:
    if (iVar7 != 0) {
      uVar19 = *(uint *)(unaff_r7 + 0x34);
      goto LAB_0c2514e8;
    }
  }
  else {
LAB_0c2514de:
    iVar7 = unaff_r9[0x56];
joined_r0x0c251620:
    if (iVar7 != 0) {
      uVar19 = *(uint *)(unaff_r7 + 0x34);
      unaff_r6 = *(int **)(unaff_r7 + 0x28);
LAB_0c2514e8:
      iVar16 = unaff_r9[0x58];
      if (iVar16 < unaff_r9[0x57]) {
LAB_0c2514f0:
        if ((uint)unaff_r9[0x5a] <= uVar19) {
LAB_0c251b68:
          if (unaff_r6 != (int *)unaff_r9[0x59]) {
            *(uint *)(iVar7 + iVar16 * 8) = uVar19;
            *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r6;
            unaff_r9[0x59] = (int)unaff_r6;
            unaff_r9[0x5a] = uVar19;
            iVar7 = unaff_r9[0x58] + 1;
            unaff_r9[0x58] = iVar7;
          }
        }
LAB_0c2514fa:
        if (unaff_r4 == (int *)0x6b) {
LAB_0c251e38:
          iVar7 = unaff_r8;
          unaff_r8 = FUN_0c211df0();
          unaff_r4 = (int *)0x6b;
        }
      }
    }
  }
  iVar16 = unaff_r8;
  if (((int)uVar21 < 0) || (iVar7 = unaff_r9[0x4b], iVar7 <= (int)uVar21)) {
    uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
    if ((int)unaff_r4 - 0x69U < 3) {
      piVar12 = (int *)((int)unaff_r4 + 0x7f);
      *(undefined4 *)((int)uVar27 + 4) = 1;
      *(int **)((int)((ulonglong)uVar27 >> 0x20) + iVar7) = piVar12;
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar12 & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r6 & 0xff);
      goto LAB_0c250f62;
    }
  }
  else {
    iVar7 = unaff_r9[0x55];
    iVar24 = unaff_r9[0x53];
    unaff_r9[0x55] = iVar7 + 1;
    iVar13 = iVar24 + iVar7 * 0x10;
    uVar27 = CONCAT44(iVar24,iVar13);
    iVar7 = iVar7 * 0x10;
    *(int **)(iVar24 + iVar7) = unaff_r4;
    *(undefined4 *)(iVar13 + 4) = 4;
    unaff_r6 = *(int **)(unaff_r7 + 0x34);
    iVar14 = *(int *)(unaff_r7 + 0x10);
    *(uint *)(iVar13 + 0xc) = uVar21;
    uVar21 = iVar14 + uVar21 * 0x14;
    *(uint *)(iVar13 + 8) = (int)unaff_r6 + 1;
    if (*(int *)(uVar21 + 0xc) == -1) {
      iVar14 = (*(int *)(uVar21 + 8) - unaff_r10) + -1;
      if (iVar14 < 0x80) {
        if ((int)unaff_r4 - 0x69U < 3) {
          *(undefined4 *)(iVar13 + 4) = 1;
          *(uint *)(iVar24 + iVar7) = (int)unaff_r4 + 0x7fU;
          FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 + 0x7fU & 0xff);
          FUN_0c276e3c(unaff_r7 + 0x30,0);
          piVar12 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
          puVar10 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
          if (puVar10 != (undefined4 *)0x0) {
            puVar10[1] = piVar12;
            puVar10[2] = 1;
            *puVar10 = *(undefined4 *)(uVar21 + 0x10);
            *(undefined4 **)(uVar21 + 0x10) = puVar10;
            unaff_r6 = (int *)1;
            goto LAB_0c250f62;
          }
          goto LAB_0c252976;
        }
      }
      else if ((iVar14 < 0x8000) && (unaff_r4 == (int *)0x6b)) {
        *(undefined4 *)(iVar24 + iVar7) = 0xeb;
        *(undefined4 *)(iVar13 + 4) = 2;
        FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
        *(undefined2 *)(unaff_r7 + 0x2c) = 0;
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
        unaff_r6 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
        puVar10 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar10 != (undefined4 *)0x0) {
          puVar10[1] = unaff_r6;
          puVar10[2] = 2;
          *puVar10 = *(undefined4 *)(uVar21 + 0x10);
          *(undefined4 **)(uVar21 + 0x10) = puVar10;
          piVar12 = (int *)0x2;
          goto LAB_0c250f62;
        }
        goto LAB_0c252976;
      }
    }
    else {
      unaff_r6 = (int *)((*(int *)(uVar21 + 0xc) - (int)unaff_r6) - 1);
      if (unaff_r6 == (int *)(int)(char)unaff_r6) goto LAB_0c251e5e;
      if ((unaff_r6 == (int *)(int)(short)unaff_r6) && (unaff_r4 == (int *)0x6b)) {
        *(undefined4 *)(iVar24 + iVar7) = 0xeb;
        *(undefined4 *)(iVar13 + 4) = 2;
        FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
        *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
        piVar12 = (int *)0x2;
        goto LAB_0c250f62;
      }
    }
  }
  FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r4 & 0xff);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(uVar21 + 0xc) - *(int *)(unaff_r7 + 0x34);
  FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
  piVar12 = unaff_r4;
  if (*(int *)(uVar21 + 0xc) != -1) goto LAB_0c250f62;
  piVar12 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
  puVar10 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
  if (puVar10 != (undefined4 *)0x0) {
    puVar10[1] = piVar12;
    puVar10[2] = 4;
    *puVar10 = *(undefined4 *)(uVar21 + 0x10);
    *(undefined4 **)(uVar21 + 0x10) = puVar10;
    goto LAB_0c250f62;
  }
LAB_0c252976:
  FUN_0c276f60(unaff_r7 + 0x30);
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar16 * 0x10) < 0xd4) {
      iVar16 = iVar16 + 1;
      if (iVar24 <= iVar16) goto LAB_0c2525e8;
    }
    iVar16 = iVar16 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar24 = unaff_r9[0x1f];
  } while (iVar16 < iVar24);
LAB_0c2525e8:
  iVar14 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar14) {
    iVar16 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar16 * 0x10) < 0xd4) {
        iVar16 = iVar16 + 1;
        if (iVar14 <= iVar16) goto LAB_0c252608;
      }
      iVar16 = iVar16 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar14 = unaff_r9[0x22];
    } while (iVar16 < iVar14);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar16 = 0;
    do {
      while( true ) {
        iVar24 = unaff_r9[0x52] + iVar16 * 8;
        if (0xd3 < *(int *)(iVar24 + 4)) break;
        *(undefined4 *)(iVar24 + 4) = 0;
        iVar16 = iVar16 + 1;
        if (unaff_r9[0x50] <= iVar16) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar16 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar16 = iVar16 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar16 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar16 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar10 + 0x2a) = (short)iVar16;
  iVar24 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar10 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar10 + 0xb) = (short)unaff_r9[0x23];
  iVar16 = *(int *)(iVar24 + 0x10);
  (**(code **)(iVar16 + 4))(iVar16 + 0x10,unaff_r9[0x20]);
  iVar16 = *(int *)(iVar24 + 0x10);
  (**(code **)(iVar16 + 4))(iVar16 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar16 = unaff_r9[0x4e];
  puVar10[0xe] = iVar16;
  if (iVar16 != 0) {
    puVar10[0xd] = (int)puVar10 + iVar7;
    func_0x0c595e30((int)puVar10 + iVar7,unaff_r9[0x4d],iVar16 << 3);
  }
  iVar16 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar16 + 4))(iVar16 + 0x10,unaff_r9[0x4d]);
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
    iVar7 = unaff_r9[0x5e];
    iVar16 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar16 = (**(code **)(iVar16 + 8))(iVar16 + 0x10,unaff_r9[0x5d],iVar7);
    if (iVar16 == 0) {
      if (iVar7 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar10[0x14] = 0;
      iVar16 = unaff_r9[0x5d];
    }
    puVar10[0x14] = iVar16;
    puVar10[0x13] = unaff_r9[0x5e];
    puVar10[0x15] = unaff_r9[99];
    puVar10[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar16 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar16 + 4))(iVar16 + 0x10);
  }
  iVar16 = unaff_r9[0x50];
  puVar10[0xf] = iVar16;
  if (iVar16 != 0) {
    puVar10[9] = (int)puVar10 + iVar13;
    func_0x0c595e30((int)puVar10 + iVar13,unaff_r9[0x52],iVar16 << 3);
  }
  iVar16 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar16 + 4))(iVar16 + 0x10,unaff_r9[0x52]);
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
    uVar21 = unaff_r9[0x2e];
    if (uVar21 != 0) {
      uVar21 = 1;
    }
  }
  else {
    uVar21 = 1;
  }
  bVar1 = *(byte *)((int)puVar10 + 0x11);
  bVar5 = (byte)((uVar21 & 1) << 3);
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
  iVar16 = piVar12[4];
  *(undefined1 *)(puVar10 + 1) = 1;
  piVar12 = (int *)(iVar16 + 0x50);
  iVar7 = *piVar12;
  *(undefined4 **)(iVar7 + 4) = puVar10 + 2;
  puVar10[2] = iVar7;
  puVar10[3] = piVar12;
  *(undefined4 **)(iVar16 + 0x50) = puVar10 + 2;
  if (unaff_r9[1] != 0) {
    iVar16 = unaff_r9[6];
    piVar12 = (int *)unaff_r9[7];
    *(int **)(iVar16 + 4) = piVar12;
    *piVar12 = iVar16;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar16 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar16 + 4))(iVar16 + 0x10);
  uVar11 = 0xfffffffe;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uVar21) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int *)(unaff_r7 + 0x58) = iVar16;
    uVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) + iVar14 + 1;
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int *)(unaff_r7 + 0x58) = iVar16;
    iVar16 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1) + iVar14 + 1,0x6d);
    if (iVar16 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    iVar13 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(int *)(unaff_r7 + 0x58) = iVar16;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(int *)(unaff_r7 + 0x58) = iVar16;
    iVar16 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 5) + iVar14 + 5;
    break;
  case 0x73:
    *(int *)(unaff_r7 + 0x58) = iVar16;
    iVar16 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 5) + iVar14 + 5,0x73);
    if (iVar16 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int *)(unaff_r7 + 0x58) = iVar16;
    iVar16 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 5) + iVar14 + 5;
  }
  iVar16 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,iVar16);
  goto joined_r0x0c2523aa;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = iVar16;
  iVar16 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar14 + 1);
LAB_0c2523f2:
  iVar16 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,iVar16 + iVar14 + 1);
joined_r0x0c2523aa:
  if (iVar16 != 0) goto LAB_0c252404;
LAB_0c2523ac:
  iVar13 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2523b2:
  if (*(uint *)(unaff_r7 + 0x14) <= uVar22) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),uVar22);
    iVar24 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar19) &&
     (*(uint *)(unaff_r7 + 0x4c) = uVar19, 0xfffe < (int)uVar19)) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),uVar22);
    iVar24 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  uVar21 = (uint)*(ushort *)(iVar13 + uVar22 * 2);
  if (uVar21 == 0xffff) {
    *(short *)(iVar13 + uVar22 * 2) = (short)uVar19;
    iVar14 = *(int *)(unaff_r7 + 0x58);
    iVar16 = iVar14 + 1;
    if (*(int *)(unaff_r7 + 0x5c) < iVar16) {
      iVar16 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
      if (iVar16 != 0) goto LAB_0c252404;
      iVar14 = *(int *)(unaff_r7 + 0x58);
      iVar13 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar16 = iVar14 + 1;
    }
    iVar24 = *(int *)(unaff_r7 + 0x54);
    *(int *)(unaff_r7 + 0x58) = iVar16;
    *(uint *)(iVar24 + iVar14 * 4) = uVar22;
    goto LAB_0c2522a6;
  }
  iVar24 = *(int *)(unaff_r7 + 0x54);
  if (uVar19 == uVar21) {
    iVar16 = *(int *)(unaff_r7 + 0x58);
    goto LAB_0c2522a6;
  }
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar21,uVar19);
  goto LAB_0c252408;
}


