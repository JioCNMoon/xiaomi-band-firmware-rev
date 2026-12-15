// FUN_0ca3e7c8 @ 0xca3e7c8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca3e7c8(void)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  int unaff_r4;
  int *piVar21;
  uint uVar22;
  undefined4 *puVar23;
  int unaff_r7;
  uint uVar24;
  int *unaff_r9;
  int unaff_r10;
  bool bVar25;
  undefined8 uVar26;
  
code_r0x0ca3e7c8:
  unaff_r9[0x20] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(unaff_r4 + 0xc);
  *(short *)(unaff_r9 + 0x23) = (short)(*(uint *)(unaff_r4 + 0x14) >> 2);
FUN_0ca3e502:
  do {
    if (unaff_r10 < 0) {
      return unaff_r10;
    }
LAB_0ca3e508:
    uVar9 = (uint)*(ushort *)(unaff_r9 + 0x17);
LAB_0ca3e50c:
    do {
      iVar15 = *(int *)(unaff_r7 + 0x44) + 1;
      *(int *)(unaff_r7 + 0x44) = iVar15;
      if ((int)uVar9 <= iVar15) {
        return unaff_r10;
      }
      iVar15 = *(int *)(unaff_r9[0x19] + *(int *)(unaff_r7 + 0x44) * 0x28 + 0x1c);
      iVar19 = *(int *)(unaff_r7 + 0x44) * 0x28;
    } while ((int)uVar9 <= iVar15);
    if ((short)unaff_r9[0xf] != 3) {
      *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + 0x7c) = 0;
      iVar8 = unaff_r9[0x19];
      iVar19 = iVar8 + iVar19;
      if ((*(uint *)(iVar19 + 8) & 0x42) != 0) {
        switch(*(undefined4 *)(iVar19 + 4)) {
        case 4:
          if (-1 < *(int *)(iVar8 + iVar15 * 0x28 + 8) << 0x1e) goto LAB_0ca3e508;
          iVar15 = *(int *)(iVar19 + 0x1c);
          *(int *)(unaff_r7 + 0x38) = iVar19;
          iVar8 = iVar8 + iVar15 * 0x28;
          iVar15 = FUN_0ca57fd4(0xc00);
          *(int *)(unaff_r7 + 0x40) = iVar15;
          if (iVar15 == 0) {
            return -0xc;
          }
          uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x38) + 0x14);
          if (0xb < uVar9) {
            uVar24 = 0;
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38);
            puVar17 = (undefined4 *)0x0;
            puVar20 = (undefined4 *)0x0;
            goto LAB_0ca3e66a;
          }
          FUN_0ca57f88();
          unaff_r10 = 0;
          uVar9 = (uint)*(ushort *)(unaff_r9 + 0x17);
          break;
        default:
          goto FUN_0ca3e502;
        case 9:
          if (-1 < *(int *)(iVar8 + iVar15 * 0x28 + 8) << 0x1e) goto LAB_0ca3e508;
          iVar15 = *(int *)(iVar19 + 0x1c);
          *(int *)(unaff_r7 + 0x40) = iVar19;
          iVar8 = iVar8 + iVar15 * 0x28;
          iVar15 = FUN_0ca57fd4(0x800);
          *(int *)(unaff_r7 + 0x38) = iVar15;
          if (iVar15 == 0) {
            return -0xc;
          }
          uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x40) + 0x14);
          if (uVar9 >> 3 != 0) {
            uVar24 = 0;
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            piVar13 = (int *)0x0;
            goto LAB_0ca3e564;
          }
          FUN_0ca57f88();
          uVar9 = (uint)*(ushort *)(unaff_r9 + 0x17);
          unaff_r10 = 0;
          break;
        case 0xe:
          unaff_r9[0x20] = *(int *)(iVar19 + 0xc);
          *(short *)(unaff_r9 + 0x23) = (short)(*(uint *)(iVar19 + 0x14) >> 2);
          goto FUN_0ca3e502;
        case 0xf:
          unaff_r9[0x21] = *(int *)(iVar19 + 0xc);
          *(short *)((int)unaff_r9 + 0x8e) = (short)(*(uint *)(iVar19 + 0x14) >> 2);
          goto FUN_0ca3e502;
        }
        goto LAB_0ca3e50c;
      }
      goto LAB_0ca3e508;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + 0x7c) = 1;
    unaff_r4 = iVar19 + unaff_r9[0x19];
    switch(*(undefined4 *)(unaff_r4 + 4)) {
    case 6:
      uVar11 = *(undefined4 *)(unaff_r4 + 0x14);
      piVar13 = (int *)FUN_0ca57fd4(uVar11);
      if (piVar13 == (int *)0x0) {
        return -0xc;
      }
      bVar25 = false;
      iVar15 = FUN_0ca3f3f4(unaff_r9,piVar13,uVar11);
      if (iVar15 < 0) {
        FUN_0ca57f88(piVar13);
        return iVar15;
      }
      iVar15 = FUN_0ca58054(0xc00);
      if (iVar15 == 0) {
        FUN_0ca57f88(piVar13);
        return -0xc;
      }
      func_0x0cbbb510(0x2012ff64,0,0x2c);
      iVar19 = *piVar13;
      if (iVar19 != 0) {
        bVar2 = false;
        bVar3 = false;
        bVar4 = false;
        bVar5 = false;
        bVar6 = false;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        piVar21 = piVar13;
        do {
          switch(iVar19) {
          case 2:
            bVar25 = true;
            *(int *)(unaff_r7 + 0x1c) = piVar21[1];
          default:
            iVar19 = piVar21[2];
            break;
          case 5:
            bVar3 = true;
            *(int *)(unaff_r7 + 0x14) = piVar21[1];
            iVar19 = piVar21[2];
            break;
          case 6:
            bVar4 = true;
            *(int *)(unaff_r7 + 0x10) = piVar21[1];
            iVar19 = piVar21[2];
            break;
          case 0x11:
            bVar6 = true;
            *(int *)(unaff_r7 + 0xc) = piVar21[1];
            iVar19 = piVar21[2];
            break;
          case 0x12:
            *(undefined4 *)(unaff_r7 + 0x40) = 1;
            *(int *)(unaff_r7 + 4) = piVar21[1];
            iVar19 = piVar21[2];
            break;
          case 0x13:
            bVar5 = true;
            *(int *)(unaff_r7 + 8) = piVar21[1];
            iVar19 = piVar21[2];
            break;
          case 0x14:
            if (piVar21[1] != 0x11) {
              uRam2012ff74 = 0xc;
            }
            else {
              uRam2012ff74 = 8;
            }
            uRam2012ff8c = (uint)(piVar21[1] != 0x11);
            iVar19 = piVar21[2];
            break;
          case 0x17:
            bVar2 = true;
            *(int *)(unaff_r7 + 0x18) = piVar21[1];
            iVar19 = piVar21[2];
          }
          piVar21 = piVar21 + 2;
        } while (iVar19 != 0);
        if (bVar25) {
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
      iVar19 = unaff_r9[0x19] + (uint)*(ushort *)((int)unaff_r9 + 0x96) * 0x28;
      uVar11 = *(undefined4 *)(iVar19 + 0x14);
      *(int *)(unaff_r7 + 0x38) = iVar19;
      iVar19 = FUN_0ca57fd4(uVar11);
      *(int *)(unaff_r7 + 0x40) = iVar19;
      if (iVar19 == 0) {
        FUN_0ca57f88(iVar15);
        FUN_0ca57f88(piVar13);
        return -0xc;
      }
      unaff_r10 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x40),uVar11);
      if (unaff_r10 < 0) goto code_r0x0ca3ed10;
      piVar21 = (int *)0x2012ff70;
      iRam2012ff6c = iRam2012ff64 - iRam2012ff68;
      *(undefined4 *)(unaff_r7 + 0x34) = 0x2012ff78;
      break;
    default:
      goto FUN_0ca3e502;
    case 0xb:
      *(short *)((int)unaff_r9 + 0x96) = (short)*(undefined4 *)(unaff_r7 + 0x44);
      goto FUN_0ca3e502;
    case 0xe:
      goto code_r0x0ca3e7c8;
    case 0xf:
      unaff_r9[0x21] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(unaff_r4 + 0xc);
      *(short *)((int)unaff_r9 + 0x8e) = (short)(*(uint *)(unaff_r4 + 0x14) >> 2);
      goto FUN_0ca3e502;
    case 0x10:
      unaff_r9[0x22] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(unaff_r4 + 0xc);
      *(short *)(unaff_r9 + 0x24) = (short)(*(uint *)(unaff_r4 + 0x14) >> 2);
      goto FUN_0ca3e502;
    }
    do {
      if ((piVar21[4] != 0) && (piVar21[2] != 0)) {
        unaff_r10 = 0;
        uVar9 = piVar21[4] / *piVar21;
        if (0 < (int)uVar9) {
          uVar24 = 0;
          *(int **)(unaff_r7 + 0x24) = piVar13;
          unaff_r10 = 0;
          do {
            uVar22 = uVar24 & 0xff;
            if (piVar21[6] != 0) {
              piVar13 = (int *)(iVar15 + uVar22 * 0xc);
              if (uVar22 != 0) goto code_r0x0ca3ec5e;
code_r0x0ca3ec98:
              uVar22 = piVar21[4];
              if (0xbff < uVar22) {
                uVar22 = 0xc00;
              }
              unaff_r10 = FUN_0ca3f3f4(unaff_r9,iVar15,uVar22);
              if (-1 < unaff_r10) {
                uVar22 = piVar13[1];
                goto joined_r0x0ca3ecc4;
              }
              break;
            }
            piVar13 = (int *)(iVar15 + uVar22 * 8);
            if (uVar22 == 0) goto code_r0x0ca3ec98;
code_r0x0ca3ec5e:
            uVar22 = piVar13[1];
joined_r0x0ca3ecc4:
            if (uVar22 >> 8 == 0) {
              *(undefined4 *)(unaff_r7 + 0x48) = 0;
              *(undefined4 *)(unaff_r7 + 0x4c) = 0;
              *(undefined4 *)(unaff_r7 + 0x50) = 0;
              *(undefined4 *)(unaff_r7 + 0x54) = 0;
              iVar8 = piVar21[6];
              bVar25 = iVar8 == 1;
              iVar19 = unaff_r9[1] - unaff_r9[0x1c];
              if (bVar25) {
                iVar8 = piVar13[2];
              }
              puVar14 = (uint *)(*piVar13 + iVar19);
              if (bVar25) {
                puVar14 = (uint *)((int)puVar14 + iVar8);
              }
              if (*puVar14 < (uint)unaff_r9[0x1c]) {
                iVar19 = *unaff_r9;
              }
              *(uint *)(unaff_r7 + 0x4c) = *puVar14 + iVar19;
              unaff_r10 = FUN_0ca41c00(piVar13,unaff_r7 + 0x48,puVar14,0);
              if (unaff_r10 < 0) {
                piVar13 = *(int **)(unaff_r7 + 0x24);
code_r0x0ca3ed10:
                FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
                FUN_0ca57f88(iVar15);
                FUN_0ca57f88(piVar13);
                return unaff_r10;
              }
            }
            else {
              iVar19 = *(int *)(unaff_r7 + 0x40) + (uVar22 >> 8) * 0x10;
              if (*(short *)(iVar19 + 0xe) == 0) {
                *(int *)(unaff_r7 + 0x28) = iVar19;
                iVar19 = FUN_0ca3f8f0(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,
                                      *(undefined4 *)(unaff_r7 + 0x38));
                if ((iVar19 == 0) && (*(byte *)(*(int *)(unaff_r7 + 0x28) + 0xc) >> 4 != 2)) {
                  uVar11 = *(undefined4 *)(unaff_r7 + 0x24);
                  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
                  FUN_0ca57f88(iVar15);
                  FUN_0ca57f88(uVar11);
                  return -0x16;
                }
                piVar12 = (int *)(*piVar13 + *unaff_r9);
                if (piVar21[6] == 1) {
                  piVar12 = (int *)((int)piVar12 + piVar13[2]);
                }
                *piVar12 = iVar19;
              }
            }
            uVar24 = uVar24 + 1;
          } while (uVar9 != uVar24);
          piVar13 = *(int **)(unaff_r7 + 0x24);
        }
      }
      piVar21 = piVar21 + 1;
    } while (piVar21 != *(int **)(unaff_r7 + 0x34));
    FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
    FUN_0ca57f88(iVar15);
    FUN_0ca57f88(piVar13);
  } while( true );
  while( true ) {
    uVar24 = uVar24 + 1;
    uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 0x14);
    piVar13 = piVar21;
    if (uVar9 >> 3 <= uVar24) break;
