// FUN_0c66f8fc @ 0xc66f8fc  (thumb)

void FUN_0c66f8fc(undefined4 param_1,int param_2,undefined1 param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r4;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint *unaff_r7;
  byte *pbVar16;
  uint uVar17;
  uint unaff_r10;
  uint uVar18;
  char in_ZR;
  bool bVar19;
  
  if (in_ZR == '\0') {
    uVar2 = 0xff;
    param_3 = 0xf;
  }
  else {
    uVar2 = 0xf0;
  }
  if ((int)(param_4 << 0x1a) < 0) {
    *(undefined1 *)(unaff_r4 + 0x78) = uVar2;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x78) = param_3;
  }
  uVar2 = (undefined1)(param_4 & 0x40);
  if ((param_4 & 0x40) == 0) {
    uVar3 = 0xf0;
  }
  else {
    uVar2 = 0xf;
    uVar3 = 0xff;
  }
  bVar1 = *(byte *)(unaff_r4 + 0x10);
  uVar11 = (uint)bVar1;
  if ((int)(param_4 << 0x18) < 0) {
    *(undefined1 *)(unaff_r4 + 0x79) = uVar3;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x79) = uVar2;
  }
  bVar4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar2 = 0xf0;
  }
  else {
    uVar2 = 0xff;
    bVar4 = 0xf;
  }
  if ((int)(uVar11 << 0x1e) < 0) {
    *(undefined1 *)(unaff_r4 + 0x7a) = uVar2;
  }
  else {
    *(byte *)(unaff_r4 + 0x7a) = bVar4;
  }
  bVar4 = bVar1 & 4;
  if ((bVar1 & 4) == 0) {
    uVar2 = 0xf0;
  }
  else {
    uVar2 = 0xff;
    bVar4 = 0xf;
  }
  if ((int)(uVar11 << 0x1c) < 0) {
    *(undefined1 *)(unaff_r4 + 0x7b) = uVar2;
  }
  else {
    *(byte *)(unaff_r4 + 0x7b) = bVar4;
  }
  bVar4 = bVar1 & 0x10;
  if ((bVar1 & 0x10) == 0) {
    uVar2 = 0xf0;
  }
  else {
    uVar2 = 0xff;
    bVar4 = 0xf;
  }
  if ((int)(uVar11 << 0x1a) < 0) {
    *(undefined1 *)(unaff_r4 + 0x7c) = uVar2;
  }
  else {
    *(byte *)(unaff_r4 + 0x7c) = bVar4;
  }
  bVar4 = bVar1 & 0x40;
  if ((bVar1 & 0x40) == 0) {
    uVar2 = 0xf0;
  }
  else {
    uVar2 = 0xff;
    bVar4 = 0xf;
  }
  bVar19 = (int)(uVar11 << 0x18) < 0;
  if (bVar19) {
    *(undefined1 *)(unaff_r4 + 0x7d) = uVar2;
  }
  uVar11 = (uint)*(byte *)(unaff_r4 + 100);
  if (!bVar19) {
    *(byte *)(unaff_r4 + 0x7d) = bVar4;
  }
  uVar15 = unaff_r10 + (*(byte *)(unaff_r4 + 0x13) + 2) * 8;
  *(undefined1 *)(unaff_r4 + 0x76) = 0xff;
  if (uVar11 == 0) {
    *unaff_r7 = 8;
  }
  else {
    *unaff_r7 = 8;
    uVar15 = *(byte *)(unaff_r4 + 0x168) + uVar15 & 0xffff;
    if (((((uVar11 != 1) && (uVar15 = *(byte *)(unaff_r4 + 0x16c) + uVar15 & 0xffff, uVar11 != 2))
         && (uVar15 = *(byte *)(unaff_r4 + 0x170) + uVar15 & 0xffff, uVar11 != 3)) &&
        ((uVar15 = *(byte *)(unaff_r4 + 0x174) + uVar15 & 0xffff, uVar11 != 4 &&
         (uVar15 = *(byte *)(unaff_r4 + 0x178) + uVar15 & 0xffff, uVar11 != 5)))) &&
       (uVar15 = *(byte *)(unaff_r4 + 0x17c) + uVar15 & 0xffff, uVar11 != 6)) {
      uVar5 = 6;
      do {
        iVar6 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        uVar15 = uVar15 + *(byte *)(iVar6 + 0x201289b0) & 0xffff;
      } while ((uVar5 & 0xff) < uVar11);
    }
    if (param_2 != 0) {
      uVar11 = (param_2 + 1) * 0x80;
      if (uVar11 <= uVar15) {
        uVar15 = uVar11;
      }
      uVar11 = param_2 << 7;
      goto LAB_0c66fa32;
    }
  }
  if (0x7f < uVar15) {
    uVar15 = 0x80;
  }
  uVar11 = 0x40;
