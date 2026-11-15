//  @ 0xc2d01f4  (thumb)

void FUN_0c2d01f4(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  ushort uVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  int unaff_r4;
  int iVar18;
  byte *pbVar19;
  int unaff_r7;
  byte *pbVar20;
  undefined1 *unaff_r11;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  iVar4 = func_0x0c454438(*(undefined4 *)(unaff_r11 + 4),*unaff_r11,1);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e12d6);
    goto LAB_0c2d0216;
  }
  iVar5 = func_0x0c434c78(0x2c651b42,iVar4);
  if (iVar5 == 0) {
    *(undefined2 *)(unaff_r7 + 0x28) = 0x200;
    *(undefined2 *)(unaff_r7 + 0x2c) = 0x100;
    iVar15 = 3;
    iVar5 = *(int *)(unaff_r11 + 0xc);
    *(undefined2 *)(unaff_r7 + 0x24) = 0;
    do {
      while( true ) {
        uVar6 = 0;
        if ((int)(uint)*(byte *)(iVar5 + 2) <= iVar15) goto LAB_0c2d02cc;
        cVar1 = *(char *)(iVar5 + iVar15);
        if ((cVar1 != -0x77) && (cVar1 != -0x7d)) break;
        iVar15 = iVar15 + *(byte *)(iVar5 + iVar15 + 1) + 2;
      }
    } while (cVar1 != '\x0e');
    uVar10 = (uint)*(byte *)(iVar5 + iVar15 + 1);
    for (iVar18 = 0; iVar18 < (int)uVar10; iVar18 = iVar18 + 1) {
      if (uVar10 == 2) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 2;
        func_0x0c4349f0(unaff_r7 + 0x24,iVar5 + iVar15 + 2);
        iVar5 = func_0x0c06674e(unaff_r7 + 0x24,unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar5 == 0) {
          uVar6 = 1;
        }
        else {
          iVar5 = func_0x0c06674e(unaff_r7 + 0x24,unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 0x1c));
          if (iVar5 == 0) {
            uVar6 = 1;
          }
          else {
            uVar6 = 2;
          }
        }
        break;
      }
    }