LAB_0ca3e564:
    uVar22 = uVar24 & 0xff;
    iVar15 = *(int *)(unaff_r7 + 0x38) + uVar22 * 8;
    if (uVar22 == 0) {
      if ((int)-(uint)(0xfffff7ff < uVar24 * 8) < (int)(uint)(uVar9 < uVar24 * 8 + 0x800)) {
        iVar19 = uVar9 + uVar24 * -8;
      }
      else {
        iVar19 = 0x800;
      }
      unaff_r10 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x38),iVar19);
      if (unaff_r10 < 0) {
        puVar17 = *(undefined4 **)(unaff_r7 + 0x40);
LAB_0ca3ebae:
        FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
        if (puVar17 == (undefined4 *)0x0) {
          return unaff_r10;
        }
        goto LAB_0ca3e5fc;
      }
    }
    uVar9 = *(uint *)(iVar15 + 4) >> 8;
    piVar21 = *(int **)(unaff_r7 + 0x40);
    do {
      piVar12 = piVar21;
      if (piVar12 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x24) < 0x100) {
          piVar21 = (int *)FUN_0ca57fd4(0x1c);
          if (piVar21 == (int *)0x0) {
            unaff_r10 = -0xc;
            puVar17 = *(undefined4 **)(unaff_r7 + 0x40);
            goto LAB_0ca3ebae;
          }
          *(int **)(unaff_r7 + 0x20) = piVar13;
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
        }
        else {
          piVar21 = piVar13;
          if (piVar13 == (int *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
          }
          else {
            puVar17 = (undefined4 *)piVar13[1];
            *(undefined4 **)(unaff_r7 + 0x20) = puVar17;
            if (puVar17 == (undefined4 *)0x0) {
              *(undefined4 *)(unaff_r7 + 0x28) = 0;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
              *puVar17 = 0;
            }
            *piVar13 = 0;
            piVar13[1] = 0;
          }
        }
        uVar1 = *(ushort *)((int)unaff_r9 + 0x92);
        iVar19 = unaff_r9[0x19];
        *(int **)(unaff_r7 + 0x40) = piVar21 + 2;
        unaff_r10 = FUN_0ca3f6e8(unaff_r9,uVar9,piVar21 + 2,iVar19 + (uint)uVar1 * 0x28);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        if (-1 < unaff_r10) {
          uVar18 = *(undefined4 *)
                    (unaff_r9[0x19] + (uint)*(ushort *)(unaff_r9 + 0x25) * 0x28 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
          unaff_r10 = FUN_0ca3f720(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,uVar11,uVar18);
          piVar12 = *(int **)(unaff_r7 + 0x40);
          if ((-1 < unaff_r10) || (unaff_r10 == -3)) {
            piVar21[1] = 0;
            iVar19 = *(int *)(unaff_r7 + 0x28);
            piVar21[6] = uVar9;
            *piVar21 = iVar19;
            *(int **)(unaff_r7 + 0x40) = piVar21;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 4) = piVar21;
              piVar21 = *(int **)(unaff_r7 + 0x20);
            }
            goto LAB_0ca3e5b4;
          }
        }
        FUN_0ca57f88(piVar21);
        puVar17 = *(undefined4 **)(unaff_r7 + 0x28);
        goto LAB_0ca3ebae;
      }
      piVar21 = (int *)*piVar12;
    } while (uVar9 != piVar12[6]);
    piVar10 = (int *)piVar12[1];
    if (piVar10 == (int *)0x0) {
      if (piVar21 != (int *)0x0) {
        piVar21[1] = 0;
        *(int **)(unaff_r7 + 0x40) = piVar12;
        goto LAB_0ca3e5a8;
      }
      *(int **)(unaff_r7 + 0x40) = piVar12;
      piVar21 = piVar12;
    }
    else {
      *piVar10 = (int)piVar21;
      if (piVar21 == (int *)0x0) {
        piVar21 = *(int **)(unaff_r7 + 0x40);
        *(int **)(unaff_r7 + 0x40) = piVar12;
        piVar13 = piVar10;
      }
      else {
        piVar21[1] = (int)piVar10;
        piVar21 = *(int **)(unaff_r7 + 0x40);
        *(int **)(unaff_r7 + 0x40) = piVar12;
      }
LAB_0ca3e5a8:
      *piVar12 = (int)piVar21;
      piVar12[1] = 0;
      piVar21[1] = (int)piVar12;
      piVar21 = piVar13;
    }
    piVar12 = piVar12 + 2;
