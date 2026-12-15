// FUN_0ca3ea4e @ 0xca3ea4e  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca3ea4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  uint *puVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  uint unaff_r4;
  undefined4 *puVar24;
  int *unaff_r5;
  uint unaff_r6;
  undefined4 *puVar25;
  int unaff_r7;
  uint uVar26;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar27;
  undefined8 uVar28;
  int iStack00000000;
  uint uStack00000004;
  
code_r0x0ca3ea4e:
  uStack00000004 = *(uint *)(unaff_r7 + 0x2c);
  iStack00000000 = *(int *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x40) = param_3;
  iVar7 = FUN_0ca3f720(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,param_3,param_4);
  piVar13 = *(int **)(unaff_r7 + 0x40);
  if ((iVar7 < 0) && (iVar7 != -3)) goto LAB_0ca3eba4;
  unaff_r5[1] = 0;
  iVar7 = *(int *)(unaff_r7 + 0x28);
  unaff_r5[6] = unaff_r4;
  *unaff_r5 = iVar7;
  *(int **)(unaff_r7 + 0x40) = unaff_r5;
  if (iVar7 != 0) {
    *(int **)(iVar7 + 4) = unaff_r5;
    unaff_r5 = *(int **)(unaff_r7 + 0x20);
  }
LAB_0ca3e5b4:
  if ((*(short *)((int)piVar13 + 0xe) == 0) && (*piVar13 == 0)) {
    piVar13 = (int *)0x0;
  }
  uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x38) + unaff_r6 * 8);
  if (*(uint *)(unaff_r10 + 0x14) < uVar18) {
    puVar24 = *(undefined4 **)(unaff_r7 + 0x40);
    iVar7 = -0x16;
    FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
  }
  else {
    iVar7 = FUN_0ca41c00(unaff_r11,piVar13,*(int *)(unaff_r10 + 0xc) + uVar18,0);
    if (-1 < iVar7) {
      unaff_r8 = unaff_r8 + 1;
      uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 0x14);
      if (unaff_r8 < uVar18 >> 3) goto LAB_0ca3e564;
    }
    puVar24 = *(undefined4 **)(unaff_r7 + 0x40);
    FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
  }
LAB_0ca3e5fc:
  while( true ) {
    puVar23 = (undefined4 *)*puVar24;
    puVar19 = (undefined4 *)puVar24[1];
    while (puVar19 != (undefined4 *)0x0) {
      *puVar19 = puVar23;
      if (puVar23 != (undefined4 *)0x0) {
        puVar23[1] = puVar19;
      }
      FUN_0ca57f88(puVar24);
      puVar23 = (undefined4 *)*puVar24;
      puVar19 = (undefined4 *)puVar24[1];
    }
    if (puVar23 == (undefined4 *)0x0) break;
    puVar23[1] = 0;
    FUN_0ca57f88(puVar24);
    puVar24 = puVar23;
  }
LAB_0ca3ed2e:
  FUN_0ca57f88(puVar24);
