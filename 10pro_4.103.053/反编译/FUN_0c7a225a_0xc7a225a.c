// FUN_0c7a225a @ 0xc7a225a  (thumb)

void FUN_0c7a225a(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  short sVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  int *piVar16;
  int *unaff_r4;
  undefined4 uVar17;
  int unaff_r5;
  undefined4 uVar18;
  int unaff_r6;
  undefined4 uVar19;
  undefined4 *unaff_r7;
  undefined4 uVar20;
  uint unaff_r8;
  undefined4 uVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  char cVar25;
  uint uVar26;
  undefined4 *puVar27;
  undefined4 uVar28;
  int *piVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  
  puVar23 = (uint *)(unaff_r4 + 2);
  iVar13 = *unaff_r4;
  iVar5 = iVar13 << 3;
  puVar24 = puVar23;
  if (iVar13 * 0x12 == 0) {
    return;
  }
LAB_0c7a2272:
  switch(unaff_r8) {
  case 0x4c:
    iVar5 = FUN_0c7984a8(1);
    while (iVar5 == 0) {
      puVar24 = (uint *)((int)puVar24 + 0x12);
      if (puVar24 == (uint *)((int)puVar23 + *unaff_r4 * 0x12)) {
        return;
      }
      iVar5 = FUN_0c7984a8(1,*puVar24);
    }
    break;
  case 0x4d:
    iVar5 = FUN_0c7984a8(2);
    while (iVar5 == 0) {
      puVar24 = (uint *)((int)puVar24 + 0x12);
      if (puVar24 == (uint *)((int)puVar23 + *unaff_r4 * 0x12)) {
        return;
      }
      iVar5 = FUN_0c7984a8(2,*puVar24);
    }
    break;
  default:
    uVar3 = unaff_r8;
    if (unaff_r8 == *puVar24) goto LAB_0c7a22d4;
    goto LAB_0c7a2292;
  case 0x4f:
    iVar5 = FUN_0c7984a8(4);
    if (iVar5 != 0) break;
    goto LAB_0c7a228e;
  case 0x50:
    iVar5 = FUN_0c7984a8(5);
    while (iVar5 == 0) {
      puVar24 = (uint *)((int)puVar24 + 0x12);
      if (puVar24 == (uint *)((int)puVar23 + *unaff_r4 * 0x12)) {
        return;
      }
      iVar5 = FUN_0c7984a8(5,*puVar24);
    }
  }
  uVar3 = *puVar24;
LAB_0c7a22d4:
  if (0x53 < uVar3) {
LAB_0c7a228e:
    iVar13 = *unaff_r4;
    iVar5 = iVar13 << 3;
LAB_0c7a2292:
    puVar24 = (uint *)((int)puVar24 + 0x12);
    if (puVar24 == (uint *)((int)puVar23 + (iVar5 + iVar13) * 2)) {
      return;
    }
    goto LAB_0c7a2272;
  }
  iVar5 = FUN_0c7981ec();
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    cVar25 = *(char *)((int)puVar24 + 5);
    if (cVar25 != '\0') goto LAB_0c7a237a;
    goto LAB_0c7a228e;
  }
  cVar25 = *(char *)((int)puVar24 + 5);
  cVar7 = *(char *)(iVar5 + 0x16);
  if (cVar25 != '\0') {
LAB_0c7a237a:
    cVar7 = cVar25;
  }
  if (cVar7 != '\x01') goto LAB_0c7a228e;
  uVar31 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[9];
  unaff_r7[9] = unaff_r7[8];
  unaff_r7[8] = unaff_r7[7];
  unaff_r7[7] = unaff_r7[6];
  unaff_r7[6] = unaff_r7[5];
  unaff_r7[5] = unaff_r7[4];
  puVar2 = unaff_r7 + 4;
  *puVar2 = unaff_r7[3];
  if (puVar24 == (uint *)0x0) {
    unaff_r7[2] = 0x2cde30d0;
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
FUN_0c7a1c00:
    return;
  }
  uVar3 = *puVar24;
  if (uVar3 < 0x54) {
    iVar5 = FUN_0c7981ec();
    if (iVar5 == 0) {
      unaff_r7[2] = 0x2cde2cdc;
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
      uVar22 = 0;
    }
    else {
      uVar22 = *(uint *)(iVar5 + 0xc);
    }
    uVar3 = *puVar24;
    uVar9 = *(uint *)((int)puVar24 + 6);
    if ((*(uint *)((int)puVar24 + 6) == 0) && (uVar9 = uVar22, uVar3 == 10)) {
      uVar9 = FUN_0c5f480c();
      if (uVar9 == 0) {
        uVar3 = *puVar24;
        uVar9 = uVar22;
      }
      else {
        uVar3 = *puVar24;
      }
    }
    uVar22 = uVar9;
    if (uVar3 < 0x1d) {
      if (uVar3 < 0xb) goto FUN_0c7a1b5e;
      switch(uVar3) {
      case 0xb:
        uVar14 = *puVar2;
        uVar17 = unaff_r7[5];
        uVar18 = unaff_r7[6];
        uVar19 = unaff_r7[7];
        uVar20 = unaff_r7[8];
        uVar21 = unaff_r7[9];
        uVar28 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb];
        unaff_r7[10] = uVar31;
        unaff_r7[9] = uVar28;
        unaff_r7[8] = uVar21;
        unaff_r7[7] = uVar20;
        unaff_r7[6] = uVar19;
        unaff_r7[5] = uVar18;
        *puVar2 = uVar17;
        unaff_r7[3] = uVar14;
        if (unaff_r4 == (int *)0x0) {
          unaff_r7[-0x14] = 0x2cde30ac;
          FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
          return;
        }
        puVar23 = (uint *)(unaff_r4 + 2);
        iVar13 = *unaff_r4;
        puVar24 = (uint *)((int)puVar23 + iVar13 * 0x12);
        iVar5 = iVar13 << 3;
        if ((iVar13 * 9 & 0x7fffffffU) == 0) {
          return;
        }
        uVar3 = 0;
        puVar6 = puVar23;
        do {
          uVar22 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 0x12);
          if (uVar22 == 0xc) {
            uVar3 = uVar3 + 1 & 0xffff;
          }
        } while (puVar6 != puVar24);
        sVar10 = 0;
        puVar6 = puVar23;
        do {
          uVar22 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 0x12);
          if (uVar22 == 0xd) {
            sVar10 = sVar10 + 1;
          }
          puVar15 = puVar23;
        } while (puVar6 != puVar24);
        break;
      default:
        goto FUN_0c7a1b5e;
      case 0x15:
        goto FUN_0c7a1c00;
      case 0x17:
        uVar31 = 0x2cc355d4;
        uVar14 = *puVar2;
        uVar17 = unaff_r7[7];
        uVar18 = unaff_r7[0xb];
        goto code_r0x0ca46938;
      case 0x1c:
        unaff_r7[0xb] = unaff_r7[0xb];
        unaff_r7[10] = unaff_r7[10];
        unaff_r7[9] = unaff_r7[9];
        unaff_r7[8] = unaff_r7[8];
        unaff_r7[7] = unaff_r7[7];
        unaff_r7[6] = unaff_r7[6];
        unaff_r7[5] = unaff_r7[5];
        *puVar2 = *puVar2;
        puVar27 = unaff_r7 + -0xc;
        if ((unaff_r4 == (int *)0x0) || (unaff_r5 == 0)) {
          unaff_r7[-0xe] = 0x2cde308c;
          FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4);
          return;
        }
        puVar24 = (uint *)FUN_0c7a1400();
        if (puVar24 == (uint *)0x0) {
          uVar9 = FUN_0ca41974(0x2cc98e00);
          uVar31 = 0x2cbe8de4;
          uVar14 = *puVar2;
          uVar17 = unaff_r7[7];
          uVar18 = unaff_r7[0xb];
          goto code_r0x0ca46938;
        }
        iVar5 = FUN_0c7a0850();
        if (iVar5 == 0) {
          if (*puVar24 == 0x4c) {
            uVar31 = 0x2cc98de4;
          }
          else {
            uVar31 = 0x2cc98df4;
          }
          uVar9 = FUN_0ca41974(uVar31);
          goto LAB_0c7a1a44;
        }
        piVar29 = unaff_r4 + 2;
        piVar16 = (int *)((int)piVar29 + *unaff_r4 * 0x12);
        if ((*unaff_r4 * 9 & 0x7fffffffU) == 0) {
          uVar3 = *puVar24;
          goto LAB_0c7a1a70;
        }
        sVar10 = 0;
        piVar12 = piVar29;
        do {
          iVar5 = *piVar12;
          piVar12 = (int *)((int)piVar12 + 0x12);
          if (iVar5 == 0x1d) {
            sVar10 = sVar10 + 1;
          }
        } while (piVar12 != piVar16);
        sVar8 = 0;
        do {
          iVar5 = *piVar29;
          piVar29 = (int *)((int)piVar29 + 0x12);
          if (iVar5 == 0x1e) {
            sVar8 = sVar8 + 1;
          }
        } while (piVar29 != piVar16);
        uVar3 = *puVar24;
        if (sVar10 == 0 && sVar8 == 0) {
LAB_0c7a1a70:
          if (uVar3 < 0x54) {
            uVar9 = 0;
            goto LAB_0c7a1a92;
          }
LAB_0c7a1a76:
          uVar22 = 0;
        }
        else {
          if (0x53 < uVar3) goto LAB_0c7a1a76;
          iVar5 = FUN_0c7981ec();
          if (iVar5 == 0) {
            unaff_r7[-0xe] = 0x2cde2cdc;
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
            uVar3 = *puVar24;
            uVar9 = 0;
            uVar22 = 0;
            if (uVar3 < 0x54) goto LAB_0c7a1a92;
          }
          else {
            uVar3 = *puVar24;
            uVar9 = *(uint *)(iVar5 + 0x1c);
            if (uVar3 < 0x54) {
LAB_0c7a1a92:
              iVar5 = FUN_0c7981ec();
              if (iVar5 == 0) {
                unaff_r7[-0xe] = 0x2cde2cdc;
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
                uVar22 = 0;
              }
              else {
                uVar22 = *(uint *)(iVar5 + 0xc);
              }
              uVar3 = *puVar24;
              uVar26 = *(uint *)((int)puVar24 + 6);
              if ((*(uint *)((int)puVar24 + 6) == 0) && (uVar26 = uVar22, uVar3 == 10)) {
                uVar26 = FUN_0c5f480c();
                if (uVar26 == 0) {
                  uVar3 = *puVar24;
                  uVar26 = uVar22;
                }
                else {
                  uVar3 = *puVar24;
                }
              }
              uVar22 = uVar26;
              if (uVar9 != 0) {
                if (uVar3 != 0x44) {
LAB_0c7a1a08:
                  func_0x0c596e18(puVar27,0,0x40);
                  FUN_0c7a15d8(uVar26,*puVar24,puVar27,0x40);
                  unaff_r7[-0xe] = puVar27;
                  FUN_0ca46938();
                  return;
                }
LAB_0c7a1a44:
                uVar31 = 0x2cbe8de4;
                uVar14 = *puVar2;
                uVar17 = unaff_r7[7];
                uVar18 = unaff_r7[0xb];
code_r0x0ca46938:
                unaff_r7[0xb] = uVar9;
                unaff_r7[10] = uVar31;
                unaff_r7[9] = uVar18;
                unaff_r7[8] = uVar17;
                unaff_r7[7] = uVar14;
                if (unaff_r6 == 0) {
                  FUN_0ca49f88(unaff_r7 + -2);
                }
                else {
                  FUN_0ca49bf8(unaff_r7 + -2,unaff_r5);
                }
                unaff_r7[-3] = unaff_r7 + 0xb;
                FUN_0ca4bfd4(unaff_r7 + -2,unaff_r7[10]);
                return;
              }
            }
            else {
              uVar26 = 0;
              uVar22 = uVar9;
              if (uVar9 != 0) goto LAB_0c7a1a08;
            }
          }
        }
        uVar14 = *puVar2;
        uVar17 = unaff_r7[5];
        uVar18 = unaff_r7[6];
        uVar19 = unaff_r7[7];
        uVar20 = unaff_r7[8];
        uVar21 = unaff_r7[9];
        uVar28 = unaff_r7[10];
        uVar32 = unaff_r7[0xb];
