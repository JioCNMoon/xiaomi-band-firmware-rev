// FUN_0c251614 @ 0xc251614  (thumb)

undefined8 FUN_0c251614(void)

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
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint extraout_r1;
  int iVar13;
  int iVar14;
  uint *puVar15;
  code *pcVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined2 uVar21;
  uint uVar22;
  uint uVar23;
  int *unaff_r6;
  int iVar24;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar25;
  int unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  
code_r0x0c251614:
  iVar14 = unaff_r9[0x56];
  piVar18 = (int *)0x6c;
  uVar22 = *(uint *)((int)unaff_r6 + 1);
  if (iVar14 != 0) goto LAB_0c2514e4;
LAB_0c251500:
  iVar7 = unaff_r8;
  if (((int)uVar22 < 0) || (iVar14 = unaff_r9[0x4b], iVar14 <= (int)uVar22)) {
    uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
    if ((int)piVar18 - 0x69U < 3) {
      piVar17 = (int *)((int)piVar18 + 0x7f);
      *(undefined4 *)((int)uVar27 + 4) = 1;
      *(int **)((int)((ulonglong)uVar27 >> 0x20) + iVar14) = piVar17;
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar17 & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r6 & 0xff);
    }
    else {
LAB_0c25155a:
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar18 & 0xff);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(uVar22 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      piVar17 = piVar18;
      if (*(int *)(uVar22 + 0xc) == -1) {
        piVar17 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
        puVar9[1] = piVar17;
        puVar9[2] = 4;
        *puVar9 = *(undefined4 *)(uVar22 + 0x10);
        *(undefined4 **)(uVar22 + 0x10) = puVar9;
      }
    }
  }
  else {
    iVar14 = unaff_r9[0x55];
    iVar12 = unaff_r9[0x53];
    unaff_r9[0x55] = iVar14 + 1;
    iVar8 = iVar12 + iVar14 * 0x10;
    uVar27 = CONCAT44(iVar12,iVar8);
    iVar14 = iVar14 * 0x10;
    *(int **)(iVar12 + iVar14) = piVar18;
    *(undefined4 *)(iVar8 + 4) = 4;
    unaff_r6 = *(int **)(unaff_r7 + 0x34);
    iVar13 = *(int *)(unaff_r7 + 0x10);
    *(uint *)(iVar8 + 0xc) = uVar22;
    uVar22 = iVar13 + uVar22 * 0x14;
    *(uint *)(iVar8 + 8) = (int)unaff_r6 + 1;
    if (*(int *)(uVar22 + 0xc) != -1) {
      unaff_r6 = (int *)((*(int *)(uVar22 + 0xc) - (int)unaff_r6) - 1);
      if (unaff_r6 != (int *)(int)(char)unaff_r6) {
        if ((unaff_r6 == (int *)(int)(short)unaff_r6) && (piVar18 == (int *)0x6b)) {
          *(undefined4 *)(iVar12 + iVar14) = 0xeb;
          *(undefined4 *)(iVar8 + 4) = 2;
          FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
          *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
          FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
          piVar17 = (int *)0x2;
          goto LAB_0c250f62;
        }
        goto LAB_0c25155a;
      }
      goto LAB_0c251e5e;
    }
    iVar13 = (*(int *)(uVar22 + 8) - unaff_r10) + -1;
    if (iVar13 < 0x80) {
      if (2 < (int)piVar18 - 0x69U) goto LAB_0c25155a;
      *(undefined4 *)(iVar8 + 4) = 1;
      *(uint *)(iVar12 + iVar14) = (int)piVar18 + 0x7fU;
      FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar18 + 0x7fU & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0);
      piVar17 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
      puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[1] = piVar17;
        puVar9[2] = 1;
        *puVar9 = *(undefined4 *)(uVar22 + 0x10);
        *(undefined4 **)(uVar22 + 0x10) = puVar9;
        unaff_r6 = (int *)1;
        goto LAB_0c250f62;
      }
LAB_0c252976:
      FUN_0c276f60(unaff_r7 + 0x30);
      goto LAB_0c250caa;
    }
    if ((0x7fff < iVar13) || (piVar18 != (int *)0x6b)) goto LAB_0c25155a;
    *(undefined4 *)(iVar12 + iVar14) = 0xeb;
    *(undefined4 *)(iVar8 + 4) = 2;
    FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0;
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
    unaff_r6 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
    puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
    puVar9[1] = unaff_r6;
    puVar9[2] = 2;
    *puVar9 = *(undefined4 *)(uVar22 + 0x10);
    *(undefined4 **)(uVar22 + 0x10) = puVar9;
    piVar17 = (int *)0x2;
  }
LAB_0c250f62:
  unaff_r10 = iVar7;
  if (*(int *)(unaff_r7 + 0x18) <= unaff_r10) {
    if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
      iVar14 = unaff_r9[0x55];
      piVar17 = (int *)unaff_r9[0x53];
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
    piVar18 = piVar17;
code_r0x0c250f9c:
    uVar21 = *(undefined2 *)((int)unaff_r6 + 1);
    iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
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
      FUN_0c2105a0(unaff_r7 + 0x30,(int)piVar18 + 1,uVar21);
      iVar7 = FUN_0c211df0();
      piVar17 = piVar18;
      goto LAB_0c250f62;
    }
