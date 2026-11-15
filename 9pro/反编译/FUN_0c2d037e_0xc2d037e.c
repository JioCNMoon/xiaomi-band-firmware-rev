//  @ 0xc2d037e  (thumb)

void FUN_0c2d037e(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  ushort uVar13;
  byte *pbVar14;
  uint uVar15;
  int unaff_r4;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int unaff_r7;
  byte *pbVar19;
  int unaff_r11;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  iVar5 = func_0x0c434c78(0x2c6de82f);
  if (((iVar5 == 0) || (iVar5 = func_0x0c434c78(0x2c6de850), iVar5 == 0)) ||
     (iVar5 = func_0x0c434c78(0x2c6de871), iVar5 == 0)) {
    func_0x0c0669c8();
  }
  uVar4 = FUN_0c2c9068();
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  iVar5 = FUN_0c2c889c(*(undefined4 *)(unaff_r7 + 0x1c));
  if (iVar5 < 0) goto LAB_0c2d036e;
  iVar5 = func_0x0c434c78();
  if (((iVar5 != 0) && (iVar5 = func_0x0c434c78(), iVar5 != 0)) && (cRam200d0194 != '\0')) {
    func_0x0c06b0e8(6,0x2c6de8ab,0x2c6526b4,0x2c6e12d6);
    cRam200d0194 = '\0';
    goto LAB_0c2d02d4;
  }
  iVar5 = func_0x0c434c78(0x2c653585);
  if (iVar5 == 0) {
    func_0x0c2c5470(*(undefined4 *)(unaff_r7 + 0x1c));
    goto LAB_0c2d02d4;
  }
  iVar5 = func_0x0c066608();
  if ((iVar5 == 0) || (iVar5 = func_0x0c066608(), iVar5 == 0)) {
    uVar4 = 6;
    uVar7 = 0x2c6de8ca;
LAB_0c2d0410:
    func_0x0c06b0e8(uVar4,uVar7,0x2c6526b4,0x2c6e12d6);
    goto LAB_0c2d02d4;
  }
  iVar5 = func_0x0c434c78(0x2c651b27);
  if (iVar5 == 0) {
    iVar5 = *(int *)(unaff_r11 + 0xc);
    if (*(char *)(iVar5 + 7) == '\0') {
      iVar5 = 8;
    }
    else {
      if (*(char *)(iVar5 + 8) == 'P') {
        uVar16 = (uint)*(byte *)(iVar5 + 9);
        if (uVar16 == 0) {
          iVar5 = 9;
        }
        else {
          FUN_0c2cd938(2,iVar5 + 10,uVar16);
          iVar5 = 10;
        }
        iVar5 = iVar5 + uVar16;
      }
      else {
        iVar5 = 8;
      }
      if (*(char *)(*(int *)(unaff_r11 + 0xc) + iVar5) == 'M') {
        iVar5 = iVar5 + 1 + *(byte *)(*(int *)(unaff_r11 + 0xc) + iVar5 + 1) + 1;
      }
    }
    iVar8 = *(int *)(unaff_r11 + 0xc);
    iVar18 = 0;
    if (*(char *)(iVar8 + iVar5) == -0x72) {
      cVar1 = *(char *)(iVar8 + iVar5 + 1);
      FUN_0c2cd938(2,iVar8 + iVar5 + 2,cVar1);
      if (cVar1 == '\x04') {
        cVar1 = *(char *)(*(int *)(unaff_r11 + 0xc) + iVar5 + 2);
        if (cVar1 == '\0') {
          iVar18 = 2;
        }
        else if (cVar1 == '\x01') {
          iVar18 = 1;
        }
        else {
          iVar18 = 3;
        }
      }
    }
LAB_0c2d04fc:
    func_0x0c2c5514(iVar18);
    goto LAB_0c2d02d4;
  }
  iVar5 = FUN_0c2ccefc();
  if (iVar5 != 0) {
    iVar5 = *(byte *)(unaff_r11 + 8) - 2;
    if (iVar5 < 0) {
      uVar7 = 0x2c6de8e4;
    }
    else {
      bVar2 = *(byte *)(*(int *)(unaff_r11 + 0xc) + iVar5);
      bVar3 = *(byte *)(*(int *)(unaff_r11 + 0xc) + (uint)*(byte *)(unaff_r11 + 8) + -1);
      func_0x0c06b0e8(6,0x2c6de8fb,0x2c6526b4,0x2c6e12d6);
      if ((ushort)((ushort)bVar3 + (ushort)bVar2 * 0x100) == 0x100) {
        iVar18 = 1;
      }
      else {
        iVar18 = 2;
      }
      iVar5 = func_0x0c3db60c(0x2b0007);
      if ((iVar5 == 0) || (iVar18 != 2)) goto LAB_0c2d04fc;
      uVar7 = 0x2c6de918;
    }
    uVar4 = 3;
    goto LAB_0c2d0410;
  }
  func_0x0c06b0e8(6,0x2c6de93f,0x2c6526b4,0x2c6e12d6);
  iVar5 = func_0x0c434c78();
  if (((iVar5 != 0) && (iVar5 = func_0x0c434c78(), iVar5 != 0)) && (0xdf < *(byte *)(unaff_r11 + 8))
     ) {
    func_0x0c06b0e8(6,0x2c6de970,0x2c6526b4,0x2c6e12d6);
    cRam200d0194 = '\x01';
  }
  FUN_0c2cd938(2,*(undefined4 *)(unaff_r11 + 0xc),*(undefined1 *)(unaff_r11 + 8));
  iVar5 = func_0x0c434c78();
  if ((iVar5 == 0) && (**(char **)(unaff_r11 + 0xc) == -0x1f)) goto LAB_0c2d02d4;
  cRam200cffd8 = '\x01';
  iVar5 = func_0x0c3b73dc(0x2c652694);
  if (iVar5 != 0) {
    iVar18 = func_0x0c3b7514(0x2c652694);
    if ((iVar5 != iVar18) &&
       (func_0x0c06b0e8(3,0x2c6de9a6,0x2c6526b4,0x2c6e11bf), cRam200cffd8 != '\0'))
    goto LAB_0c2d036e;
    func_0x0c06b0e8(6,0x2c6de9f0,0x2c6526b4,0x2c6e12c8);
    func_0x0c06b0e8(6,0x2c6dea0b,0x2c6526b4,0x2c6e12c8);
    func_0x0c06b0e8(6,0x2c6dea2e,0x2c6526b4,0x2c6e12c8);
    func_0x0c06b0e8(6,0x2c6dea57,0x2c6526b4,0x2c6e12c8);
    func_0x0c06b0e8(6,0x2c6dea80,0x2c6526b4,0x2c6e12c8);
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    iVar5 = unaff_r4;
    while (*(int *)(unaff_r7 + 0x18) < (int)(uint)*(ushort *)(unaff_r4 + 0x40)) {
      func_0x0c06b0e8(6,0x2c6deaab,0x2c6526b4,0x2c6e12c8);
      func_0x0c06b0e8(6,0x2c6deaf5,0x2c6526b4,0x2c6e12c8);
      func_0x0c06b0e8(6,0x2c6deb15,0x2c6526b4,0x2c6e12c8);
      func_0x0c06b0e8(6,0x2c6deb42,0x2c6526b4,0x2c6e12c8);
      *(int *)(unaff_r7 + 0x14) = iVar5 + 0x88;
      for (iVar18 = 0; iVar18 < (int)(uint)*(ushort *)(iVar5 + 0x86); iVar18 = iVar18 + 1) {
        func_0x0c06b0e8(6,0x2c6deb74,0x2c6526b4,0x2c6e12c8);
      }
      func_0x0c06b0e8(6,0x2c6deba9,0x2c6526b4,0x2c6e12c8);
      if (*(char *)(iVar5 + 0xa1) != '\0') {
        func_0x0c06b0e8(6,0x2c6debdb,0x2c6526b4,0x2c6e12c8);
      }
      func_0x0c06b0e8(6,0x2c6dec0e,0x2c6526b4,0x2c6e12c8);
      for (iVar18 = 0; iVar18 < (int)(uint)*(ushort *)(iVar5 + 0xa8); iVar18 = iVar18 + 1) {
        func_0x0c06b0e8(6,0x2c6dec3b,0x2c6526b4,0x2c6e12c8);
      }
      func_0x0c06b0e8(6,0x2c6dec6b,0x2c6526b4,0x2c6e12c8);
      if (*(char *)(iVar5 + 200) != '\0') {
        func_0x0c06b0e8(6,0x2c6dec98,0x2c6526b4,0x2c6e12c8);
      }
      iVar5 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
    }
    func_0x0c06b0e8(6,0x2c6decc6,0x2c6526b4,0x2c6e12c8);
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(unaff_r4 + 0x2ec); iVar5 = iVar5 + 1) {
      func_0x0c06b0e8(6,0x2c6dece9,0x2c6526b4,0x2c6e12c8);
    }
    if (*(char *)(unaff_r4 + 0x32) == '\0') {
      iVar5 = unaff_r7 + 0x74;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      while (*(int *)(unaff_r7 + 0x18) < (int)(uint)*(ushort *)(unaff_r4 + 0x40)) {
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x18) * 0x88;
        iVar18 = func_0x0c434c78(iVar5);
        if (iVar18 == 0) {
          iVar8 = *(int *)(unaff_r11 + 0xc);
          uVar16 = (uint)*(byte *)(unaff_r11 + 8);
          iVar18 = *(int *)(unaff_r7 + 0x14) + 0x88 + unaff_r4;
          if (*(ushort *)(unaff_r4 + *(int *)(unaff_r7 + 0x14) + 0x86) < 2) {
            uVar10 = FUN_0c2cdab2(iVar18);
            *(uint *)(unaff_r7 + 0x10) = uVar10;
            if (uVar10 - 0x100 < 0xfeff) {
              *(uint *)(unaff_r7 + 8) = uVar10 >> 8;
              *(int *)(unaff_r7 + 0xc) = iVar8;
              *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x18) * 0x88;
              pbVar19 = (byte *)0x0;
              for (uVar10 = 0; (uVar10 & 0xffff) < uVar16; uVar10 = uVar10 + 1) {
                bVar2 = **(byte **)(unaff_r7 + 0xc);
                *(byte **)(unaff_r7 + 0xc) = *(byte **)(unaff_r7 + 0xc) + 1;
                if (((uint)bVar2 == *(uint *)(unaff_r7 + 8)) &&
                   (**(char **)(unaff_r7 + 0xc) == *(char *)(unaff_r7 + 0x10))) {
                  pbVar19 = (byte *)FUN_0c2ce1a4(iVar8,*(undefined4 *)
                                                        (unaff_r7 + *(int *)(unaff_r7 + 4) + 0xd4),
                                                 uVar10 & 0xffff,3);
                }
              }
            }
            else {
              *(uint *)(unaff_r7 + 0xc) = uVar16;
              iVar18 = *(int *)(unaff_r7 + 0x18);
              pbVar19 = (byte *)0x0;
              for (uVar16 = 0; (uVar16 & 0xffff) < *(uint *)(unaff_r7 + 0xc); uVar16 = uVar16 + 1) {
                if (*(uint *)(unaff_r7 + 0x10) == (uint)*(byte *)(iVar8 + uVar16)) {
                  iVar9 = *(int *)(unaff_r7 + iVar18 * 0x88 + 0xd4);
                  if (iVar9 == 0) {
                    uVar4 = 2;
                  }
                  else {
                    uVar4 = 1;
                  }
                  pbVar19 = (byte *)FUN_0c2ce1a4(iVar8,iVar9,uVar16 & 0xffff,uVar4);
                }
              }
            }
            goto LAB_0c2d099a;
          }
          uVar4 = FUN_0c2cdab2(iVar18);
          *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
          uVar4 = FUN_0c2cdab2(*(int *)(unaff_r7 + 0x14) + 0x8d + unaff_r4);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
          iVar18 = func_0x0c434c78(iVar5,0x2c6de850);
          if ((iVar18 != 0) && (iVar18 = func_0x0c434c78(iVar5,0x2c6dd46a), iVar18 != 0)) {
            uVar10 = 0;
            goto LAB_0c2d08d8;
          }
          uVar10 = 0;
          goto LAB_0c2d077a;
        }
        iVar5 = iVar5 + 0x88;
        if (*(ushort *)(unaff_r4 + 0x40) - 1 == *(int *)(unaff_r7 + 0x18)) {
          func_0x0c06b0e8(6,0x2c6ded1b,0x2c6526b4,0x2c6e12d6);
          iVar5 = func_0x0c434c78();
          if (iVar5 == 0) goto LAB_0c2d0d16;
          break;
        }
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      }
      pbVar17 = (byte *)0x0;
      pbVar19 = pbVar17;
    }
    else {
LAB_0c2d0d16:
      iVar18 = *(int *)(unaff_r11 + 0xc);
      iVar5 = iVar18 + *(int *)(unaff_r4 + 0x38);
      pbVar19 = (byte *)((uint)*(byte *)(iVar18 + *(int *)(unaff_r4 + 0x38)) << 0x18 |
                         (uint)*(byte *)(iVar5 + 1) << 0x10 | (uint)*(byte *)(iVar5 + 3) |
                        (uint)*(byte *)(iVar5 + 2) << 8);
      iVar5 = iVar18 + *(int *)(unaff_r4 + 0x3c);
      pbVar17 = (byte *)((uint)*(byte *)(iVar18 + *(int *)(unaff_r4 + 0x3c)) << 0x18 |
                         (uint)*(byte *)(iVar5 + 1) << 0x10 | (uint)*(byte *)(iVar5 + 3) |
                        (uint)*(byte *)(iVar5 + 2) << 8);
    }
    goto LAB_0c2d0a3e;
  }
  func_0x0c06b0e8(3,0x2c6de98c,0x2c6526b4,0x2c6e11bf);
  cRam200cffd8 = '\x02';
  goto LAB_0c2d036e;