code_r0x0c7a15d8:
        if (unaff_r5 == 0) {
          return;
        }
        unaff_r7[0xb] = uVar32;
        unaff_r7[10] = uVar31;
        unaff_r7[9] = uVar28;
        unaff_r7[8] = uVar21;
        unaff_r7[7] = uVar20;
        unaff_r7[6] = uVar19;
        unaff_r7[5] = uVar18;
        *puVar2 = uVar17;
        unaff_r7[3] = uVar14;
        if (unaff_r6 == 0) {
          return;
        }
        if (0x53 < uVar3) {
          return;
        }
        iVar5 = FUN_0c7981ec(uVar3);
        if (iVar5 == 0) {
          unaff_r7[-10] = 0x2cde2bf8;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          return;
        }
        *unaff_r7 = 0;
        unaff_r7[-4] = 0;
        unaff_r7[-3] = 0;
        unaff_r7[-2] = 0;
        unaff_r7[-1] = 0;
        *(undefined4 *)((int)unaff_r7 + 3) = 0;
        iVar13 = FUN_0c7981ec(uVar3);
        if (iVar13 == 0) {
          unaff_r7[-10] = 0x2cde2c14;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          *(undefined8 *)(unaff_r7 + -6) = 0;
          uVar11 = (uint)*(byte *)(iVar5 + 0x15);
          puVar2 = *(undefined4 **)(iVar5 + 0x24);
          uVar9 = 0;
          uVar26 = 0;
          goto LAB_0c7a16fc;
        }
        uVar30 = *(uint *)(iVar13 + 0x10);
        uVar33 = FUN_0ca9d35c((float)uVar22 / (float)uVar30);
        uVar9 = uVar22 / uVar30;
        uVar1 = *(undefined1 *)(iVar13 + 0x14);
        *(undefined8 *)(unaff_r7 + -6) = uVar33;
        puVar2 = *(undefined4 **)(iVar5 + 0x24);
        uVar11 = (uint)*(byte *)(iVar5 + 0x15);
        switch(uVar1) {
        case 1:
        case 3:
          *(short *)(unaff_r7 + -4) = (short)(uVar22 / 0xe10);
          uVar26 = uVar22 % 0x3c;
          *(short *)((int)unaff_r7 + -0xe) = (short)((uVar22 % 0xe10) / 0x3c);
          break;
        case 2:
          uVar26 = uVar22 % 1000;
          unaff_r7[-4] = uVar22 / 1000;
          if (puVar2 != (undefined4 *)0x0) {
LAB_0c7a1682:
            uVar31 = *puVar2;
            uVar14 = puVar2[1];
            unaff_r7[-8] = uVar11;
            unaff_r7[-7] = uVar9;
            puVar2 = (undefined4 *)FUN_0ca41990(uVar31,uVar14);
            uVar11 = unaff_r7[-8];
            uVar9 = unaff_r7[-7];
          }
          goto LAB_0c7a1694;
        default:
          if (puVar2 != (undefined4 *)0x0) {
            uVar26 = 0;
            goto LAB_0c7a1682;
          }
          uVar26 = 0;
LAB_0c7a1694:
          if ((uVar22 - uVar30 * uVar9 & 0xffff) == 0) {
            cVar25 = *(char *)(iVar5 + 0x14);
            if (puVar2 == (undefined4 *)0x0) {
              unaff_r7[-10] = 0x2cde2bf8;
              unaff_r7[-9] = uVar3;
              FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
              return;
            }
            *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
            FUN_0ca46938(unaff_r5,unaff_r6,puVar2,cVar25 == '\x02' && uVar3 == 0);
            return;
          }
          goto LAB_0c7a1712;
        case 10:
          uVar26 = 0;
        }