LAB_0c251000:
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,piVar18,uVar21);
    piVar17 = piVar18;
    iVar7 = unaff_r8;
    goto LAB_0c250f62;
  }
  piVar18 = (int *)(uint)*(byte *)(unaff_r11 + unaff_r10);
  uVar22 = (uint)*(byte *)((int)piVar18 * 4 + 0x2cd89ff0);
  unaff_r6 = (int *)(unaff_r11 + unaff_r10);
  unaff_r8 = uVar22 + unaff_r10;
  piVar17 = piVar18;
  iVar7 = unaff_r8;
  if (piVar18 < (int *)0x60) {
    if (piVar18 < (int *)0x58) {
      if (0x40 < ((int)piVar18 - 1U & 0xff)) goto FUN_0c250ff8;
      switch((int)piVar18 - 1U) {
      case 0:
        piVar18 = *(int **)((int)unaff_r6 + 1);
        iVar14 = unaff_r7 + 0x48;
        if ((piVar18 == (int *)0x80000000) || (piVar18 == (int *)0x0)) {
          *(int *)(unaff_r7 + 0x14) = iVar14;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar14;
          iVar14 = FUN_0c2103e0(iVar14,unaff_r8,0x8c,0xffffffff);
          if (iVar14 != 0) {
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),
                                  0xe,0xffffffff);
            if (iVar14 == 0) {
              FUN_0c20f908();
              FUN_0c210d7c(unaff_r7 + 0x30,-(int)piVar18);
              goto LAB_0c251118;
            }
            goto LAB_0c251110;
          }
        }
        iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
        if (iVar14 != 0) {
LAB_0c251110:
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          goto LAB_0c251118;
        }
        iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar14 != 0) {
          if (piVar18 != (int *)0x0) {
            piVar18 = (int *)0x1;
          }
          goto LAB_0c251b1c;
        }
        FUN_0c20f908();
        FUN_0c210d7c(unaff_r7 + 0x30,piVar18);
        piVar17 = piVar18;
        goto LAB_0c250f62;
      case 1:
      case 2:
        uVar20 = *(uint *)((int)unaff_r6 + 1);
        if (0xff < (int)uVar20) break;
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar18 - 0x45U & 0xff);
        FUN_0c276e3c(unaff_r7 + 0x30,uVar20 & 0xff);
        goto LAB_0c250f62;
      case 3:
        piVar18 = *(int **)((int)unaff_r6 + 1);
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar14 != 0) {
          if (0xd3 < (int)piVar18) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),piVar18);
          }
          goto LAB_0c251110;
        }
        if (piVar18 == (int *)0x31) {
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
          piVar17 = piVar18;
          goto LAB_0c250f62;
        }
        break;
      case 5:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar14 != 0) goto LAB_0c251110;
        piVar18 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
        piVar17 = piVar18;
        if (piVar18 == (int *)0x0) {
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
                uVar11 = 0xf0;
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
            iVar7 = *(int *)(unaff_r7 + 0x50);
          }
          else {
LAB_0c251b1c:
            unaff_r8 = *(int *)(unaff_r7 + 0x50);
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar7 = *(int *)(unaff_r7 + 0x60);
            if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == piVar18) {
LAB_0c25162a:
              *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
              uVar22 = FUN_0c212040();
              piVar17 = *(int **)(unaff_r7 + 0x48);
              if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
                puVar15 = (uint *)(unaff_r8 + 1 + (int)piVar17);
                iVar14 = unaff_r8;
                do {
                  iVar14 = iVar14 + 5;
                  cVar2 = *(char *)((int)puVar15 + -1);
                  if (cVar2 != -0x40) {
                    if (cVar2 == -0x4c) {
                      if (uVar22 != *puVar15) goto LAB_0c251668;
                    }
                    else if ((cVar2 != 'k') ||
                            (piVar17 = (int *)((int)piVar17 + iVar14), uVar22 != piVar17[-1]))
                    break;
                    FUN_0c210cc8();
                    iVar7 = unaff_r8;
                    goto LAB_0c250f62;
                  }
LAB_0c251668:
                  puVar15 = (uint *)((int)puVar15 + 5);
                } while (iVar14 < *(int *)(unaff_r7 + 0x4c));
              }
              piVar17 = *(int **)(unaff_r7 + 0x24);
              unaff_r6 = *(int **)(unaff_r7 + 0x28);
              if (((int *)0x1 < piVar17 + -10) && (piVar17 != (int *)0x2f)) {
                iVar14 = unaff_r9[0x56];
                uVar20 = *(uint *)(unaff_r7 + 0x34);
                if ((iVar14 == 0) || (iVar7 = unaff_r9[0x58], unaff_r9[0x57] <= iVar7))
                goto LAB_0c251e38;
                piVar18 = (int *)0x6b;
                goto LAB_0c2514f0;
              }
              FUN_0c210cc8();
              FUN_0c20f908();
              FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar17 & 0xff);
              iVar7 = FUN_0c211df0();
            }
            else {
              if ((-1 < iVar7) && (iVar7 < unaff_r9[0x4b])) goto code_r0x0c251b44;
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
              FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar18 - 2U & 0xff);
              FUN_0c276e3c(unaff_r7 + 0x30,0x49);
              piVar17 = piVar18;
              iVar7 = *(int *)(unaff_r7 + 0x50);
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
          iVar7 = *(int *)(unaff_r7 + 0x50);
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
          uVar11 = 0xf1;