LAB_0c2d077a:
  sVar12 = (short)uVar10;
  if (uVar16 <= (uVar10 & 0xffff)) goto LAB_0c2d0782;
  if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar10) &&
     (*(uint *)(unaff_r7 + 0x10) == (uint)*(byte *)(iVar8 + uVar10))) goto LAB_0c2d0784;
  uVar10 = uVar10 + 1;
  goto LAB_0c2d077a;
LAB_0c2d0782:
  sVar12 = 0;
  goto LAB_0c2d0784;
  while (pbVar19 = (byte *)(iVar8 + uVar10), uVar10 = uVar10 + 1,
        *(uint *)(unaff_r7 + 0x10) != (uint)*pbVar19) {
LAB_0c2d08d8:
    sVar12 = (short)uVar10;
    if (uVar16 <= (uVar10 & 0xffff)) goto LAB_0c2d0782;
  }
LAB_0c2d0784:
  uVar13 = sVar12 + 1;
  *(uint *)(unaff_r7 + 0x10) = uVar16;
  pbVar19 = (byte *)(iVar8 + (uint)uVar13);
  for (; (uint)uVar13 < *(uint *)(unaff_r7 + 0x10); uVar13 = uVar13 + 1) {
    iVar18 = func_0x0c434c78(iVar5,0x2c6de850);
    if ((iVar18 == 0) || (iVar18 = func_0x0c434c78(iVar5,0x2c6dd46a), iVar18 == 0)) {
      if (*(uint *)(unaff_r7 + 0xc) == (uint)*pbVar19) {
        bVar20 = pbVar19[1] == 4;
        goto LAB_0c2d0988;
      }
    }
    else {
      bVar20 = *(uint *)(unaff_r7 + 0xc) == (uint)*pbVar19;
LAB_0c2d0988:
      if (bVar20) {
        pbVar19 = (byte *)FUN_0c2ce1a4(iVar8,0,(uint)uVar13,2);
        goto LAB_0c2d099a;
      }
    }
    pbVar19 = pbVar19 + 1;
  }
  pbVar19 = (byte *)0x0;