LAB_0c7a16fc:
        if (puVar2 != (undefined4 *)0x0) {
          uVar31 = *puVar2;
          uVar14 = puVar2[1];
          unaff_r7[-7] = uVar11;
          puVar2 = (undefined4 *)FUN_0ca41990(uVar31,uVar14,uVar9);
          uVar11 = unaff_r7[-7];
LAB_0c7a1712:
          switch(uVar11) {
          case 1:
            if (puVar2 != (undefined4 *)0x0) {
              *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
              FUN_0ca46938(unaff_r5,unaff_r6,puVar2,1);
              return;
            }
            break;
          case 2:
            if (puVar2 != (undefined4 *)0x0) {
              *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
              FUN_0ca46938(unaff_r5,unaff_r6,puVar2,2);
              return;
            }
img_recolor:
            unaff_r7[-10] = 0x2cde2bf8;
            unaff_r7[-9] = uVar3;
            FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
            return;
          case 3:
img_recolor_opa:
            unaff_r7[-10] = uVar26;
            FUN_0ca46938(unaff_r5,unaff_r6,0x2cc98dbc,
                         *(short *)((int)unaff_r7 + -0xe) + *(short *)(unaff_r7 + -4) * 0x3c);
            return;
          case 4:
line_width:
            sVar10 = *(short *)(unaff_r7 + -4);
            puVar27 = unaff_r7 + -0x10;
            sVar8 = *(short *)((int)unaff_r7 + -0xe);
            uVar31 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,sVar10);
            FUN_0ca46938(puVar27,0x20,uVar31,sVar10);
            uVar31 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar8);
            puVar2 = unaff_r7 + -0x18;
            FUN_0ca46938(puVar2,0x20,uVar31,sVar8);
            uVar31 = uRam2cdc3ec4;
            unaff_r7[-6] = uRam2cdc3ec4;
            if (sVar10 == 0) {
              FUN_0ca46938(unaff_r5,unaff_r6,0x2cbe8de4,puVar2);
              return;
            }
            if (sVar8 == 0) {
              FUN_0ca46938(unaff_r5,unaff_r6,0x2cbe8de4,puVar27);
              return;
            }
            uVar31 = FUN_0ca41974(uVar31);
            unaff_r7[-0x1a] = puVar2;
            FUN_0ca46938(unaff_r5,unaff_r6,uVar31,puVar27);
            return;
          case 5:
line_dash_width:
            unaff_r7[-10] = uVar26 & 0xff;
            FUN_0ca46938(unaff_r5,unaff_r6,0x2cc8fe48,*(undefined1 *)((int)unaff_r7 + -0xe));
            return;
          case 6:
line_dash_gap:
            uVar31 = FUN_0c7782f4(uVar22 & 0xff);
            FUN_0ca46938(unaff_r5,unaff_r6,0x2cbe8de4,uVar31);
            return;
          default:
            if (puVar2 != (undefined4 *)0x0) {
              *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
              FUN_0ca46938(unaff_r5,unaff_r6,puVar2,0);
              return;
            }
LAB_0c7a18f4:
            unaff_r7[-10] = 0x2cde2bf8;
            unaff_r7[-9] = uVar3;
            FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
            return;
          }
shadow_opa:
          unaff_r7[-10] = 0x2cde2bf8;
          unaff_r7[-9] = uVar3;
          FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
          return;
        }
        switch(uVar11) {
        case 1:
          goto shadow_opa;
        case 2:
          goto img_recolor;
        case 3:
          goto img_recolor_opa;
        case 4:
          goto line_width;
        case 5:
          goto line_dash_width;
        case 6:
          goto line_dash_gap;
        default:
          goto LAB_0c7a18f4;
        }
      }
      do {
        if (*puVar15 != 0xb) {
          iVar5 = FUN_0c7984a8(3);
          if ((iVar5 == 0) || (0x53 < *puVar15)) {
LAB_0c7a1d2a:
            iVar13 = *unaff_r4;
            iVar5 = iVar13 << 3;
            goto LAB_0c7a1d2e;
          }
          iVar5 = FUN_0c7981ec();
          if (iVar5 == 0) {
            unaff_r7[-0x14] = 0x2cde2cdc;
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
            cVar25 = *(char *)((int)puVar15 + 5);
            if (cVar25 == '\0') goto LAB_0c7a1d2a;
          }
          else {
            cVar25 = *(char *)((int)puVar15 + 5);
            if (cVar25 == '\0') {
              cVar25 = *(char *)(iVar5 + 0x16);
            }
          }
          if (cVar25 != '\x01') goto LAB_0c7a1d2a;
          goto LAB_0c7a1d66;
        }
LAB_0c7a1d2e:
        puVar15 = (uint *)((int)puVar15 + 0x12);
      } while (puVar15 != (uint *)((int)puVar23 + (iVar5 + iVar13) * 2));
      iVar4 = iVar13 << 3;
      if ((iVar5 + iVar13 & 0x7fffffffU) == 0) {
        return;
      }
      unaff_r7[-0xf] = uVar3;
      unaff_r7[-0x10] = unaff_r5;
      unaff_r7[-0x11] = unaff_r6;
      puVar24 = (uint *)0x0;
      cVar25 = '\0';
      puVar15 = (uint *)0x0;
      puVar6 = puVar23;
      do {
        while (*puVar6 == 0xb) {
LAB_0c7a1e54:
          puVar6 = (uint *)((int)puVar6 + 0x12);
          if (puVar6 == (uint *)((int)puVar23 + (iVar4 + iVar13) * 2)) goto LAB_0c7a1e8e;
        }
        iVar5 = FUN_0c7984a8(3);
        if (iVar5 != 0) {
          if (puVar15 == (uint *)0x0) {
            puVar15 = puVar6;
          }
          iVar13 = *unaff_r4;
          if (*(char *)((int)puVar6 + 5) == '\0') {
            cVar25 = cVar25 + '\x01';
            puVar24 = puVar6;
          }
          iVar4 = iVar13 << 3;
          goto LAB_0c7a1e54;
        }
        iVar13 = *unaff_r4;
        puVar6 = (uint *)((int)puVar6 + 0x12);
        iVar4 = iVar13 * 8;
      } while (puVar6 != (uint *)((int)puVar23 + iVar13 * 0x12));
