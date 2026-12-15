// FUN_0ca3e7ec @ 0xca3e7ec  (thumb)

int FUN_0ca3e7ec(void)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  int unaff_r4;
  undefined4 uVar22;
  int *piVar23;
  undefined4 *puVar24;
  uint uVar25;
  int unaff_r7;
  int *unaff_r9;
  bool bVar26;
  undefined8 uVar27;
  
code_r0x0ca3e7ec:
  uVar22 = *(undefined4 *)(unaff_r4 + 0x14);
  piVar7 = (int *)FUN_0ca57fd4(uVar22);
  if (piVar7 != (int *)0x0) {
    bVar26 = false;
    iVar8 = FUN_0ca3f3f4(unaff_r9,piVar7,uVar22);
    if (iVar8 < 0) {
      FUN_0ca57f88(piVar7);
      return iVar8;
    }
    iVar8 = FUN_0ca58054(0xc00);
    if (iVar8 == 0) {
      FUN_0ca57f88(piVar7);
    }
    else {
      func_0x0cbbb510(0x2012ff64,0,0x2c);
      iVar13 = *piVar7;
      if (iVar13 != 0) {
        bVar2 = false;
        bVar3 = false;
        bVar4 = false;
        bVar5 = false;
        bVar6 = false;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        piVar23 = piVar7;
        do {
          switch(iVar13) {
          case 2:
            bVar26 = true;
            *(int *)(unaff_r7 + 0x1c) = piVar23[1];
          default:
            iVar13 = piVar23[2];
            break;
          case 5:
            bVar3 = true;
            *(int *)(unaff_r7 + 0x14) = piVar23[1];
            iVar13 = piVar23[2];
            break;
          case 6:
            bVar4 = true;
            *(int *)(unaff_r7 + 0x10) = piVar23[1];
            iVar13 = piVar23[2];
            break;
          case 0x11:
            bVar6 = true;
            *(int *)(unaff_r7 + 0xc) = piVar23[1];
            iVar13 = piVar23[2];
            break;
          case 0x12:
            *(undefined4 *)(unaff_r7 + 0x40) = 1;
            *(int *)(unaff_r7 + 4) = piVar23[1];
            iVar13 = piVar23[2];
            break;
          case 0x13:
            bVar5 = true;
            *(int *)(unaff_r7 + 8) = piVar23[1];
            iVar13 = piVar23[2];
            break;
          case 0x14:
            if (piVar23[1] != 0x11) {
              uRam2012ff74 = 0xc;
            }
            else {
              uRam2012ff74 = 8;
            }
            uRam2012ff8c = (uint)(piVar23[1] != 0x11);
            iVar13 = piVar23[2];
            break;
          case 0x17:
            bVar2 = true;
            *(int *)(unaff_r7 + 0x18) = piVar23[1];
            iVar13 = piVar23[2];
          }
          piVar23 = piVar23 + 2;
        } while (iVar13 != 0);
        if (bVar26) {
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
      iVar13 = unaff_r9[0x19] + (uint)*(ushort *)((int)unaff_r9 + 0x96) * 0x28;
      uVar22 = *(undefined4 *)(iVar13 + 0x14);
      *(int *)(unaff_r7 + 0x38) = iVar13;
      iVar13 = FUN_0ca57fd4(uVar22);
      *(int *)(unaff_r7 + 0x40) = iVar13;
      if (iVar13 != 0) {
        iVar13 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x40),uVar22);
        if (iVar13 < 0) {
LAB_0ca3ed10:
          FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
          FUN_0ca57f88(iVar8);
          FUN_0ca57f88(piVar7);
          return iVar13;
        }
        piVar23 = (int *)0x2012ff70;
        iRam2012ff6c = iRam2012ff64 - iRam2012ff68;
        *(undefined4 *)(unaff_r7 + 0x34) = 0x2012ff78;
        do {
          if ((piVar23[4] != 0) && (piVar23[2] != 0)) {
            iVar13 = 0;
            uVar11 = piVar23[4] / *piVar23;
            if (0 < (int)uVar11) {
              uVar25 = 0;
              *(int **)(unaff_r7 + 0x24) = piVar7;
              iVar13 = 0;
              do {
                uVar18 = uVar25 & 0xff;
                if (piVar23[6] == 0) {
                  piVar7 = (int *)(iVar8 + uVar18 * 8);
                  if (uVar18 != 0) goto LAB_0ca3ec5e;
LAB_0ca3ec98:
                  uVar18 = piVar23[4];
                  if (0xbff < uVar18) {
                    uVar18 = 0xc00;
                  }
                  iVar13 = FUN_0ca3f3f4(unaff_r9,iVar8,uVar18);
                  if (iVar13 < 0) break;
                  uVar18 = (uint)piVar7[1] >> 8;
                  if (uVar18 == 0) goto LAB_0ca3ecc6;
LAB_0ca3ec64:
                  iVar20 = *(int *)(unaff_r7 + 0x40) + uVar18 * 0x10;
                  if (*(short *)(iVar20 + 0xe) == 0) {
                    *(int *)(unaff_r7 + 0x28) = iVar20;
                    iVar20 = FUN_0ca3f8f0(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,
                                          *(undefined4 *)(unaff_r7 + 0x38));
                    if ((iVar20 == 0) && (*(byte *)(*(int *)(unaff_r7 + 0x28) + 0xc) >> 4 != 2)) {
                      uVar22 = *(undefined4 *)(unaff_r7 + 0x24);
                      FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
                      FUN_0ca57f88(iVar8);
                      FUN_0ca57f88(uVar22);
                      return -0x16;
                    }
                    piVar19 = (int *)(*piVar7 + *unaff_r9);
                    if (piVar23[6] == 1) {
                      piVar19 = (int *)((int)piVar19 + piVar7[2]);
                    }
                    *piVar19 = iVar20;
                  }
                }
                else {
                  piVar7 = (int *)(iVar8 + uVar18 * 0xc);
                  if (uVar18 == 0) goto LAB_0ca3ec98;
LAB_0ca3ec5e:
                  uVar18 = (uint)piVar7[1] >> 8;
                  if (uVar18 != 0) goto LAB_0ca3ec64;
LAB_0ca3ecc6:
                  *(uint *)(unaff_r7 + 0x48) = uVar18;
                  *(uint *)(unaff_r7 + 0x4c) = uVar18;
                  *(uint *)(unaff_r7 + 0x50) = uVar18;
                  *(uint *)(unaff_r7 + 0x54) = uVar18;
                  iVar20 = piVar23[6];
                  bVar26 = iVar20 == 1;
                  iVar13 = unaff_r9[1] - unaff_r9[0x1c];
                  if (bVar26) {
                    iVar20 = piVar7[2];
                  }
                  puVar14 = (uint *)(*piVar7 + iVar13);
                  if (bVar26) {
                    puVar14 = (uint *)((int)puVar14 + iVar20);
                  }
                  if (*puVar14 < (uint)unaff_r9[0x1c]) {
                    iVar13 = *unaff_r9;
                  }
                  *(uint *)(unaff_r7 + 0x4c) = *puVar14 + iVar13;
                  iVar13 = FUN_0ca41c00(piVar7,unaff_r7 + 0x48,puVar14,0);
                  if (iVar13 < 0) {
                    piVar7 = *(int **)(unaff_r7 + 0x24);
                    goto LAB_0ca3ed10;
                  }
                }
                uVar25 = uVar25 + 1;
              } while (uVar11 != uVar25);
              piVar7 = *(int **)(unaff_r7 + 0x24);
            }
          }
          piVar23 = piVar23 + 1;
        } while (piVar23 != *(int **)(unaff_r7 + 0x34));
        FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
        FUN_0ca57f88(iVar8);
        FUN_0ca57f88(piVar7);
FUN_0ca3e502:
        if (iVar13 < 0) {
          return iVar13;
        }
LAB_0ca3e508:
        do {
          uVar11 = (uint)*(ushort *)(unaff_r9 + 0x17);
          while( true ) {
            do {
              iVar8 = *(int *)(unaff_r7 + 0x44) + 1;
              *(int *)(unaff_r7 + 0x44) = iVar8;
              if ((int)uVar11 <= iVar8) {
                return iVar13;
              }
              iVar8 = *(int *)(unaff_r9[0x19] + *(int *)(unaff_r7 + 0x44) * 0x28 + 0x1c);
              iVar20 = *(int *)(unaff_r7 + 0x44) * 0x28;
            } while ((int)uVar11 <= iVar8);
            if ((short)unaff_r9[0xf] == 3) {
              *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + 0x7c) = 1;
              unaff_r4 = iVar20 + unaff_r9[0x19];
              switch(*(undefined4 *)(unaff_r4 + 4)) {
              case 6:
                goto code_r0x0ca3e7ec;
              case 0xb:
                *(short *)((int)unaff_r9 + 0x96) = (short)*(undefined4 *)(unaff_r7 + 0x44);
                break;
              case 0xe:
                unaff_r9[0x20] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(unaff_r4 + 0xc);
                *(short *)(unaff_r9 + 0x23) = (short)(*(uint *)(unaff_r4 + 0x14) >> 2);
                break;
              case 0xf:
                unaff_r9[0x21] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(unaff_r4 + 0xc);
                *(short *)((int)unaff_r9 + 0x8e) = (short)(*(uint *)(unaff_r4 + 0x14) >> 2);
                break;
              case 0x10:
                unaff_r9[0x22] = (unaff_r9[1] - unaff_r9[0x1c]) + *(int *)(unaff_r4 + 0xc);
                *(short *)(unaff_r9 + 0x24) = (short)(*(uint *)(unaff_r4 + 0x14) >> 2);
              }
              goto FUN_0ca3e502;
            }
            *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + 0x7c) = 0;
            iVar10 = unaff_r9[0x19];
            iVar20 = iVar10 + iVar20;
            if ((*(uint *)(iVar20 + 8) & 0x42) == 0) break;
            switch(*(undefined4 *)(iVar20 + 4)) {
            case 4:
              if (-1 < *(int *)(iVar10 + iVar8 * 0x28 + 8) << 0x1e) goto LAB_0ca3e508;
              iVar8 = *(int *)(iVar20 + 0x1c);
              *(int *)(unaff_r7 + 0x38) = iVar20;
              iVar10 = iVar10 + iVar8 * 0x28;
              iVar8 = FUN_0ca57fd4(0xc00);
              *(int *)(unaff_r7 + 0x40) = iVar8;
              if (iVar8 == 0) {
                return -0xc;
              }
              uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x38) + 0x14);
              if (0xb < uVar11) {
                uVar25 = 0;
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
                *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38);
                puVar16 = (undefined4 *)0x0;
                puVar21 = (undefined4 *)0x0;
                goto LAB_0ca3e66a;
              }
              FUN_0ca57f88();
              iVar13 = 0;
              uVar11 = (uint)*(ushort *)(unaff_r9 + 0x17);
              break;
            default:
              goto FUN_0ca3e502;
            case 9:
              if (-1 < *(int *)(iVar10 + iVar8 * 0x28 + 8) << 0x1e) goto LAB_0ca3e508;
              iVar8 = *(int *)(iVar20 + 0x1c);
              *(int *)(unaff_r7 + 0x40) = iVar20;
              iVar10 = iVar10 + iVar8 * 0x28;
              iVar8 = FUN_0ca57fd4(0x800);
              *(int *)(unaff_r7 + 0x38) = iVar8;
              if (iVar8 == 0) {
                return -0xc;
              }
              uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x40) + 0x14);
              if (uVar11 >> 3 != 0) {
                uVar25 = 0;
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
                *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x40);
                *(undefined4 *)(unaff_r7 + 0x40) = 0;
                piVar7 = (int *)0x0;
                goto LAB_0ca3e564;
              }
              FUN_0ca57f88();
              uVar11 = (uint)*(ushort *)(unaff_r9 + 0x17);
              iVar13 = 0;
              break;
            case 0xe:
              unaff_r9[0x20] = *(int *)(iVar20 + 0xc);
              *(short *)(unaff_r9 + 0x23) = (short)(*(uint *)(iVar20 + 0x14) >> 2);
              goto FUN_0ca3e502;
            case 0xf:
              unaff_r9[0x21] = *(int *)(iVar20 + 0xc);
              *(short *)((int)unaff_r9 + 0x8e) = (short)(*(uint *)(iVar20 + 0x14) >> 2);
              goto FUN_0ca3e502;
            }
          }
        } while( true );
      }
      FUN_0ca57f88(iVar8);
      FUN_0ca57f88(piVar7);
    }
  }
  return -0xc;
  while( true ) {
    uVar25 = uVar25 + 1;
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 0x14);
    piVar7 = piVar23;
    if (uVar11 >> 3 <= uVar25) break;