LAB_0c2d02cc:
    func_0x0c2c5514(uVar6);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    goto LAB_0c2d02d4;
  }
  func_0x0c06b0e8(6,0x2c6de7ac,0x2c6526b4,0x2c6e12d6);
  iVar5 = FUN_0c2c9068(iVar4);
  *(int *)(unaff_r7 + 0x1c) = iVar5;
  if (iVar5 == 0) {
    func_0x0c06b0e8(6,0x2c6de7c5,0x2c6526b4,0x2c6e12d6);
    iVar5 = func_0x0c434c78(0x2c6de80e,iVar4);
    if (iVar5 == 0) {
      uVar6 = 0x2c6dd605;
LAB_0c2d0354:
      func_0x0c0669c8(iVar4,uVar6,0x21);
    }
    else {
      iVar5 = func_0x0c434c78(0x2c6de82f,iVar4);
      if (iVar5 == 0) {
        uVar6 = 0x2c6dd5c3;
        goto LAB_0c2d0354;
      }
      iVar5 = func_0x0c434c78(0x2c6de850,iVar4);
      if (iVar5 == 0) {
        uVar6 = 0x2c6dd46a;
        goto LAB_0c2d0354;
      }
      iVar5 = func_0x0c434c78(0x2c6de871,iVar4);
      if (iVar5 == 0) {
        uVar6 = 0x2c6dd5a2;
        goto LAB_0c2d0354;
      }
    }
    uVar6 = FUN_0c2c9068(iVar4);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
  }
  iVar5 = FUN_0c2c889c(*(undefined4 *)(unaff_r7 + 0x1c));
  if (iVar5 < 0) goto LAB_0c2d036e;
  iVar5 = func_0x0c434c78(iVar4,0x2c6dd46a);
  if (((iVar5 == 0) || (iVar5 = func_0x0c434c78(iVar4,0x2c6de850), iVar5 == 0)) ||
     (cRam200d0194 == '\0')) {
    iVar5 = func_0x0c434c78(0x2c653585,iVar4);
    if (iVar5 == 0) {
      func_0x0c2c5470(*(undefined4 *)(unaff_r7 + 0x1c));
      goto LAB_0c2d02d4;
    }
    iVar5 = func_0x0c066608(iVar4,0x2c6de720,0x1e);
    if ((iVar5 == 0) || (iVar5 = func_0x0c066608(iVar4,0x2c6de741,0x1e), iVar5 == 0)) {
      uVar6 = 6;
      uVar8 = 0x2c6de8ca;
LAB_0c2d0410:
      func_0x0c06b0e8(uVar6,uVar8,0x2c6526b4,0x2c6e12d6);
      goto LAB_0c2d02d4;
    }
    iVar5 = func_0x0c434c78(0x2c651b27,iVar4);
    if (iVar5 == 0) {
      iVar5 = *(int *)(unaff_r11 + 0xc);
      if (*(char *)(iVar5 + 7) == '\0') {
        iVar5 = 8;
      }
      else {
        if (*(char *)(iVar5 + 8) == 'P') {
          uVar10 = (uint)*(byte *)(iVar5 + 9);
          if (uVar10 == 0) {
            iVar5 = 9;
          }
          else {
            FUN_0c2cd938(2,iVar5 + 10,uVar10);
            iVar5 = 10;
          }
          iVar5 = iVar5 + uVar10;
        }
        else {
          iVar5 = 8;
        }
        if (*(char *)(*(int *)(unaff_r11 + 0xc) + iVar5) == 'M') {
          iVar5 = iVar5 + 1 + *(byte *)(*(int *)(unaff_r11 + 0xc) + iVar5 + 1) + 1;
        }
      }
      iVar18 = *(int *)(unaff_r11 + 0xc);
      iVar15 = 0;
      if (*(char *)(iVar18 + iVar5) == -0x72) {
        cVar1 = *(char *)(iVar18 + iVar5 + 1);
        FUN_0c2cd938(2,iVar18 + iVar5 + 2,cVar1);
        if (cVar1 == '\x04') {
          cVar1 = *(char *)(*(int *)(unaff_r11 + 0xc) + iVar5 + 2);
          if (cVar1 == '\0') {
            iVar15 = 2;
          }
          else if (cVar1 == '\x01') {
            iVar15 = 1;
          }
          else {
            iVar15 = 3;
          }
        }
      }
LAB_0c2d04fc:
      func_0x0c2c5514(iVar15);
      goto LAB_0c2d02d4;
    }
    iVar5 = FUN_0c2ccefc(iVar4,0);
    if (iVar5 != 0) {
      iVar5 = (byte)unaff_r11[8] - 2;
      if (iVar5 < 0) {
        uVar8 = 0x2c6de8e4;
      }
      else {
        bVar2 = *(byte *)(*(int *)(unaff_r11 + 0xc) + iVar5);
        bVar3 = *(byte *)(*(int *)(unaff_r11 + 0xc) + (uint)(byte)unaff_r11[8] + -1);
        func_0x0c06b0e8(6,0x2c6de8fb,0x2c6526b4,0x2c6e12d6);
        if ((ushort)((ushort)bVar3 + (ushort)bVar2 * 0x100) == 0x100) {
          iVar15 = 1;
        }
        else {
          iVar15 = 2;
        }
        iVar5 = func_0x0c3db60c(0x2b0007);
        if ((iVar5 == 0) || (iVar15 != 2)) goto LAB_0c2d04fc;
        uVar8 = 0x2c6de918;
      }
      uVar6 = 3;
      goto LAB_0c2d0410;
    }
    func_0x0c06b0e8(6,0x2c6de93f,0x2c6526b4,0x2c6e12d6);
    iVar5 = func_0x0c434c78(iVar4,0x2c6dd46a);
    if (((iVar5 != 0) && (iVar5 = func_0x0c434c78(iVar4,0x2c6de850), iVar5 != 0)) &&
       (0xdf < (byte)unaff_r11[8])) {
      func_0x0c06b0e8(6,0x2c6de970,0x2c6526b4,0x2c6e12d6);
      cRam200d0194 = '\x01';
    }
    FUN_0c2cd938(2,*(undefined4 *)(unaff_r11 + 0xc),unaff_r11[8]);
    iVar5 = func_0x0c434c78(iVar4,0x2c6dd51e);
    if ((iVar5 == 0) && (**(char **)(unaff_r11 + 0xc) == -0x1f)) goto LAB_0c2d02d4;
    cRam200cffd8 = '\x01';
    iVar5 = func_0x0c3b73dc(0x2c652694,iVar4);
    if (iVar5 != 0) {
      iVar15 = func_0x0c3b7514(0x2c652694,iVar4);
      if ((iVar5 != iVar15) &&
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
        for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(iVar5 + 0x86); iVar15 = iVar15 + 1) {
          func_0x0c06b0e8(6,0x2c6deb74,0x2c6526b4,0x2c6e12c8);
        }
        func_0x0c06b0e8(6,0x2c6deba9,0x2c6526b4,0x2c6e12c8);
        if (*(char *)(iVar5 + 0xa1) != '\0') {
          func_0x0c06b0e8(6,0x2c6debdb,0x2c6526b4,0x2c6e12c8);
        }
        func_0x0c06b0e8(6,0x2c6dec0e,0x2c6526b4,0x2c6e12c8);
        for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(iVar5 + 0xa8); iVar15 = iVar15 + 1) {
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
          iVar15 = func_0x0c434c78(iVar5,iVar4);
          if (iVar15 == 0) {
            iVar18 = *(int *)(unaff_r11 + 0xc);
            uVar10 = (uint)(byte)unaff_r11[8];
            iVar15 = *(int *)(unaff_r7 + 0x14) + 0x88 + unaff_r4;
            if (*(ushort *)(unaff_r4 + *(int *)(unaff_r7 + 0x14) + 0x86) < 2) {
              uVar11 = FUN_0c2cdab2(iVar15);
              *(uint *)(unaff_r7 + 0x10) = uVar11;
              if (uVar11 - 0x100 < 0xfeff) {
                *(uint *)(unaff_r7 + 8) = uVar11 >> 8;
                *(int *)(unaff_r7 + 0xc) = iVar18;
                *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x18) * 0x88;
                pbVar20 = (byte *)0x0;
                for (uVar11 = 0; (uVar11 & 0xffff) < uVar10; uVar11 = uVar11 + 1) {
                  bVar2 = **(byte **)(unaff_r7 + 0xc);
                  *(byte **)(unaff_r7 + 0xc) = *(byte **)(unaff_r7 + 0xc) + 1;
                  if (((uint)bVar2 == *(uint *)(unaff_r7 + 8)) &&
                     (**(char **)(unaff_r7 + 0xc) == *(char *)(unaff_r7 + 0x10))) {
                    pbVar20 = (byte *)FUN_0c2ce1a4(iVar18,*(undefined4 *)
                                                           (unaff_r7 + *(int *)(unaff_r7 + 4) + 0xd4
                                                           ),uVar11 & 0xffff,3);
                  }
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar10;
                iVar15 = *(int *)(unaff_r7 + 0x18);
                pbVar20 = (byte *)0x0;
                for (uVar10 = 0; (uVar10 & 0xffff) < *(uint *)(unaff_r7 + 0xc); uVar10 = uVar10 + 1)
                {
                  if (*(uint *)(unaff_r7 + 0x10) == (uint)*(byte *)(iVar18 + uVar10)) {
                    iVar9 = *(int *)(unaff_r7 + iVar15 * 0x88 + 0xd4);
                    if (iVar9 == 0) {
                      uVar6 = 2;
                    }
                    else {
                      uVar6 = 1;
                    }
                    pbVar20 = (byte *)FUN_0c2ce1a4(iVar18,iVar9,uVar10 & 0xffff,uVar6);
                  }
                }
              }
              goto LAB_0c2d099a;
            }
            uVar6 = FUN_0c2cdab2(iVar15);
            *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
            uVar6 = FUN_0c2cdab2(*(int *)(unaff_r7 + 0x14) + 0x8d + unaff_r4);
            *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
            iVar15 = func_0x0c434c78(iVar5,0x2c6de850);
            if ((iVar15 != 0) && (iVar15 = func_0x0c434c78(iVar5,0x2c6dd46a), iVar15 != 0)) {
              uVar11 = 0;
              goto LAB_0c2d08d8;
            }
            uVar11 = 0;
            goto LAB_0c2d077a;
          }
          iVar5 = iVar5 + 0x88;
          if (*(ushort *)(unaff_r4 + 0x40) - 1 == *(int *)(unaff_r7 + 0x18)) {
            func_0x0c06b0e8(6,0x2c6ded1b,0x2c6526b4,0x2c6e12d6);
            iVar5 = func_0x0c434c78(iVar4,0x2c6dd5a2);
            if (iVar5 == 0) goto LAB_0c2d0d16;
            break;
          }
          *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
        }
        pbVar19 = (byte *)0x0;
        pbVar20 = pbVar19;
      }
      else {
LAB_0c2d0d16:
        iVar15 = *(int *)(unaff_r11 + 0xc);
        iVar5 = iVar15 + *(int *)(unaff_r4 + 0x38);
        pbVar20 = (byte *)((uint)*(byte *)(iVar15 + *(int *)(unaff_r4 + 0x38)) << 0x18 |
                           (uint)*(byte *)(iVar5 + 1) << 0x10 | (uint)*(byte *)(iVar5 + 3) |
                          (uint)*(byte *)(iVar5 + 2) << 8);
        iVar5 = iVar15 + *(int *)(unaff_r4 + 0x3c);
        pbVar19 = (byte *)((uint)*(byte *)(iVar15 + *(int *)(unaff_r4 + 0x3c)) << 0x18 |
                           (uint)*(byte *)(iVar5 + 1) << 0x10 | (uint)*(byte *)(iVar5 + 3) |
                          (uint)*(byte *)(iVar5 + 2) << 8);
      }
      goto LAB_0c2d0a3e;
    }
    func_0x0c06b0e8(3,0x2c6de98c,0x2c6526b4,0x2c6e11bf);
    cRam200cffd8 = '\x02';
    goto LAB_0c2d036e;
  }
  func_0x0c06b0e8(6,0x2c6de8ab,0x2c6526b4,0x2c6e12d6);
  cRam200d0194 = '\0';
  goto LAB_0c2d02d4;
