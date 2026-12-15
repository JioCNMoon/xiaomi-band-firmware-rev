// FUN_0c9ac0c4 @ 0xc9ac0c4  (thumb)

void FUN_0c9ac0c4(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  uint uStack_30;
  uint uStack_2c;
  
  uVar7 = (uint)bRam2011f40f;
  uRam2011f426 = 0;
  uRam2011f42a = 0;
  uRam2011f42e = 0;
  uRam2011f432 = 0;
  if (uVar7 == 0) {
    uVar15 = (uint)bRam2011f3bf;
    bVar9 = bRam2011f3bf & 4;
    if ((bRam2011f3bf & 4) == 0) {
      bVar1 = 0xf0;
    }
    else {
      bVar1 = 0xff;
      bVar9 = 0xf;
    }
    if (-1 < (int)(uVar15 << 0x1c)) {
      bVar1 = bVar9;
    }
    bVar9 = bRam2011f3bf & 0x10;
    if ((bRam2011f3bf & 0x10) == 0) {
      bVar2 = 0xf0;
    }
    else {
      bVar2 = 0xff;
      bVar9 = 0xf;
    }
    if (-1 < (int)(uVar15 << 0x1a)) {
      bVar2 = bVar9;
    }
    bVar9 = bRam2011f3bf & 0x40;
    if ((bRam2011f3bf & 0x40) == 0) {
      bVar3 = 0xf0;
    }
    else {
      bVar9 = 0xf;
      bVar3 = 0xff;
    }
    uVar16 = (uint)bRam2011f3c0;
    if ((int)(uVar15 << 0x18) < 0) {
      bVar9 = bVar3;
    }
    bVar3 = bRam2011f3c0 & 1;
    if ((bRam2011f3c0 & 1) == 0) {
      bVar10 = 0xf0;
    }
    else {
      bVar10 = 0xff;
      bVar3 = 0xf;
    }
    if (-1 < (int)(uVar16 << 0x1e)) {
      bVar10 = bVar3;
    }
    bVar3 = bRam2011f3c0 & 4;
    if ((bRam2011f3c0 & 4) == 0) {
      bVar11 = 0xf0;
    }
    else {
      bVar11 = 0xff;
      bVar3 = 0xf;
    }
    if (-1 < (int)(uVar16 << 0x1c)) {
      bVar11 = bVar3;
    }
    bVar3 = bRam2011f3c0 & 0x10;
    if ((bRam2011f3c0 & 0x10) == 0) {
      bVar12 = 0xf0;
    }
    else {
      bVar12 = 0xff;
      bVar3 = 0xf;
    }
    uRam2011f42a._3_1_ = 0;
    if (-1 < (int)(uVar16 << 0x1a)) {
      bVar12 = bVar3;
    }
    bVar3 = bRam2011f3c0 & 0x40;
    if ((bRam2011f3c0 & 0x40) == 0) {
      bVar13 = 0xf0;
    }
    else {
      bVar13 = 0xff;
      bVar3 = 0xf;
    }
    bVar24 = (int)(uVar16 << 0x18) < 0;
    if (bVar24) {
      uRam2011f42a._3_1_ = bVar13;
    }
    if (!bVar24) {
      uRam2011f42a._3_1_ = bVar3;
    }
    uRam2011f42a = CONCAT13(uRam2011f42a._3_1_,CONCAT12(bVar12,CONCAT11(bVar11,bVar10)));
    uVar15 = (uint)bRam2011f415 + (bRam2011f3c3 + 2) * 8;
    uRam2011f426 = CONCAT31(CONCAT12(bVar9,CONCAT11(bVar2,bVar1)),0xff);
    if (bRam2011f414 == 0) {
      uStack_30 = 8;
    }
    else {
      uStack_30 = 8;
LAB_0c9ac1d0:
      uVar16 = (uint)bRam2011f414;
      uVar15 = bRam2011f518 + uVar15;
      if (((((uVar16 != 1) && (uVar15 = bRam2011f51c + uVar15, uVar16 != 2)) &&
           (uVar15 = bRam2011f520 + uVar15, uVar16 != 3)) &&
          ((uVar15 = bRam2011f524 + uVar15 & 0xffff, uVar16 != 4 &&
           (uVar15 = bRam2011f528 + uVar15 & 0xffff, uVar16 != 5)))) &&
         (uVar15 = bRam2011f52c + uVar15 & 0xffff, uVar16 != 6)) {
        uVar4 = 6;
        do {
          iVar6 = uVar4 * 4;
          uVar4 = uVar4 + 1;
          uVar15 = uVar15 + *(byte *)(iVar6 + 0x2011f518) & 0xffff;
        } while ((uVar4 & 0xff) < uVar16);
      }
      if (uVar7 != 0) goto LAB_0c9ac59c;
    }
    if (0x7f < uVar15) {
      uVar15 = 0x80;
    }
    uVar7 = 0x40;
  }
  else {
    uVar15 = (uint)bRam2011f415 + (bRam2011f3c3 + 2) * 8;
    if (bRam2011f414 != 0) {
      uStack_30 = 0;
      goto LAB_0c9ac1d0;
    }
    uStack_30 = 0;
LAB_0c9ac59c:
    uVar16 = (uVar7 + 1) * 0x80;
    if (uVar16 <= uVar15) {
      uVar15 = uVar16;
    }
    uVar7 = uVar7 << 7;
  }
  uVar16 = (uint)bRam2011f415;
  if (uVar16 != 0) {
    uVar4 = 0;
    uVar17 = 0x40;
    uVar21 = 0;
    uVar18 = 0;
    uVar8 = 0;
    uStack_2c = 0;
    do {
      iVar6 = (*(byte *)(uVar8 * 5 + 0x2011f480) + 0x2e) * 4;
      bVar9 = *(byte *)(iVar6 + 0x2011f3b6);
      uVar5 = (uint)bVar9;
      iVar22 = *(byte *)(uVar8 * 5 + 0x2011f481) + 1;
      bVar1 = *(byte *)(iVar6 + 0x2011f3b7);
      uVar14 = (uint)bVar1;
      if ((int)(uVar5 + iVar22 * -8) < 0 == SBORROW4(uVar5,iVar22 * 8)) {
        if ((short)(ushort)bVar1 * 8 + uVar17 <= uVar7) {
          uVar5 = 8;
          goto LAB_0c9ac266;
        }
        uVar17 = uVar17 + uVar14 & 0xffff;
        if (uVar7 < uVar17) {
LAB_0c9ac5d2:
          uVar18 = 1;
          uVar4 = 0;
          uVar5 = uVar18;
          uStack_2c = uVar8;
          break;
        }
        uVar17 = uVar17 + uVar14 & 0xffff;
        if (uVar7 < uVar17) {
LAB_0c9ac5c6:
          uVar18 = 1;
          uVar4 = 1;
          uVar5 = 2;
          uStack_2c = uVar8;
          break;
        }
        uVar17 = uVar17 + uVar14 & 0xffff;
        if (uVar7 < uVar17) {
          uVar4 = 2;
          uVar5 = 3;
          uVar18 = 1;
          uStack_2c = uVar8;
LAB_0c9ac270:
          uVar21 = uVar5;
          if (uVar7 < uVar17) break;
        }
        else {
          uVar5 = 8;
LAB_0c9ac2d6:
          uVar17 = uVar17 + uVar14 & 0xffff;
          if (uVar7 < uVar17) {
            uVar18 = 1;
            uVar4 = 3;
            uVar5 = 4;
            uStack_2c = uVar8;
            break;
          }
          uVar21 = uVar5;
          if (uVar5 != 4) {
            uVar17 = uVar17 + uVar14 & 0xffff;
            if (uVar7 < uVar17) {
              uVar18 = 1;
              uVar4 = 4;
              uVar5 = 5;
              uStack_2c = uVar8;
              break;
            }
            if (uVar5 == 5) goto joined_r0x0c9ac276;
            uVar17 = uVar17 + uVar14 & 0xffff;
            if (uVar7 < uVar17) {
              uVar18 = 1;
              uVar4 = 5;
              uVar5 = 6;
              uStack_2c = uVar8;
              break;
            }
            if (uVar5 != 6) {
              uVar17 = uVar17 + uVar14 & 0xffff;
              if (uVar7 < uVar17) {
                uVar18 = 1;
                uVar4 = 6;
                uVar5 = 7;
                uStack_2c = uVar8;
                break;
              }
              if (uVar5 == 8) {
                uVar17 = uVar14 + uVar17 & 0xffff;
                if (uVar7 < uVar17) {
                  uVar18 = 1;
                  uVar4 = 7;
                  uStack_2c = uVar8;
                  break;
                }
              }
              else {
                uVar21 = 7;
              }
            }
          }
        }
      }
      else {
        uVar5 = uVar5 & 7;
        if (uVar5 * uVar14 + uVar17 <= uVar7) {
LAB_0c9ac266:
          uVar8 = uVar8 + 1 & 0xff;
          uVar17 = uVar14 * uVar5 + uVar17 & 0xffff;
          uVar5 = uVar21;
          goto LAB_0c9ac270;
        }
        if ((bVar9 & 7) == 0) goto LAB_0c9ac270;
        uVar17 = uVar17 + uVar14 & 0xffff;
        if (uVar7 < uVar17) goto LAB_0c9ac5d2;
        uVar21 = uVar5;
        if (uVar5 != 1) {
          uVar17 = uVar17 + uVar14 & 0xffff;
          if (uVar7 < uVar17) goto LAB_0c9ac5c6;
          if (uVar5 != 2) {
            uVar17 = uVar17 + uVar14 & 0xffff;
            if (uVar7 < uVar17) {
              uVar18 = 1;
              uVar4 = 2;
              uVar5 = 3;
              uStack_2c = uVar8;
              break;
            }
            if (uVar5 != 3) goto LAB_0c9ac2d6;
          }
        }
      }
joined_r0x0c9ac276:
      uVar5 = uVar21;
    } while (uVar8 < uVar16);
    if (uVar16 != uVar8) {
      uVar7 = uStack_2c;
      if ((uVar17 < uVar15) && (uVar8 < uVar16)) {
        do {
          while( true ) {
            iVar6 = (*(byte *)(uVar8 * 5 + 0x2011f480) + 0x2e) * 4;
            bVar9 = *(byte *)(iVar6 + 0x2011f3b6);
            uVar21 = (uint)bVar9;
            iVar22 = *(byte *)(uVar8 * 5 + 0x2011f481) + 1;
            bVar1 = *(byte *)(iVar6 + 0x2011f3b7);
            uVar23 = (uint)bVar1;
            uVar14 = uVar8;
            if ((int)(uVar21 + iVar22 * -8) < 0 == SBORROW4(uVar21,iVar22 * 8)) break;
            uVar21 = uVar21 & 7;
            iVar6 = uVar21 - uVar5;
            if ((int)(uVar23 * iVar6 + uVar17) < (int)uVar15) {
LAB_0c9ac350:
              uVar18 = uVar21 + (uVar18 - uVar5 & 0xff) & 0xff;
              uVar21 = 0;
              uVar17 = (int)(short)(ushort)bVar1 * (int)(short)iVar6 + uVar17 & 0xffff;
              uVar14 = uVar8 + 1 & 0xff;
              uVar7 = uVar8;
            }
            else if ((bVar9 & 7) != 0) {
              uVar17 = uVar17 + uVar23 & 0xffff;
              if (uVar17 < uVar15) {
                if (uVar21 != 1) {
                  uVar17 = uVar17 + uVar23 & 0xffff;
                  if (uVar15 <= uVar17) goto LAB_0c9ac5e0;
                  if (uVar21 != 2) {
                    uVar17 = uVar17 + uVar23 & 0xffff;
                    if (uVar15 <= uVar17) goto LAB_0c9ac63e;
                    if (uVar21 != 3) goto LAB_0c9ac3da;
                  }
                }
                goto LAB_0c9ac422;
              }
LAB_0c9ac5f0:
              uVar18 = uVar18 + 1 & 0xff;
              uVar7 = uVar8;
              goto LAB_0c9ac426;
            }
LAB_0c9ac36e:
            if ((uVar15 <= uVar17) || (uVar8 = uVar14, uVar5 = uVar21, uVar16 <= uVar14))
            goto LAB_0c9ac426;
          }
          iVar6 = 8 - uVar5;
          if ((int)(uVar23 * iVar6 + uVar17) < (int)uVar15) {
            uVar21 = 8;
            goto LAB_0c9ac350;
          }
          uVar17 = uVar17 + uVar23 & 0xffff;
          if (uVar15 <= uVar17) goto LAB_0c9ac5f0;
          uVar17 = uVar17 + uVar23 & 0xffff;
          if (uVar15 <= uVar17) {
LAB_0c9ac5e0:
            uVar21 = 1;
LAB_0c9ac5e4:
            uVar18 = uVar21 + (uVar18 + 1 & 0xff) & 0xff;
            uVar7 = uVar8;
            goto LAB_0c9ac36e;
          }
          uVar17 = uVar17 + uVar23 & 0xffff;
          if (uVar15 <= uVar17) {
LAB_0c9ac63e:
            uVar21 = 2;
            goto LAB_0c9ac5e4;
          }
          uVar21 = 8;
LAB_0c9ac3da:
          uVar17 = uVar17 + uVar23 & 0xffff;
          if (uVar15 <= uVar17) {
            uVar21 = 3;
            goto LAB_0c9ac5e4;
          }
          if (uVar21 != 4) {
            uVar17 = uVar17 + uVar23 & 0xffff;
            if (uVar15 <= uVar17) {
              uVar21 = 4;
              goto LAB_0c9ac5e4;
            }
            if (uVar21 != 5) {
              uVar17 = uVar17 + uVar23 & 0xffff;
              if (uVar15 <= uVar17) {
                uVar21 = 5;
                goto LAB_0c9ac5e4;
              }
              if (uVar21 != 6) {
                uVar17 = uVar17 + uVar23 & 0xffff;
                if (uVar15 <= uVar17) {
                  uVar21 = 6;
                  goto LAB_0c9ac5e4;
                }
                if (uVar21 == 8) {
                  uVar17 = uVar23 + uVar17 & 0xffff;
                  if (uVar15 <= uVar17) {
                    uVar21 = 7;
                    goto LAB_0c9ac5e4;
                  }
                }
                else {
                  uVar21 = 7;
                }
              }
            }
          }
LAB_0c9ac422:
          uVar5 = uVar21;
        } while (uVar8 < uVar16);
LAB_0c9ac426:
        if (uVar18 == 0) {
          uRam2011f42e = 0;
          uRam2011f432 = 0;
          return;
        }
        *(undefined1 *)(uStack_30 + 0x2011f426) = 0;
        if (uVar7 < uStack_2c) {
          return;
        }
      }
      else {
        if (uVar18 == 0) {
          uRam2011f42e = 0;
          uRam2011f432 = 0;
          return;
        }
        *(undefined1 *)(uStack_30 + 0x2011f426) = 0;
      }
      uVar15 = 0;
      do {
        iVar6 = (*(byte *)(uStack_2c * 5 + 0x2011f480) + 0x2e) * 4;
        uVar16 = (uint)*(byte *)(iVar6 + 0x2011f3b6);
        iVar22 = *(byte *)(uStack_2c * 5 + 0x2011f481) + 1;
        if ((int)(uVar16 + iVar22 * -8) < 0 == SBORROW4(uVar16,iVar22 * 8)) {
          uVar16 = 8;
        }
        else {
          uVar16 = uVar16 & 7;
        }
        uVar8 = (uint)*(byte *)(iVar6 + 0x2011f3b7);
        if (uVar4 < uVar16) {
          pbVar20 = (byte *)(uVar4 + 0x2ce1235d + ((uVar16 - uVar4) - 1 & 0xff));
          pbVar19 = (byte *)(uVar4 + 0x2ce1235c);
LAB_0c9ac496:
          do {
            if (uVar8 != 0) {
              uVar16 = (uint)(*(byte *)(uStack_2c * 5 + 0x2011f482) & *pbVar19);
              if (uVar16 == 0) {
                do {
                  uVar15 = uVar15 + 1 & 0xff;
                  if (uVar15 == 8) {
                    uStack_30 = uStack_30 + 1 & 0xff;
                    if (uStack_30 < 0x10) {
                      *(undefined1 *)(uStack_30 + 0x2011f426) = 0;
                    }
                    uVar16 = uVar16 + 1;
                    if (uVar8 == uVar16) goto LAB_0c9ac58c;
                    uVar15 = 1;
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 != uVar8);
              }
              else {
                uVar16 = 0;
                do {
                  if (uStack_30 < 0x10) goto LAB_0c9ac4c2;
                  while (uVar15 = uVar15 + 1 & 0xff, uVar15 == 8) {
                    uStack_30 = uStack_30 + 1 & 0xff;
                    uVar16 = uVar16 + 1;
                    if (0xf < uStack_30) {
                      if (uVar8 == uVar16) goto LAB_0c9ac58c;
                      uVar15 = 1;
                      break;
                    }
                    *(undefined1 *)(uStack_30 + 0x2011f426) = 0;
                    uVar15 = 0;
                    if (uVar16 == uVar8) goto LAB_0c9ac58c;
LAB_0c9ac4c2:
                    *(byte *)(uStack_30 + 0x2011f426) =
                         *(byte *)(uStack_30 + 0x2011f426) | (byte)(1 << uVar15);
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar8 != uVar16);
              }
            }
            pbVar19 = pbVar19 + 1;
          } while (pbVar20 != pbVar19);
        }
LAB_0c9ac51a:
        uStack_2c = uStack_2c + 1 & 0xff;
        uVar4 = 0;
      } while (uStack_2c <= uVar7);
    }
  }
  return;
LAB_0c9ac58c:
  pbVar19 = pbVar19 + 1;
  uVar15 = 0;
  if (pbVar20 == pbVar19) goto LAB_0c9ac51a;
  goto LAB_0c9ac496;
}