LAB_0c2d099a:
  func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e12b1);
  pbVar17 = *(byte **)(unaff_r11 + 0xc);
  if (pbVar17 != (byte *)0x0) {
    iVar18 = *(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xda;
    uVar16 = (uint)*(byte *)(unaff_r11 + 8);
    if (*(ushort *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xd8) < 2) {
      uVar10 = FUN_0c2cdab2(iVar18);
      if (uVar10 - 0x100 < 0xfeff) {
        pbVar14 = pbVar17;
        for (uVar13 = 0; uVar11 = (uint)uVar13, uVar11 < uVar16; uVar13 = uVar13 + 1) {
          if (((uint)*pbVar14 == uVar10 >> 8) && ((uint)pbVar14[1] == (uVar10 & 0xff))) {
            iVar5 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
            uVar4 = 3;
            goto LAB_0c2d0c08;
          }
          pbVar14 = pbVar14 + 1;
        }
        goto LAB_0c2d0a2e;
      }
      uVar15 = 0;
      do {
        uVar11 = uVar15 & 0xffff;
        if (uVar16 <= uVar11) goto LAB_0c2d0a2e;
        pbVar14 = pbVar17 + uVar15;
        uVar15 = uVar15 + 1;
      } while (uVar10 != *pbVar14);
      iVar5 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
      if (iVar5 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
LAB_0c2d0c08:
      pbVar17 = (byte *)FUN_0c2ce1a4(pbVar17,iVar5,uVar11,uVar4);
    }
    else {
      uVar10 = FUN_0c2cdab2(iVar18);
      uVar4 = FUN_0c2cdab2(*(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xdf);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
      iVar18 = func_0x0c434c78(iVar5,0x2c6de850);
      if ((iVar18 == 0) || (iVar18 = func_0x0c434c78(iVar5,0x2c6dd46a), iVar18 == 0)) {
        for (uVar11 = 0; sVar12 = (short)uVar11, (uVar11 & 0xffff) < uVar16; uVar11 = uVar11 + 1) {
          if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar11) &&
             (uVar10 == pbVar17[uVar11])) goto LAB_0c2d0a18;
        }
LAB_0c2d0a16:
        sVar12 = 0;
      }
      else {
        uVar11 = 0;
        do {
          sVar12 = (short)uVar11;
          if (uVar16 <= (uVar11 & 0xffff)) goto LAB_0c2d0a16;
          pbVar14 = pbVar17 + uVar11;
          uVar11 = uVar11 + 1;
        } while (uVar10 != *pbVar14);
      }
LAB_0c2d0a18:
      uVar13 = sVar12 + 1;
      *(uint *)(unaff_r7 + 0x18) = uVar16;
      pbVar14 = pbVar17 + uVar13;
      for (; uVar11 = (uint)uVar13, uVar11 < *(uint *)(unaff_r7 + 0x18); uVar13 = uVar13 + 1) {
        *(byte **)(unaff_r7 + 0x10) = pbVar14;
        iVar18 = func_0x0c434c78(iVar5,0x2c6de850);
        pbVar14 = *(byte **)(unaff_r7 + 0x10);
        if (iVar18 == 0) {
LAB_0c2d0bf4:
          if (*(uint *)(unaff_r7 + 0x14) == (uint)*pbVar14) {
            bVar20 = pbVar14[1] == 4;
            goto LAB_0c2d0c00;
          }
        }
        else {
          *(byte **)(unaff_r7 + 0x10) = pbVar14;
          iVar18 = func_0x0c434c78(iVar5,0x2c6dd46a);
          pbVar14 = *(byte **)(unaff_r7 + 0x10);
          if (iVar18 == 0) goto LAB_0c2d0bf4;
          bVar20 = *(uint *)(unaff_r7 + 0x14) == (uint)*pbVar14;
LAB_0c2d0c00:
          if (bVar20) {
            uVar4 = 2;
            iVar5 = 0;
            goto LAB_0c2d0c08;
          }
        }
        pbVar14 = pbVar14 + 1;
      }
LAB_0c2d0a2e:
      pbVar17 = (byte *)0x0;
    }
    func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e128a);
  }