LAB_0ca3e564:
    uVar18 = uVar25 & 0xff;
    iVar8 = *(int *)(unaff_r7 + 0x38) + uVar18 * 8;
    if (uVar18 == 0) {
      if ((int)-(uint)(0xfffff7ff < uVar25 * 8) < (int)(uint)(uVar11 < uVar25 * 8 + 0x800)) {
        iVar13 = uVar11 + uVar25 * -8;
      }
      else {
        iVar13 = 0x800;
      }
      iVar13 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x38),iVar13);
      if (iVar13 < 0) {
        puVar16 = *(undefined4 **)(unaff_r7 + 0x40);
LAB_0ca3ebae:
        FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
        if (puVar16 == (undefined4 *)0x0) {
          return iVar13;
        }
        goto LAB_0ca3e5fc;
      }
    }
    uVar11 = *(uint *)(iVar8 + 4) >> 8;
    piVar23 = *(int **)(unaff_r7 + 0x40);
    do {
      piVar19 = piVar23;
      if (piVar19 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x24) < 0x100) {
          piVar23 = (int *)FUN_0ca57fd4(0x1c);
          if (piVar23 == (int *)0x0) {
            iVar13 = -0xc;
            puVar16 = *(undefined4 **)(unaff_r7 + 0x40);
            goto LAB_0ca3ebae;
          }
          *(int **)(unaff_r7 + 0x20) = piVar7;
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
        }
        else {
          piVar23 = piVar7;
          if (piVar7 == (int *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
          }
          else {
            puVar16 = (undefined4 *)piVar7[1];
            *(undefined4 **)(unaff_r7 + 0x20) = puVar16;
            if (puVar16 == (undefined4 *)0x0) {
              *(undefined4 *)(unaff_r7 + 0x28) = 0;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
              *puVar16 = 0;
            }
            *piVar7 = 0;
            piVar7[1] = 0;
          }
        }
        uVar1 = *(ushort *)((int)unaff_r9 + 0x92);
        iVar13 = unaff_r9[0x19];
        *(int **)(unaff_r7 + 0x40) = piVar23 + 2;
        iVar13 = FUN_0ca3f6e8(unaff_r9,uVar11,piVar23 + 2,iVar13 + (uint)uVar1 * 0x28);
        uVar22 = *(undefined4 *)(unaff_r7 + 0x40);
        if (-1 < iVar13) {
          uVar17 = *(undefined4 *)
                    (unaff_r9[0x19] + (uint)*(ushort *)(unaff_r9 + 0x25) * 0x28 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar22;
          iVar13 = FUN_0ca3f720(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,uVar22,uVar17);
          piVar19 = *(int **)(unaff_r7 + 0x40);
          if ((-1 < iVar13) || (iVar13 == -3)) {
            piVar23[1] = 0;
            iVar13 = *(int *)(unaff_r7 + 0x28);
            piVar23[6] = uVar11;
            *piVar23 = iVar13;
            *(int **)(unaff_r7 + 0x40) = piVar23;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 4) = piVar23;
              piVar23 = *(int **)(unaff_r7 + 0x20);
            }
            goto LAB_0ca3e5b4;
          }
        }
        FUN_0ca57f88(piVar23);
        puVar16 = *(undefined4 **)(unaff_r7 + 0x28);
        goto LAB_0ca3ebae;
      }
      piVar23 = (int *)*piVar19;
    } while (uVar11 != piVar19[6]);
    piVar12 = (int *)piVar19[1];
    if (piVar12 == (int *)0x0) {
      if (piVar23 != (int *)0x0) {
        piVar23[1] = 0;
        *(int **)(unaff_r7 + 0x40) = piVar19;
        goto LAB_0ca3e5a8;
      }
      *(int **)(unaff_r7 + 0x40) = piVar19;
      piVar23 = piVar19;
    }
    else {
      *piVar12 = (int)piVar23;
      if (piVar23 == (int *)0x0) {
        piVar23 = *(int **)(unaff_r7 + 0x40);
        *(int **)(unaff_r7 + 0x40) = piVar19;
        piVar7 = piVar12;
      }
      else {
        piVar23[1] = (int)piVar12;
        piVar23 = *(int **)(unaff_r7 + 0x40);
        *(int **)(unaff_r7 + 0x40) = piVar19;
      }
LAB_0ca3e5a8:
      *piVar19 = (int)piVar23;
      piVar19[1] = 0;
      piVar23[1] = (int)piVar19;
      piVar23 = piVar7;
    }
    piVar19 = piVar19 + 2;