LAB_0c2d077a:
  sVar13 = (short)uVar11;
  if (uVar10 <= (uVar11 & 0xffff)) goto LAB_0c2d0782;
  if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar11) &&
     (*(uint *)(unaff_r7 + 0x10) == (uint)*(byte *)(iVar18 + uVar11))) goto LAB_0c2d0784;
  uVar11 = uVar11 + 1;
  goto LAB_0c2d077a;
LAB_0c2d0782:
  sVar13 = 0;
  goto LAB_0c2d0784;
  while (pbVar20 = (byte *)(iVar18 + uVar11), uVar11 = uVar11 + 1,
        *(uint *)(unaff_r7 + 0x10) != (uint)*pbVar20) {
LAB_0c2d08d8:
    sVar13 = (short)uVar11;
    if (uVar10 <= (uVar11 & 0xffff)) goto LAB_0c2d0782;
  }
LAB_0c2d0784:
  uVar14 = sVar13 + 1;
  *(uint *)(unaff_r7 + 0x10) = uVar10;
  pbVar20 = (byte *)(iVar18 + (uint)uVar14);
  for (; (uint)uVar14 < *(uint *)(unaff_r7 + 0x10); uVar14 = uVar14 + 1) {
    iVar15 = func_0x0c434c78(iVar5,0x2c6de850);
    if ((iVar15 == 0) || (iVar15 = func_0x0c434c78(iVar5,0x2c6dd46a), iVar15 == 0)) {
      if (*(uint *)(unaff_r7 + 0xc) == (uint)*pbVar20) {
        bVar21 = pbVar20[1] == 4;
        goto LAB_0c2d0988;
      }
    }
    else {
      bVar21 = *(uint *)(unaff_r7 + 0xc) == (uint)*pbVar20;
LAB_0c2d0988:
      if (bVar21) {
        pbVar20 = (byte *)FUN_0c2ce1a4(iVar18,0,(uint)uVar14,2);
        goto LAB_0c2d099a;
      }
    }
    pbVar20 = pbVar20 + 1;
  }
  pbVar20 = (byte *)0x0;