LAB_0c2d0a3e:
  func_0x0c06b0e8(6,0x2c6ded38,0x2c6526b4,0x2c6e12d6);
  func_0x0c06b0e8(6,0x2c6ded58,0x2c6526b4,0x2c6e12d6);
  uVar21 = func_0x0c485fe4((uint)pbVar19 % 100);
  uVar21 = func_0x0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar22 = func_0x0c485fe4((uint)pbVar19 / 100);
  uVar21 = func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                           (int)((ulonglong)uVar22 >> 0x20));
  uVar22 = func_0x0c486004((int)pbVar17 % 100);
  uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar23 = func_0x0c486004((int)pbVar17 / 100);
  uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                           (int)((ulonglong)uVar23 >> 0x20));
  func_0x0c06b0e8(6,0x2c6ded7a,0x2c6526b4,0x2c6e12d6);
  func_0x0c06b0e8(6,0x2c6ded9b,0x2c6526b4,0x2c6e12d6);
  iVar5 = FUN_0c2caf00();
  if (iVar5 < 0) {
LAB_0c2d036e:
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12d6);
  }
  else {
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    *(undefined8 *)(iVar5 + 0x10) = uVar22;
    *(undefined8 *)(iVar5 + 0x18) = uVar21;
    func_0x0c2c5470(iVar5);
    puVar6 = (undefined4 *)func_0x0c07110c(1,0x28);
    uVar4 = func_0x0c06756c(**(undefined4 **)(unaff_r7 + 0x1c));
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    *puVar6 = uVar4;
    uVar4 = *(undefined4 *)(iVar5 + 0x14);
    puVar6[4] = *(undefined4 *)(iVar5 + 0x10);
    puVar6[5] = uVar4;
    puVar6[9] = *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x24);
    uVar4 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4));
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    puVar6[1] = uVar4;
    uVar4 = func_0x0c06756c(*(undefined4 *)(iVar5 + 8));
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    puVar6[2] = uVar4;
    *(undefined1 *)(puVar6 + 8) = *(undefined1 *)(iVar5 + 0x20);
    func_0x0c3b466c(0x2bfffe,puVar6,0);
  }
LAB_0c2d02d4:
  func_0x0c070790();
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    if (**(int **)(unaff_r7 + 0x1c) != 0) {
      func_0x0c070790();
      **(undefined4 **)(unaff_r7 + 0x1c) = 0;
    }
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4) = 0;
    }
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 8) != 0) {
      func_0x0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 8) = 0;
    }
    func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r11 + 4) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r11 + 4) = 0;
  }
  if (*(int *)(unaff_r11 + 0xc) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r11 + 0xc) = 0;
  }
  func_0x0c070790();
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e12d6);
  return;
}