FUN_0ca3e502:
  do {
    if (iVar7 < 0) {
      return iVar7;
    }
LAB_0ca3e508:
    uVar18 = (uint)*(ushort *)(unaff_r9 + 0x17);
LAB_0ca3e50c:
    do {
      iVar16 = *(int *)(unaff_r7 + 0x44) + 1;
      *(int *)(unaff_r7 + 0x44) = iVar16;
      if ((int)uVar18 <= iVar16) {
        return iVar7;
      }
      iVar16 = *(int *)(unaff_r9[0x19] + *(int *)(unaff_r7 + 0x44) * 0x28 + 0x1c);
      iVar22 = *(int *)(unaff_r7 + 0x44) * 0x28;
    } while ((int)uVar18 <= iVar16);
    if ((short)unaff_r9[0xf] != 3) {
      *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + 0x7c) = 0;
      iVar10 = unaff_r9[0x19];
      iVar22 = iVar10 + iVar22;
      if ((*(uint *)(iVar22 + 8) & 0x42) != 0) {
        switch(*(undefined4 *)(iVar22 + 4)) {
        case 4:
          if (-1 < *(int *)(iVar10 + iVar16 * 0x28 + 8) << 0x1e) break;
          iVar7 = *(int *)(iVar22 + 0x1c);
          *(int *)(unaff_r7 + 0x38) = iVar22;
          iVar10 = iVar10 + iVar7 * 0x28;
          iVar7 = FUN_0ca57fd4(0xc00);
          *(int *)(unaff_r7 + 0x40) = iVar7;
          if (iVar7 == 0) {
            return -0xc;
          }
          uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x38) + 0x14);
          if (0xb < uVar18) {
            uVar26 = 0;
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38);
            puVar24 = (undefined4 *)0x0;
            puVar23 = (undefined4 *)0x0;
            goto LAB_0ca3e66a;
          }
          FUN_0ca57f88();
          iVar7 = 0;
          uVar18 = (uint)*(ushort *)(unaff_r9 + 0x17);
          goto LAB_0ca3e50c;
        default:
          goto FUN_0ca3e502;
        case 9:
          goto code_r0x0ca3e522;
        case 0xe:
          unaff_r9[0x20] = *(int *)(iVar22 + 0xc);
          *(short *)(unaff_r9 + 0x23) = (short)(*(uint *)(iVar22 + 0x14) >> 2);
          goto FUN_0ca3e502;
        case 0xf:
          unaff_r9[0x21] = *(int *)(iVar22 + 0xc);
          *(short *)((int)unaff_r9 + 0x8e) = (short)(*(uint *)(iVar22 + 0x14) >> 2);
          goto FUN_0ca3e502;
        }
      }
      goto LAB_0ca3e508;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + 0x7c) = 1;
    iVar22 = iVar22 + unaff_r9[0x19];
    switch(*(undefined4 *)(iVar22 + 4)) {
    case 6:
      uVar14 = *(undefined4 *)(iVar22 + 0x14);
      piVar13 = (int *)FUN_0ca57fd4(uVar14);
      if (piVar13 == (int *)0x0) {
        return -0xc;
      }
      iStack00000000 = *(undefined4 *)(iVar22 + 0x10);
      bVar27 = false;
      uStack00000004 = 0;
      iVar7 = FUN_0ca3f3f4(unaff_r9,piVar13,uVar14);
      if (iVar7 < 0) {
        FUN_0ca57f88(piVar13);
        return iVar7;
      }
      iVar16 = FUN_0ca58054(0xc00);
      if (iVar16 == 0) {
        FUN_0ca57f88(piVar13);
        return -0xc;
      }
      func_0x0cbbb510(0x2012ff64,0,0x2c);
      iVar7 = *piVar13;
      if (iVar7 != 0) {
        bVar2 = false;
        bVar3 = false;
        bVar4 = false;
        bVar5 = false;
        bVar6 = false;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        piVar17 = piVar13;
        do {
          switch(iVar7) {
          case 2:
            bVar27 = true;
            *(int *)(unaff_r7 + 0x1c) = piVar17[1];
          default:
            iVar7 = piVar17[2];
            break;
          case 5:
            bVar3 = true;
            *(int *)(unaff_r7 + 0x14) = piVar17[1];
            iVar7 = piVar17[2];
            break;
          case 6:
            bVar4 = true;
            *(int *)(unaff_r7 + 0x10) = piVar17[1];
            iVar7 = piVar17[2];
            break;
          case 0x11:
            bVar6 = true;
            *(int *)(unaff_r7 + 0xc) = piVar17[1];
            iVar7 = piVar17[2];
            break;
          case 0x12:
            *(undefined4 *)(unaff_r7 + 0x40) = 1;
            *(int *)(unaff_r7 + 4) = piVar17[1];
            iVar7 = piVar17[2];
            break;
          case 0x13:
            bVar5 = true;
            *(int *)(unaff_r7 + 8) = piVar17[1];
            iVar7 = piVar17[2];
            break;
          case 0x14:
            if (piVar17[1] != 0x11) {
              uRam2012ff74 = 0xc;
            }
            else {
              uRam2012ff74 = 8;
            }
            uRam2012ff8c = (uint)(piVar17[1] != 0x11);
            iVar7 = piVar17[2];
            break;
          case 0x17:
            bVar2 = true;
            *(int *)(unaff_r7 + 0x18) = piVar17[1];
            iVar7 = piVar17[2];
          }
          piVar17 = piVar17 + 2;
        } while (iVar7 != 0);
        if (bVar27) {
          uRam2012ff84 = *(undefined4 *)(unaff_r7 + 0x1c);
        }
        if (bVar2) {
          uRam2012ff7c = *(undefined4 *)(unaff_r7 + 0x18);
        }
        if (bVar3) {
          iRam2012ff64 = *(int *)(unaff_r7 + 0x14);
        }
        if (bVar4) {
          iRam2012ff68 = *(int *)(unaff_r7 + 0x10);
        }
        if (bVar5) {
          uRam2012ff70 = *(undefined4 *)(unaff_r7 + 8);
        }
        if (*(int *)(unaff_r7 + 0x40) != 0) {
          uRam2012ff80 = *(undefined4 *)(unaff_r7 + 4);
        }
        if (bVar6) {
          uRam2012ff78 = *(undefined4 *)(unaff_r7 + 0xc);
        }
      }
      iVar7 = unaff_r9[0x19] + (uint)*(ushort *)((int)unaff_r9 + 0x96) * 0x28;
      uVar14 = *(undefined4 *)(iVar7 + 0x14);
      *(int *)(unaff_r7 + 0x38) = iVar7;
      iVar7 = FUN_0ca57fd4(uVar14);
      *(int *)(unaff_r7 + 0x40) = iVar7;
      if (iVar7 == 0) {
        FUN_0ca57f88(iVar16);
        FUN_0ca57f88(piVar13);
        return -0xc;
      }
      iStack00000000 = *(int *)(*(int *)(unaff_r7 + 0x38) + 0x10);
      uStack00000004 = 0;
      iVar7 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x40),uVar14);
      if (iVar7 < 0) goto LAB_0ca3ed10;
      piVar17 = (int *)0x2012ff70;
      iRam2012ff6c = iRam2012ff64 - iRam2012ff68;
      *(undefined4 *)(unaff_r7 + 0x34) = 0x2012ff78;
      break;
    default:
      goto FUN_0ca3e502;
    case 0xb:
      *(short *)((int)unaff_r9 + 0x96) = (short)*(undefined4 *)(unaff_r7 + 0x44);
      goto FUN_0ca3e502;
    case 0xe:
      unaff_r9[0x20] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(iVar22 + 0xc);
      *(short *)(unaff_r9 + 0x23) = (short)(*(uint *)(iVar22 + 0x14) >> 2);
      goto FUN_0ca3e502;
    case 0xf:
      unaff_r9[0x21] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(iVar22 + 0xc);
      *(short *)((int)unaff_r9 + 0x8e) = (short)(*(uint *)(iVar22 + 0x14) >> 2);
      goto FUN_0ca3e502;
    case 0x10:
      unaff_r9[0x22] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(iVar22 + 0xc);
      *(short *)(unaff_r9 + 0x24) = (short)(*(uint *)(iVar22 + 0x14) >> 2);
      goto FUN_0ca3e502;
    }
    do {
      if ((piVar17[4] != 0) && (piVar17[2] != 0)) {
        iVar7 = 0;
        uVar18 = piVar17[4] / *piVar17;
        if (0 < (int)uVar18) {
          uVar26 = 0;
          *(int **)(unaff_r7 + 0x24) = piVar13;
          iVar7 = 0;
          do {
            uVar21 = uVar26 & 0xff;
            if (piVar17[6] == 0) {
              piVar13 = (int *)(iVar16 + uVar21 * 8);
              if (uVar21 != 0) goto LAB_0ca3ec5e;
LAB_0ca3ec98:
              iStack00000000 = piVar17[2] + uVar26 * 8;
              uVar11 = piVar17[4];
              if (0xbff < uVar11) {
                uVar11 = 0xc00;
              }
              uStack00000004 = uVar21;
              iVar7 = FUN_0ca3f3f4(unaff_r9,iVar16,uVar11);
              if (-1 < iVar7) {
                uVar21 = piVar13[1];
                goto joined_r0x0ca3ecc4;
              }
              break;
            }
            piVar13 = (int *)(iVar16 + uVar21 * 0xc);
            if (uVar21 == 0) goto LAB_0ca3ec98;
LAB_0ca3ec5e:
            uVar21 = piVar13[1];
joined_r0x0ca3ecc4:
            if (uVar21 >> 8 == 0) {
              *(undefined4 *)(unaff_r7 + 0x48) = 0;
              *(undefined4 *)(unaff_r7 + 0x4c) = 0;
              *(undefined4 *)(unaff_r7 + 0x50) = 0;
              *(undefined4 *)(unaff_r7 + 0x54) = 0;
              iVar22 = piVar17[6];
              bVar27 = iVar22 == 1;
              iVar7 = unaff_r9[1] - unaff_r9[0x1c];
              if (bVar27) {
                iVar22 = piVar13[2];
              }
              puVar15 = (uint *)(*piVar13 + iVar7);
              if (bVar27) {
                puVar15 = (uint *)((int)puVar15 + iVar22);
              }
              if (*puVar15 < (uint)unaff_r9[0x1c]) {
                iVar7 = *unaff_r9;
              }
              *(uint *)(unaff_r7 + 0x4c) = *puVar15 + iVar7;
              iVar7 = FUN_0ca41c00(piVar13,unaff_r7 + 0x48,puVar15,0);
              if (iVar7 < 0) {
                piVar13 = *(int **)(unaff_r7 + 0x24);
LAB_0ca3ed10:
                FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
                FUN_0ca57f88(iVar16);
                FUN_0ca57f88(piVar13);
                return iVar7;
              }
            }
            else {
              iVar22 = *(int *)(unaff_r7 + 0x40) + (uVar21 >> 8) * 0x10;
              if (*(short *)(iVar22 + 0xe) == 0) {
                *(int *)(unaff_r7 + 0x28) = iVar22;
                iVar22 = FUN_0ca3f8f0(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,
                                      *(undefined4 *)(unaff_r7 + 0x38));
                if ((iVar22 == 0) && (*(byte *)(*(int *)(unaff_r7 + 0x28) + 0xc) >> 4 != 2)) {
                  uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
                  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
                  FUN_0ca57f88(iVar16);
                  FUN_0ca57f88(uVar14);
                  return -0x16;
                }
                piVar12 = (int *)(*piVar13 + *unaff_r9);
                if (piVar17[6] == 1) {
                  piVar12 = (int *)((int)piVar12 + piVar13[2]);
                }
                *piVar12 = iVar22;
              }
            }
            uVar26 = uVar26 + 1;
          } while (uVar18 != uVar26);
          piVar13 = *(int **)(unaff_r7 + 0x24);
        }
      }
      piVar17 = piVar17 + 1;
    } while (piVar17 != *(int **)(unaff_r7 + 0x34));
    FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
    FUN_0ca57f88(iVar16);
    FUN_0ca57f88(piVar13);
  } while( true );