LAB_0ca3e5b4:
    if ((*(short *)((int)piVar12 + 0xe) == 0) && (*piVar12 == 0)) {
      piVar12 = (int *)0x0;
    }
    uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x38) + uVar22 * 8);
    if (*(uint *)(iVar8 + 0x14) < uVar9) {
      puVar17 = *(undefined4 **)(unaff_r7 + 0x40);
      unaff_r10 = -0x16;
      FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
      goto LAB_0ca3e5fc;
    }
    unaff_r10 = FUN_0ca41c00(iVar15,piVar12,*(int *)(iVar8 + 0xc) + uVar9,0);
    if (unaff_r10 < 0) break;
  }
  puVar17 = *(undefined4 **)(unaff_r7 + 0x40);
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
LAB_0ca3e5fc:
  while( true ) {
    puVar20 = (undefined4 *)*puVar17;
    puVar16 = (undefined4 *)puVar17[1];
    while (puVar16 != (undefined4 *)0x0) {
      *puVar16 = puVar20;
      if (puVar20 != (undefined4 *)0x0) {
        puVar20[1] = puVar16;
      }
      FUN_0ca57f88(puVar17);
      puVar20 = (undefined4 *)*puVar17;
      puVar16 = (undefined4 *)puVar17[1];
    }
    if (puVar20 == (undefined4 *)0x0) break;
    puVar20[1] = 0;
    FUN_0ca57f88(puVar17);
    puVar17 = puVar20;
  }
  goto LAB_0ca3ed2e;
  while( true ) {
    uVar24 = uVar24 + 1;
    uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 0x14);
    iVar15 = uVar9 * -0x55555555;
    puVar20 = puVar23;
    if (uVar9 / 0xc <= uVar24) break;