LAB_0c2d099a:
  func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e12b1);
  pbVar19 = *(byte **)(unaff_r11 + 0xc);
  if (pbVar19 != (byte *)0x0) {
    iVar15 = *(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xda;
    uVar10 = (uint)(byte)unaff_r11[8];
    if (*(ushort *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xd8) < 2) {
      uVar11 = FUN_0c2cdab2(iVar15);
      if (uVar11 - 0x100 < 0xfeff) {
        pbVar16 = pbVar19;
        for (uVar14 = 0; uVar12 = (uint)uVar14, uVar12 < uVar10; uVar14 = uVar14 + 1) {
          if (((uint)*pbVar16 == uVar11 >> 8) && ((uint)pbVar16[1] == (uVar11 & 0xff))) {
            iVar5 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
            uVar6 = 3;
            goto LAB_0c2d0c08;
          }
          pbVar16 = pbVar16 + 1;
        }
        goto LAB_0c2d0a2e;
      }
      uVar17 = 0;
      do {
        uVar12 = uVar17 & 0xffff;
        if (uVar10 <= uVar12) goto LAB_0c2d0a2e;
        pbVar16 = pbVar19 + uVar17;
        uVar17 = uVar17 + 1;
      } while (uVar11 != *pbVar16);
      iVar5 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
      if (iVar5 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 2;
      }
LAB_0c2d0c08:
      pbVar19 = (byte *)FUN_0c2ce1a4(pbVar19,iVar5,uVar12,uVar6);
    }
    else {
      uVar11 = FUN_0c2cdab2(iVar15);
      uVar6 = FUN_0c2cdab2(*(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xdf);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
      iVar15 = func_0x0c434c78(iVar5,0x2c6de850);
      if ((iVar15 == 0) || (iVar15 = func_0x0c434c78(iVar5,0x2c6dd46a), iVar15 == 0)) {
        for (uVar12 = 0; sVar13 = (short)uVar12, (uVar12 & 0xffff) < uVar10; uVar12 = uVar12 + 1) {
          if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar12) &&
             (uVar11 == pbVar19[uVar12])) goto LAB_0c2d0a18;
        }
LAB_0c2d0a16:
        sVar13 = 0;
      }
      else {
        uVar12 = 0;
        do {
          sVar13 = (short)uVar12;
          if (uVar10 <= (uVar12 & 0xffff)) goto LAB_0c2d0a16;
          pbVar16 = pbVar19 + uVar12;
          uVar12 = uVar12 + 1;
        } while (uVar11 != *pbVar16);
      }
LAB_0c2d0a18:
      uVar14 = sVar13 + 1;
      *(uint *)(unaff_r7 + 0x18) = uVar10;
      pbVar16 = pbVar19 + uVar14;
      for (; uVar12 = (uint)uVar14, uVar12 < *(uint *)(unaff_r7 + 0x18); uVar14 = uVar14 + 1) {
        *(byte **)(unaff_r7 + 0x10) = pbVar16;
        iVar15 = func_0x0c434c78(iVar5,0x2c6de850);
        pbVar16 = *(byte **)(unaff_r7 + 0x10);
        if (iVar15 == 0) {
LAB_0c2d0bf4:
          if (*(uint *)(unaff_r7 + 0x14) == (uint)*pbVar16) {
            bVar21 = pbVar16[1] == 4;
            goto LAB_0c2d0c00;
          }
        }
        else {
          *(byte **)(unaff_r7 + 0x10) = pbVar16;
          iVar15 = func_0x0c434c78(iVar5,0x2c6dd46a);
          pbVar16 = *(byte **)(unaff_r7 + 0x10);
          if (iVar15 == 0) goto LAB_0c2d0bf4;
          bVar21 = *(uint *)(unaff_r7 + 0x14) == (uint)*pbVar16;
LAB_0c2d0c00:
          if (bVar21) {
            uVar6 = 2;
            iVar5 = 0;
            goto LAB_0c2d0c08;
          }
        }
        pbVar16 = pbVar16 + 1;
      }
LAB_0c2d0a2e:
      pbVar19 = (byte *)0x0;
    }
    func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e128a);
  }