LAB_0c66fa32:
  if (unaff_r10 != 0) {
    uVar5 = 0;
    uVar12 = 0x40;
    uVar17 = 0;
    uVar13 = 0;
    uVar8 = 0;
    unaff_r7[1] = 0;
    do {
      iVar6 = uVar8 * 5 + unaff_r4;
      iVar9 = unaff_r4 + (*(byte *)(iVar6 + 0xd0) + 0x2e) * 4;
      bVar1 = *(byte *)(iVar9 + 6);
      uVar7 = (uint)bVar1;
      iVar6 = *(byte *)(iVar6 + 0xd1) + 1;
      bVar4 = *(byte *)(iVar9 + 7);
      uVar10 = (uint)bVar4;
      if ((int)(uVar7 + iVar6 * -8) < 0 == SBORROW4(uVar7,iVar6 * 8)) {
        if ((int)((short)(ushort)bVar4 * 8 + uVar12) <= (int)uVar11) {
          uVar7 = 8;
          goto LAB_0c66fa5a;
        }
        uVar12 = uVar12 + uVar10 & 0xffff;
        if (uVar11 < uVar12) {
LAB_0c66fdc6:
          uVar13 = 1;
          uVar5 = 0;
          unaff_r7[1] = uVar8;
          uVar7 = uVar13;
          break;
        }
        uVar12 = uVar12 + uVar10 & 0xffff;
        if (uVar11 < uVar12) {
LAB_0c66fdba:
          uVar13 = 1;
          uVar5 = 1;
          unaff_r7[1] = uVar8;
          uVar7 = 2;
          break;
        }
        uVar12 = uVar12 + uVar10 & 0xffff;
        if (uVar11 < uVar12) {
          uVar5 = 2;
          uVar7 = 3;
          uVar13 = 1;
          unaff_r7[1] = uVar8;
LAB_0c66fa64:
          uVar17 = uVar7;
          if (uVar11 < uVar12) break;
        }
        else {
          uVar7 = 8;
LAB_0c66faca:
          uVar12 = uVar12 + uVar10 & 0xffff;
          if (uVar11 < uVar12) {
            uVar13 = 1;
            uVar5 = 3;
            unaff_r7[1] = uVar8;
            uVar7 = 4;
            break;
          }
          uVar17 = uVar7;
          if (uVar7 != 4) {
            uVar12 = uVar12 + uVar10 & 0xffff;
            if (uVar11 < uVar12) {
              uVar13 = 1;
              uVar5 = 4;
              unaff_r7[1] = uVar8;
              uVar7 = 5;
              break;
            }
            if (uVar7 == 5) goto joined_r0x0c66fa6a;
            uVar12 = uVar12 + uVar10 & 0xffff;
            if (uVar11 < uVar12) {
              uVar13 = 1;
              uVar5 = 5;
              unaff_r7[1] = uVar8;
              uVar7 = 6;
              break;
            }
            if (uVar7 != 6) {
              uVar12 = uVar12 + uVar10 & 0xffff;
              if (uVar11 < uVar12) {
                uVar13 = 1;
                uVar5 = 6;
                unaff_r7[1] = uVar8;
                uVar7 = 7;
                break;
              }
              if (uVar7 == 8) {
                uVar12 = uVar10 + uVar12 & 0xffff;
                if (uVar11 < uVar12) {
                  uVar13 = 1;
                  uVar5 = 7;
                  unaff_r7[1] = uVar8;
                  break;
                }
              }
              else {
                uVar17 = 7;
              }
            }
          }
        }
      }
      else {
        uVar7 = uVar7 & 7;
        if ((int)(uVar7 * uVar10 + uVar12) <= (int)uVar11) {
LAB_0c66fa5a:
          uVar8 = uVar8 + 1 & 0xff;
          uVar12 = uVar10 * uVar7 + uVar12 & 0xffff;
          uVar7 = uVar17;
          goto LAB_0c66fa64;
        }
        if ((bVar1 & 7) == 0) goto LAB_0c66fa64;
        uVar12 = uVar12 + uVar10 & 0xffff;
        if (uVar11 < uVar12) goto LAB_0c66fdc6;
        uVar17 = uVar7;
        if (uVar7 != 1) {
          uVar12 = uVar12 + uVar10 & 0xffff;
          if (uVar11 < uVar12) goto LAB_0c66fdba;
          if (uVar7 != 2) {
            uVar12 = uVar12 + uVar10 & 0xffff;
            if (uVar11 < uVar12) {
              uVar13 = 1;
              uVar5 = 2;
              unaff_r7[1] = uVar8;
              uVar7 = 3;
              break;
            }
            if (uVar7 != 3) goto LAB_0c66faca;
          }
        }
      }
joined_r0x0c66fa6a:
      uVar7 = uVar17;
    } while (uVar8 < unaff_r10);
    if (unaff_r10 != uVar8) {
      if ((uVar12 < uVar15) && (uVar8 < unaff_r10)) {
        uVar11 = unaff_r7[1];
        do {
          while( true ) {
            iVar6 = uVar8 * 5 + unaff_r4;
            iVar9 = unaff_r4 + (*(byte *)(iVar6 + 0xd0) + 0x2e) * 4;
            bVar1 = *(byte *)(iVar9 + 6);
            uVar17 = (uint)bVar1;
            iVar6 = *(byte *)(iVar6 + 0xd1) + 1;
            bVar4 = *(byte *)(iVar9 + 7);
            uVar18 = (uint)bVar4;
            uVar10 = uVar8;
            if ((int)(uVar17 + iVar6 * -8) < 0 == SBORROW4(uVar17,iVar6 * 8)) break;
            uVar17 = uVar17 & 7;
            iVar6 = uVar17 - uVar7;
            if ((int)(uVar18 * iVar6 + uVar12) < (int)uVar15) {
LAB_0c66fb44:
              uVar13 = uVar17 + (uVar13 - uVar7 & 0xff) & 0xff;
              uVar17 = 0;
              uVar12 = (int)(short)(ushort)bVar4 * (int)(short)iVar6 + uVar12 & 0xffff;
              uVar10 = uVar8 + 1 & 0xff;
              uVar11 = uVar8;
            }
            else if ((bVar1 & 7) != 0) {
              uVar12 = uVar12 + uVar18 & 0xffff;
              if (uVar12 < uVar15) {
                if (uVar17 != 1) {
                  uVar12 = uVar12 + uVar18 & 0xffff;
                  if (uVar15 <= uVar12) goto LAB_0c66fdd4;
                  if (uVar17 != 2) {
                    uVar12 = uVar12 + uVar18 & 0xffff;
                    if (uVar15 <= uVar12) goto LAB_0c66fe32;
                    if (uVar17 != 3) goto LAB_0c66fbce;
                  }
                }
                goto LAB_0c66fc16;
              }
LAB_0c66fde4:
              uVar13 = uVar13 + 1 & 0xff;
              uVar11 = uVar8;
              goto LAB_0c66fc1a;
            }
LAB_0c66fb62:
            if ((uVar15 <= uVar12) || (uVar8 = uVar10, uVar7 = uVar17, unaff_r10 <= uVar10))
            goto LAB_0c66fc1a;
          }
          iVar6 = 8 - uVar7;
          if ((int)(uVar18 * iVar6 + uVar12) < (int)uVar15) {
            uVar17 = 8;
            goto LAB_0c66fb44;
          }
          uVar12 = uVar12 + uVar18 & 0xffff;
          if (uVar15 <= uVar12) goto LAB_0c66fde4;
          uVar12 = uVar12 + uVar18 & 0xffff;
          if (uVar15 <= uVar12) {
LAB_0c66fdd4:
            uVar17 = 1;
LAB_0c66fdd8:
            uVar13 = uVar17 + (uVar13 + 1 & 0xff) & 0xff;
            uVar11 = uVar8;
            goto LAB_0c66fb62;
          }
          uVar12 = uVar12 + uVar18 & 0xffff;
          if (uVar15 <= uVar12) {
LAB_0c66fe32:
            uVar17 = 2;
            goto LAB_0c66fdd8;
          }
          uVar17 = 8;
LAB_0c66fbce:
          uVar12 = uVar12 + uVar18 & 0xffff;
          if (uVar15 <= uVar12) {
            uVar17 = 3;
            goto LAB_0c66fdd8;
          }
          if (uVar17 != 4) {
            uVar12 = uVar12 + uVar18 & 0xffff;
            if (uVar15 <= uVar12) {
              uVar17 = 4;
              goto LAB_0c66fdd8;
            }
            if (uVar17 != 5) {
              uVar12 = uVar12 + uVar18 & 0xffff;
              if (uVar15 <= uVar12) {
                uVar17 = 5;
                goto LAB_0c66fdd8;
              }
              if (uVar17 != 6) {
                uVar12 = uVar12 + uVar18 & 0xffff;
                if (uVar15 <= uVar12) {
                  uVar17 = 6;
                  goto LAB_0c66fdd8;
                }
                if (uVar17 == 8) {
                  uVar12 = uVar18 + uVar12 & 0xffff;
                  if (uVar15 <= uVar12) {
                    uVar17 = 7;
                    goto LAB_0c66fdd8;
                  }
                }
                else {
                  uVar17 = 7;
                }
              }
            }
          }
LAB_0c66fc16:
          uVar7 = uVar17;
        } while (uVar8 < unaff_r10);
LAB_0c66fc1a:
        if (uVar13 == 0) {
          return;
        }
        *(undefined1 *)(unaff_r4 + *unaff_r7 + 0x76) = 0;
        if (uVar11 < unaff_r7[1]) {
          return;
        }
      }
      else {
        if (uVar13 == 0) {
          return;
        }
        uVar11 = unaff_r7[1];
        *(undefined1 *)(unaff_r4 + *unaff_r7 + 0x76) = 0;
      }
      uVar15 = 0;
      uVar12 = unaff_r7[1];
      uVar8 = *unaff_r7;
      do {
        iVar9 = uVar12 * 5 + unaff_r4;
        iVar6 = unaff_r4 + (*(byte *)(iVar9 + 0xd0) + 0x2e) * 4;
        uVar13 = (uint)*(byte *)(iVar6 + 6);
        iVar9 = *(byte *)(iVar9 + 0xd1) + 1;
        if ((int)(uVar13 + iVar9 * -8) < 0 == SBORROW4(uVar13,iVar9 * 8)) {
          uVar13 = 8;
        }
        else {
          uVar13 = uVar13 & 7;
        }
        uVar17 = (uint)*(byte *)(iVar6 + 7);
        if (uVar5 < uVar13) {
          pbVar16 = (byte *)(uVar5 + 0x2cd50259 + ((uVar13 - uVar5) - 1 & 0xff));
          iVar6 = uVar12 * 5;
          pbVar14 = (byte *)(uVar5 + 0x2cd50258);
LAB_0c66fc8a:
          do {
            if (uVar17 != 0) {
              uVar5 = (uint)(*(byte *)(unaff_r4 + iVar6 + 0xd2) & *pbVar14);
              if (uVar5 == 0) {
                do {
                  uVar15 = uVar15 + 1 & 0xff;
                  if (uVar15 == 8) {
                    uVar8 = uVar8 + 1 & 0xff;
                    if (uVar8 < 0x10) {
                      *(undefined1 *)(unaff_r4 + uVar8 + 0x76) = 0;
                    }
                    uVar5 = uVar5 + 1;
                    if (uVar17 == uVar5) goto LAB_0c66fd80;
                    uVar15 = 1;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 != uVar17);
              }
              else {
                uVar5 = 0;
                *unaff_r7 = (uint)pbVar16;
                unaff_r7[1] = uVar12;
                do {
                  if (uVar8 < 0x10) goto LAB_0c66fcb6;
                  while (uVar15 = uVar15 + 1 & 0xff, uVar15 == 8) {
                    uVar8 = uVar8 + 1 & 0xff;
                    uVar5 = uVar5 + 1;
                    if (0xf < uVar8) {
                      if (uVar17 == uVar5) {
LAB_0c66fd7c:
                        pbVar16 = (byte *)*unaff_r7;
                        uVar12 = unaff_r7[1];
                        goto LAB_0c66fd80;
                      }
                      uVar15 = 1;
                      break;
                    }
                    *(undefined1 *)(unaff_r4 + uVar8 + 0x76) = 0;
                    uVar15 = 0;
                    if (uVar5 == uVar17) goto LAB_0c66fd7c;
LAB_0c66fcb6:
                    *(byte *)(unaff_r4 + uVar8 + 0x76) =
                         *(byte *)(unaff_r4 + uVar8 + 0x76) | (byte)(1 << uVar15);
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar17 != uVar5);
                pbVar16 = (byte *)*unaff_r7;
                uVar12 = unaff_r7[1];
              }
            }
            pbVar14 = pbVar14 + 1;
          } while (pbVar16 != pbVar14);
        }
LAB_0c66fd0e:
        uVar12 = uVar12 + 1 & 0xff;
        uVar5 = 0;
      } while (uVar12 <= uVar11);
    }
  }
  return;
LAB_0c66fd80:
  pbVar14 = pbVar14 + 1;
  uVar15 = 0;
  if (pbVar16 == pbVar14) goto LAB_0c66fd0e;
  goto LAB_0c66fc8a;
}