LAB_0c251cfc:
          FUN_0c276e3c(unaff_r7 + 0x30,uVar11);
          iVar14 = unaff_r9[0x56];
          unaff_r8 = *(int *)(unaff_r7 + 0x50);
          uVar22 = *(uint *)(unaff_r7 + 0x60);
          piVar18 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
          if ((iVar14 == 0) || (iVar7 = unaff_r9[0x58], unaff_r9[0x57] <= iVar7)) goto LAB_0c2514fa;
          uVar20 = *(uint *)(unaff_r7 + 0x34);
          goto LAB_0c2514f0;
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
        iVar7 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      case 8:
      case 9:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
        iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar14 != 0) {
          piVar18 = (int *)(uint)(piVar18 == (int *)0xa);
          goto LAB_0c251b1c;
        }
        break;
      case 0xd:
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x29,0xffffffff);
        if (iVar14 != 0) {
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
          iVar7 = *(int *)(unaff_r7 + 0x50);
          uVar22 = *(uint *)(unaff_r7 + 0x58);
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          unaff_r6 = (int *)(uVar22 + 1);
          iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar7,0xe,0xffffffff);
          if (iVar14 == 0) {
            piVar17 = *(int **)(unaff_r7 + 0x28);
            uVar22 = (uint)unaff_r6;
          }
          else {
            piVar17 = *(int **)(unaff_r7 + 0x54);
            bVar26 = (int)piVar17 < 0;
            if (bVar26) {
              piVar17 = *(int **)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int **)(unaff_r7 + 0x28) = piVar17;
            }
            iVar7 = *(int *)(unaff_r7 + 0x50);
            iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar7,uVar22 - 1,
                                  *(undefined4 *)(unaff_r7 + 0x5c));
            if (iVar14 != 0) {
              iVar7 = *(int *)(unaff_r7 + 0x50);
              piVar17 = *(int **)(unaff_r7 + 0x54);
              FUN_0c20f908();
              FUN_0c2105a0(unaff_r7 + 0x30,unaff_r6,*(undefined4 *)(unaff_r7 + 0x5c));
              if (-1 < (int)piVar17) {
                *(int **)(unaff_r7 + 0x28) = piVar17;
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
        iVar7 = FUN_0c211df0();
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
      uVar20 = 1 << ((uint)(piVar18 + -0x16) & 0xff);
      if ((uVar20 & 0x92) != 0) {
        uVar21 = *(undefined2 *)((int)unaff_r6 + 1);
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)piVar18 + -1,uVar21);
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
          FUN_0c2105a0(unaff_r7 + 0x30,(int)piVar18 + 1,uVar21);
          iVar7 = *(int *)(unaff_r7 + 0x50);
          goto LAB_0c250f62;
        }
        goto LAB_0c251000;
      }
      if ((uVar20 & 0x48) != 0) {
        uVar21 = *(undefined2 *)((int)unaff_r6 + 1);
        goto LAB_0c251000;
      }
      if ((int)(uVar20 << 0x1f) < 0) {
        uVar3 = *(ushort *)((int)unaff_r6 + 1);
        piVar18 = (int *)(uint)uVar3;
        if ((int *)0xff < piVar18) goto FUN_0c250ff8;
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
        piVar17 = piVar18;
        unaff_r6 = (int *)0xe;
        if ((iVar14 == 0) &&
           (iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11),
           iVar14 == 0)) {
          iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
          if (iVar14 == 0) {
            iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
            if (iVar14 == 0) {
              iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x5e5b58);
              if (iVar14 == 0) {
                FUN_0c20f908();
                FUN_0c2105a0(unaff_r7 + 0x30,0x58,piVar18);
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
        iVar7 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
    }
  }
  else {
    if (0x57 < ((int)piVar18 - 0x69U & 0xff)) goto FUN_0c250ff8;
    switch((int)piVar18 - 0x69U) {
    case 0:
    case 1:
      uVar22 = FUN_0c212040();
      unaff_r6 = *(int **)(unaff_r7 + 0x48);
      if (*(int *)(unaff_r7 + 0x4c) <= unaff_r8) {
LAB_0c2514c8:
        iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
        if (iVar14 == 0) goto LAB_0c2514de;
        iVar14 = *(int *)(unaff_r7 + 0x50);
        unaff_r6 = *(int **)(unaff_r7 + 0x54);
        *(int *)(unaff_r7 + 0x14) = iVar14;
        if (*(int *)(unaff_r7 + 0x4c) <= iVar14) goto LAB_0c2514de;
        puVar15 = (uint *)(iVar14 + 1 + *(int *)(unaff_r7 + 0x48));
        goto LAB_0c25299a;
      }
      puVar15 = (uint *)(unaff_r8 + 1 + (int)unaff_r6);
      iVar14 = unaff_r8;
LAB_0c2514a4:
      iVar14 = iVar14 + 5;
      cVar2 = *(char *)((int)puVar15 + -1);
      if (cVar2 != -0x40) {
        if (cVar2 != -0x4c) {
          if ((cVar2 != 'k') ||
             (unaff_r6 = (int *)((int)unaff_r6 + iVar14), uVar22 != *(uint *)((int)unaff_r6 - 4)))
          goto LAB_0c2514c8;
LAB_0c251e9c:
          FUN_0c210cc8();
          FUN_0c276e3c(unaff_r7 + 0x30,0xe);
          goto LAB_0c250f62;
        }
        if (uVar22 == *puVar15) goto LAB_0c251e9c;
      }
      puVar15 = (uint *)((int)puVar15 + 5);
      if (*(int *)(unaff_r7 + 0x4c) <= iVar14) goto LAB_0c2514c8;
      goto LAB_0c2514a4;
    case 2:
      goto LAB_0c25162a;
    case 3:
      goto code_r0x0c251614;
    case 4:
      iVar14 = unaff_r9[0x56];
      piVar18 = (int *)0x6d;
      uVar22 = *(uint *)((int)unaff_r6 + 1);
      goto joined_r0x0c2517de;
    case 7:
    case 8:
      piVar18 = (int *)0xffffffff;
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar14 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
      piVar17 = (int *)0xffffffff;
      if (((iVar14 != 0) ||
          (iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49),
          piVar17 = piVar18, iVar14 != 0)) ||
         (iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49),
         iVar14 != 0)) goto LAB_0c250f62;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r6 + 9);
      uVar22 = FUN_0c212040();
      if (((int)uVar22 < 0) || (unaff_r9[0x4b] <= (int)uVar22)) goto LAB_0c252802;
      unaff_r6 = (int *)0x4;
      iVar12 = *(int *)(unaff_r7 + 0x10) + uVar22 * 0x14;
      FUN_0c20f908();
      iVar8 = unaff_r9[0x55];
      unaff_r9[0x55] = iVar8 + 1;
      iVar14 = unaff_r9[0x53] + iVar8 * 0x10;
      *(int **)(unaff_r9[0x53] + iVar8 * 0x10) = piVar18;
      *(undefined4 *)(iVar14 + 4) = 4;
      *(int *)(iVar14 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
      *(uint *)(iVar14 + 0xc) = uVar22;
      FUN_0c276e3c(unaff_r7 + 0x30,piVar18);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar12 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      if (*(int *)(iVar12 + 0xc) == -1) {
        piVar18 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
        puVar9[1] = piVar18;
        puVar9[2] = 4;
        *puVar9 = *(undefined4 *)(iVar12 + 0x10);
        *(undefined4 **)(iVar12 + 0x10) = puVar9;
      }
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
      piVar17 = piVar18;
      goto LAB_0c250f62;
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
        FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar18 - 2U & 0xff);
