// FUN_0c308e20 @ 0xc308e20  (thumb)

void FUN_0c308e20(void)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint uVar14;
  undefined4 *unaff_r10;
  uint unaff_r11;
  char *pcVar15;
  bool bVar16;
  
  FUN_0c15daf8();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  }
  if ((*(byte *)(unaff_r7 + 0x2c) & 1) == 0) {
    uVar12 = (uint)(*(byte *)(unaff_r7 + 0x2c) >> 1);
  }
  else {
    uVar12 = *(uint *)(unaff_r7 + 0x30);
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  if (uVar12 == 0) {
    cVar1 = *(char *)(unaff_r9 + 0x55);
    uVar12 = (uint)*(byte *)unaff_r10[2];
    *(byte *)(unaff_r7 + 0x38) = *(byte *)unaff_r10[2];
    if (cVar1 != '\0') {
      uVar12 = (**(code **)(**(int **)(unaff_r9 + 0xc) + 0x14))(*(int **)(unaff_r9 + 0xc),uVar12);
      *(char *)(unaff_r7 + 0x38) = (char)uVar12;
    }
    iVar4 = *(int *)(unaff_r9 + 0x18) - *(int *)(unaff_r9 + 0x14);
    if (iVar4 != 0) {
      pbVar7 = (byte *)(*(int *)(unaff_r9 + 0x14) + -1);
      pbVar5 = pbVar7 + iVar4;
      do {
        pbVar7 = pbVar7 + 1;
        if (*pbVar7 == uVar12) goto LAB_0c308834;
      } while (pbVar5 != pbVar7);
    }
    uVar14 = (uint)*(ushort *)(unaff_r9 + 0x52);
    iVar4 = *(int *)(unaff_r9 + 0x20);
    iVar9 = *(int *)(unaff_r9 + 0x24);
    if (uVar14 == 0) {
      if (iVar4 != iVar9) {
        if (-1 < (int)(uVar12 << 0x18)) goto LAB_0c308b56;
        iVar4 = func_0x0c4c8538(iVar4,uVar12,iVar9 - iVar4);
        goto joined_r0x0c3089c2;
      }
LAB_0c30889e:
      iVar9 = *(int *)(unaff_r9 + 0x2c);
      iVar4 = *(int *)(unaff_r9 + 0x30);
      if (iVar9 != iVar4) {
        if (*(char *)(unaff_r9 + 0x56) == '\0') {
          *(undefined4 *)(unaff_r7 + 0x44) = 2;
          iVar4 = (iVar4 - iVar9 >> 3) * -0x55555555;
          *(char *)(unaff_r7 + 0x45) = (char)uVar12;
          *(undefined1 *)(unaff_r7 + 0x46) = 0;
          unaff_r11 = 0;
          if (iVar4 != 0) goto LAB_0c3088e8;
          unaff_r11 = 0;
        }
        else {
          FUN_0c311df0(unaff_r7 + 0x44,unaff_r9 + 8,unaff_r7 + 0x38,unaff_r7 + 0x39);
          iVar9 = *(int *)(unaff_r9 + 0x2c);
          unaff_r11 = *(byte *)(unaff_r7 + 0x44) & 1;
          iVar4 = (*(int *)(unaff_r9 + 0x30) - iVar9 >> 3) * -0x55555555;
          if (iVar4 != 0) {
LAB_0c3088e8:
            bVar16 = unaff_r11 != 0;
            if (bVar16) {
              unaff_r8 = *(uint *)(unaff_r7 + 0x48);
            }
            iVar13 = *(int *)(unaff_r7 + 0x4c);
            if (!bVar16) {
              iVar13 = unaff_r7 + 0x45;
            }
            *(uint *)(unaff_r7 + 0x20) = unaff_r11;
            if (!bVar16) {
              unaff_r8 = (uint)(*(byte *)(unaff_r7 + 0x44) >> 1);
            }
            iVar6 = 0;
            *(undefined4 **)(unaff_r7 + 0x18) = unaff_r10;
            *(int *)(unaff_r7 + 0x1c) = unaff_r9;
            iVar9 = iVar9 + 0xd;
            *(int *)(unaff_r7 + 0x24) = iVar13;
            *(uint *)(unaff_r7 + 0x14) = uVar12;
            do {
              while( true ) {
                if ((int)((uint)*(byte *)(iVar9 + -0xd) << 0x1f) < 0) {
                  iVar13 = *(int *)(iVar9 + -5);
                  uVar12 = *(uint *)(iVar9 + -9);
                }
                else {
                  iVar13 = iVar9 + -0xc;
                  uVar12 = (uint)(*(byte *)(iVar9 + -0xd) >> 1);
                }
                uVar14 = uVar12;
                if (unaff_r8 <= uVar12) {
                  uVar14 = unaff_r8;
                }
                iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x24),iVar13,uVar14);
                if (iVar13 != 0) break;
                if (uVar12 <= unaff_r8) goto LAB_0c308948;
LAB_0c3089fa:
                iVar6 = iVar6 + 1;
                iVar9 = iVar9 + 0x18;
                if (iVar6 == iVar4) goto LAB_0c308a04;
              }
              if (iVar13 < 0) goto LAB_0c3089fa;
LAB_0c308948:
              if ((int)((uint)*(byte *)(iVar9 + -1) << 0x1f) < 0) {
                uVar12 = *(uint *)(iVar9 + 3);
                iVar13 = *(int *)(iVar9 + 7);
              }
              else {
                uVar12 = (uint)(*(byte *)(iVar9 + -1) >> 1);
                iVar13 = iVar9;
              }
              uVar14 = unaff_r8;
              if (uVar12 <= unaff_r8) {
                uVar14 = uVar12;
              }
              iVar13 = FUN_0c130b48(iVar13,*(undefined4 *)(unaff_r7 + 0x24),uVar14);
              if (iVar13 == 0) {
                if (unaff_r8 <= uVar12) goto LAB_0c30897a;
                goto LAB_0c3089fa;
              }
              if (-1 < iVar13) {
LAB_0c30897a:
                unaff_r9 = *(int *)(unaff_r7 + 0x1c);
                unaff_r10 = *(undefined4 **)(unaff_r7 + 0x18);
                if (*(int *)(unaff_r7 + 0x20) != 0) {
                  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),
                               *(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
                }
                goto LAB_0c308834;
              }
              iVar6 = iVar6 + 1;
              iVar9 = iVar9 + 0x18;
            } while (iVar6 != iVar4);
LAB_0c308a04:
            uVar12 = *(uint *)(unaff_r7 + 0x14);
            unaff_r10 = *(undefined4 **)(unaff_r7 + 0x18);
            unaff_r9 = *(int *)(unaff_r7 + 0x1c);
            unaff_r11 = *(uint *)(unaff_r7 + 0x20);
          }
          if (unaff_r11 != 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
          }
        }
      }
      if (*(int *)(unaff_r9 + 0x44) != *(int *)(unaff_r9 + 0x48)) {
        *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x44;
        FUN_0c3097fc(unaff_r7 + 0x44,unaff_r9 + 8,unaff_r7 + 0x38,unaff_r7 + 0x39);
        iVar4 = *(int *)(unaff_r9 + 0x44);
        uVar14 = (*(int *)(unaff_r9 + 0x48) - iVar4 >> 2) * -0x55555555;
        if (iVar4 == *(int *)(unaff_r9 + 0x48)) {
          *(uint *)(unaff_r7 + 0x20) = *(byte *)(unaff_r7 + 0x44) & 1;
        }
        else {
          bVar2 = *(byte *)(unaff_r7 + 0x44);
          bVar16 = (bVar2 & 1) == 0;
          if (bVar16) {
            unaff_r11 = (uint)(bVar2 >> 1);
          }
          uVar8 = *(undefined4 *)(unaff_r7 + 0x4c);
          *(uint *)(unaff_r7 + 0x18) = uVar12;
          *(int *)(unaff_r7 + 0x24) = unaff_r9;
          if (!bVar16) {
            unaff_r11 = *(uint *)(unaff_r7 + 0x48);
          }
          uVar12 = 0;
          iVar4 = iVar4 + 1;
          *(uint *)(unaff_r7 + 0x20) = bVar2 & 1;
          do {
            if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
              if (unaff_r11 == *(uint *)(iVar4 + 3)) {
                iVar9 = *(int *)(iVar4 + 7);
                if ((bVar2 & 1) == 0) goto LAB_0c308aba;
LAB_0c308a8e:
                iVar9 = FUN_0c130b48(uVar8,iVar9,unaff_r11);
                if (iVar9 == 0) {
                  unaff_r9 = *(int *)(unaff_r7 + 0x24);
                  FUN_0c688864(uVar8,*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
                  goto LAB_0c308834;
                }
              }
            }
            else if (unaff_r11 == *(byte *)(iVar4 + -1) >> 1) {
              iVar9 = iVar4;
              if ((bVar2 & 1) != 0) goto LAB_0c308a8e;
LAB_0c308aba:
              if (unaff_r11 == 0) {
LAB_0c308adc:
                unaff_r9 = *(int *)(unaff_r7 + 0x24);
                goto LAB_0c308834;
              }
              pcVar10 = *(char **)(unaff_r7 + 0x1c);
              pcVar15 = (char *)(iVar9 + -1);
              while( true ) {
                pcVar15 = pcVar15 + 1;
                pcVar10 = pcVar10 + 1;
                if (*pcVar10 != *pcVar15) break;
                if (iVar9 + (unaff_r11 - (int)pcVar15) + -1 == 0) goto LAB_0c308adc;
              }
            }
            uVar12 = uVar12 + 1;
            iVar4 = iVar4 + 0xc;
          } while (uVar12 <= uVar14 && uVar14 - uVar12 != 0);
          uVar12 = *(uint *)(unaff_r7 + 0x18);
          unaff_r9 = *(int *)(unaff_r7 + 0x24);
        }
        if (*(int *)(unaff_r7 + 0x20) != 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
      }
      if ((int)(uVar12 << 0x18) < 0) {
        iVar4 = 1;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        goto LAB_0c308838;
      }
      uVar3 = *(ushort *)(unaff_r9 + 0x50);
      if ((*(uint *)(*(int *)(*(int *)(unaff_r9 + 0xc) + 8) + (short)uVar12 * 4) & (uint)uVar3) == 0
         ) {
        if (uVar12 != 0x5f) {
          iVar4 = 1;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          goto LAB_0c308838;
        }
        if ((uVar3 & 0x400) == 0) {
          iVar4 = 1;
          *(uint *)(unaff_r7 + 0x24) = uVar3 & 0x400;
          goto LAB_0c308838;
        }
      }
    }
    else {
      if ((-1 < (int)(uVar12 << 0x18)) &&
         (((uVar14 & *(uint *)(*(int *)(*(int *)(unaff_r9 + 0xc) + 8) + (short)uVar12 * 4)) != 0 ||
          ((uVar12 == 0x5f && ((int)(uVar14 << 0x15) < 0)))))) goto LAB_0c30889e;
LAB_0c308b56:
      iVar4 = func_0x0c4c8538(iVar4,uVar12,iVar9 - iVar4);
joined_r0x0c3089c2:
      if ((iVar4 != 0) && (iVar4 != iVar9)) goto LAB_0c30889e;
    }
LAB_0c308834:
    iVar4 = 1;
    *(undefined4 *)(unaff_r7 + 0x24) = 1;
    goto LAB_0c308838;
  }
  iVar4 = *(int *)(unaff_r9 + 0x38);
  if (iVar4 != *(int *)(unaff_r9 + 0x3c)) {
    uVar12 = 0;
    do {
      if (((uint)*(byte *)(iVar4 + uVar12 * 2) == *(uint *)(unaff_r7 + 0x20)) &&
         (*(byte *)(iVar4 + 1 + uVar12 * 2) == unaff_r11)) goto LAB_0c308802;
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)(*(int *)(unaff_r9 + 0x3c) - iVar4 >> 1));
  }
  iVar4 = unaff_r9 + 8;
  if ((*(char *)(unaff_r9 + 0x56) != '\0') &&
     (*(int *)(unaff_r9 + 0x30) != *(int *)(unaff_r9 + 0x2c))) {
    FUN_0c311df0(*(undefined4 *)(unaff_r7 + 0x1c),iVar4,unaff_r7 + 0x28,unaff_r7 + 0x2a);
    iVar13 = *(int *)(unaff_r9 + 0x2c);
    iVar9 = *(int *)(unaff_r9 + 0x30);
    if (iVar9 == iVar13) {
      *(uint *)(unaff_r7 + 0x14) = *(byte *)(unaff_r7 + 0x44) & 1;
    }
    else {
      bVar2 = *(byte *)(unaff_r7 + 0x44);
      *(uint *)(unaff_r7 + 4) = unaff_r11;
      *(int *)(unaff_r7 + 8) = iVar4;
      bVar16 = (bVar2 & 1) != 0;
      if (bVar16) {
        unaff_r8 = *(uint *)(unaff_r7 + 0x48);
      }
      iVar4 = *(int *)(unaff_r7 + 0x4c);
      if (!bVar16) {
        iVar4 = unaff_r7 + 0x45;
      }
      *(int *)(unaff_r7 + 0x18) = iVar4;
      if (!bVar16) {
        unaff_r8 = (uint)(bVar2 >> 1);
      }
      uVar12 = 0;
      *(undefined4 **)(unaff_r7 + 0xc) = unaff_r10;
      *(int *)(unaff_r7 + 0x10) = unaff_r9;
      iVar4 = iVar13 + 0xd;
      *(uint *)(unaff_r7 + 0x14) = bVar2 & 1;
      do {
        if ((int)((uint)*(byte *)(iVar4 + -0xd) << 0x1f) < 0) {
          iVar6 = *(int *)(iVar4 + -5);
          uVar14 = *(uint *)(iVar4 + -9);
        }
        else {
          iVar6 = iVar4 + -0xc;
          uVar14 = (uint)(*(byte *)(iVar4 + -0xd) >> 1);
        }
        uVar11 = uVar14;
        if (unaff_r8 <= uVar14) {
          uVar11 = unaff_r8;
        }
        iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),iVar6,uVar11);
        if (iVar6 == 0) {
          if (uVar14 <= unaff_r8) {
LAB_0c308c60:
            if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
              uVar14 = *(uint *)(iVar4 + 3);
              iVar6 = *(int *)(iVar4 + 7);
            }
            else {
              uVar14 = (uint)(*(byte *)(iVar4 + -1) >> 1);
              iVar6 = iVar4;
            }
            uVar11 = unaff_r8;
            if (uVar14 <= unaff_r8) {
              uVar11 = uVar14;
            }
            iVar6 = FUN_0c130b48(iVar6,*(undefined4 *)(unaff_r7 + 0x18),uVar11);
            if (iVar6 == 0) {
              if (unaff_r8 <= uVar14) {
LAB_0c308c92:
                unaff_r10 = *(undefined4 **)(unaff_r7 + 0xc);
                unaff_r9 = *(int *)(unaff_r7 + 0x10);
                if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c308802;
                goto LAB_0c308c9e;
              }
            }
            else if (-1 < iVar6) goto LAB_0c308c92;
          }
        }
        else if (-1 < iVar6) goto LAB_0c308c60;
        uVar12 = uVar12 + 1;
        iVar4 = iVar4 + 0x18;
      } while (uVar12 < (uint)((iVar9 - iVar13 >> 3) * -0x55555555));
      unaff_r11 = *(uint *)(unaff_r7 + 4);
      iVar4 = *(int *)(unaff_r7 + 8);
      unaff_r10 = *(undefined4 **)(unaff_r7 + 0xc);
      unaff_r9 = *(int *)(unaff_r7 + 0x10);
    }
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
    }
  }
  if (*(int *)(unaff_r9 + 0x44) != *(int *)(unaff_r9 + 0x48)) {
    FUN_0c3097fc(*(undefined4 *)(unaff_r7 + 0x1c),iVar4,unaff_r7 + 0x28,unaff_r7 + 0x2a);
    iVar9 = *(int *)(unaff_r9 + 0x44);
    iVar4 = *(int *)(unaff_r9 + 0x48);
    if (iVar9 == iVar4) {
      *(uint *)(unaff_r7 + 0x14) = *(byte *)(unaff_r7 + 0x44) & 1;
    }
    else {
      bVar2 = *(byte *)(unaff_r7 + 0x44);
      uVar12 = (uint)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar12 = *(uint *)(unaff_r7 + 0x48);
      }
      *(uint *)(unaff_r7 + 0x10) = unaff_r11;
      uVar14 = 0;
      iVar13 = iVar9 + 1;
      *(uint *)(unaff_r7 + 0x14) = bVar2 & 1;
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x4c);
      do {
        if ((int)((uint)*(byte *)(iVar13 + -1) << 0x1f) < 0) {
          if (uVar12 == *(uint *)(iVar13 + 3)) {
            iVar6 = *(int *)(iVar13 + 7);
            if ((bVar2 & 1) == 0) goto LAB_0c308d54;
LAB_0c308d2a:
            iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),iVar6,uVar12);
            if (iVar6 == 0) goto LAB_0c308c9e;
          }
        }
        else if (uVar12 == *(byte *)(iVar13 + -1) >> 1) {
          iVar6 = iVar13;
          if ((bVar2 & 1) != 0) goto LAB_0c308d2a;
LAB_0c308d54:
          if (uVar12 == 0) goto LAB_0c308802;
          pcVar10 = *(char **)(unaff_r7 + 0x1c);
          pcVar15 = (char *)(iVar6 + -1);
          while( true ) {
            pcVar15 = pcVar15 + 1;
            pcVar10 = pcVar10 + 1;
            if (*pcVar10 != *pcVar15) break;
            if (iVar6 + (uVar12 - (int)pcVar15) + -1 == 0) goto LAB_0c308802;
          }
        }
        uVar14 = uVar14 + 1;
        iVar13 = iVar13 + 0xc;
      } while (uVar14 < (uint)((iVar4 - iVar9 >> 2) * -0x55555555));
      unaff_r11 = *(uint *)(unaff_r7 + 0x10);
    }
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
    }
  }
  uVar12 = (uint)*(ushort *)(unaff_r9 + 0x50);
  cVar1 = (char)unaff_r11;
  if (*(int *)(unaff_r7 + 0x20) << 0x18 < 0) {
    uVar11 = (uint)*(ushort *)(unaff_r9 + 0x52);
LAB_0c308db8:
    if (-1 < cVar1) {
      if ((uVar11 & *(uint *)(*(int *)(*(int *)(unaff_r9 + 0xc) + 8) + (short)unaff_r11 * 4)) != 0)
      goto LAB_0c308e1a;
      if (unaff_r11 == 0x5f) {
        *(uint *)(unaff_r7 + 0x24) = ((uVar11 ^ 0x400) << 0x15) >> 0x1f;
      }
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(unaff_r9 + 0xc) + 8);
    uVar14 = *(uint *)(iVar4 + (short)*(int *)(unaff_r7 + 0x20) * 4);
    if ((uVar12 & uVar14) == 0) {
      if (*(int *)(unaff_r7 + 0x20) == 0x5f) {
        if ((*(ushort *)(unaff_r9 + 0x50) & 0x400) == 0) {
          uVar11 = (uint)*(ushort *)(unaff_r9 + 0x52);
          if ((uVar11 & uVar14) != 0) {
            *(uint *)(unaff_r7 + 0x24) = uVar12 & 0x400;
            goto LAB_0c308802;
          }
        }
        else {
          if (-1 < cVar1) goto LAB_0c308e44;
          uVar11 = (uint)*(ushort *)(unaff_r9 + 0x52);
          if ((uVar14 & uVar11) != 0) goto LAB_0c308e14;
        }
LAB_0c308e6c:
        if ((int)(uVar11 << 0x15) < 0) goto LAB_0c308e1a;
      }
      else {
        uVar11 = (uint)*(ushort *)(unaff_r9 + 0x52);
        if ((uVar14 & uVar11) != 0) {
LAB_0c308e14:
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          goto LAB_0c308802;
        }
      }
      goto LAB_0c308db8;
    }
    if (-1 < cVar1) {
LAB_0c308e44:
      if (((uVar12 & *(uint *)(iVar4 + (short)unaff_r11 * 4)) != 0) ||
         ((unaff_r11 == 0x5f && ((int)(uVar12 << 0x15) < 0)))) goto LAB_0c308802;
    }
    uVar11 = (uint)*(ushort *)(unaff_r9 + 0x52);
    if ((uVar11 & uVar14) == 0) {
      if (*(int *)(unaff_r7 + 0x20) == 0x5f) goto LAB_0c308e6c;
      goto LAB_0c308db8;
    }
LAB_0c308e1a:
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
LAB_0c308802:
  iVar4 = 2;
LAB_0c308838:
  if ((uint)*(byte *)(unaff_r9 + 0x54) == *(uint *)(unaff_r7 + 0x24)) {
    *unaff_r10 = 0xfffffc1f;
    unaff_r10[10] = 0;
    return;
  }
  *unaff_r10 = 0xfffffc1d;
  unaff_r10[2] = unaff_r10[2] + iVar4;
  unaff_r10[10] = *(undefined4 *)(unaff_r9 + 4);
  return;
LAB_0c308c9e:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  goto LAB_0c308802;
}