LAB_0c7a1e8e:
      unaff_r5 = unaff_r7[-0x10];
      uVar3 = unaff_r7[-0xf];
      if (cVar25 == '\x01') {
        puVar15 = puVar24;
      }
      unaff_r6 = unaff_r7[-0x11];
      if (puVar15 == (uint *)0x0) {
        return;
      }
LAB_0c7a1d66:
      if (((uVar3 != 0) && (sVar10 != 0)) && (*puVar15 < 0x54)) {
        iVar5 = FUN_0c7981ec();
        if (iVar5 == 0) {
          unaff_r7[-0x14] = 0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x1c);
          if (iVar5 != 0) {
            func_0x0c596e18(unaff_r7 + -0xe,0,0x40);
            FUN_0c7a1b40();
            unaff_r7[-0x14] = unaff_r7 + -0xe;
            FUN_0ca46938(unaff_r5,unaff_r6,0x2cc98e18,iVar5);
            goto LAB_0c7a1d7e;
          }
        }
      }
      FUN_0c7a1b40();
LAB_0c7a1d7e:
      unaff_r7[-0x14] = 0x2cde30ac;
      unaff_r7[-0x13] = unaff_r5;
      FUN_0ca4ef40(4,0,0x2cc98e60,0x2cc966e4);
      return;
    }
    if (0x44 < uVar3) {
      if (uVar3 == 0x45) {
        FUN_0ca41990(0x2cc98e40,0x2cc98e20,uVar9);
        if (uVar9 - 1 < 8) {
          uVar3 = (uint)*(ushort *)((uVar9 - 1) * 2 + 0x2cde31c4);
        }
        else {
          uVar3 = 0;
        }
        unaff_r7[2] = uVar3;
        FUN_0ca46938();
        return;
      }
      goto FUN_0c7a1b5e;
    }
    if (0x42 < uVar3) {
      if (unaff_r4 == (int *)0x0) {
        return;
      }
      unaff_r7[0xb] = unaff_r7[0xb];
      unaff_r7[10] = unaff_r7[10];
      unaff_r7[9] = unaff_r7[9];
      unaff_r7[8] = unaff_r7[8];
      unaff_r7[7] = unaff_r7[7];
      unaff_r7[6] = unaff_r7[6];
      unaff_r7[5] = unaff_r7[5];
      *puVar2 = *puVar2;
      if (unaff_r5 == 0) {
        return;
      }
      piVar16 = unaff_r4 + 2;
      piVar29 = (int *)((int)piVar16 + *unaff_r4 * 0x12);
      if ((*unaff_r4 * 9 & 0x7fffffffU) == 0) {
        return;
      }
      sVar10 = 0;
      piVar12 = piVar16;
      do {
        iVar5 = *piVar12;
        piVar12 = (int *)((int)piVar12 + 0x12);
        if (iVar5 == 0x44) {
          sVar10 = sVar10 + 1;
        }
      } while (piVar29 != piVar12);
      if (sVar10 == 0) {
        sVar10 = 0;
        piVar12 = piVar16;
        do {
          iVar5 = *piVar12;
          piVar12 = (int *)((int)piVar12 + 0x12);
          if (iVar5 == 0x43) {
            sVar10 = sVar10 + 1;
          }
        } while (piVar29 != piVar12);
        if (sVar10 == 0) {
          return;
        }
      }
      func_0x0c596e18(unaff_r7 + -0xc,0,0x40);
      do {
        if (*piVar16 == 0x45) break;
        piVar16 = (int *)((int)piVar16 + 0x12);
      } while (piVar29 != piVar16);
      FUN_0c7a1b40();
      FUN_0ca4ee20();
      return;
    }
  }
  else {
    uVar22 = 0;
  }
FUN_0c7a1b5e:
  uVar14 = *puVar2;
  uVar17 = unaff_r7[5];
  uVar18 = unaff_r7[6];
  uVar19 = unaff_r7[7];
  uVar20 = unaff_r7[8];
  uVar21 = unaff_r7[9];
  uVar28 = unaff_r7[10];
  uVar32 = unaff_r7[0xb];
  goto code_r0x0c7a15d8;
}