LAB_0c25114e:
        FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
LAB_0c251118:
        piVar17 = piVar18;
        iVar7 = *(int *)(unaff_r7 + 0x50);
      }
      else {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        iVar7 = *(int *)(unaff_r7 + 0x50);
        iVar8 = *(int *)(unaff_r7 + 0x58);
        unaff_r6 = *(int **)(unaff_r7 + 0x5c);
        iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar7,iVar8 + -1,unaff_r6);
        if (iVar14 != 0) {
          iVar14 = *(int *)(unaff_r7 + 0x54);
          iVar7 = *(int *)(unaff_r7 + 0x50);
          bVar26 = iVar14 < 0;
          if (bVar26) {
            iVar14 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar14;
          }
          iVar8 = iVar8 + 1;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar18 - 2U & 0xff);
        FUN_0c2105a0(unaff_r7 + 0x30,iVar8,unaff_r6);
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
            piVar18 = (int *)0xf3;
          }
          else {
            if (iVar14 != 0x47) break;
            piVar18 = (int *)0xf2;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,piVar18);
          goto LAB_0c251118;
        }
        if (iVar14 == 0x1b) {
          piVar18 = (int *)0xf3;
        }
        else {
          if (iVar14 != 0x47) break;
          piVar18 = (int *)0xf2;
        }
        iVar14 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69
                              ,0xffffffff);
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
          FUN_0c276e3c(unaff_r7 + 0x30,piVar18);
          if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
          }
          iVar14 = unaff_r9[0x56];
          piVar18 = (int *)0x6a;
          unaff_r8 = *(int *)(unaff_r7 + 0x50);
          uVar22 = *(uint *)(unaff_r7 + 0x60);
          goto joined_r0x0c251730;
        }
      }
      break;
    case 0x4b:
      uVar22 = *(uint *)((int)unaff_r6 + 1);
      piVar17 = unaff_r6;
      if (((int)uVar22 < 0) || (unaff_r9[0x4b] <= (int)uVar22)) {
code_r0x0c2527f6:
        FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
        unaff_r6 = piVar17;
LAB_0c252802:
        iVar14 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
        goto LAB_0c25280e;
      }
      uVar22 = *(int *)(unaff_r7 + 0x10) + uVar22 * 0x14;
      if (*(int *)(uVar22 + 0xc) != -1) {
        uVar20 = 0;
        uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
        goto LAB_0c252b76;
      }
      iVar14 = *(int *)(unaff_r7 + 0x34);
      piVar17 = *(int **)(uVar22 + 0x10);
      *(int *)(uVar22 + 0xc) = iVar14;
      if (piVar17 != (int *)0x0) {
        piVar18 = *(int **)(unaff_r7 + 0x1c);
        while( true ) {
          iVar12 = piVar17[2];
          iVar8 = piVar17[1];
          piVar17 = (int *)*piVar17;
          iVar14 = iVar14 - iVar8;
          if (iVar12 == 2) {
            if (iVar14 != (short)iVar14) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
              goto LAB_0c251fe8;
            }
            *(short *)(*(int *)(unaff_r7 + 0x30) + iVar8) = (short)iVar14;
          }
          else if (iVar12 == 4) {
            *(int *)(*(int *)(unaff_r7 + 0x30) + iVar8) = iVar14;
          }
          else if (iVar12 == 1) {
            if (iVar14 != (char)iVar14) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
              goto code_r0x0c2527f6;
            }
            *(char *)(*(int *)(unaff_r7 + 0x30) + iVar8) = (char)iVar14;
          }
          (**(code **)(piVar18[4] + 4))(piVar18[4] + 0x10);
          unaff_r6 = piVar17;
          if (piVar17 == (int *)0x0) break;
          iVar14 = *(int *)(uVar22 + 0xc);
        }
      }
      *(undefined4 *)(uVar22 + 0x10) = 0;
      piVar17 = piVar18;
      goto LAB_0c250f62;
    case 0x57:
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)unaff_r6 + 1);
      goto LAB_0c250f62;
    }
  }
FUN_0c250ff8:
  iVar7 = unaff_r8;