code_r0x0ca3e522:
  if (-1 < *(int *)(iVar10 + iVar16 * 0x28 + 8) << 0x1e) goto LAB_0ca3e508;
  iVar7 = *(int *)(iVar22 + 0x1c);
  *(int *)(unaff_r7 + 0x40) = iVar22;
  unaff_r10 = iVar10 + iVar7 * 0x28;
  iVar7 = FUN_0ca57fd4(0x800);
  *(int *)(unaff_r7 + 0x38) = iVar7;
  if (iVar7 == 0) {
    return -0xc;
  }
  uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x40) + 0x14);
  if (uVar18 >> 3 == 0) {
    FUN_0ca57f88();
    uVar18 = (uint)*(ushort *)(unaff_r9 + 0x17);
    iVar7 = 0;
    goto LAB_0ca3e50c;
  }
  unaff_r5 = (int *)0x0;
  unaff_r8 = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0ca3e564:
  unaff_r6 = unaff_r8 & 0xff;
  unaff_r11 = *(int *)(unaff_r7 + 0x38) + unaff_r6 * 8;
  if (unaff_r6 == 0) {
    uVar21 = unaff_r8 * 8;
    uVar26 = (uint)(uVar18 < uVar21 + 0x800);
    if ((int)-(uint)(0xfffff7ff < uVar21) < (int)uVar26) {
      uVar18 = uVar18 + unaff_r8 * -8;
    }
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 0x10);
    if ((int)uVar26 <= (int)-(uint)(0xfffff7ff < uVar21)) {
      uVar18 = 0x800;
    }
    iStack00000000 = uVar11 + uVar21;
    uStack00000004 = (uint)CARRY4(uVar11,uVar21);
    iVar7 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x38),uVar18);
    if (-1 < iVar7) goto LAB_0ca3e574;
    puVar24 = *(undefined4 **)(unaff_r7 + 0x40);
  }
  else {
LAB_0ca3e574:
    unaff_r4 = *(uint *)(unaff_r11 + 4) >> 8;
    piVar17 = *(int **)(unaff_r7 + 0x40);
    while (piVar13 = piVar17, piVar13 != (int *)0x0) {
      piVar17 = (int *)*piVar13;
      if (unaff_r4 == piVar13[6]) {
        piVar12 = (int *)piVar13[1];
        if (piVar12 == (int *)0x0) {
          if (piVar17 != (int *)0x0) {
            piVar17[1] = 0;
            *(int **)(unaff_r7 + 0x40) = piVar13;
            goto LAB_0ca3e5a8;
          }
          *(int **)(unaff_r7 + 0x40) = piVar13;
          unaff_r5 = piVar13;
        }
        else {
          *piVar12 = (int)piVar17;
          if (piVar17 == (int *)0x0) {
            piVar17 = *(int **)(unaff_r7 + 0x40);
            *(int **)(unaff_r7 + 0x40) = piVar13;
            unaff_r5 = piVar12;
          }
          else {
            piVar17[1] = (int)piVar12;
            piVar17 = *(int **)(unaff_r7 + 0x40);
            *(int **)(unaff_r7 + 0x40) = piVar13;
          }
LAB_0ca3e5a8:
          *piVar13 = (int)piVar17;
          piVar13[1] = 0;
          piVar17[1] = (int)piVar13;
        }
        piVar13 = piVar13 + 2;
        goto LAB_0ca3e5b4;
      }
    }
    if (*(int *)(unaff_r7 + 0x24) < 0x100) {
      piVar13 = (int *)FUN_0ca57fd4(0x1c);
      if (piVar13 == (int *)0x0) {
        iVar7 = -0xc;
        puVar24 = *(undefined4 **)(unaff_r7 + 0x40);
        goto LAB_0ca3ebae;
      }
      *(int **)(unaff_r7 + 0x20) = unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
    }
    else {
      piVar13 = unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
      }
      else {
        puVar24 = (undefined4 *)unaff_r5[1];
        *(undefined4 **)(unaff_r7 + 0x20) = puVar24;
        if (puVar24 == (undefined4 *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
          *puVar24 = 0;
        }
        *unaff_r5 = 0;
        unaff_r5[1] = 0;
      }
    }
    uVar1 = *(ushort *)((int)unaff_r9 + 0x92);
    iVar7 = unaff_r9[0x19];
    *(int **)(unaff_r7 + 0x40) = piVar13 + 2;
    iVar7 = FUN_0ca3f6e8(unaff_r9,unaff_r4,piVar13 + 2,iVar7 + (uint)uVar1 * 0x28);
    param_3 = *(undefined4 *)(unaff_r7 + 0x40);
    unaff_r5 = piVar13;
    if (-1 < iVar7) {
      param_4 = *(undefined4 *)(unaff_r9[0x19] + (uint)*(ushort *)(unaff_r9 + 0x25) * 0x28 + 0x10);
      goto code_r0x0ca3ea4e;
    }
LAB_0ca3eba4:
    FUN_0ca57f88(unaff_r5);
    puVar24 = *(undefined4 **)(unaff_r7 + 0x28);
  }
