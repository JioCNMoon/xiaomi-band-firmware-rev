// FUN_0c7a220c @ 0xc7a220c  (thumb)

void FUN_0c7a220c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  short sVar9;
  uint uVar10;
  uint *puVar11;
  short sVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  uint *puVar16;
  int *piVar17;
  int *unaff_r4;
  undefined4 uVar18;
  int unaff_r5;
  undefined4 uVar19;
  int unaff_r6;
  undefined4 uVar20;
  undefined4 *unaff_r7;
  undefined4 uVar21;
  undefined4 uVar22;
  uint uVar23;
  char cVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  int *piVar28;
  uint uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  
  iVar6 = FUN_0c79e7d8();
  if (iVar6 != 0) {
    iVar6 = FUN_0c7981ec(0x15);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint *)(iVar6 + 0x1c);
    }
    uVar30 = 0x2cbe8de4;
    uVar15 = unaff_r7[3];
    uVar18 = unaff_r7[6];
    uVar19 = unaff_r7[0xb];
    goto code_r0x0ca46938;
  }
  puVar8 = (uint *)(unaff_r4 + 2);
  puVar11 = (uint *)((int)puVar8 + *unaff_r4 * 0x12);
  if ((*unaff_r4 * 9 & 0x7fffffffU) == 0) {
    return;
  }
  while (*puVar8 != 0x14) {
    puVar8 = (uint *)((int)puVar8 + 0x12);
    if (puVar11 == puVar8) {
      return;
    }
  }
  uVar30 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[9];
  unaff_r7[9] = unaff_r7[8];
  unaff_r7[8] = unaff_r7[7];
  unaff_r7[7] = unaff_r7[6];
  unaff_r7[6] = unaff_r7[5];
  unaff_r7[5] = unaff_r7[4];
  puVar3 = unaff_r7 + 4;
  *puVar3 = unaff_r7[3];
  if (puVar8 == (uint *)0x0) {
    unaff_r7[2] = 0x2cde30d0;
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
FUN_0c7a1c00:
    return;
  }
  uVar4 = *puVar8;
  if (uVar4 < 0x54) {
    iVar6 = FUN_0c7981ec();
    if (iVar6 == 0) {
      unaff_r7[2] = 0x2cde2cdc;
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
      uVar23 = 0;
    }
    else {
      uVar23 = *(uint *)(iVar6 + 0xc);
    }
    uVar4 = *puVar8;
    uVar10 = *(uint *)((int)puVar8 + 6);
    if ((*(uint *)((int)puVar8 + 6) == 0) && (uVar10 = uVar23, uVar4 == 10)) {
      uVar10 = FUN_0c5f480c();
      if (uVar10 == 0) {
        uVar4 = *puVar8;
        uVar10 = uVar23;
      }
      else {
        uVar4 = *puVar8;
      }
    }
    uVar23 = uVar10;
    if (0x1c < uVar4) {
      if (uVar4 < 0x45) {
        if (0x42 < uVar4) {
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
          *puVar3 = *puVar3;
          if (unaff_r5 == 0) {
            return;
          }
          piVar17 = unaff_r4 + 2;
          piVar28 = (int *)((int)piVar17 + *unaff_r4 * 0x12);
          if ((*unaff_r4 * 9 & 0x7fffffffU) == 0) {
            return;
          }
          sVar12 = 0;
          piVar14 = piVar17;
          do {
            iVar6 = *piVar14;
            piVar14 = (int *)((int)piVar14 + 0x12);
            if (iVar6 == 0x44) {
              sVar12 = sVar12 + 1;
            }
          } while (piVar28 != piVar14);
          if (sVar12 == 0) {
            sVar12 = 0;
            piVar14 = piVar17;
            do {
              iVar6 = *piVar14;
              piVar14 = (int *)((int)piVar14 + 0x12);
              if (iVar6 == 0x43) {
                sVar12 = sVar12 + 1;
              }
            } while (piVar28 != piVar14);
            if (sVar12 == 0) {
              return;
            }
          }
          func_0x0c596e18(unaff_r7 + -0xc,0,0x40);
          do {
            if (*piVar17 == 0x45) break;
            piVar17 = (int *)((int)piVar17 + 0x12);
          } while (piVar28 != piVar17);
          FUN_0c7a1b40();
          FUN_0ca4ee20();
          return;
        }
      }
      else if (uVar4 == 0x45) {
        FUN_0ca41990(0x2cc98e40,0x2cc98e20,uVar10);
        if (uVar10 - 1 < 8) {
          uVar10 = (uint)*(ushort *)((uVar10 - 1) * 2 + 0x2cde31c4);
        }
        else {
          uVar10 = 0;
        }
        unaff_r7[2] = uVar10;
        FUN_0ca46938();
        return;
      }
      goto FUN_0c7a1b5e;
    }
    if (uVar4 < 0xb) goto FUN_0c7a1b5e;
    switch(uVar4) {
    case 0xb:
      uVar15 = *puVar3;
      uVar18 = unaff_r7[5];
      uVar19 = unaff_r7[6];
      uVar20 = unaff_r7[7];
      uVar21 = unaff_r7[8];
      uVar22 = unaff_r7[9];
      uVar27 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb];
      unaff_r7[10] = uVar30;
      unaff_r7[9] = uVar27;
      unaff_r7[8] = uVar22;
      unaff_r7[7] = uVar21;
      unaff_r7[6] = uVar20;
      unaff_r7[5] = uVar19;
      *puVar3 = uVar18;
      unaff_r7[3] = uVar15;
      if (unaff_r4 == (int *)0x0) {
        unaff_r7[-0x14] = 0x2cde30ac;
        FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
        return;
      }
      puVar11 = (uint *)(unaff_r4 + 2);
      iVar2 = *unaff_r4;
      puVar8 = (uint *)((int)puVar11 + iVar2 * 0x12);
      iVar6 = iVar2 << 3;
      if ((iVar2 * 9 & 0x7fffffffU) == 0) {
        return;
      }
      uVar10 = 0;
      puVar7 = puVar11;
      do {
        uVar4 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 0x12);
        if (uVar4 == 0xc) {
          uVar10 = uVar10 + 1 & 0xffff;
        }
      } while (puVar7 != puVar8);
      sVar12 = 0;
      puVar7 = puVar11;
      do {
        uVar4 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 0x12);
        if (uVar4 == 0xd) {
          sVar12 = sVar12 + 1;
        }
        puVar16 = puVar11;
      } while (puVar7 != puVar8);
      do {
        if (*puVar16 != 0xb) {
          iVar6 = FUN_0c7984a8(3);
          if ((iVar6 != 0) && (*puVar16 < 0x54)) {
            iVar6 = FUN_0c7981ec();
            if (iVar6 == 0) {
              unaff_r7[-0x14] = 0x2cde2cdc;
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
              cVar24 = *(char *)((int)puVar16 + 5);
              if (cVar24 == '\0') goto LAB_0c7a1d2a;
            }
            else {
              cVar24 = *(char *)((int)puVar16 + 5);
              if (cVar24 == '\0') {
                cVar24 = *(char *)(iVar6 + 0x16);
              }
            }
            if (cVar24 == '\x01') goto LAB_0c7a1d66;
          }
LAB_0c7a1d2a:
          iVar2 = *unaff_r4;
          iVar6 = iVar2 << 3;
        }
        puVar16 = (uint *)((int)puVar16 + 0x12);
      } while (puVar16 != (uint *)((int)puVar11 + (iVar6 + iVar2) * 2));
      iVar5 = iVar2 << 3;
      if ((iVar6 + iVar2 & 0x7fffffffU) == 0) {
        return;
      }
      unaff_r7[-0xf] = uVar10;
      unaff_r7[-0x10] = unaff_r5;
      unaff_r7[-0x11] = unaff_r6;
      puVar8 = (uint *)0x0;
      cVar24 = '\0';
      puVar16 = (uint *)0x0;
      puVar7 = puVar11;