LAB_0c250f14:
  if ((((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
      (uVar20 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar20)) &&
     (piVar18 = *(int **)(unaff_r7 + 0x28), piVar18 != (int *)unaff_r9[0x59])) {
    *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar20;
    *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = piVar18;
    unaff_r9[0x59] = (int)piVar18;
    unaff_r9[0x5a] = uVar20;
    unaff_r9[0x58] = unaff_r9[0x58] + 1;
  }
  FUN_0c276d7c(unaff_r7 + 0x30,unaff_r6,uVar22);
  piVar17 = piVar18;
  goto LAB_0c250f62;
LAB_0c25280e:
  iVar7 = unaff_r9[0x58];
  if (0 < iVar7) {
    do {
      iVar14 = 0;
      do {
        while (uVar20 = *(uint *)(unaff_r9[0x56] + iVar14 * 8), uVar20 <= unaff_r6) {
          iVar14 = iVar14 + 1;
          if (iVar7 <= iVar14) goto LAB_0c25212c;
        }
        *(uint *)(unaff_r9[0x56] + iVar14 * 8) = uVar20 - unaff_r10;
        iVar7 = unaff_r9[0x58];
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar7);
LAB_0c25212c:
      iVar14 = unaff_r9[0x55];
LAB_0c252038:
      piVar17 = piVar18;
      if (iVar14 <= (int)uVar22) break;
LAB_0c252042:
      piVar18 = piVar17 + 4;
      iVar7 = *piVar17;
      uVar22 = uVar22 + 1;
      if (iVar7 < 0x6c) {
        if (iVar7 < 0x69) goto LAB_0c252038;
        unaff_r10 = 3;
        iVar8 = 0x82;
        iVar12 = 3;
      }
      else {
        if (iVar7 != 0xeb) goto LAB_0c252038;
        unaff_r10 = 1;
        iVar12 = 1;
        iVar8 = 0x80;
      }
      unaff_r6 = (int *)piVar17[2];
      iVar13 = *(int *)(unaff_r9[0x49] + piVar17[3] * 0x14 + 0xc) - (int)unaff_r6;
      if ((iVar13 + 0x80 < 0 == SCARRY4(iVar13,0x80)) && (iVar13 <= iVar8)) {
        if (iVar7 == 0xeb) {
          iVar7 = 0xea;
        }
        else {
          iVar7 = iVar7 + 0x7f;
        }
        piVar17[1] = 1;
        *piVar17 = iVar7;
        *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar7;
      }
      else {
        if ((iVar13 != (short)iVar13) || (iVar7 != 0x6b)) goto LAB_0c252038;
        unaff_r10 = 2;
        iVar12 = 2;
        *piVar17 = 0xeb;
        piVar17[1] = 2;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
      }
      iVar14 = piVar17[1] + (int)unaff_r6;
      iVar14 = func_0x0c595c58(iVar14 + *(int *)(unaff_r7 + 0x30),
                               iVar14 + unaff_r10 + *(int *)(unaff_r7 + 0x30),
                               (*(int *)(unaff_r7 + 0x34) - unaff_r10) - iVar14);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      iVar7 = unaff_r9[0x4b];
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - unaff_r10;
      if (0 < iVar7) {
        iVar14 = 0;
      }
      iVar8 = unaff_r9[0x49];
      if (0 < iVar7) {
        do {
          while ((int)unaff_r6 < *(int *)(iVar8 + 0xc)) {
            *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) - iVar12;
            iVar7 = unaff_r9[0x4b];
            iVar14 = iVar14 + 1;
            iVar8 = iVar8 + 0x14;
            if (iVar7 <= iVar14) goto LAB_0c2520d0;
          }
          iVar14 = iVar14 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar14 < iVar7);
      }
LAB_0c2520d0:
      iVar14 = unaff_r9[0x55];
      uVar20 = uVar22;
      piVar17 = piVar18;
      if (iVar14 <= (int)uVar22) goto LAB_0c25280e;
      do {
        while ((int)unaff_r6 < piVar17[2]) {
          piVar17[2] = piVar17[2] - iVar12;
          iVar14 = unaff_r9[0x55];
          uVar20 = uVar20 + 1;
          piVar17 = piVar17 + 4;
          if (iVar14 <= (int)uVar20) goto LAB_0c2520fc;
        }
        uVar20 = uVar20 + 1;
        piVar17 = piVar17 + 4;
      } while ((int)uVar20 < iVar14);
LAB_0c2520fc:
      iVar7 = unaff_r9[0x58];
      if (iVar7 < 1) goto LAB_0c252038;
    } while( true );
  }
  piVar17 = (int *)unaff_r9[0x53];
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar14)) {
    iVar7 = 0;
    do {
      iVar8 = piVar17[1];
      iVar13 = piVar17[2];
      iVar12 = *(int *)(unaff_r9[0x49] + piVar17[3] * 0x14 + 0xc) - iVar13;
      if (iVar8 == 2) {
        *(short *)(*(int *)(unaff_r7 + 0x30) + iVar13) = (short)iVar12;
        iVar14 = unaff_r9[0x55];
      }
      else if (iVar8 == 4) {
        *(int *)(*(int *)(unaff_r7 + 0x30) + iVar13) = iVar12;
        iVar14 = unaff_r9[0x55];
      }
      else if (iVar8 == 1) {
        *(char *)(*(int *)(unaff_r7 + 0x30) + iVar13) = (char)iVar12;
        iVar14 = unaff_r9[0x55];
      }
      iVar7 = iVar7 + 1;
      piVar17 = piVar17 + 4;
    } while (iVar7 < iVar14);
    piVar17 = (int *)unaff_r9[0x53];
  }
