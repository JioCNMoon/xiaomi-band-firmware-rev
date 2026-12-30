// FUN_0c66f8c4 @ 0xc66f8c4  (thumb)

void FUN_0c66f8c4(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint *unaff_r7;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  
  uVar5 = (uint)*(byte *)((int)param_4 + -0x17);
  *param_4 = param_3;
  param_4[1] = param_3;
  param_4[2] = param_3;
  param_4[3] = param_3;
  if (uVar5 == 0) {
    bVar1 = *(byte *)((int)param_4 + -0x67);
    uVar9 = (uint)bVar1;
    uVar16 = (uint)*(byte *)((int)param_4 + -0x11);
    bVar6 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      uVar2 = 0xf0;
    }
    else {
      uVar2 = 0xff;
      bVar6 = 0xf;
    }
    if ((int)(uVar9 << 0x1c) < 0) {
      *(undefined1 *)((int)param_4 + 1) = uVar2;
    }
    else {
      *(byte *)((int)param_4 + 1) = bVar6;
    }
    bVar6 = bVar1 & 0x10;
    if ((bVar1 & 0x10) == 0) {
      uVar2 = 0xf0;
    }
    else {
      uVar2 = 0xff;
      bVar6 = 0xf;
    }
    if ((int)(uVar9 << 0x1a) < 0) {
      *(undefined1 *)((int)param_4 + 2) = uVar2;
    }
    else {
      *(byte *)((int)param_4 + 2) = bVar6;
    }
    bVar6 = bVar1 & 0x40;
    if ((bVar1 & 0x40) == 0) {
      uVar2 = 0xf0;
    }
    else {
      bVar6 = 0xf;
      uVar2 = 0xff;
    }
    bVar1 = *(byte *)((int)param_4 + -0x66);
    uVar10 = (uint)bVar1;
    if ((int)(uVar9 << 0x18) < 0) {
      *(undefined1 *)((int)param_4 + 3) = uVar2;
    }
    else {
      *(byte *)((int)param_4 + 3) = bVar6;
    }
    bVar6 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar2 = 0xf0;
    }
    else {
      uVar2 = 0xff;
      bVar6 = 0xf;
    }
    if ((int)(uVar10 << 0x1e) < 0) {
      *(undefined1 *)(param_4 + 1) = uVar2;
    }
    else {
      *(byte *)(param_4 + 1) = bVar6;
    }
    bVar6 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      uVar2 = 0xf0;
    }
    else {
      uVar2 = 0xff;
      bVar6 = 0xf;
    }
    if ((int)(uVar10 << 0x1c) < 0) {
      *(undefined1 *)((int)param_4 + 5) = uVar2;
    }
    else {
      *(byte *)((int)param_4 + 5) = bVar6;
    }
    bVar6 = bVar1 & 0x10;
    if ((bVar1 & 0x10) == 0) {
      uVar2 = 0xf0;
    }
    else {
      uVar2 = 0xff;
      bVar6 = 0xf;
    }
    if ((int)(uVar10 << 0x1a) < 0) {
      *(undefined1 *)((int)param_4 + 6) = uVar2;
    }
    else {
      *(byte *)((int)param_4 + 6) = bVar6;
    }
    bVar6 = bVar1 & 0x40;
    if ((bVar1 & 0x40) == 0) {
      uVar2 = 0xf0;
    }
    else {
      uVar2 = 0xff;
      bVar6 = 0xf;
    }
    bVar19 = (int)(uVar10 << 0x18) < 0;
    if (bVar19) {
      *(undefined1 *)((int)param_4 + 7) = uVar2;
    }
    uVar10 = (uint)*(byte *)((int)param_4 + -0x12);
    if (!bVar19) {
      *(byte *)((int)param_4 + 7) = bVar6;
    }
    uVar9 = uVar16 + (*(byte *)((int)param_4 + -99) + 2) * 8;
    *(undefined1 *)param_4 = 0xff;
    if (uVar10 == 0) {
      *unaff_r7 = 8;
    }
    else {
      *unaff_r7 = 8;
LAB_0c66f9c4:
      uVar9 = *(byte *)((int)param_4 + 0xf2) + uVar9;
      if (((((uVar10 != 1) && (uVar9 = *(byte *)((int)param_4 + 0xf6) + uVar9, uVar10 != 2)) &&
           (uVar9 = *(byte *)((int)param_4 + 0xfa) + uVar9, uVar10 != 3)) &&
          ((uVar9 = *(byte *)((int)param_4 + 0xfe) + uVar9 & 0xffff, uVar10 != 4 &&
           (uVar9 = *(byte *)((int)param_4 + 0x102) + uVar9 & 0xffff, uVar10 != 5)))) &&
         (uVar9 = *(byte *)((int)param_4 + 0x106) + uVar9 & 0xffff, uVar10 != 6)) {
        uVar3 = 6;
        do {
          iVar17 = uVar3 * 4;
          uVar3 = uVar3 + 1;
          uVar9 = uVar9 + *(byte *)(iVar17 + 0x201289b0) & 0xffff;
        } while ((uVar3 & 0xff) < uVar10);
      }
      if (uVar5 != 0) goto LAB_0c66fd90;
    }
    if (0x7f < uVar9) {
      uVar9 = 0x80;
    }
    uVar5 = 0x40;
  }
  else {
    uVar16 = (uint)*(byte *)((int)param_4 + -0x11);
    uVar10 = (uint)*(byte *)((int)param_4 + -0x12);
    uVar9 = uVar16 + (*(byte *)((int)param_4 + -99) + 2) * 8;
    if (uVar10 != 0) {
      *unaff_r7 = param_3;
      goto LAB_0c66f9c4;
    }
    *unaff_r7 = 0;
LAB_0c66fd90:
    uVar10 = (uVar5 + 1) * 0x80;
    if (uVar10 <= uVar9) {
      uVar9 = uVar10;
    }
    uVar5 = uVar5 << 7;
  }
  if (uVar16 != 0) {
    uVar10 = 0;
    uVar11 = 0x40;
    uVar15 = 0;
    uVar12 = 0;
    uVar3 = 0;
    unaff_r7[1] = 0;
    do {
      uVar7 = (uint)*(byte *)((int)param_4 + uVar3 * 5 + 0x5a);
      uVar4 = (uint)(byte)param_4[uVar7 + 0x12];
      iVar17 = *(byte *)((int)param_4 + uVar3 * 5 + 0x5b) + 1;
      bVar1 = *(byte *)((int)param_4 + (uVar7 + 0x2e) * 4 + -0x6f);
      uVar8 = (uint)bVar1;
      if ((int)(uVar4 + iVar17 * -8) < 0 == SBORROW4(uVar4,iVar17 * 8)) {
        if ((short)(ushort)bVar1 * 8 + uVar11 <= uVar5) {
          uVar4 = 8;
          goto LAB_0c66fa5a;
        }
        uVar11 = uVar11 + uVar8 & 0xffff;
        if (uVar5 < uVar11) {
LAB_0c66fdc6:
          uVar12 = 1;
          uVar10 = 0;
          unaff_r7[1] = uVar3;
          uVar4 = uVar12;
          break;
        }
        uVar11 = uVar11 + uVar8 & 0xffff;
        if (uVar5 < uVar11) {
LAB_0c66fdba:
          uVar12 = 1;
          uVar10 = 1;
          unaff_r7[1] = uVar3;
          uVar4 = 2;
          break;
        }
        uVar11 = uVar11 + uVar8 & 0xffff;
        if (uVar5 < uVar11) {
          uVar10 = 2;
          uVar4 = 3;
          uVar12 = 1;
          unaff_r7[1] = uVar3;
LAB_0c66fa64:
          uVar15 = uVar4;
          if (uVar5 < uVar11) break;
        }
        else {
          uVar4 = 8;
LAB_0c66faca:
          uVar11 = uVar11 + uVar8 & 0xffff;
          if (uVar5 < uVar11) {
            uVar12 = 1;
            uVar10 = 3;
            unaff_r7[1] = uVar3;
            uVar4 = 4;
            break;
          }
          uVar15 = uVar4;
          if (uVar4 != 4) {
            uVar11 = uVar11 + uVar8 & 0xffff;
            if (uVar5 < uVar11) {
              uVar12 = 1;
              uVar10 = 4;
              unaff_r7[1] = uVar3;
              uVar4 = 5;
              break;
            }
            if (uVar4 == 5) goto joined_r0x0c66fa6a;
            uVar11 = uVar11 + uVar8 & 0xffff;
            if (uVar5 < uVar11) {
              uVar12 = 1;
              uVar10 = 5;
              unaff_r7[1] = uVar3;
              uVar4 = 6;
              break;
            }
            if (uVar4 != 6) {
              uVar11 = uVar11 + uVar8 & 0xffff;
              if (uVar5 < uVar11) {
                uVar12 = 1;
                uVar10 = 6;
                unaff_r7[1] = uVar3;
                uVar4 = 7;
                break;
              }
              if (uVar4 == 8) {
                uVar11 = uVar8 + uVar11 & 0xffff;
                if (uVar5 < uVar11) {
                  uVar12 = 1;
                  uVar10 = 7;
                  unaff_r7[1] = uVar3;
                  break;
                }
              }
              else {
                uVar15 = 7;
              }
            }
          }
        }
      }
      else {
        uVar4 = uVar4 & 7;
        if (uVar4 * uVar8 + uVar11 <= uVar5) {
LAB_0c66fa5a:
          uVar3 = uVar3 + 1 & 0xff;
          uVar11 = uVar8 * uVar4 + uVar11 & 0xffff;
          uVar4 = uVar15;
          goto LAB_0c66fa64;
        }
        if (((byte)param_4[uVar7 + 0x12] & 7) == 0) goto LAB_0c66fa64;
        uVar11 = uVar11 + uVar8 & 0xffff;
        if (uVar5 < uVar11) goto LAB_0c66fdc6;
        uVar15 = uVar4;
        if (uVar4 != 1) {
          uVar11 = uVar11 + uVar8 & 0xffff;
          if (uVar5 < uVar11) goto LAB_0c66fdba;
          if (uVar4 != 2) {
            uVar11 = uVar11 + uVar8 & 0xffff;
            if (uVar5 < uVar11) {
              uVar12 = 1;
              uVar10 = 2;
              unaff_r7[1] = uVar3;
              uVar4 = 3;
              break;
            }
            if (uVar4 != 3) goto LAB_0c66faca;
          }
        }
      }
joined_r0x0c66fa6a:
      uVar4 = uVar15;
    } while (uVar3 < uVar16);
    if (uVar16 != uVar3) {
      if ((uVar11 < uVar9) && (uVar3 < uVar16)) {
        uVar5 = unaff_r7[1];
        do {
          while( true ) {
            uVar8 = (uint)*(byte *)((int)param_4 + uVar3 * 5 + 0x5a);
            uVar15 = (uint)(byte)param_4[uVar8 + 0x12];
            iVar17 = *(byte *)((int)param_4 + uVar3 * 5 + 0x5b) + 1;
            bVar1 = *(byte *)((int)param_4 + (uVar8 + 0x2e) * 4 + -0x6f);
            uVar18 = (uint)bVar1;
            uVar7 = uVar3;
            if ((int)(uVar15 + iVar17 * -8) < 0 == SBORROW4(uVar15,iVar17 * 8)) break;
            uVar15 = uVar15 & 7;
            iVar17 = uVar15 - uVar4;
            if ((int)(uVar18 * iVar17 + uVar11) < (int)uVar9) {
LAB_0c66fb44:
              uVar12 = uVar15 + (uVar12 - uVar4 & 0xff) & 0xff;
              uVar15 = 0;
              uVar11 = (int)(short)(ushort)bVar1 * (int)(short)iVar17 + uVar11 & 0xffff;
              uVar7 = uVar3 + 1 & 0xff;
              uVar5 = uVar3;
            }
            else if (((byte)param_4[uVar8 + 0x12] & 7) != 0) {
              uVar11 = uVar11 + uVar18 & 0xffff;
              if (uVar11 < uVar9) {
                if (uVar15 != 1) {
                  uVar11 = uVar11 + uVar18 & 0xffff;
                  if (uVar9 <= uVar11) goto LAB_0c66fdd4;
                  if (uVar15 != 2) {
                    uVar11 = uVar11 + uVar18 & 0xffff;
                    if (uVar9 <= uVar11) goto LAB_0c66fe32;
                    if (uVar15 != 3) goto LAB_0c66fbce;
                  }
                }
                goto LAB_0c66fc16;
              }
LAB_0c66fde4:
              uVar12 = uVar12 + 1 & 0xff;
              uVar5 = uVar3;
              goto LAB_0c66fc1a;
            }
LAB_0c66fb62:
            if ((uVar9 <= uVar11) || (uVar3 = uVar7, uVar4 = uVar15, uVar16 <= uVar7))
            goto LAB_0c66fc1a;
          }
          iVar17 = 8 - uVar4;
          if ((int)(uVar18 * iVar17 + uVar11) < (int)uVar9) {
            uVar15 = 8;
            goto LAB_0c66fb44;
          }
          uVar11 = uVar11 + uVar18 & 0xffff;
          if (uVar9 <= uVar11) goto LAB_0c66fde4;
          uVar11 = uVar11 + uVar18 & 0xffff;
          if (uVar9 <= uVar11) {
LAB_0c66fdd4:
            uVar15 = 1;
LAB_0c66fdd8:
            uVar12 = uVar15 + (uVar12 + 1 & 0xff) & 0xff;
            uVar5 = uVar3;
            goto LAB_0c66fb62;
          }
          uVar11 = uVar11 + uVar18 & 0xffff;
          if (uVar9 <= uVar11) {
LAB_0c66fe32:
            uVar15 = 2;
            goto LAB_0c66fdd8;
          }
          uVar15 = 8;
LAB_0c66fbce:
          uVar11 = uVar11 + uVar18 & 0xffff;
          if (uVar9 <= uVar11) {
            uVar15 = 3;
            goto LAB_0c66fdd8;
          }
          if (uVar15 != 4) {
            uVar11 = uVar11 + uVar18 & 0xffff;
            if (uVar9 <= uVar11) {
              uVar15 = 4;
              goto LAB_0c66fdd8;
            }
            if (uVar15 != 5) {
              uVar11 = uVar11 + uVar18 & 0xffff;
              if (uVar9 <= uVar11) {
                uVar15 = 5;
                goto LAB_0c66fdd8;
              }
              if (uVar15 != 6) {
                uVar11 = uVar11 + uVar18 & 0xffff;
                if (uVar9 <= uVar11) {
                  uVar15 = 6;
                  goto LAB_0c66fdd8;
                }
                if (uVar15 == 8) {
                  uVar11 = uVar18 + uVar11 & 0xffff;
                  if (uVar9 <= uVar11) {
                    uVar15 = 7;
                    goto LAB_0c66fdd8;
                  }
                }
                else {
                  uVar15 = 7;
                }
              }
            }
          }
LAB_0c66fc16:
          uVar4 = uVar15;
        } while (uVar3 < uVar16);
LAB_0c66fc1a:
        if (uVar12 == 0) {
          return;
        }
        *(undefined1 *)((int)param_4 + *unaff_r7) = 0;
        if (uVar5 < unaff_r7[1]) {
          return;
        }
      }
      else {
        if (uVar12 == 0) {
          return;
        }
        uVar5 = unaff_r7[1];
        *(undefined1 *)((int)param_4 + *unaff_r7) = 0;
      }
      uVar9 = 0;
      uVar3 = unaff_r7[1];
      uVar16 = *unaff_r7;
      do {
        uVar11 = (uint)*(byte *)((int)param_4 + uVar3 * 5 + 0x5a);
        uVar12 = (uint)(byte)param_4[uVar11 + 0x12];
        iVar17 = *(byte *)((int)param_4 + uVar3 * 5 + 0x5b) + 1;
        if ((int)(uVar12 + iVar17 * -8) < 0 == SBORROW4(uVar12,iVar17 * 8)) {
          uVar12 = 8;
        }
        else {
          uVar12 = uVar12 & 7;
        }
        uVar11 = (uint)*(byte *)((int)param_4 + (uVar11 + 0x2e) * 4 + -0x6f);
        if (uVar10 < uVar12) {
          pbVar14 = (byte *)(uVar10 + 0x2cd50259 + ((uVar12 - uVar10) - 1 & 0xff));
          iVar17 = uVar3 * 5;
          pbVar13 = (byte *)(uVar10 + 0x2cd50258);
LAB_0c66fc8a:
          do {
            if (uVar11 != 0) {
              uVar10 = (uint)(*(byte *)((int)param_4 + iVar17 + 0x5c) & *pbVar13);
              if (uVar10 == 0) {
                do {
                  uVar9 = uVar9 + 1 & 0xff;
                  if (uVar9 == 8) {
                    uVar16 = uVar16 + 1 & 0xff;
                    if (uVar16 < 0x10) {
                      *(undefined1 *)((int)param_4 + uVar16) = 0;
                    }
                    uVar10 = uVar10 + 1;
                    if (uVar11 == uVar10) goto LAB_0c66fd80;
                    uVar9 = 1;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 != uVar11);
              }
              else {
                uVar10 = 0;
                *unaff_r7 = (uint)pbVar14;
                unaff_r7[1] = uVar3;
                do {
                  if (uVar16 < 0x10) goto LAB_0c66fcb6;
                  while (uVar9 = uVar9 + 1 & 0xff, uVar9 == 8) {
                    uVar16 = uVar16 + 1 & 0xff;
                    uVar10 = uVar10 + 1;
                    if (0xf < uVar16) {
                      if (uVar11 == uVar10) {
LAB_0c66fd7c:
                        pbVar14 = (byte *)*unaff_r7;
                        uVar3 = unaff_r7[1];
                        goto LAB_0c66fd80;
                      }
                      uVar9 = 1;
                      break;
                    }
                    *(undefined1 *)((int)param_4 + uVar16) = 0;
                    uVar9 = 0;
                    if (uVar10 == uVar11) goto LAB_0c66fd7c;
LAB_0c66fcb6:
                    *(byte *)((int)param_4 + uVar16) =
                         *(byte *)((int)param_4 + uVar16) | (byte)(1 << uVar9);
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar11 != uVar10);
                pbVar14 = (byte *)*unaff_r7;
                uVar3 = unaff_r7[1];
              }
            }
            pbVar13 = pbVar13 + 1;
          } while (pbVar14 != pbVar13);
        }
LAB_0c66fd0e:
        uVar3 = uVar3 + 1 & 0xff;
        uVar10 = 0;
      } while (uVar3 <= uVar5);
    }
  }
  return;
LAB_0c66fd80:
  pbVar13 = pbVar13 + 1;
  uVar9 = 0;
  if (pbVar14 == pbVar13) goto LAB_0c66fd0e;
  goto LAB_0c66fc8a;
}