LAB_0ca3e66a:
    uVar22 = uVar24 & 0xff;
    *(uint *)(unaff_r7 + 0x38) = uVar22 * 3;
    iVar15 = *(int *)(unaff_r7 + 0x40) + uVar22 * 0xc;
    if (uVar22 == 0) {
      if ((int)-(uint)(0xfffff3ff < uVar24 * 0xc) < (int)(uint)(uVar9 < uVar24 * 0xc + 0xc00)) {
        iVar19 = uVar9 + uVar24 * -0xc;
      }
      else {
        iVar19 = 0xc00;
      }
      unaff_r10 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x40),iVar19);
      if (unaff_r10 < 0) {
LAB_0ca3eb90:
        FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
        if (puVar17 == (undefined4 *)0x0) {
          return unaff_r10;
        }
        goto LAB_0ca3e70e;
      }
    }
    uVar9 = *(uint *)(iVar15 + 4) >> 8;
    puVar16 = puVar17;
    do {
      puVar7 = puVar16;
      if (puVar7 == (undefined4 *)0x0) {
        if (*(int *)(unaff_r7 + 0x24) < 0x100) {
          puVar7 = (undefined4 *)FUN_0ca57fd4(0x1c);
          if (puVar7 == (undefined4 *)0x0) {
            unaff_r10 = -0xc;
            goto LAB_0ca3eb90;
          }
          *(undefined4 **)(unaff_r7 + 0x20) = puVar20;
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
        }
        else {
          puVar7 = puVar20;
          if (puVar20 == (undefined4 *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
          }
          else {
            puVar16 = (undefined4 *)puVar20[1];
            *(undefined4 **)(unaff_r7 + 0x20) = puVar16;
            if (puVar16 == (undefined4 *)0x0) {
              puVar17 = (undefined4 *)0x0;
            }
            else {
              *puVar16 = 0;
            }
            *puVar20 = 0;
            puVar20[1] = 0;
          }
        }
        uVar1 = *(ushort *)((int)unaff_r9 + 0x92);
        iVar19 = unaff_r9[0x19];
        *(undefined4 **)(unaff_r7 + 0x28) = puVar7 + 2;
        unaff_r10 = FUN_0ca3f6e8(unaff_r9,uVar9,puVar7 + 2,iVar19 + (uint)uVar1 * 0x28);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x28);
        if (-1 < unaff_r10) {
          uVar18 = *(undefined4 *)
                    (unaff_r9[0x19] + (uint)*(ushort *)(unaff_r9 + 0x25) * 0x28 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x28) = uVar11;
          unaff_r10 = FUN_0ca3f720(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,uVar11,uVar18);
          piVar13 = *(int **)(unaff_r7 + 0x28);
          if ((-1 < unaff_r10) || (unaff_r10 == -3)) {
            puVar7[1] = 0;
            *puVar7 = puVar17;
            puVar7[6] = uVar9;
            puVar23 = puVar7;
            if (puVar17 != (undefined4 *)0x0) {
              puVar17[1] = puVar7;
              puVar23 = *(undefined4 **)(unaff_r7 + 0x20);
            }
            goto LAB_0ca3e6c0;
          }
        }
        FUN_0ca57f88(puVar7);
        goto LAB_0ca3eb90;
      }
      puVar16 = (undefined4 *)*puVar7;
    } while (uVar9 != puVar7[6]);
    puVar23 = (undefined4 *)puVar7[1];
    if (puVar23 == (undefined4 *)0x0) {
      puVar23 = puVar7;
      if (puVar16 != (undefined4 *)0x0) {
        puVar16[1] = 0;
        puVar17 = puVar16;
        puVar23 = puVar20;
        goto LAB_0ca3e6b4;
      }
    }
    else {
      *puVar23 = puVar16;
      if (puVar16 != (undefined4 *)0x0) {
        puVar16[1] = puVar23;
        puVar23 = puVar20;
      }
LAB_0ca3e6b4:
      *puVar7 = puVar17;
      puVar7[1] = 0;
      puVar17[1] = puVar7;
    }
    piVar13 = puVar7 + 2;