LAB_0ca3ebae:
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
  if (puVar24 == (undefined4 *)0x0) {
    return iVar7;
  }
  goto LAB_0ca3e5fc;
  while( true ) {
    uVar26 = uVar26 + 1;
    uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 0x14);
    iVar16 = uVar18 * -0x55555555;
    puVar23 = puVar25;
    if (uVar18 / 0xc <= uVar26) break;
LAB_0ca3e66a:
    uVar21 = uVar26 & 0xff;
    *(uint *)(unaff_r7 + 0x38) = uVar21 * 3;
    iVar16 = *(int *)(unaff_r7 + 0x40) + uVar21 * 0xc;
    if (uVar21 == 0) {
      uVar11 = uVar26 * 0xc;
      uVar21 = (uint)(uVar18 < uVar11 + 0xc00);
      if ((int)-(uint)(0xfffff3ff < uVar11) < (int)uVar21) {
        uVar18 = uVar18 + uVar26 * -0xc;
      }
      uVar8 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 0x10);
      if ((int)uVar21 <= (int)-(uint)(0xfffff3ff < uVar11)) {
        uVar18 = 0xc00;
      }
      iStack00000000 = uVar8 + uVar11;
      uStack00000004 = (uint)CARRY4(uVar8,uVar11);
      iVar7 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x40),uVar18);
      if (iVar7 < 0) {
LAB_0ca3eb90:
        FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
        if (puVar24 == (undefined4 *)0x0) {
          return iVar7;
        }
        goto LAB_0ca3e70e;
      }
    }
    uVar18 = *(uint *)(iVar16 + 4) >> 8;
    puVar19 = puVar24;
    do {
      puVar9 = puVar19;
      if (puVar9 == (undefined4 *)0x0) {
        if (*(int *)(unaff_r7 + 0x24) < 0x100) {
          puVar9 = (undefined4 *)FUN_0ca57fd4(0x1c);
          if (puVar9 == (undefined4 *)0x0) {
            iVar7 = -0xc;
            goto LAB_0ca3eb90;
          }
          *(undefined4 **)(unaff_r7 + 0x20) = puVar23;
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
        }
        else {
          puVar9 = puVar23;
          if (puVar23 == (undefined4 *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
          }
          else {
            puVar19 = (undefined4 *)puVar23[1];
            *(undefined4 **)(unaff_r7 + 0x20) = puVar19;
            if (puVar19 == (undefined4 *)0x0) {
              puVar24 = (undefined4 *)0x0;
            }
            else {
              *puVar19 = 0;
            }
            *puVar23 = 0;
            puVar23[1] = 0;
          }
        }
        uVar1 = *(ushort *)((int)unaff_r9 + 0x92);
        iVar7 = unaff_r9[0x19];
        *(undefined4 **)(unaff_r7 + 0x28) = puVar9 + 2;
        iVar7 = FUN_0ca3f6e8(unaff_r9,uVar18,puVar9 + 2,iVar7 + (uint)uVar1 * 0x28);
        uVar14 = *(undefined4 *)(unaff_r7 + 0x28);
        if (-1 < iVar7) {
          uVar20 = *(undefined4 *)
                    (unaff_r9[0x19] + (uint)*(ushort *)(unaff_r9 + 0x25) * 0x28 + 0x10);
          uStack00000004 = *(uint *)(unaff_r7 + 0x2c);
          iStack00000000 = *(int *)(unaff_r7 + 0x30);
          *(undefined4 *)(unaff_r7 + 0x28) = uVar14;
          iVar7 = FUN_0ca3f720(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,uVar14,uVar20);
          piVar13 = *(int **)(unaff_r7 + 0x28);
          if ((-1 < iVar7) || (iVar7 == -3)) {
            puVar9[1] = 0;
            *puVar9 = puVar24;
            puVar9[6] = uVar18;
            puVar25 = puVar9;
            if (puVar24 != (undefined4 *)0x0) {
              puVar24[1] = puVar9;
              puVar25 = *(undefined4 **)(unaff_r7 + 0x20);
            }
            goto LAB_0ca3e6c0;
          }
        }
        FUN_0ca57f88(puVar9);
        goto LAB_0ca3eb90;
      }
      puVar19 = (undefined4 *)*puVar9;
    } while (uVar18 != puVar9[6]);
    puVar25 = (undefined4 *)puVar9[1];
    if (puVar25 == (undefined4 *)0x0) {
      puVar25 = puVar9;
      if (puVar19 != (undefined4 *)0x0) {
        puVar19[1] = 0;
        puVar24 = puVar19;
        puVar25 = puVar23;
        goto LAB_0ca3e6b4;
      }
    }
    else {
      *puVar25 = puVar19;
      if (puVar19 != (undefined4 *)0x0) {
        puVar19[1] = puVar25;
        puVar25 = puVar23;
      }
LAB_0ca3e6b4:
      *puVar9 = puVar24;
      puVar9[1] = 0;
      puVar24[1] = puVar9;
    }
    piVar13 = puVar9 + 2;
LAB_0ca3e6c0:
    if ((*(short *)((int)piVar13 + 0xe) == 0) && (*piVar13 == 0)) {
      piVar13 = (int *)0x0;
    }
    uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x38) * 4);
    puVar24 = puVar9;
    if (*(uint *)(iVar10 + 0x14) < uVar18) {
      FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
      iVar7 = -0x16;
      goto LAB_0ca3e70e;
    }
    uVar28 = FUN_0ca41ef0(iVar16,piVar13,*(int *)(iVar10 + 0xc) + uVar18,0);
    iVar16 = (int)((ulonglong)uVar28 >> 0x20);
    iVar7 = (int)uVar28;
    if (iVar7 < 0) break;
  }
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40),iVar16);
LAB_0ca3e70e:
  while( true ) {
    puVar23 = (undefined4 *)*puVar24;
    puVar19 = (undefined4 *)puVar24[1];
    while (puVar19 != (undefined4 *)0x0) {
      *puVar19 = puVar23;
      if (puVar23 != (undefined4 *)0x0) {
        puVar23[1] = puVar19;
      }
      FUN_0ca57f88(puVar24);
      puVar23 = (undefined4 *)*puVar24;
      puVar19 = (undefined4 *)puVar24[1];
    }
    if (puVar23 == (undefined4 *)0x0) break;
    puVar23[1] = 0;
    FUN_0ca57f88(puVar24);
    puVar24 = puVar23;
  }
  goto LAB_0ca3ed2e;
}


