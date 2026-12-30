// FUN_0c121108 @ 0xc121108  (thumb)

undefined4 FUN_0c121108(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  uint *puVar14;
  int *piVar15;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  bool bVar16;
  undefined8 uVar17;
  
code_r0x0c121108:
  uVar12 = *(uint *)unaff_r7[6];
LAB_0c120c8a:
  uVar12 = uVar12 & 0xff;
LAB_0c120c8c:
  pcVar2 = (char *)FUN_0c11af64(unaff_r7[0xc],uVar12);
  cVar1 = *pcVar2;
  unaff_r7[0xc] = (int)pcVar2;
  if (cVar1 < '\0') goto LAB_0c120db4;
  pbVar9 = (byte *)unaff_r7[0xc];
  if (unaff_r7[0x13] - 1U < 2) {
    *pbVar9 = *pbVar9 | 0x80;
    if (unaff_r7[6] != 0) goto LAB_0c12133a;
    bVar13 = 1;
    goto LAB_0c121120;
  }
  *(int *)(pbVar9 + 0x28) = unaff_r8;
  *pbVar9 = *pbVar9 | 0x80;
  if (unaff_r7[6] == 0) goto LAB_0c1212a2;
LAB_0c120cc0:
  puVar10 = (undefined4 *)unaff_r7[6];
  iVar3 = unaff_r7[0xc];
  *(undefined4 *)(iVar3 + 0x78) = *puVar10;
  *(undefined4 *)(iVar3 + 0x34) = puVar10[0x43];
  FUN_0c121538(iVar3,puVar10);
  if (0 < (int)puVar10[0x7e]) {
    FUN_0c118378();
  }
  iVar3 = unaff_r7[6];
  FUN_0c11673c(unaff_r7[0xc],iVar3);
  unaff_r7[6] = iVar3;
  iVar3 = FUN_0c117170();
  uVar17 = FUN_0c11c544();
  iVar11 = *(int *)(unaff_r7[6] + 0x128);
  unaff_r7[3] = *(int *)(unaff_r7[6] + 0x1fc);
  unaff_r7[2] = iVar11;
LAB_0c120d1a:
  *(byte *)unaff_r7[0xc] = *(byte *)unaff_r7[0xc] & 0xbf;
  if (iVar3 == 0) {
    unaff_r7[4] = 1;
LAB_0c120d3a:
    if ((int)(*unaff_r11 << 1) < 0) {
      *unaff_r7 = (int)((ulonglong)uVar17 >> 0x20);
      unaff_r7[1] = (int)uVar17;
      FUN_0c130d20(6,0x2cb28fd4);
      uVar17 = CONCAT44(*unaff_r7,unaff_r7[1]);
    }
    iVar3 = *(int *)(unaff_r10 + 0xda8);
  }
  else if (*(int *)(iVar3 + 0x78) == 0) {
    *(undefined4 *)(iVar3 + 0x78) = 3;
    *(int *)(iVar3 + 0x80) = iVar3 + 0x80;
    *(int *)(iVar3 + 0x84) = iVar3 + 0x80;
  }
  else if (*(int *)(iVar3 + 0x78) != 3) goto LAB_0c120d3a;
  *unaff_r7 = (int)((ulonglong)uVar17 >> 0x20);
  unaff_r7[1] = (int)uVar17;
  FUN_0c116c30(iVar3,unaff_r7[0xc]);
  iVar11 = *unaff_r7;
  uVar12 = unaff_r7[1];
  if (*(int *)(unaff_r10 + 0xdc8) == iVar3) {
    if (unaff_r7[3] != 0) {
      *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
    }
    iVar7 = *(int *)(unaff_r7[0xc] + 0x78);
    if (iVar7 == 2) goto LAB_0c121370;
    if (iVar7 == 4) goto LAB_0c120db4;
  }
  else {
    iVar4 = *(int *)(unaff_r10 + 0xdc4);
    if (unaff_r7[3] != 0) {
      *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
    }
    iVar7 = *(int *)(unaff_r7[0xc] + 0x78);
    if (iVar7 == 2) {
LAB_0c121370:
      if (unaff_r7[6] != 0) {
        iVar3 = FUN_0c1171b8(unaff_r7[6] + 300);
        *(int *)(unaff_r7[0xc] + 0x80) = iVar3;
        if (iVar3 == 0) goto LAB_0c120b80;
      }
      goto LAB_0c120db4;
    }
    if (iVar7 == 4) {
      if (iVar4 != iVar3) {
        iVar3 = unaff_r7[0xc];
        piVar15 = (int *)(iVar3 + 0x14);
        *(int *)(iVar3 + 0x84) = unaff_r7[2];
        *(int **)(iVar3 + 0x18) = unaff_r7 + 0x10;
        iVar3 = unaff_r7[0x10];
        *piVar15 = iVar3;
        *(int **)(iVar3 + 4) = piVar15;
        unaff_r7[0x10] = (int)piVar15;
      }
      goto LAB_0c120db4;
    }
  }
  if (iVar7 == 1) {
    iVar3 = *(int *)(unaff_r7[0xc] + 0x8c);
    bVar16 = *(uint *)(unaff_r7[0xc] + 0x88) < uVar12;
    if ((int)((iVar3 - iVar11) - (uint)bVar16) < 0 !=
        (SBORROW4(iVar3,iVar11) != SBORROW4(iVar3 - iVar11,(uint)bVar16))) {
      iVar3 = unaff_r7[0xc];
      *(uint *)(iVar3 + 0x80) = uVar12;
      *(int *)(iVar3 + 0x84) = iVar11;
      *(uint *)(iVar3 + 0x88) = uVar12;
      *(int *)(iVar3 + 0x8c) = iVar11;
    }
    iVar3 = *(int *)(unaff_r7[0xc] + 0x94);
    bVar16 = uVar12 < *(uint *)(unaff_r7[0xc] + 0x90);
    if ((int)((iVar11 - iVar3) - (uint)bVar16) < 0 !=
        (SBORROW4(iVar11,iVar3) != SBORROW4(iVar11 - iVar3,(uint)bVar16))) {
      iVar3 = unaff_r7[0xc];
      *(uint *)(iVar3 + 0x90) = uVar12;
      *(int *)(iVar3 + 0x94) = iVar11;
    }
  }
LAB_0c120db4:
  if (unaff_r7[4] != 0) goto LAB_0c120b80;
  unaff_r7[0xc] = 1;
LAB_0c12072c:
  do {
    bVar16 = unaff_r5 == -1;
    unaff_r5 = unaff_r5 + -1;
    unaff_r4 = unaff_r4 + -1;
    if (bVar16) goto LAB_0c1207d0;
    bVar13 = *(byte *)((int)unaff_r9 + 2);
LAB_0c1206aa:
    if (((bVar13 & 0xf0) != 0x20) && ((bVar13 & 0xf0) != 0x40)) goto LAB_0c120852;
    unaff_r8 = *(int *)(unaff_r10 + 0xc) * unaff_r6 + unaff_r4;
    iVar3 = FUN_0c11c8d0();
    *(int *)(unaff_r10 + 0xe94) = *(int *)(unaff_r10 + 0xe94) + 1;
    if ((iVar3 == 0) && ((int)(*unaff_r11 << 0x1c) < 0)) {
      FUN_0c130d20(6,0x2cb29538,unaff_r8);
    }
    if (unaff_r7[0x12] == 0) {
      if (unaff_r7[0xc] == 0) {
        if (unaff_r4 == 0) {
          *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x30;
          *(int *)(unaff_r10 + 0x14c) = *(int *)(unaff_r10 + 0x14c) + 1;
        }
        else {
          bVar13 = *(byte *)((int)unaff_r9 + 2) & 0xf0;
          if ((bVar13 == 0x20) || (bVar13 == 0x40)) {
            if (*(uint *)(unaff_r10 + 0xe1c) == unaff_r9[1]) {
              if ((*unaff_r11 & 8) != 0) {
                FUN_0c130d20(6,0x2cb28f8c,unaff_r6,unaff_r4);
              }
              *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x40;
              *(int *)(unaff_r10 + 0x150) = unaff_r6;
              *(int *)(unaff_r10 + 0x154) = unaff_r4;
              *(int *)(unaff_r10 + 0x158) = unaff_r6;
            }
            else if ((*unaff_r11 & 8) != 0) {
              FUN_0c130d20(6,0x2cb29564,unaff_r6);
            }
          }
        }
      }
      goto LAB_0c120720;
    }
    if ((char)unaff_r7[0x16] == '\x03') {
      if ((int)(*unaff_r11 << 0x1c) < 0) {
        FUN_0c130d20(6,0x2cb295a4,unaff_r6,unaff_r4);
      }
      goto LAB_0c120720;
    }
    if (((0x3ffff < (uint)unaff_r7[0x13]) || (uVar12 = unaff_r7[0x14], 0xfffffff < uVar12)) ||
       (unaff_r7[0x13] == 0x10)) goto LAB_0c120718;
    if (uVar12 == 0) {
      if (unaff_r9[1] == unaff_r7[0x1a]) {
        FUN_0c114850();
        *unaff_r9 = *unaff_r9 & 0xfff003ff | (((*unaff_r9 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        iVar3 = unaff_r7[0x1b];
        if (iVar3 == 0) break;
        pcVar2 = (char *)FUN_0c117170();
        unaff_r7[0xc] = (int)pcVar2;
        if (pcVar2 == (char *)0x0) {
          iVar3 = 1;
          break;
        }
        if (*pcVar2 < '\0') {
          if (unaff_r7[0x1e] != 0) goto LAB_0c120f6e;
          unaff_r7[4] = 0;
          piVar15 = (int *)0x0;
          if (*(int *)(unaff_r7[0xc] + 0x78) == 1) goto LAB_0c121224;
          goto LAB_0c120faa;
        }
        if ((unaff_r7[0x1e] != 0 || *(int *)(unaff_r10 + 100) != 0) || (unaff_r7[0x13] - 1U < 2)) {
LAB_0c120f6e:
          FUN_0c11c8d0();
          FUN_0c115bf0();
          if (*(int *)(unaff_r10 + 4) != 0) {
            iVar3 = unaff_r7[8];
            *(undefined4 *)(iVar3 + 0x1f8) = *(undefined4 *)(iVar3 + 0x1e8);
            *(undefined4 *)(iVar3 + 0x1fc) = *(undefined4 *)(iVar3 + 0x1ec);
          }
          unaff_r7[4] = 0;
          goto LAB_0c120c5c;
        }
        unaff_r7[4] = 0;
        uVar6 = *(uint *)(unaff_r7[0xc] + 0x78);
        goto LAB_0c120904;
      }
    }
    else {
      uVar6 = *(uint *)(unaff_r10 + 0xc0);
      unaff_r7[6] = uVar6;
      if (((uint)unaff_r7[0x15] <= uVar6) && (unaff_r7[0x1a] == unaff_r9[1])) {
        unaff_r7[4] = uVar12;
        FUN_0c114850();
        *unaff_r9 = *unaff_r9 & 0xfff003ff | (((*unaff_r9 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        iVar3 = FUN_0c117170();
        unaff_r7[0xc] = iVar3;
        if (iVar3 == 0) goto LAB_0c120b80;
        if ((*(int *)(iVar3 + 0x78) != 1) ||
           (uVar12 = (unaff_r7[4] + -1) * unaff_r7[6], unaff_r7[6] = uVar12,
           (int)(uint)(uVar12 < *(uint *)(unaff_r7[0xc] + 0x90)) <= -*(int *)(unaff_r7[0xc] + 0x94))
           ) {
          FUN_0c117f90();
          unaff_r7[0xc] = 1;
          goto LAB_0c12072c;
        }
        pcVar2 = (char *)unaff_r7[0xc];
        iVar3 = FUN_0c117774(pcVar2,unaff_r7[0x14],unaff_r8,0xffffffff);
        if (-1 < *pcVar2) {
          uVar6 = unaff_r7[0x15] + unaff_r7[6];
          iVar11 = *(int *)(unaff_r7[0xc] + 0x8c);
          uVar12 = (uint)CARRY4(unaff_r7[0x15],unaff_r7[6]);
          bVar16 = *(uint *)(unaff_r7[0xc] + 0x88) < uVar6;
          if ((int)((iVar11 - uVar12) - (uint)bVar16) < 0 !=
              (SBORROW4(iVar11,uVar12) != SBORROW4(iVar11 - uVar12,(uint)bVar16))) {
            iVar11 = unaff_r7[0xc];
            *(uint *)(iVar11 + 0x88) = uVar6;
            *(uint *)(iVar11 + 0x80) = uVar6;
            *(uint *)(iVar11 + 0x8c) = uVar12;
            *(uint *)(iVar11 + 0x84) = uVar12;
          }
        }
        unaff_r7[4] = (uint)(iVar3 == 0);
        goto LAB_0c120db4;
      }
    }
LAB_0c120718:
    if ((int)(*unaff_r11 << 0x1c) < 0) {
      FUN_0c130d20(6,0x2cb295d8,unaff_r6,unaff_r4);
    }
LAB_0c120720:
    *(int *)(unaff_r10 + 0xd70) = *(int *)(unaff_r10 + 0xd70) + 1;
  } while( true );
  unaff_r7[4] = iVar3;
  FUN_0c11c8d0();
  FUN_0c115bf0();
  if (*(int *)(unaff_r10 + 4) != 0) {
    iVar3 = unaff_r7[8];
    *(undefined4 *)(iVar3 + 0x1f8) = *(undefined4 *)(iVar3 + 0x1e8);
    *(undefined4 *)(iVar3 + 0x1fc) = *(undefined4 *)(iVar3 + 0x1ec);
  }
  iVar3 = FUN_0c117170();
  unaff_r7[0xc] = iVar3;
  if (iVar3 == 0) {
LAB_0c120b76:
    if (-1 < (int)(*unaff_r11 << 1)) goto LAB_0c120b80;
    FUN_0c130d20(6,0x2cb2962c,unaff_r7[0x13],unaff_r8);
    bVar16 = true;
    bVar13 = *(byte *)((int)unaff_r9 + 2) & 0xf0;
LAB_0c1207da:
    if (bVar13 == 0x20) {
      *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x50;
    }
    if ((*(uint *)(unaff_r7[10] + unaff_r7[0xb] * 8) & 0x80fffc00) == 0x500000) goto LAB_0c120882;
    unaff_r7[0xd] = unaff_r7[0xd] + -1;
    if (bVar16) {
LAB_0c12081a:
      E9lzk();
      mock_device_basic_info(unaff_r7[7]);
      FUN_0c11841c();
      FUN_0c1162c0();
      if (bVar16) {
        return 0;
      }
      if ((int)(*unaff_r11 << 0x1c) < 0) {
        FUN_0c130d20(6,0x2cb296d4);
      }
      return 1;
    }
    while( true ) {
      if (unaff_r7[0xd] == -1) {
        bVar16 = false;
        goto LAB_0c12081a;
      }
      unaff_r6 = *(int *)(unaff_r7[9] + unaff_r7[0xd] * 8);
      iVar3 = *(int *)(unaff_r10 + 0xf4);
      if ((unaff_r6 < iVar3) || (*(int *)(unaff_r10 + 0xf8) < unaff_r6)) {
        if ((int)(*unaff_r11 << 1) < 0) {
          FUN_0c130d20(6,0x2cb2766c,unaff_r6);
        }
        FUN_0c114418(0x2cb276a8,0x1e);
        iVar3 = *(int *)(unaff_r10 + 0xf4);
      }
      iVar11 = *(int *)(unaff_r10 + 0x13c);
      unaff_r7[0xb] = unaff_r6 - iVar3;
      unaff_r7[10] = iVar11;
      unaff_r9 = (uint *)(iVar11 + (unaff_r6 - iVar3) * 8);
      iVar3 = FUN_0c11cfbc();
      if (iVar3 == 0) break;
      bVar13 = *(byte *)((int)unaff_r9 + 2);
      iVar3 = *(int *)(unaff_r10 + 0xe34) + -1;
      if (iVar3 < 0) goto LAB_0c1207d4;
      iVar11 = *(int *)(unaff_r10 + 0xe34) + -2;
      unaff_r7[0xc] = 0;
      while (((bVar13 & 0xf0) == 0x20 || ((bVar13 & 0xf0) == 0x40))) {
        unaff_r8 = *(int *)(unaff_r10 + 0xc) * unaff_r6 + iVar3;
        iVar7 = FUN_0c11d368();
        unaff_r7[0x1a] = unaff_r9[1];
        if (unaff_r7[0x13] == 0) {
          iVar7 = FUN_0c11c8d0();
          *(int *)(unaff_r10 + 0xe94) = *(int *)(unaff_r10 + 0xe94) + 1;
        }
        else {
          *(int *)(unaff_r10 + 0xe98) = *(int *)(unaff_r10 + 0xe98) + 1;
        }
        if ((iVar7 == 0) && ((int)(*unaff_r11 << 0x1c) < 0)) {
          FUN_0c130d20(6,0x2cb29538,unaff_r8);
        }
        if (unaff_r7[0x12] == 0) {
          if (unaff_r7[0xc] == 0) {
            if (iVar3 == 0) {
              *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x30;
              *(int *)(unaff_r10 + 0x14c) = *(int *)(unaff_r10 + 0x14c) + 1;
            }
            else {
              bVar13 = *(byte *)((int)unaff_r9 + 2) & 0xf0;
              if ((bVar13 == 0x20) || (bVar13 == 0x40)) {
                if (*(uint *)(unaff_r10 + 0xe1c) == unaff_r9[1]) {
                  if ((*unaff_r11 & 8) != 0) {
                    FUN_0c130d20(6,0x2cb28f8c,unaff_r6,iVar3);
                  }
                  *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x40;
                  *(int *)(unaff_r10 + 0x150) = unaff_r6;
                  *(int *)(unaff_r10 + 0x154) = iVar3;
                  *(int *)(unaff_r10 + 0x158) = unaff_r6;
                }
                else if ((*unaff_r11 & 8) != 0) {
                  FUN_0c130d20(6,0x2cb29564,unaff_r6);
                }
              }
            }
          }
LAB_0c120556:
          *(int *)(unaff_r10 + 0xd70) = *(int *)(unaff_r10 + 0xd70) + 1;
        }
        else {
          if ((char)unaff_r7[0x16] == '\x03') {
            if ((int)(*unaff_r11 << 0x1c) < 0) {
              FUN_0c130d20(6,0x2cb295a4,unaff_r6,iVar3);
            }
            goto LAB_0c120556;
          }
          if (((0x3ffff < (uint)unaff_r7[0x13]) || (uVar12 = unaff_r7[0x14], 0xfffffff < uVar12)) ||
             (unaff_r7[0x13] == 0x10)) {
LAB_0c1205fa:
            if ((int)(*unaff_r11 << 0x1c) < 0) {
              FUN_0c130d20(6,0x2cb295d8,unaff_r6,iVar3);
            }
            goto LAB_0c120556;
          }
          if (uVar12 == 0) {
            if (unaff_r7[0x1a] != unaff_r9[1]) goto LAB_0c1205fa;
            FUN_0c114850();
            *unaff_r9 = *unaff_r9 & 0xfff003ff | (((*unaff_r9 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
            iVar7 = unaff_r7[0x1b];
            if (iVar7 == 0) {
LAB_0c120b30:
              unaff_r7[4] = iVar7;
              FUN_0c11c8d0();
              FUN_0c115bf0();
              if (*(int *)(unaff_r10 + 4) != 0) {
                iVar7 = unaff_r7[8];
                *(undefined4 *)(iVar7 + 0x1f8) = *(undefined4 *)(iVar7 + 0x1e8);
                *(undefined4 *)(iVar7 + 0x1fc) = *(undefined4 *)(iVar7 + 0x1ec);
              }
              iVar7 = FUN_0c117170();
              unaff_r7[0xc] = iVar7;
              if (iVar7 == 0) goto LAB_0c120b76;
LAB_0c120e06:
              if (*(char *)unaff_r7[0xc] < '\0') {
                if (*(int *)(unaff_r7[0xc] + 0x78) == 1) {
                  piVar15 = (int *)unaff_r7[8];
                  if (piVar15 == (int *)0x0) {
LAB_0c121460:
                    if (unaff_r7[0x1b] == 0) {
                      unaff_r7[6] = 0;
                    }
                    else {
                      unaff_r7[6] = 0;
                      if ((char)unaff_r7[0x1f] == '\x01') {
                        uVar17 = *(undefined8 *)(unaff_r7 + 0x20);
                        iVar7 = unaff_r7[0x1c];
                        iVar4 = unaff_r7[0x1d];
                        goto LAB_0c12147e;
                      }
                    }
                  }
                  else if (*piVar15 == 1) {
LAB_0c1214c6:
                    uVar17 = FUN_0c11c544();
                    iVar4 = unaff_r7[8];
                    unaff_r7[6] = iVar4;
                    iVar7 = *(int *)(iVar4 + 4);
                    iVar4 = *(int *)(iVar4 + 0x1fc);
LAB_0c12147e:
                    if (iVar7 - 3U < 2) {
                      uVar17 = 0;
                    }
                    else if (iVar4 == 0) goto LAB_0c120fd8;
                    iVar4 = (int)((ulonglong)uVar17 >> 0x20);
                    iVar7 = *(int *)(unaff_r7[0xc] + 0x94);
                    bVar16 = (uint)uVar17 < *(uint *)(unaff_r7[0xc] + 0x90);
                    if ((int)((iVar4 - iVar7) - (uint)bVar16) < 0 !=
                        (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar16))) {
                      *(undefined8 *)(unaff_r7[0xc] + 0x90) = uVar17;
                    }
                    *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
                  }
                  else if (unaff_r7[0x1b] == 0) {
                    unaff_r7[6] = (int)piVar15;
                  }
                  else {
                    if ((char)unaff_r7[0x1f] == '\x01') goto LAB_0c1214c6;
                    unaff_r7[6] = (int)piVar15;
                  }
                }
                else {
                  unaff_r7[6] = unaff_r7[8];
                }
LAB_0c120fd8:
                FUN_0c117f90();
                if (*(char *)unaff_r7[0xc] < '\0') goto LAB_0c120f5c;
                puVar14 = (uint *)unaff_r7[6];
              }
              else {
                puVar14 = (uint *)unaff_r7[8];
                unaff_r7[6] = (int)puVar14;
              }
              uVar12 = *(uint *)(unaff_r7[0xc] + 0x78);
              if (puVar14 == (uint *)0x0) goto LAB_0c12098a;
              uVar6 = *puVar14;
              if (uVar12 != uVar6) {
                if ((int)(*unaff_r11 << 1) < 0) {
                  FUN_0c130d20(6,0x2cb29680);
                  uVar6 = *(uint *)unaff_r7[6];
                }
                uVar6 = uVar6 & 0xff;
                goto LAB_0c120e36;
              }
              pbVar9 = (byte *)unaff_r7[0xc];
              if (unaff_r7[0x13] - 1U < 2) {
                *pbVar9 = *pbVar9 | 0x80;
LAB_0c12131e:
                iVar7 = unaff_r7[0xc];
                *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(unaff_r7[6] + 0x10c);
                FUN_0c121538(iVar7);
                bVar13 = 0;
                goto LAB_0c121146;
              }
              *(int *)(pbVar9 + 0x28) = unaff_r8;
              *pbVar9 = *pbVar9 | 0x80;
LAB_0c120e68:
              puVar10 = (undefined4 *)unaff_r7[6];
              iVar7 = unaff_r7[0xc];
              *(undefined4 *)(iVar7 + 0x78) = *puVar10;
              *(undefined4 *)(iVar7 + 0x34) = puVar10[0x43];
              FUN_0c121538(iVar7,puVar10);
              if (0 < (int)puVar10[0x7e]) {
                FUN_0c118378();
              }
              iVar7 = unaff_r7[6];
              FUN_0c11673c(unaff_r7[0xc],iVar7);
              unaff_r7[6] = iVar7;
              iVar7 = FUN_0c117170();
              uVar17 = FUN_0c11c544();
              iVar4 = *(int *)(unaff_r7[6] + 0x128);
              unaff_r7[3] = *(int *)(unaff_r7[6] + 0x1fc);
              unaff_r7[2] = iVar4;
            }
            else {
              pcVar2 = (char *)FUN_0c117170();
              unaff_r7[0xc] = (int)pcVar2;
              if (pcVar2 == (char *)0x0) {
                iVar7 = 1;
                goto LAB_0c120b30;
              }
              if (*pcVar2 < '\0') {
                if (unaff_r7[0x1e] != 0) goto LAB_0c120de4;
                if (*(int *)(unaff_r7[0xc] + 0x78) == 1) {
                  unaff_r7[4] = 0;
                  goto LAB_0c121460;
                }
                unaff_r7[6] = 0;
                unaff_r7[4] = 0;
                goto LAB_0c120fd8;
              }
              if ((unaff_r7[0x1e] != 0 || *(int *)(unaff_r10 + 100) != 0) ||
                 (unaff_r7[0x13] - 1U < 2)) {
LAB_0c120de4:
                FUN_0c11c8d0();
                FUN_0c115bf0();
                if (*(int *)(unaff_r10 + 4) != 0) {
                  iVar7 = unaff_r7[8];
                  *(undefined4 *)(iVar7 + 0x1f8) = *(undefined4 *)(iVar7 + 0x1e8);
                  *(undefined4 *)(iVar7 + 0x1fc) = *(undefined4 *)(iVar7 + 0x1ec);
                }
                unaff_r7[4] = 0;
                goto LAB_0c120e06;
              }
              unaff_r7[4] = 0;
              uVar12 = *(uint *)(unaff_r7[0xc] + 0x78);
LAB_0c12098a:
              uVar6 = (uint)*(byte *)(unaff_r7 + 0x1f);
              if (uVar6 == uVar12) {
                pbVar9 = (byte *)unaff_r7[0xc];
                if (unaff_r7[0x13] - 1U < 2) {
                  *pbVar9 = *pbVar9 | 0x80;
                  bVar13 = 1;
LAB_0c121146:
                  iVar7 = unaff_r7[0xc];
                  *(int *)(iVar7 + 0x28) = unaff_r8;
                  *(byte *)(iVar7 + 1) = *(byte *)(iVar7 + 1) & 0xfe | bVar13;
                  goto LAB_0c120f5c;
                }
                *(int *)(pbVar9 + 0x28) = unaff_r8;
                *pbVar9 = *pbVar9 | 0x80;
              }
              else {
                if ((int)(*unaff_r11 << 1) < 0) {
                  FUN_0c130d20(6,0x2cb29680);
                  uVar6 = (uint)*(byte *)(unaff_r7 + 0x1f);
                }
                unaff_r7[6] = 0;
LAB_0c120e36:
                pbVar9 = (byte *)FUN_0c11af64(unaff_r7[0xc],uVar6);
                bVar13 = *pbVar9;
                unaff_r7[0xc] = (int)pbVar9;
                if ((char)bVar13 < '\0') goto LAB_0c120f5c;
                if (unaff_r7[0x13] - 1U < 2) {
                  *pbVar9 = *pbVar9 | 0x80;
                  if (unaff_r7[6] != 0) goto LAB_0c12131e;
                  bVar13 = 1;
                  goto LAB_0c121146;
                }
                *(int *)(pbVar9 + 0x28) = unaff_r8;
                *pbVar9 = *pbVar9 | 0x80;
                if (unaff_r7[6] != 0) goto LAB_0c120e68;
              }
              *(uint *)(unaff_r7[0xc] + 0x78) = (uint)*(byte *)(unaff_r7 + 0x1f);
              iVar7 = FUN_0c117170();
              unaff_r7[6] = 0;
              bVar13 = *(byte *)(unaff_r7[0xc] + 1);
              uVar17 = *(undefined8 *)(unaff_r7 + 0x20);
              unaff_r7[3] = unaff_r7[0x1d];
              iVar4 = unaff_r7[0x22];
              *(byte *)(unaff_r7[0xc] + 1) = bVar13 | 1;
              unaff_r7[2] = iVar4;
            }
            *(byte *)unaff_r7[0xc] = *(byte *)unaff_r7[0xc] & 0xbf;
            if (iVar7 == 0) {
              unaff_r7[4] = 1;
LAB_0c120ee2:
              if ((int)(*unaff_r11 << 1) < 0) {
                *unaff_r7 = (int)((ulonglong)uVar17 >> 0x20);
                unaff_r7[1] = (int)uVar17;
                FUN_0c130d20(6,0x2cb28fd4);
                uVar17 = CONCAT44(*unaff_r7,unaff_r7[1]);
              }
              iVar7 = *(int *)(unaff_r10 + 0xda8);
            }
            else if (*(int *)(iVar7 + 0x78) == 0) {
              *(undefined4 *)(iVar7 + 0x78) = 3;
              *(int *)(iVar7 + 0x80) = iVar7 + 0x80;
              *(int *)(iVar7 + 0x84) = iVar7 + 0x80;
            }
            else if (*(int *)(iVar7 + 0x78) != 3) goto LAB_0c120ee2;
            *unaff_r7 = (int)((ulonglong)uVar17 >> 0x20);
            unaff_r7[1] = (int)uVar17;
            FUN_0c116c30(iVar7,unaff_r7[0xc]);
            iVar4 = *unaff_r7;
            uVar12 = unaff_r7[1];
            if (iVar7 == *(int *)(unaff_r10 + 0xdc8)) {
              if (unaff_r7[3] == 0) {
                iVar8 = *(int *)(unaff_r7[0xc] + 0x78);
              }
              else {
                *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
                iVar8 = *(int *)(unaff_r7[0xc] + 0x78);
              }
              if (iVar8 == 2) {
LAB_0c1212ec:
                if (unaff_r7[6] != 0) {
                  iVar7 = FUN_0c1171b8(unaff_r7[6] + 300);
                  *(int *)(unaff_r7[0xc] + 0x80) = iVar7;
                  if (iVar7 == 0) goto LAB_0c120b80;
                }
              }
              else if (iVar8 != 4) {
LAB_0c120f2e:
                if (iVar8 == 1) {
                  iVar7 = *(int *)(unaff_r7[0xc] + 0x8c);
                  bVar16 = *(uint *)(unaff_r7[0xc] + 0x88) < uVar12;
                  if ((int)((iVar7 - iVar4) - (uint)bVar16) < 0 !=
                      (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar16))) {
                    iVar7 = unaff_r7[0xc];
                    *(uint *)(iVar7 + 0x80) = uVar12;
                    *(int *)(iVar7 + 0x84) = iVar4;
                    *(uint *)(iVar7 + 0x88) = uVar12;
                    *(int *)(iVar7 + 0x8c) = iVar4;
                  }
                  iVar7 = *(int *)(unaff_r7[0xc] + 0x94);
                  bVar16 = uVar12 < *(uint *)(unaff_r7[0xc] + 0x90);
                  if ((int)((iVar4 - iVar7) - (uint)bVar16) < 0 !=
                      (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar16))) {
                    iVar7 = unaff_r7[0xc];
                    *(uint *)(iVar7 + 0x90) = uVar12;
                    *(int *)(iVar7 + 0x94) = iVar4;
                  }
                }
              }
            }
            else {
              iVar5 = *(int *)(unaff_r10 + 0xdc4);
              if (unaff_r7[3] != 0) {
                *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
              }
              iVar8 = *(int *)(unaff_r7[0xc] + 0x78);
              if (iVar8 == 2) goto LAB_0c1212ec;
              if (iVar8 != 4) goto LAB_0c120f2e;
              if (iVar7 != iVar5) {
                iVar7 = unaff_r7[0xc];
                piVar15 = (int *)(iVar7 + 0x14);
                *(int *)(iVar7 + 0x84) = unaff_r7[2];
                *(int **)(iVar7 + 0x18) = unaff_r7 + 0x10;
                iVar7 = unaff_r7[0x10];
                *piVar15 = iVar7;
                *(int **)(iVar7 + 4) = piVar15;
                unaff_r7[0x10] = (int)piVar15;
              }
            }
LAB_0c120f5c:
            if (unaff_r7[4] != 0) goto LAB_0c120b80;
            unaff_r7[0xc] = 1;
          }
          else {
            uVar6 = *(uint *)(unaff_r10 + 0xc0);
            unaff_r7[6] = uVar6;
            if ((uVar6 < (uint)unaff_r7[0x15]) || (unaff_r7[0x1a] != unaff_r9[1]))
            goto LAB_0c1205fa;
            unaff_r7[4] = uVar12;
            FUN_0c114850();
            *unaff_r9 = *unaff_r9 & 0xfff003ff | (((*unaff_r9 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
            pcVar2 = (char *)FUN_0c117170();
            unaff_r7[0xc] = (int)pcVar2;
            if (pcVar2 == (char *)0x0) goto LAB_0c120b80;
            if ((*(int *)(pcVar2 + 0x78) == 1) &&
               (uVar12 = (unaff_r7[4] + -1) * unaff_r7[6], uVar6 = *(uint *)(pcVar2 + 0x90),
               iVar7 = *(int *)(pcVar2 + 0x94), unaff_r7[6] = uVar12,
               -iVar7 < (int)(uint)(uVar12 < uVar6))) {
              iVar7 = FUN_0c117774(pcVar2,unaff_r7[0x14],unaff_r8,0xffffffff);
              if (-1 < *pcVar2) {
                uVar6 = unaff_r7[0x15] + unaff_r7[6];
                iVar4 = *(int *)(unaff_r7[0xc] + 0x8c);
                uVar12 = (uint)CARRY4(unaff_r7[0x15],unaff_r7[6]);
                bVar16 = *(uint *)(unaff_r7[0xc] + 0x88) < uVar6;
                if ((int)((iVar4 - uVar12) - (uint)bVar16) < 0 !=
                    (SBORROW4(iVar4,uVar12) != SBORROW4(iVar4 - uVar12,(uint)bVar16))) {
                  iVar4 = unaff_r7[0xc];
                  *(uint *)(iVar4 + 0x88) = uVar6;
                  *(uint *)(iVar4 + 0x80) = uVar6;
                  *(uint *)(iVar4 + 0x8c) = uVar12;
                  *(uint *)(iVar4 + 0x84) = uVar12;
                }
              }
              unaff_r7[4] = (uint)(iVar7 == 0);
              goto LAB_0c120f5c;
            }
            FUN_0c117f90();
            unaff_r7[0xc] = 1;
          }
        }
        bVar16 = iVar11 == -1;
        iVar11 = iVar11 + -1;
        iVar3 = iVar3 + -1;
        if (bVar16) goto LAB_0c1207d0;
        bVar13 = *(byte *)((int)unaff_r9 + 2);
      }
LAB_0c120852:
      if ((*(uint *)(unaff_r7[10] + unaff_r7[0xb] * 8) & 0x80fffc00) == 0x500000) {
        bVar16 = false;
LAB_0c120882:
        FUN_0c1171f8();
        unaff_r7[0xd] = unaff_r7[0xd] + -1;
        if (bVar16) goto LAB_0c12081a;
      }
      else {
        unaff_r7[0xd] = unaff_r7[0xd] + -1;
      }
    }
    iVar3 = *(int *)(unaff_r10 + 0xc);
    bVar13 = *(byte *)((int)unaff_r9 + 2);
    unaff_r4 = iVar3 + -1;
    if (-1 < unaff_r4) {
      unaff_r7[0xc] = 0;
      unaff_r5 = iVar3 + -2;
      goto LAB_0c1206aa;
    }
    goto LAB_0c1207d4;
  }
LAB_0c120c5c:
  if (-1 < *(char *)unaff_r7[0xc]) {
    puVar14 = (uint *)unaff_r7[8];
    unaff_r7[6] = (int)puVar14;
    goto LAB_0c120c6e;
  }
  piVar15 = (int *)unaff_r7[8];
  if (*(int *)(unaff_r7[0xc] + 0x78) == 1) {
    if (piVar15 == (int *)0x0) {
LAB_0c121224:
      piVar15 = (int *)unaff_r7[0x1b];
      if (piVar15 == (int *)0x0) goto LAB_0c120faa;
      unaff_r7[6] = 0;
      if ((char)unaff_r7[0x1f] == '\x01') {
        uVar17 = *(undefined8 *)(unaff_r7 + 0x20);
        iVar3 = unaff_r7[0x1c];
        iVar11 = unaff_r7[0x1d];
        goto LAB_0c121244;
      }
    }
    else if ((*piVar15 == 1) || ((unaff_r7[0x1b] != 0 && ((char)unaff_r7[0x1f] == '\x01')))) {
      uVar17 = FUN_0c11c544();
      iVar11 = unaff_r7[8];
      unaff_r7[6] = iVar11;
      iVar3 = *(int *)(iVar11 + 4);
      iVar11 = *(int *)(iVar11 + 0x1fc);
LAB_0c121244:
      if (iVar3 - 3U < 2) {
        uVar17 = 0;
      }
      else if (iVar11 == 0) goto LAB_0c120fac;
      iVar11 = (int)((ulonglong)uVar17 >> 0x20);
      iVar3 = *(int *)(unaff_r7[0xc] + 0x94);
      bVar16 = (uint)uVar17 < *(uint *)(unaff_r7[0xc] + 0x90);
      if ((int)((iVar11 - iVar3) - (uint)bVar16) < 0 !=
          (SBORROW4(iVar11,iVar3) != SBORROW4(iVar11 - iVar3,(uint)bVar16))) {
        *(undefined8 *)(unaff_r7[0xc] + 0x90) = uVar17;
      }
      *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
    }
    else {
      unaff_r7[6] = unaff_r7[8];
    }
  }
  else {
LAB_0c120faa:
    unaff_r7[6] = (int)piVar15;
  }
LAB_0c120fac:
  FUN_0c117f90();
  if (*(char *)unaff_r7[0xc] < '\0') goto LAB_0c120db4;
  puVar14 = (uint *)unaff_r7[6];
LAB_0c120c6e:
  uVar6 = *(uint *)(unaff_r7[0xc] + 0x78);
  if (puVar14 != (uint *)0x0) {
    uVar12 = *puVar14;
    if (uVar6 != uVar12) {
      if (-1 < (int)(*unaff_r11 << 1)) goto LAB_0c120c8a;
      FUN_0c130d20(6,0x2cb29680);
      goto code_r0x0c121108;
    }
    pbVar9 = (byte *)unaff_r7[0xc];
    if (1 < unaff_r7[0x13] - 1U) {
      *(int *)(pbVar9 + 0x28) = unaff_r8;
      *pbVar9 = *pbVar9 | 0x80;
      goto LAB_0c120cc0;
    }
    *pbVar9 = *pbVar9 | 0x80;
LAB_0c12133a:
    iVar3 = unaff_r7[0xc];
    *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(unaff_r7[6] + 0x10c);
    FUN_0c121538(iVar3);
    bVar13 = 0;
LAB_0c121120:
    iVar3 = unaff_r7[0xc];
    *(int *)(iVar3 + 0x28) = unaff_r8;
    *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfe | bVar13;
    goto LAB_0c120db4;
  }
LAB_0c120904:
  uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
  if (uVar12 != uVar6) {
    if ((int)(*unaff_r11 << 1) < 0) {
      FUN_0c130d20(6,0x2cb29680);
      uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
    }
    unaff_r7[6] = 0;
    goto LAB_0c120c8c;
  }
  if (unaff_r7[0x13] - 1U < 2) {
    *(byte *)unaff_r7[0xc] = *(byte *)unaff_r7[0xc] | 0x80;
    bVar13 = 1;
    goto LAB_0c121120;
  }
  pbVar9 = (byte *)unaff_r7[0xc];
  *(int *)(pbVar9 + 0x28) = unaff_r8;
  *pbVar9 = *pbVar9 | 0x80;
LAB_0c1212a2:
  *(uint *)(pbVar9 + 0x78) = (uint)*(byte *)(unaff_r7 + 0x1f);
  iVar3 = FUN_0c117170();
  unaff_r7[6] = 0;
  bVar13 = *(byte *)(unaff_r7[0xc] + 1);
  uVar17 = *(undefined8 *)(unaff_r7 + 0x20);
  unaff_r7[3] = unaff_r7[0x1d];
  iVar11 = unaff_r7[0x22];
  *(byte *)(unaff_r7[0xc] + 1) = bVar13 | 1;
  unaff_r7[2] = iVar11;
  goto LAB_0c120d1a;
LAB_0c120b80:
  bVar16 = true;
  bVar13 = *(byte *)((int)unaff_r9 + 2) & 0xf0;
  goto LAB_0c1207da;
LAB_0c1207d0:
  bVar13 = *(byte *)((int)unaff_r9 + 2);
LAB_0c1207d4:
  bVar16 = false;
  bVar13 = bVar13 & 0xf0;
  goto LAB_0c1207da;
}