LAB_0c7a1e64:
      do {
        if (*puVar7 != 0xb) {
          iVar6 = FUN_0c7984a8(3);
          if (iVar6 == 0) {
            iVar2 = *unaff_r4;
            puVar7 = (uint *)((int)puVar7 + 0x12);
            iVar5 = iVar2 * 8;
            if (puVar7 == (uint *)((int)puVar11 + iVar2 * 0x12)) break;
            goto LAB_0c7a1e64;
          }
          if (puVar16 == (uint *)0x0) {
            puVar16 = puVar7;
          }
          iVar2 = *unaff_r4;
          if (*(char *)((int)puVar7 + 5) == '\0') {
            cVar24 = cVar24 + '\x01';
            puVar8 = puVar7;
          }
          iVar5 = iVar2 << 3;
        }
        puVar7 = (uint *)((int)puVar7 + 0x12);
      } while (puVar7 != (uint *)((int)puVar11 + (iVar5 + iVar2) * 2));
      unaff_r5 = unaff_r7[-0x10];
      uVar10 = unaff_r7[-0xf];
      if (cVar24 == '\x01') {
        puVar16 = puVar8;
      }
      unaff_r6 = unaff_r7[-0x11];
      if (puVar16 == (uint *)0x0) {
        return;
      }
LAB_0c7a1d66:
      if (((uVar10 != 0) && (sVar12 != 0)) && (*puVar16 < 0x54)) {
        iVar6 = FUN_0c7981ec();
        if (iVar6 == 0) {
          unaff_r7[-0x14] = 0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x1c);
          if (iVar6 != 0) {
            func_0x0c596e18(unaff_r7 + -0xe,0,0x40);
            FUN_0c7a1b40();
            unaff_r7[-0x14] = unaff_r7 + -0xe;
            FUN_0ca46938(unaff_r5,unaff_r6,0x2cc98e18,iVar6);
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
    default:
      goto FUN_0c7a1b5e;
    case 0x15:
      goto FUN_0c7a1c00;
    case 0x17:
      uVar30 = 0x2cc355d4;
      uVar15 = *puVar3;
      uVar18 = unaff_r7[7];
      uVar19 = unaff_r7[0xb];
      goto code_r0x0ca46938;
    case 0x1c:
      unaff_r7[0xb] = unaff_r7[0xb];
      unaff_r7[10] = unaff_r7[10];
      unaff_r7[9] = unaff_r7[9];
      unaff_r7[8] = unaff_r7[8];
      unaff_r7[7] = unaff_r7[7];
      unaff_r7[6] = unaff_r7[6];
      unaff_r7[5] = unaff_r7[5];
      *puVar3 = *puVar3;
      puVar26 = unaff_r7 + -0xc;
      if ((unaff_r4 == (int *)0x0) || (unaff_r5 == 0)) {
        unaff_r7[-0xe] = 0x2cde308c;
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4);
        return;
      }
      puVar8 = (uint *)FUN_0c7a1400();
      if (puVar8 == (uint *)0x0) {
        uVar10 = FUN_0ca41974(0x2cc98e00);
        uVar30 = 0x2cbe8de4;
        uVar15 = *puVar3;
        uVar18 = unaff_r7[7];
        uVar19 = unaff_r7[0xb];
        goto code_r0x0ca46938;
      }
      iVar6 = FUN_0c7a0850();
      if (iVar6 == 0) {
        if (*puVar8 == 0x4c) {
          uVar30 = 0x2cc98de4;
        }
        else {
          uVar30 = 0x2cc98df4;
        }
        uVar10 = FUN_0ca41974(uVar30);
LAB_0c7a1a44:
        uVar30 = 0x2cbe8de4;
        uVar15 = *puVar3;
        uVar18 = unaff_r7[7];
        uVar19 = unaff_r7[0xb];
code_r0x0ca46938:
        unaff_r7[0xb] = uVar10;
        unaff_r7[10] = uVar30;
        unaff_r7[9] = uVar19;
        unaff_r7[8] = uVar18;
        unaff_r7[7] = uVar15;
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
      piVar28 = unaff_r4 + 2;
      piVar17 = (int *)((int)piVar28 + *unaff_r4 * 0x12);
      if ((*unaff_r4 * 9 & 0x7fffffffU) == 0) {
        uVar4 = *puVar8;
LAB_0c7a1a70:
        if (0x53 < uVar4) goto LAB_0c7a1a76;
        uVar10 = 0;
LAB_0c7a1a92:
        iVar6 = FUN_0c7981ec();
        if (iVar6 == 0) {
          unaff_r7[-0xe] = 0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          uVar23 = 0;
        }
        else {
          uVar23 = *(uint *)(iVar6 + 0xc);
        }
        uVar4 = *puVar8;
        uVar25 = *(uint *)((int)puVar8 + 6);
        if ((*(uint *)((int)puVar8 + 6) == 0) && (uVar25 = uVar23, uVar4 == 10)) {
          uVar25 = FUN_0c5f480c();
          if (uVar25 == 0) {
            uVar4 = *puVar8;
            uVar25 = uVar23;
          }
          else {
            uVar4 = *puVar8;
          }
        }
        uVar23 = uVar25;
        if (uVar10 != 0) {
          if (uVar4 != 0x44) {
LAB_0c7a1a08:
            func_0x0c596e18(puVar26,0,0x40);
            FUN_0c7a15d8(uVar25,*puVar8,puVar26,0x40);
            unaff_r7[-0xe] = puVar26;
            FUN_0ca46938();
            return;
          }
          goto LAB_0c7a1a44;
        }
      }
      else {
        sVar12 = 0;
        piVar14 = piVar28;
        do {
          iVar6 = *piVar14;
          piVar14 = (int *)((int)piVar14 + 0x12);
          if (iVar6 == 0x1d) {
            sVar12 = sVar12 + 1;
          }
        } while (piVar14 != piVar17);
        sVar9 = 0;
        do {
          iVar6 = *piVar28;
          piVar28 = (int *)((int)piVar28 + 0x12);
          if (iVar6 == 0x1e) {
            sVar9 = sVar9 + 1;
          }
        } while (piVar28 != piVar17);
        uVar4 = *puVar8;
        if (sVar12 == 0 && sVar9 == 0) goto LAB_0c7a1a70;
        if (uVar4 < 0x54) {
          iVar6 = FUN_0c7981ec();
          if (iVar6 == 0) {
            unaff_r7[-0xe] = 0x2cde2cdc;
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
            uVar4 = *puVar8;
            uVar10 = 0;
            uVar23 = 0;
            if (0x53 < uVar4) goto LAB_0c7a1a7a;
            goto LAB_0c7a1a92;
          }
          uVar4 = *puVar8;
          uVar10 = *(uint *)(iVar6 + 0x1c);
          if (uVar4 < 0x54) goto LAB_0c7a1a92;
          uVar25 = 0;
          uVar23 = uVar10;
          if (uVar10 != 0) goto LAB_0c7a1a08;
          goto LAB_0c7a1a7a;
        }
LAB_0c7a1a76:
        uVar23 = 0;
      }
LAB_0c7a1a7a:
      uVar15 = *puVar3;
      uVar18 = unaff_r7[5];
      uVar19 = unaff_r7[6];
      uVar20 = unaff_r7[7];
      uVar21 = unaff_r7[8];
      uVar22 = unaff_r7[9];
      uVar27 = unaff_r7[10];
      uVar31 = unaff_r7[0xb];
    }
  }
  else {
    uVar23 = 0;
FUN_0c7a1b5e:
    uVar15 = *puVar3;
    uVar18 = unaff_r7[5];
    uVar19 = unaff_r7[6];
    uVar20 = unaff_r7[7];
    uVar21 = unaff_r7[8];
    uVar22 = unaff_r7[9];
    uVar27 = unaff_r7[10];
    uVar31 = unaff_r7[0xb];
  }
  if (unaff_r5 == 0) {
    return;
  }
  unaff_r7[0xb] = uVar31;
  unaff_r7[10] = uVar30;
  unaff_r7[9] = uVar27;
  unaff_r7[8] = uVar22;
  unaff_r7[7] = uVar21;
  unaff_r7[6] = uVar20;
  unaff_r7[5] = uVar19;
  *puVar3 = uVar18;
  unaff_r7[3] = uVar15;
  if (unaff_r6 == 0) {
    return;
  }
  if (0x53 < uVar4) {
    return;
  }
  iVar6 = FUN_0c7981ec(uVar4);
  if (iVar6 == 0) {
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
  iVar2 = FUN_0c7981ec(uVar4);
  if (iVar2 == 0) {
    unaff_r7[-10] = 0x2cde2c14;
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    *(undefined8 *)(unaff_r7 + -6) = 0;
    uVar13 = (uint)*(byte *)(iVar6 + 0x15);
    puVar3 = *(undefined4 **)(iVar6 + 0x24);
    uVar10 = 0;
    uVar25 = 0;
    goto LAB_0c7a16fc;
  }
  uVar29 = *(uint *)(iVar2 + 0x10);
  uVar32 = FUN_0ca9d35c((float)uVar23 / (float)uVar29);
  uVar10 = uVar23 / uVar29;
  uVar1 = *(undefined1 *)(iVar2 + 0x14);
  *(undefined8 *)(unaff_r7 + -6) = uVar32;
  puVar3 = *(undefined4 **)(iVar6 + 0x24);
  uVar13 = (uint)*(byte *)(iVar6 + 0x15);
  switch(uVar1) {
  case 1:
  case 3:
    *(short *)(unaff_r7 + -4) = (short)(uVar23 / 0xe10);
    uVar25 = uVar23 % 0x3c;
    *(short *)((int)unaff_r7 + -0xe) = (short)((uVar23 % 0xe10) / 0x3c);
    break;
  case 2:
    uVar25 = uVar23 % 1000;
    unaff_r7[-4] = uVar23 / 1000;
    if (puVar3 != (undefined4 *)0x0) {
LAB_0c7a1682:
      uVar30 = *puVar3;
      uVar15 = puVar3[1];
      unaff_r7[-8] = uVar13;
      unaff_r7[-7] = uVar10;
      puVar3 = (undefined4 *)FUN_0ca41990(uVar30,uVar15);
      uVar13 = unaff_r7[-8];
      uVar10 = unaff_r7[-7];
    }
    goto LAB_0c7a1694;
  default:
    if (puVar3 != (undefined4 *)0x0) {
      uVar25 = 0;
      goto LAB_0c7a1682;
    }
    uVar25 = 0;
LAB_0c7a1694:
    if ((uVar23 - uVar29 * uVar10 & 0xffff) == 0) {
      cVar24 = *(char *)(iVar6 + 0x14);
      if (puVar3 == (undefined4 *)0x0) {
        unaff_r7[-10] = 0x2cde2bf8;
        unaff_r7[-9] = uVar4;
        FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
        return;
      }
      *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
      FUN_0ca46938(unaff_r5,unaff_r6,puVar3,cVar24 == '\x02' && uVar4 == 0);
      return;
    }
    goto LAB_0c7a1712;
  case 10:
    uVar25 = 0;
  }
LAB_0c7a16fc:
  if (puVar3 != (undefined4 *)0x0) {
    uVar30 = *puVar3;
    uVar15 = puVar3[1];
    unaff_r7[-7] = uVar13;
    puVar3 = (undefined4 *)FUN_0ca41990(uVar30,uVar15,uVar10);
    uVar13 = unaff_r7[-7];
LAB_0c7a1712:
    switch(uVar13) {
    case 1:
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938(unaff_r5,unaff_r6,puVar3,1);
        return;
      }
      break;
    case 2:
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938(unaff_r5,unaff_r6,puVar3,2);
        return;
      }
img_recolor:
      unaff_r7[-10] = 0x2cde2bf8;
      unaff_r7[-9] = uVar4;
      FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
      return;
    case 3:
img_recolor_opa:
      unaff_r7[-10] = uVar25;
      FUN_0ca46938(unaff_r5,unaff_r6,0x2cc98dbc,
                   *(short *)((int)unaff_r7 + -0xe) + *(short *)(unaff_r7 + -4) * 0x3c);
      return;
    case 4:
line_width:
      sVar12 = *(short *)(unaff_r7 + -4);
      puVar26 = unaff_r7 + -0x10;
      sVar9 = *(short *)((int)unaff_r7 + -0xe);
      uVar30 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,sVar12);
      FUN_0ca46938(puVar26,0x20,uVar30,sVar12);
      uVar30 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar9);
      puVar3 = unaff_r7 + -0x18;
      FUN_0ca46938(puVar3,0x20,uVar30,sVar9);
      uVar30 = uRam2cdc3ec4;
      unaff_r7[-6] = uRam2cdc3ec4;
      if (sVar12 == 0) {
        FUN_0ca46938(unaff_r5,unaff_r6,0x2cbe8de4,puVar3);
        return;
      }
      if (sVar9 == 0) {
        FUN_0ca46938(unaff_r5,unaff_r6,0x2cbe8de4,puVar26);
        return;
      }
      uVar30 = FUN_0ca41974(uVar30);
      unaff_r7[-0x1a] = puVar3;
      FUN_0ca46938(unaff_r5,unaff_r6,uVar30,puVar26);
      return;
    case 5:
line_dash_width:
      unaff_r7[-10] = uVar25 & 0xff;
      FUN_0ca46938(unaff_r5,unaff_r6,0x2cc8fe48,*(undefined1 *)((int)unaff_r7 + -0xe));
      return;
    case 6:
line_dash_gap:
      uVar30 = FUN_0c7782f4(uVar23 & 0xff);
      FUN_0ca46938(unaff_r5,unaff_r6,0x2cbe8de4,uVar30);
      return;
    default:
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined8 *)(unaff_r7 + -10) = *(undefined8 *)(unaff_r7 + -6);
        FUN_0ca46938(unaff_r5,unaff_r6,puVar3,0);
        return;
      }
LAB_0c7a18f4:
      unaff_r7[-10] = 0x2cde2bf8;
      unaff_r7[-9] = uVar4;
      FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
      return;
    }
shadow_opa:
    unaff_r7[-10] = 0x2cde2bf8;
    unaff_r7[-9] = uVar4;
    FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
    return;
  }
  switch(uVar13) {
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