LAB_0ca3e5b4:
    if ((*(short *)((int)piVar19 + 0xe) == 0) && (*piVar19 == 0)) {
      piVar19 = (int *)0x0;
    }
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x38) + uVar18 * 8);
    if (*(uint *)(iVar10 + 0x14) < uVar11) {
      puVar16 = *(undefined4 **)(unaff_r7 + 0x40);
      iVar13 = -0x16;
      FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
      goto LAB_0ca3e5fc;
    }
    iVar13 = FUN_0ca41c00(iVar8,piVar19,*(int *)(iVar10 + 0xc) + uVar11,0);
    if (iVar13 < 0) break;
  }
  puVar16 = *(undefined4 **)(unaff_r7 + 0x40);
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x38));
LAB_0ca3e5fc:
  while( true ) {
    puVar21 = (undefined4 *)*puVar16;
    puVar15 = (undefined4 *)puVar16[1];
    while (puVar15 != (undefined4 *)0x0) {
      *puVar15 = puVar21;
      if (puVar21 != (undefined4 *)0x0) {
        puVar21[1] = puVar15;
      }
      FUN_0ca57f88(puVar16);
      puVar21 = (undefined4 *)*puVar16;
      puVar15 = (undefined4 *)puVar16[1];
    }
    if (puVar21 == (undefined4 *)0x0) break;
    puVar21[1] = 0;
    FUN_0ca57f88(puVar16);
    puVar16 = puVar21;
  }
  goto LAB_0ca3ed2e;
  while( true ) {
    uVar25 = uVar25 + 1;
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x34) + 0x14);
    iVar8 = uVar11 * -0x55555555;
    puVar21 = puVar24;
    if (uVar11 / 0xc <= uVar25) break;