LAB_0c252158:
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  iVar14 = *(int *)(iVar7 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,piVar17);
  unaff_r9[0x53] = 0;
  iVar14 = *(int *)(iVar7 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar22 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  iVar14 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar14 != 0)) {
    piVar18 = unaff_r9 + 0x5d;
    iVar7 = unaff_r9[0x5c];
    FUN_0c276d18(piVar18,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
    iVar8 = unaff_r9[0x58];
    if (iVar8 < 1) {
      iVar14 = unaff_r9[0x56];
    }
    else {
      iVar14 = unaff_r9[0x56];
      iVar12 = *(int *)(unaff_r7 + 0xc);
      do {
        piVar17 = (int *)(iVar14 + iVar12 * 8);
        iVar13 = piVar17[1];
        if ((-1 < iVar13) && (iVar24 = iVar13 - iVar7, iVar24 != 0)) {
          iVar10 = *piVar17;
          iVar25 = iVar10 - uVar22;
          *(int *)(unaff_r7 + 0x18) = iVar10;
          if (-1 < iVar25) {
            iVar7 = iVar13;
            if ((iVar24 + 1U < 5) && (iVar25 < 0x33)) {
              FUN_0c276e3c(piVar18,iVar24 + 2 + iVar25 * 5 & 0xff);
              uVar22 = *(uint *)(unaff_r7 + 0x18);
              iVar8 = unaff_r9[0x58];
              iVar14 = unaff_r9[0x56];
            }
            else {
              FUN_0c276e3c(piVar18,0);
              FUN_0c210570(piVar18,iVar25);
              FUN_0c210570(piVar18,iVar24 >> 0x1f ^ iVar24 * 2);
              uVar22 = *(uint *)(unaff_r7 + 0x18);
              iVar8 = unaff_r9[0x58];
              iVar14 = unaff_r9[0x56];
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar8);
    }
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar14);
  unaff_r9[0x56] = 0;
  FUN_0c276f60(unaff_r9 + 0x40);
  iVar14 = *(int *)(unaff_r7 + 0x34);
  iVar7 = *(int *)(unaff_r7 + 0x38);
  iVar8 = *(int *)(unaff_r7 + 0x3c);
  unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
  unaff_r9[0x41] = iVar14;
  unaff_r9[0x42] = iVar7;
  unaff_r9[0x43] = iVar8;
  iVar14 = *(int *)(unaff_r7 + 0x44);
  unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
  unaff_r9[0x45] = iVar14;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    iVar7 = unaff_r9[0x41];
    puVar9 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar14 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar7;
    pcVar16 = (code *)*puVar9;
    *(int *)(unaff_r7 + 0x10) = iVar14;
    iVar14 = (*pcVar16)(puVar9 + 4,iVar7 << 1);
    if (iVar14 != 0) {
      *(int *)(unaff_r7 + 0x50) = iVar14;
      if (0 < iVar7) {
        func_0x0c596e18(iVar14,0xff,iVar7 << 1);
      }
      iVar7 = unaff_r7 + 0x48;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,0);
      if (iVar14 == 0) {
        iVar12 = *(int *)(unaff_r7 + 0x54);
        iVar14 = *(int *)(unaff_r7 + 0x58);
        iVar8 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2522a6:
        piVar18 = (int *)(iVar12 + iVar14 * 4);
        *(int *)(unaff_r7 + 4) = iVar12;
FUN_0c2522ae:
        if (iVar14 < 1) {
          iVar7 = *(int *)(unaff_r7 + 0x1c);
          iVar14 = *(int *)(iVar7 + 0x10);
          uVar11 = *(undefined4 *)(unaff_r7 + 4);
          (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar8);
          iVar14 = *(int *)(iVar7 + 0x10);
          (**(code **)(iVar14 + 4))(iVar14 + 0x10,uVar11);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar8 = unaff_r9[0x4e] * 8 + 0x40;
            iVar14 = iVar8;
            if (unaff_r9[0x11] != 0) {
              iVar7 = 0x40;
              goto LAB_0c252546;
            }
            iVar7 = 0x40;
          }
          else {
            iVar7 = 0x58;
            iVar14 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
            iVar8 = iVar14 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar12 = iVar8 + unaff_r9[0x50] * 8;
          puVar9 = (undefined4 *)
                   FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar12);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c250caa;
          iVar12 = (int)puVar9 + iVar12;
          puVar9[5] = iVar12;
          *puVar9 = 1;
          puVar9[6] = unaff_r9[0x41];
          func_0x0c595e30(iVar12,unaff_r9[0x40],unaff_r9[0x41]);
          iVar12 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
          (**(code **)(iVar12 + 4))(iVar12 + 0x10,unaff_r9[0x40]);
          unaff_r9[0x40] = 0;
          puVar9[7] = unaff_r9[0x1c];
          iVar12 = unaff_r9[0x1f];
          iVar13 = unaff_r9[0x22];
          if (iVar12 + iVar13 < 1) goto LAB_0c252666;
          if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
            if (iVar12 < 1) goto LAB_0c2525ec;
            iVar14 = 0;
            goto LAB_0c2525d4;
          }
          puVar9[8] = (int)puVar9 + iVar14;
          if (unaff_r9[0x20] != 0) {
            func_0x0c595e30((int)puVar9 + iVar14,unaff_r9[0x20],unaff_r9[0x22] << 4);
          }
          iVar14 = unaff_r9[0x1f];
          if (unaff_r9[0x1d] == 0) goto LAB_0c252638;
          func_0x0c595e30(puVar9[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar14 << 4);
          goto LAB_0c252634;
        }
        piVar18 = piVar18 + -1;
        iVar13 = *piVar18;
        uVar22 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar13);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar8 + iVar13 * 2);
        iVar14 = iVar14 + -1;
        *(uint *)(unaff_r7 + 8) = uVar22;
        if (0xf2 < (uVar22 - 1 & 0xff)) {
          iVar12 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar22,iVar13);
          goto LAB_0c252408;
        }
        uVar20 = uVar22;
        if (0xb1 < uVar22) {
          uVar20 = uVar22 + 0xf;
        }
        uVar23 = (uint)*(byte *)(uVar20 * 4 + 0x2cd89ff0) + iVar13;
        if (*(int *)(unaff_r7 + 0x14) < (int)uVar23) {
          iVar12 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar22,iVar13);
          goto LAB_0c252408;
        }
        bVar1 = *(byte *)(uVar20 * 4 + 0x2cd89ff3);
        uVar19 = (uint)*(byte *)(uVar20 * 4 + 0x2cd89ff1);
        *(uint *)(unaff_r7 + 0xc) = uVar19;
        if ((bVar1 & 0xfd) == 0xd) {
          uVar19 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) +
                   *(int *)(unaff_r7 + 0xc);
        }
        else if (bVar1 == 0xe) {
          uVar19 = uVar19 + (uVar22 - 0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)uVar19) {
          iVar12 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar22,iVar13);
          goto LAB_0c252408;
        }
        uVar20 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar20 * 4 + 0x2cd89ff2) - uVar19);
        if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar20) &&
           (*(uint *)(unaff_r7 + 0x4c) = uVar20, 0xfffe < (int)uVar20)) {
          iVar12 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar22,iVar13);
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
          uVar23 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) + iVar13 + 1;
          goto LAB_0c2523b2;
        }
        if (0xea < uVar22) {
          if (uVar22 != 0xeb) goto FUN_0c25244a;
          *(undefined4 *)(unaff_r7 + 8) = 0xeb;
          *(int *)(unaff_r7 + 0x58) = iVar14;
          uVar23 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) + iVar13 + 1;
          goto LAB_0c2523b2;
        }
        if ((uVar22 + 0x18 & 0xff) < 2) {
          *(int *)(unaff_r7 + 0x58) = iVar14;
          iVar14 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1);
          goto LAB_0c2523f2;
        }
        goto FUN_0c25244a;
      }