LAB_0ca3e6c0:
    if ((*(short *)((int)piVar13 + 0xe) == 0) && (*piVar13 == 0)) {
      piVar13 = (int *)0x0;
    }
    uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x38) * 4);
    puVar17 = puVar7;
    if (*(uint *)(iVar8 + 0x14) < uVar9) {
      FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
      unaff_r10 = -0x16;
      goto LAB_0ca3e70e;
    }
    uVar26 = FUN_0ca41ef0(iVar15,piVar13,*(int *)(iVar8 + 0xc) + uVar9,0);
    iVar15 = (int)((ulonglong)uVar26 >> 0x20);
    unaff_r10 = (int)uVar26;
    if (unaff_r10 < 0) break;
  }
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40),iVar15);
LAB_0ca3e70e:
  while( true ) {
    puVar20 = (undefined4 *)*puVar17;
    puVar16 = (undefined4 *)puVar17[1];
    while (puVar16 != (undefined4 *)0x0) {
      *puVar16 = puVar20;
      if (puVar20 != (undefined4 *)0x0) {
        puVar20[1] = puVar16;
      }
      FUN_0ca57f88(puVar17);
      puVar20 = (undefined4 *)*puVar17;
      puVar16 = (undefined4 *)puVar17[1];
    }
    if (puVar20 == (undefined4 *)0x0) break;
    puVar20[1] = 0;
    FUN_0ca57f88(puVar17);
    puVar17 = puVar20;
  }
LAB_0ca3ed2e:
  FUN_0ca57f88(puVar17);
  goto FUN_0ca3e502;
}