LAB_0c2d0a3e:
  func_0x0c06b0e8(6,0x2c6ded38,0x2c6526b4,0x2c6e12d6);
  func_0x0c06b0e8(6,0x2c6ded58,0x2c6526b4,0x2c6e12d6);
  uVar22 = func_0x0c485fe4((uint)pbVar20 % 100);
  uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar23 = func_0x0c485fe4((uint)pbVar20 / 100);
  uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                           (int)((ulonglong)uVar23 >> 0x20));
  uVar23 = func_0x0c486004((int)pbVar19 % 100);
  uVar23 = func_0x0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar24 = func_0x0c486004((int)pbVar19 / 100);
  uVar23 = func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                           (int)((ulonglong)uVar24 >> 0x20));
  func_0x0c06b0e8(6,0x2c6ded7a,0x2c6526b4,0x2c6e12d6);
  func_0x0c06b0e8(6,0x2c6ded9b,0x2c6526b4,0x2c6e12d6);
  iVar5 = FUN_0c2caf00(iVar4,extraout_r1,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  if (iVar5 < 0) {
LAB_0c2d036e:
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12d6);
  }
  else {
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    *(undefined8 *)(iVar5 + 0x10) = uVar23;
    *(undefined8 *)(iVar5 + 0x18) = uVar22;
    func_0x0c2c5470(iVar5);
    puVar7 = (undefined4 *)func_0x0c07110c(1,0x28);
    uVar6 = func_0x0c06756c(**(undefined4 **)(unaff_r7 + 0x1c));
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    *puVar7 = uVar6;
    uVar6 = *(undefined4 *)(iVar5 + 0x14);
    puVar7[4] = *(undefined4 *)(iVar5 + 0x10);
    puVar7[5] = uVar6;
    puVar7[9] = *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x24);
    uVar6 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4));
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    puVar7[1] = uVar6;
    uVar6 = func_0x0c06756c(*(undefined4 *)(iVar5 + 8));
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    puVar7[2] = uVar6;
    *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(iVar5 + 0x20);
    func_0x0c3b466c(0x2bfffe,puVar7,0);
  }
LAB_0c2d02d4:
  func_0x0c070790(iVar4);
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
LAB_0c2d0216:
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