LAB_0c252404:
      iVar8 = *(int *)(unaff_r7 + 0x50);
      iVar12 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    iVar14 = *(int *)(unaff_r7 + 0x1c);
    iVar7 = *(int *)(iVar14 + 0x10);
    if (*(char *)(iVar7 + 0x88) == '\0') {
      *(undefined1 *)(iVar7 + 0x88) = 1;
      FUN_0c22c384(iVar14,0x2cbf6e20);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar7 + 0xdc))(iVar14);
      }
    }
  }
  else {
    FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar14 * 0x10) < 0xd4) {
      iVar14 = iVar14 + 1;
      if (iVar12 <= iVar14) goto LAB_0c2525e8;
    }
    iVar14 = iVar14 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar12 = unaff_r9[0x1f];
  } while (iVar14 < iVar12);
LAB_0c2525e8:
  iVar13 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar13) {
    iVar14 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar14 * 0x10) < 0xd4) {
        iVar14 = iVar14 + 1;
        if (iVar13 <= iVar14) goto LAB_0c252608;
      }
      iVar14 = iVar14 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar13 = unaff_r9[0x22];
    } while (iVar14 < iVar13);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar14 = 0;
    do {
      while( true ) {
        iVar12 = unaff_r9[0x52] + iVar14 * 8;
        if (0xd3 < *(int *)(iVar12 + 4)) break;
        *(undefined4 *)(iVar12 + 4) = 0;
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
  iVar12 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar9 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar9 + 0xb) = (short)unaff_r9[0x23];
  iVar14 = *(int *)(iVar12 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x20]);
  iVar14 = *(int *)(iVar12 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar14 = unaff_r9[0x4e];
  puVar9[0xe] = iVar14;
  if (iVar14 != 0) {
    puVar9[0xd] = (int)puVar9 + iVar7;
    func_0x0c595e30((int)puVar9 + iVar7,unaff_r9[0x4d],iVar14 << 3);
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar9 + 0x2e) = (short)uVar11;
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
    iVar7 = unaff_r9[0x5e];
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar14 = (**(code **)(iVar14 + 8))(iVar14 + 0x10,unaff_r9[0x5d],iVar7);
    if (iVar14 == 0) {
      if (iVar7 != 0) {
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
    puVar9[9] = (int)puVar9 + iVar8;
    func_0x0c595e30((int)puVar9 + iVar8,unaff_r9[0x52],iVar14 << 3);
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
  piVar18 = *(int **)(unaff_r7 + 0x1c);
  *piVar18 = *piVar18 + 1;
  puVar9[0xc] = piVar18;
  iVar14 = piVar18[4];
  *(undefined1 *)(puVar9 + 1) = 1;
  piVar18 = (int *)(iVar14 + 0x50);
  iVar7 = *piVar18;
  *(undefined4 **)(iVar7 + 4) = puVar9 + 2;
  puVar9[2] = iVar7;
  puVar9[3] = piVar18;
  *(undefined4 **)(iVar14 + 0x50) = puVar9 + 2;
  if (unaff_r9[1] != 0) {
    iVar14 = unaff_r9[6];
    piVar18 = (int *)unaff_r9[7];
    *(int **)(iVar14 + 4) = piVar18;
    *piVar18 = iVar14;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10);
  uVar11 = 0xfffffffe;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uVar22) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    uVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) + iVar13 + 1;
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) + iVar13 + 1,0x6d);
    if (iVar14 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    iVar8 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 5) + iVar13 + 5;
    break;
  case 0x73:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 5) + iVar13 + 5,0x73);
    if (iVar14 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int *)(unaff_r7 + 0x58) = iVar14;
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 5) + iVar13 + 5;
  }
  iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,iVar14);
  goto joined_r0x0c2523aa;
  while (puVar15 = (uint *)((int)puVar15 + 5), iVar14 < *(int *)(unaff_r7 + 0x4c)) {
LAB_0c25299a:
    iVar14 = iVar14 + 5;
    uVar27 = CONCAT44(iVar14,*(int *)(unaff_r7 + 0x48));
    uVar20 = (uint)*(byte *)((int)puVar15 + -1);
    if (uVar20 != 0xc0) {
      if (uVar20 != 0xb4) goto LAB_0c252b76;
      if (uVar22 == *puVar15) goto LAB_0c252b88;
    }
  }