LAB_0ca3e66a:
    uVar18 = uVar25 & 0xff;
    *(uint *)(unaff_r7 + 0x38) = uVar18 * 3;
    iVar8 = *(int *)(unaff_r7 + 0x40) + uVar18 * 0xc;
    if (uVar18 == 0) {
      if ((int)-(uint)(0xfffff3ff < uVar25 * 0xc) < (int)(uint)(uVar11 < uVar25 * 0xc + 0xc00)) {
        iVar13 = uVar11 + uVar25 * -0xc;
      }
      else {
        iVar13 = 0xc00;
      }
      iVar13 = FUN_0ca3f3f4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x40),iVar13);
      if (iVar13 < 0) {
LAB_0ca3eb90:
        FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
        if (puVar16 == (undefined4 *)0x0) {
          return iVar13;
        }
        goto LAB_0ca3e70e;
      }
    }
    uVar11 = *(uint *)(iVar8 + 4) >> 8;
    puVar15 = puVar16;
    do {
      puVar9 = puVar15;
      if (puVar9 == (undefined4 *)0x0) {
        if (*(int *)(unaff_r7 + 0x24) < 0x100) {
          puVar9 = (undefined4 *)FUN_0ca57fd4(0x1c);
          if (puVar9 == (undefined4 *)0x0) {
            iVar13 = -0xc;
            goto LAB_0ca3eb90;
          }
          *(undefined4 **)(unaff_r7 + 0x20) = puVar21;
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
        }
        else {
          puVar9 = puVar21;
          if (puVar21 == (undefined4 *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
          }
          else {
            puVar15 = (undefined4 *)puVar21[1];
            *(undefined4 **)(unaff_r7 + 0x20) = puVar15;
            if (puVar15 == (undefined4 *)0x0) {
              puVar16 = (undefined4 *)0x0;
            }
            else {
              *puVar15 = 0;
            }
            *puVar21 = 0;
            puVar21[1] = 0;
          }
        }
        uVar1 = *(ushort *)((int)unaff_r9 + 0x92);
        iVar13 = unaff_r9[0x19];
        *(undefined4 **)(unaff_r7 + 0x28) = puVar9 + 2;
        iVar13 = FUN_0ca3f6e8(unaff_r9,uVar11,puVar9 + 2,iVar13 + (uint)uVar1 * 0x28);
        uVar22 = *(undefined4 *)(unaff_r7 + 0x28);
        if (-1 < iVar13) {
          uVar17 = *(undefined4 *)
                    (unaff_r9[0x19] + (uint)*(ushort *)(unaff_r9 + 0x25) * 0x28 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x28) = uVar22;
          iVar13 = FUN_0ca3f720(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r9,uVar22,uVar17);
          piVar7 = *(int **)(unaff_r7 + 0x28);
          if ((-1 < iVar13) || (iVar13 == -3)) {
            puVar9[1] = 0;
            *puVar9 = puVar16;
            puVar9[6] = uVar11;
            puVar24 = puVar9;
            if (puVar16 != (undefined4 *)0x0) {
              puVar16[1] = puVar9;
              puVar24 = *(undefined4 **)(unaff_r7 + 0x20);
            }
            goto LAB_0ca3e6c0;
          }
        }
        FUN_0ca57f88(puVar9);
        goto LAB_0ca3eb90;
      }
      puVar15 = (undefined4 *)*puVar9;
    } while (uVar11 != puVar9[6]);
    puVar24 = (undefined4 *)puVar9[1];
    if (puVar24 == (undefined4 *)0x0) {
      puVar24 = puVar9;
      if (puVar15 != (undefined4 *)0x0) {
        puVar15[1] = 0;
        puVar16 = puVar15;
        puVar24 = puVar21;
        goto LAB_0ca3e6b4;
      }
    }
    else {
      *puVar24 = puVar15;
      if (puVar15 != (undefined4 *)0x0) {
        puVar15[1] = puVar24;
        puVar24 = puVar21;
      }
LAB_0ca3e6b4:
      *puVar9 = puVar16;
      puVar9[1] = 0;
      puVar16[1] = puVar9;
    }
    piVar7 = puVar9 + 2;
LAB_0ca3e6c0:
    if ((*(short *)((int)piVar7 + 0xe) == 0) && (*piVar7 == 0)) {
      piVar7 = (int *)0x0;
    }
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x38) * 4);
    puVar16 = puVar9;
    if (*(uint *)(iVar10 + 0x14) < uVar11) {
      FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40));
      iVar13 = -0x16;
      goto LAB_0ca3e70e;
    }
    uVar27 = FUN_0ca41ef0(iVar8,piVar7,*(int *)(iVar10 + 0xc) + uVar11,0);
    iVar8 = (int)((ulonglong)uVar27 >> 0x20);
    iVar13 = (int)uVar27;
    if (iVar13 < 0) break;
  }
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x40),iVar8);
LAB_0ca3e70e:
  while( true ) {
    puVar21 = (undefined4 *)*puVar16;
    puVar15 = (undefined4 *)puVar16[1];
    while (puVar15 != (undefined4 *)0x0) {
      *puVar15 = puVar21;
      if (puVar21 != (undefined4 *)0x0) {
        puVar21[1] = puVar15;
      }
      FUN_0ca57f88(puVar16);
      puVar21 = (undefined4 *)*puVar16;
      puVar15 = (undefined4 *)puVar16[1];
    }
    if (puVar21 == (undefined4 *)0x0) break;
    puVar21[1] = 0;
    FUN_0ca57f88(puVar16);
    puVar16 = puVar21;
  }
LAB_0ca3ed2e:
  FUN_0ca57f88(puVar16);
  goto FUN_0ca3e502;
}