LAB_0c2514de:
  iVar14 = unaff_r9[0x56];
joined_r0x0c2517de:
  if (iVar14 == 0) goto LAB_0c251500;
LAB_0c2514e4:
  uVar20 = *(uint *)(unaff_r7 + 0x34);
  unaff_r6 = *(int **)(unaff_r7 + 0x28);
LAB_0c2514e8:
  iVar7 = unaff_r9[0x58];
  if (unaff_r9[0x57] <= iVar7) goto LAB_0c251500;
LAB_0c2514f0:
  if ((uint)unaff_r9[0x5a] <= uVar20) {
LAB_0c251b68:
    if (unaff_r6 != (int *)unaff_r9[0x59]) {
      *(uint *)(iVar14 + iVar7 * 8) = uVar20;
      *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r6;
      unaff_r9[0x59] = (int)unaff_r6;
      unaff_r9[0x5a] = uVar20;
      iVar14 = unaff_r9[0x58] + 1;
      unaff_r9[0x58] = iVar14;
    }
  }
LAB_0c2514fa:
  if (piVar18 == (int *)0x6b) {
LAB_0c251e38:
    iVar14 = unaff_r8;
    unaff_r8 = FUN_0c211df0();
    piVar18 = (int *)0x6b;
  }
  goto LAB_0c251500;
LAB_0c252b76:
  if ((uVar20 != 0x6b) || (uVar22 != *(uint *)((int)uVar27 + (int)((ulonglong)uVar27 >> 0x20) + -4))
     ) goto LAB_0c2514de;
LAB_0c252b88:
  bVar26 = (int)unaff_r6 < 0;
  if (bVar26) {
    unaff_r6 = *(int **)(unaff_r7 + 0x28);
  }
  if (!bVar26) {
    *(int **)(unaff_r7 + 0x28) = unaff_r6;
  }
  FUN_0c210cc8();
  iVar14 = unaff_r9[0x56];
  piVar18 = (int *)((uint)piVar18 ^ 3);
  uVar22 = *(uint *)(unaff_r7 + 0x60);
  unaff_r8 = *(int *)(unaff_r7 + 0x14);
joined_r0x0c251730:
  if (iVar14 == 0) goto LAB_0c251500;
  uVar20 = *(uint *)(unaff_r7 + 0x34);
  goto LAB_0c2514e8;
code_r0x0c251b44:
  iVar14 = *(int *)(unaff_r9[0x49] + iVar7 * 0x14) + -1;
  *(int *)(unaff_r9[0x49] + iVar7 * 0x14) = iVar14;
  piVar17 = piVar18;
  iVar7 = unaff_r8;
  if (iVar14 < 0) goto code_r0x0c251b5c;
  goto LAB_0c250f62;
code_r0x0c251b5c:
  iVar7 = 0;
  FUN_0ca3dfe4(0x2cbe1774,0x5550);
  uVar20 = extraout_r1;
  goto LAB_0c251b68;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = iVar14;
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1);
LAB_0c2523f2:
  iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar7,iVar14 + iVar13 + 1);
joined_r0x0c2523aa:
  if (iVar14 != 0) goto LAB_0c252404;
LAB_0c2523ac:
  iVar8 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2523b2:
  if (*(uint *)(unaff_r7 + 0x14) <= uVar23) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),uVar23);
    iVar12 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar20) &&
     (*(uint *)(unaff_r7 + 0x4c) = uVar20, 0xfffe < (int)uVar20)) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),uVar23);
    iVar12 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  uVar22 = (uint)*(ushort *)(iVar8 + uVar23 * 2);
  if (uVar22 == 0xffff) {
    *(short *)(iVar8 + uVar23 * 2) = (short)uVar20;
    iVar13 = *(int *)(unaff_r7 + 0x58);
    iVar14 = iVar13 + 1;
    if (*(int *)(unaff_r7 + 0x5c) < iVar14) {
      iVar14 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
      if (iVar14 != 0) goto LAB_0c252404;
      iVar13 = *(int *)(unaff_r7 + 0x58);
      iVar8 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar14 = iVar13 + 1;
    }
    iVar12 = *(int *)(unaff_r7 + 0x54);
    *(int *)(unaff_r7 + 0x58) = iVar14;
    *(uint *)(iVar12 + iVar13 * 4) = uVar23;
    goto LAB_0c2522a6;
  }
  iVar12 = *(int *)(unaff_r7 + 0x54);
  if (uVar20 == uVar22) {
    iVar14 = *(int *)(unaff_r7 + 0x58);
    goto LAB_0c2522a6;
  }
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar22,uVar20);
LAB_0c252408:
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  iVar14 = *(int *)(iVar7 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar8);
  iVar14 = *(int *)(iVar7 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar12);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar9 = (undefined4 *)0x0;
  uVar11 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar11,puVar9);
}


