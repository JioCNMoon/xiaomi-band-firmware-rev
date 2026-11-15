/* xm @ 0xc12153a */

undefined4 xm(void)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  byte bVar14;
  uint uVar15;
  int *piVar16;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  bool bVar17;
  undefined8 uVar18;
  
  uVar18 = CONCAT44(in_r3,in_r3);
LAB_0c1214de:
  iVar12 = (int)((ulonglong)uVar18 >> 0x20);
  iVar9 = *(int *)(unaff_r7[0xc] + 0x94);
  bVar17 = (uint)uVar18 < *(uint *)(unaff_r7[0xc] + 0x90);
  if ((int)((iVar12 - iVar9) - (uint)bVar17) < 0 !=
      (SBORROW4(iVar12,iVar9) != SBORROW4(iVar12 - iVar9,(uint)bVar17))) {
    *(undefined8 *)(unaff_r7[0xc] + 0x90) = uVar18;
  }
  *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
code_r0x0c12102c:
  func_0x0c117fe4();
  if (-1 < *(char *)unaff_r7[0xc]) {
    puVar13 = (uint *)unaff_r7[6];
    goto code_r0x0c120e6c;
  }
code_r0x0c120fb0:
  do {
    if (unaff_r7[4] != 0) goto code_r0x0c120bd4;
    unaff_r7[0xc] = 1;
code_r0x0c1205b6:
    bVar17 = unaff_r5 == -1;
    unaff_r5 = unaff_r5 + -1;
    unaff_r4 = unaff_r4 + -1;
    if (bVar17) goto code_r0x0c120824;
    bVar14 = *(byte *)((int)unaff_r9 + 2);
code_r0x0c120542:
    if (((bVar14 & 0xf0) != 0x20) && ((bVar14 & 0xf0) != 0x40)) goto code_r0x0c1208a6;
    unaff_r8 = *(int *)(unaff_r10 + 0xc) * unaff_r6 + unaff_r4;
    iVar9 = func_0x0c11d3bc();
    unaff_r7[0x1a] = unaff_r9[1];
    if (unaff_r7[0x13] == 0) {
      iVar9 = func_0x0c11c924();
      *(int *)(unaff_r10 + 0xe94) = *(int *)(unaff_r10 + 0xe94) + 1;
    }
    else {
      *(int *)(unaff_r10 + 0xe98) = *(int *)(unaff_r10 + 0xe98) + 1;
    }
    if ((iVar9 == 0) && ((int)(*unaff_r11 << 0x1c) < 0)) {
      func_0x0c130d74(6,uRam0c1206e0,unaff_r8);
    }
    if (unaff_r7[0x12] == 0) {
      if (unaff_r7[0xc] == 0) {
        if (unaff_r4 == 0) {
          *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x30;
          *(int *)(unaff_r10 + 0x14c) = *(int *)(unaff_r10 + 0x14c) + 1;
        }
        else {
          bVar14 = *(byte *)((int)unaff_r9 + 2) & 0xf0;
          if ((bVar14 == 0x20) || (bVar14 == 0x40)) {
            if (*(uint *)(unaff_r10 + 0xe1c) == unaff_r9[1]) {
              if ((*unaff_r11 & 8) != 0) {
                func_0x0c130d74(6,uRam0c120e30,unaff_r6,unaff_r4);
              }
              *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x40;
              *(int *)(unaff_r10 + 0x150) = unaff_r6;
              *(int *)(unaff_r10 + 0x154) = unaff_r4;
              *(int *)(unaff_r10 + 0x158) = unaff_r6;
            }
            else if ((*unaff_r11 & 8) != 0) {
              func_0x0c130d74(6,uRam0c1206e4,unaff_r6);
            }
          }
        }
      }
      goto code_r0x0c1205aa;
    }
    if ((char)unaff_r7[0x16] == '\x03') {
      if ((int)(*unaff_r11 << 0x1c) < 0) {
        func_0x0c130d74(6,uRam0c1206dc,unaff_r6,unaff_r4);
      }
      goto code_r0x0c1205aa;
    }
    if (((0x3ffff < (uint)unaff_r7[0x13]) || (uVar15 = unaff_r7[0x14], 0xfffffff < uVar15)) ||
       (unaff_r7[0x13] == 0x10)) goto code_r0x0c12064e;
    if (uVar15 == 0) break;
    uVar10 = *(uint *)(unaff_r10 + 0xc0);
    unaff_r7[6] = uVar10;
    if ((uVar10 < (uint)unaff_r7[0x15]) || (unaff_r7[0x1a] != unaff_r9[1])) goto code_r0x0c12064e;
    unaff_r7[4] = uVar15;
    func_0x0c1148a4();
    *unaff_r9 = *unaff_r9 & 0xfff003ff | (((*unaff_r9 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
    pcVar3 = (char *)func_0x0c1171c4();
    unaff_r7[0xc] = (int)pcVar3;
    if (pcVar3 == (char *)0x0) goto code_r0x0c120bd4;
    if ((*(int *)(pcVar3 + 0x78) != 1) ||
       (uVar15 = (unaff_r7[4] + -1) * unaff_r7[6], uVar10 = *(uint *)(pcVar3 + 0x90),
       iVar9 = *(int *)(pcVar3 + 0x94), unaff_r7[6] = uVar15, (int)(uint)(uVar15 < uVar10) <= -iVar9
       )) {
      func_0x0c117fe4();
      unaff_r7[0xc] = 1;
      goto code_r0x0c1205b6;
    }
    iVar9 = func_0x0c1177c8(pcVar3,unaff_r7[0x14],unaff_r8,0xffffffff);
    if (-1 < *pcVar3) {
      uVar10 = unaff_r7[0x15] + unaff_r7[6];
      iVar12 = *(int *)(unaff_r7[0xc] + 0x8c);
      uVar15 = (uint)CARRY4(unaff_r7[0x15],unaff_r7[6]);
      bVar17 = *(uint *)(unaff_r7[0xc] + 0x88) < uVar10;
      if ((int)((iVar12 - uVar15) - (uint)bVar17) < 0 !=
          (SBORROW4(iVar12,uVar15) != SBORROW4(iVar12 - uVar15,(uint)bVar17))) {
        iVar12 = unaff_r7[0xc];
        *(uint *)(iVar12 + 0x88) = uVar10;
        *(uint *)(iVar12 + 0x80) = uVar10;
        *(uint *)(iVar12 + 0x8c) = uVar15;
        *(uint *)(iVar12 + 0x84) = uVar15;
      }
    }
    unaff_r7[4] = (uint)(iVar9 == 0);
  } while( true );
  if (unaff_r7[0x1a] == unaff_r9[1]) {
    func_0x0c1148a4();
    *unaff_r9 = *unaff_r9 & 0xfff003ff | (((*unaff_r9 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
    iVar9 = unaff_r7[0x1b];
    if (iVar9 == 0) {
code_r0x0c120b84:
      unaff_r7[4] = iVar9;
      func_0x0c11c924();
      func_0x0c115c44();
      if (*(int *)(unaff_r10 + 4) != 0) {
        iVar9 = unaff_r7[8];
        *(undefined4 *)(iVar9 + 0x1f8) = *(undefined4 *)(iVar9 + 0x1e8);
        *(undefined4 *)(iVar9 + 0x1fc) = *(undefined4 *)(iVar9 + 0x1ec);
      }
      iVar9 = func_0x0c1171c4();
      unaff_r7[0xc] = iVar9;
      if (iVar9 == 0) goto code_r0x0c120bca;
code_r0x0c120e5a:
      if (-1 < *(char *)unaff_r7[0xc]) {
        puVar13 = (uint *)unaff_r7[8];
        unaff_r7[6] = (int)puVar13;
code_r0x0c120e6c:
        uVar15 = *(uint *)(unaff_r7[0xc] + 0x78);
        if (puVar13 != (uint *)0x0) {
          uVar10 = *puVar13;
          if (uVar15 != uVar10) {
            if ((int)(*unaff_r11 << 1) < 0) {
              func_0x0c130d74(6,uRam0c121330);
              uVar10 = *(uint *)unaff_r7[6];
            }
            uVar10 = uVar10 & 0xff;
            goto code_r0x0c120e8a;
          }
          pbVar5 = (byte *)unaff_r7[0xc];
          if (unaff_r7[0x13] - 1U < 2) {
            *pbVar5 = *pbVar5 | 0x80;
code_r0x0c121372:
            iVar9 = unaff_r7[0xc];
            *(undefined4 *)(iVar9 + 0x34) = *(undefined4 *)(unaff_r7[6] + 0x10c);
            func_0x0c12158c(iVar9);
            bVar14 = 0;
            goto code_r0x0c12119a;
          }
          *(int *)(pbVar5 + 0x28) = unaff_r8;
          *pbVar5 = *pbVar5 | 0x80;
code_r0x0c120ebc:
          puVar11 = (undefined4 *)unaff_r7[6];
          iVar9 = unaff_r7[0xc];
          *(undefined4 *)(iVar9 + 0x78) = *puVar11;
          *(undefined4 *)(iVar9 + 0x34) = puVar11[0x43];
          func_0x0c12158c(iVar9,puVar11);
          if (0 < (int)puVar11[0x7e]) {
            func_0x0c1183cc();
          }
          iVar9 = unaff_r7[6];
          func_0x0c116790(unaff_r7[0xc],iVar9);
          unaff_r7[6] = iVar9;
          iVar9 = func_0x0c1171c4();
          uVar18 = func_0x0c11c598();
          iVar12 = *(int *)(unaff_r7[6] + 0x128);
          unaff_r7[3] = *(int *)(unaff_r7[6] + 0x1fc);
          unaff_r7[2] = iVar12;
code_r0x0c120f16:
          *(byte *)unaff_r7[0xc] = *(byte *)unaff_r7[0xc] & 0xbf;
          if (iVar9 == 0) {
            unaff_r7[4] = 1;
code_r0x0c120f36:
            uVar2 = uRam0c121584;
            if ((int)(*unaff_r11 << 1) < 0) {
              *unaff_r7 = (int)((ulonglong)uVar18 >> 0x20);
              unaff_r7[1] = (int)uVar18;
              func_0x0c130d74(6,uVar2);
              uVar18 = CONCAT44(*unaff_r7,unaff_r7[1]);
            }
            iVar9 = *(int *)(unaff_r10 + 0xda8);
          }
          else if (*(int *)(iVar9 + 0x78) == 0) {
            *(undefined4 *)(iVar9 + 0x78) = 3;
            *(int *)(iVar9 + 0x80) = iVar9 + 0x80;
            *(int *)(iVar9 + 0x84) = iVar9 + 0x80;
          }
          else if (*(int *)(iVar9 + 0x78) != 3) goto code_r0x0c120f36;
          *unaff_r7 = (int)((ulonglong)uVar18 >> 0x20);
          unaff_r7[1] = (int)uVar18;
          func_0x0c116c84(iVar9,unaff_r7[0xc]);
          iVar12 = *unaff_r7;
          uVar15 = unaff_r7[1];
          if (iVar9 == *(int *)(unaff_r10 + 0xdc8)) {
            if (unaff_r7[3] == 0) {
              iVar8 = *(int *)(unaff_r7[0xc] + 0x78);
            }
            else {
              *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
              iVar8 = *(int *)(unaff_r7[0xc] + 0x78);
            }
            if (iVar8 != 2) {
              if (iVar8 != 4) {
code_r0x0c120f82:
                if (iVar8 == 1) {
                  iVar9 = *(int *)(unaff_r7[0xc] + 0x8c);
                  bVar17 = *(uint *)(unaff_r7[0xc] + 0x88) < uVar15;
                  if ((int)((iVar9 - iVar12) - (uint)bVar17) < 0 !=
                      (SBORROW4(iVar9,iVar12) != SBORROW4(iVar9 - iVar12,(uint)bVar17))) {
                    iVar9 = unaff_r7[0xc];
                    *(uint *)(iVar9 + 0x80) = uVar15;
                    *(int *)(iVar9 + 0x84) = iVar12;
                    *(uint *)(iVar9 + 0x88) = uVar15;
                    *(int *)(iVar9 + 0x8c) = iVar12;
                  }
                  iVar9 = *(int *)(unaff_r7[0xc] + 0x94);
                  bVar17 = uVar15 < *(uint *)(unaff_r7[0xc] + 0x90);
                  if ((int)((iVar12 - iVar9) - (uint)bVar17) < 0 !=
                      (SBORROW4(iVar12,iVar9) != SBORROW4(iVar12 - iVar9,(uint)bVar17))) {
                    iVar9 = unaff_r7[0xc];
                    *(uint *)(iVar9 + 0x90) = uVar15;
                    *(int *)(iVar9 + 0x94) = iVar12;
                  }
                }
              }
              goto code_r0x0c120fb0;
            }
          }
          else {
            iVar6 = *(int *)(unaff_r10 + 0xdc4);
            if (unaff_r7[3] != 0) {
              *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
            }
            iVar8 = *(int *)(unaff_r7[0xc] + 0x78);
            if (iVar8 != 2) {
              if (iVar8 != 4) goto code_r0x0c120f82;
              if (iVar9 != iVar6) {
                iVar9 = unaff_r7[0xc];
                piVar16 = (int *)(iVar9 + 0x14);
                *(int *)(iVar9 + 0x84) = unaff_r7[2];
                *(int **)(iVar9 + 0x18) = unaff_r7 + 0x10;
                iVar9 = unaff_r7[0x10];
                *piVar16 = iVar9;
                *(int **)(iVar9 + 4) = piVar16;
                unaff_r7[0x10] = (int)piVar16;
              }
              goto code_r0x0c120fb0;
            }
          }
          if (unaff_r7[6] != 0) {
            iVar9 = func_0x0c11720c(unaff_r7[6] + 300);
            *(int *)(unaff_r7[0xc] + 0x80) = iVar9;
            if (iVar9 == 0) {
code_r0x0c120bd4:
              bVar17 = true;
              bVar14 = *(byte *)((int)unaff_r9 + 2) & 0xf0;
code_r0x0c12082e:
              if (bVar14 == 0x20) {
                *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x50;
              }
              if ((*(uint *)(unaff_r7[10] + unaff_r7[0xb] * 8) & 0x80fffc00) == 0x500000)
              goto code_r0x0c1208d6;
              unaff_r7[0xd] = unaff_r7[0xd] + -1;
              if (bVar17) {
code_r0x0c12086e:
                func_0x0c116420();
                func_0x0c114450(unaff_r7[7]);
                func_0x0c118470();
                func_0x0c116314();
                if (bVar17) {
                  return 0;
                }
                if ((int)(*unaff_r11 << 0x1c) < 0) {
                  func_0x0c130d74(6,uRam0c120e34);
                }
                return 1;
              }
              while( true ) {
                if (unaff_r7[0xd] == -1) {
                  bVar17 = false;
                  goto code_r0x0c12086e;
                }
                unaff_r6 = *(int *)(unaff_r7[9] + unaff_r7[0xd] * 8);
                iVar9 = *(int *)(unaff_r10 + 0xf4);
                if ((unaff_r6 < iVar9) || (*(int *)(unaff_r10 + 0xf8) < unaff_r6)) {
                  if ((int)(*unaff_r11 << 1) < 0) {
                    func_0x0c130d74(6,uRam0c120aec,unaff_r6);
                  }
                  func_0x0c11446c(uRam0c1206d0,0x1e);
                  iVar9 = *(int *)(unaff_r10 + 0xf4);
                }
                iVar12 = *(int *)(unaff_r10 + 0x13c);
                unaff_r7[0xb] = unaff_r6 - iVar9;
                unaff_r7[10] = iVar12;
                unaff_r9 = (uint *)(iVar12 + (unaff_r6 - iVar9) * 8);
                iVar9 = func_0x0c11d010();
                if (iVar9 != 0) break;
                iVar12 = *(int *)(unaff_r10 + 0xc);
                bVar14 = *(byte *)((int)unaff_r9 + 2);
                iVar9 = iVar12 + -1;
                if (iVar9 < 0) goto code_r0x0c120828;
                unaff_r7[0xc] = 0;
                iVar12 = iVar12 + -2;
                while (((bVar14 & 0xf0) == 0x20 || ((bVar14 & 0xf0) == 0x40))) {
                  unaff_r8 = *(int *)(unaff_r10 + 0xc) * unaff_r6 + iVar9;
                  iVar6 = func_0x0c11c924();
                  *(int *)(unaff_r10 + 0xe94) = *(int *)(unaff_r10 + 0xe94) + 1;
                  if ((iVar6 == 0) && ((int)(*unaff_r11 << 0x1c) < 0)) {
                    func_0x0c130d74(6,uRam0c120ae4,unaff_r8);
                  }
                  if (unaff_r7[0x12] == 0) {
                    if (unaff_r7[0xc] == 0) {
                      if (iVar9 == 0) {
                        *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x30;
                        *(int *)(unaff_r10 + 0x14c) = *(int *)(unaff_r10 + 0x14c) + 1;
                      }
                      else {
                        bVar14 = *(byte *)((int)unaff_r9 + 2) & 0xf0;
                        if ((bVar14 == 0x20) || (bVar14 == 0x40)) {
                          if (*(uint *)(unaff_r10 + 0xe1c) == unaff_r9[1]) {
                            if ((*unaff_r11 & 8) != 0) {
                              func_0x0c130d74(6,uRam0c120e30,unaff_r6,iVar9);
                            }
                            *(byte *)((int)unaff_r9 + 2) = *(byte *)((int)unaff_r9 + 2) & 0xf | 0x40
                            ;
                            *(int *)(unaff_r10 + 0x150) = unaff_r6;
                            *(int *)(unaff_r10 + 0x154) = iVar9;
                            *(int *)(unaff_r10 + 0x158) = unaff_r6;
                          }
                          else if ((*unaff_r11 & 8) != 0) {
                            func_0x0c130d74(6,uRam0c120adc,unaff_r6);
                          }
                        }
                      }
                    }
code_r0x0c120774:
                    *(int *)(unaff_r10 + 0xd70) = *(int *)(unaff_r10 + 0xd70) + 1;
                  }
                  else {
                    if ((char)unaff_r7[0x16] == '\x03') {
                      if ((int)(*unaff_r11 << 0x1c) < 0) {
                        func_0x0c130d74(6,uRam0c120ae0,unaff_r6,iVar9);
                      }
                      goto code_r0x0c120774;
                    }
                    if (((0x3ffff < (uint)unaff_r7[0x13]) ||
                        (uVar15 = unaff_r7[0x14], 0xfffffff < uVar15)) || (unaff_r7[0x13] == 0x10))
                    {
code_r0x0c12076c:
                      if ((int)(*unaff_r11 << 0x1c) < 0) {
                        func_0x0c130d74(6,uRam0c120ae8,unaff_r6,iVar9);
                      }
                      goto code_r0x0c120774;
                    }
                    if (uVar15 == 0) {
                      if (unaff_r9[1] != unaff_r7[0x1a]) goto code_r0x0c12076c;
                      func_0x0c1148a4();
                      *unaff_r9 = *unaff_r9 & 0xfff003ff |
                                  (((*unaff_r9 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                      iVar6 = unaff_r7[0x1b];
                      if (iVar6 == 0) {
code_r0x0c120c6c:
                        unaff_r7[4] = iVar6;
                        func_0x0c11c924();
                        func_0x0c115c44();
                        if (*(int *)(unaff_r10 + 4) != 0) {
                          iVar6 = unaff_r7[8];
                          *(undefined4 *)(iVar6 + 0x1f8) = *(undefined4 *)(iVar6 + 0x1e8);
                          *(undefined4 *)(iVar6 + 0x1fc) = *(undefined4 *)(iVar6 + 0x1ec);
                        }
                        iVar6 = func_0x0c1171c4();
                        unaff_r7[0xc] = iVar6;
                        if (iVar6 == 0) goto code_r0x0c120bca;
code_r0x0c120cb0:
                        if (*(char *)unaff_r7[0xc] < '\0') {
                          piVar16 = (int *)unaff_r7[8];
                          if (*(int *)(unaff_r7[0xc] + 0x78) == 1) {
                            if (piVar16 == (int *)0x0) {
code_r0x0c121278:
                              piVar16 = (int *)unaff_r7[0x1b];
                              if (piVar16 == (int *)0x0) goto code_r0x0c120ffe;
                              unaff_r7[6] = 0;
                              if ((char)unaff_r7[0x1f] == '\x01') {
                                uVar18 = *(undefined8 *)(unaff_r7 + 0x20);
                                iVar6 = unaff_r7[0x1c];
                                iVar8 = unaff_r7[0x1d];
                                goto code_r0x0c121298;
                              }
                            }
                            else if ((*piVar16 == 1) ||
                                    ((unaff_r7[0x1b] != 0 && ((char)unaff_r7[0x1f] == '\x01')))) {
                              uVar18 = func_0x0c11c598();
                              iVar8 = unaff_r7[8];
                              unaff_r7[6] = iVar8;
                              iVar6 = *(int *)(iVar8 + 4);
                              iVar8 = *(int *)(iVar8 + 0x1fc);
code_r0x0c121298:
                              if (iVar6 - 3U < 2) {
                                uVar18 = 0;
                              }
                              else if (iVar8 == 0) goto code_r0x0c121000;
                              iVar8 = (int)((ulonglong)uVar18 >> 0x20);
                              iVar6 = *(int *)(unaff_r7[0xc] + 0x94);
                              bVar17 = (uint)uVar18 < *(uint *)(unaff_r7[0xc] + 0x90);
                              if ((int)((iVar8 - iVar6) - (uint)bVar17) < 0 !=
                                  (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)bVar17))) {
                                *(undefined8 *)(unaff_r7[0xc] + 0x90) = uVar18;
                              }
                              *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
                            }
                            else {
                              unaff_r7[6] = unaff_r7[8];
                            }
                          }
                          else {
code_r0x0c120ffe:
                            unaff_r7[6] = (int)piVar16;
                          }
code_r0x0c121000:
                          func_0x0c117fe4();
                          if (*(char *)unaff_r7[0xc] < '\0') goto code_r0x0c120e08;
                          puVar13 = (uint *)unaff_r7[6];
                        }
                        else {
                          puVar13 = (uint *)unaff_r7[8];
                          unaff_r7[6] = (int)puVar13;
                        }
                        uVar15 = *(uint *)(unaff_r7[0xc] + 0x78);
                        if (puVar13 == (uint *)0x0) goto code_r0x0c120958;
                        uVar10 = *puVar13;
                        if (uVar15 != uVar10) {
                          if ((int)(*unaff_r11 << 1) < 0) {
                            func_0x0c130d74(6,uRam0c121330);
                            uVar10 = *(uint *)unaff_r7[6];
                          }
                          uVar10 = uVar10 & 0xff;
                          goto code_r0x0c120ce0;
                        }
                        pbVar5 = (byte *)unaff_r7[0xc];
                        if (unaff_r7[0x13] - 1U < 2) {
                          *pbVar5 = *pbVar5 | 0x80;
code_r0x0c12138e:
                          iVar6 = unaff_r7[0xc];
                          *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(unaff_r7[6] + 0x10c);
                          func_0x0c12158c(iVar6);
                          bVar14 = 0;
                          goto code_r0x0c121174;
                        }
                        *(int *)(pbVar5 + 0x28) = unaff_r8;
                        *pbVar5 = *pbVar5 | 0x80;
code_r0x0c120d14:
                        puVar11 = (undefined4 *)unaff_r7[6];
                        iVar6 = unaff_r7[0xc];
                        *(undefined4 *)(iVar6 + 0x78) = *puVar11;
                        *(undefined4 *)(iVar6 + 0x34) = puVar11[0x43];
                        func_0x0c12158c(iVar6,puVar11);
                        if (0 < (int)puVar11[0x7e]) {
                          func_0x0c1183cc();
                        }
                        iVar6 = unaff_r7[6];
                        func_0x0c116790(unaff_r7[0xc],iVar6);
                        unaff_r7[6] = iVar6;
                        iVar6 = func_0x0c1171c4();
                        uVar18 = func_0x0c11c598();
                        iVar8 = *(int *)(unaff_r7[6] + 0x128);
                        unaff_r7[3] = *(int *)(unaff_r7[6] + 0x1fc);
                        unaff_r7[2] = iVar8;
                      }
                      else {
                        pcVar3 = (char *)func_0x0c1171c4();
                        unaff_r7[0xc] = (int)pcVar3;
                        if (pcVar3 == (char *)0x0) {
                          iVar6 = 1;
                          goto code_r0x0c120c6c;
                        }
                        if (*pcVar3 < '\0') {
                          if (unaff_r7[0x1e] != 0) goto code_r0x0c120fc2;
                          unaff_r7[4] = 0;
                          piVar16 = (int *)0x0;
                          if (*(int *)(unaff_r7[0xc] + 0x78) == 1) goto code_r0x0c121278;
                          goto code_r0x0c120ffe;
                        }
                        if ((unaff_r7[0x1e] != 0 || *(int *)(unaff_r10 + 100) != 0) ||
                           (unaff_r7[0x13] - 1U < 2)) {
code_r0x0c120fc2:
                          func_0x0c11c924();
                          func_0x0c115c44();
                          if (*(int *)(unaff_r10 + 4) != 0) {
                            iVar6 = unaff_r7[8];
                            *(undefined4 *)(iVar6 + 0x1f8) = *(undefined4 *)(iVar6 + 0x1e8);
                            *(undefined4 *)(iVar6 + 0x1fc) = *(undefined4 *)(iVar6 + 0x1ec);
                          }
                          unaff_r7[4] = 0;
                          goto code_r0x0c120cb0;
                        }
                        unaff_r7[4] = 0;
                        uVar15 = *(uint *)(unaff_r7[0xc] + 0x78);
code_r0x0c120958:
                        uVar10 = (uint)*(byte *)(unaff_r7 + 0x1f);
                        if (uVar10 == uVar15) {
                          if (unaff_r7[0x13] - 1U < 2) {
                            *(byte *)unaff_r7[0xc] = *(byte *)unaff_r7[0xc] | 0x80;
                            bVar14 = 1;
code_r0x0c121174:
                            iVar6 = unaff_r7[0xc];
                            *(int *)(iVar6 + 0x28) = unaff_r8;
                            *(byte *)(iVar6 + 1) = *(byte *)(iVar6 + 1) & 0xfe | bVar14;
                            goto code_r0x0c120e08;
                          }
                          pbVar5 = (byte *)unaff_r7[0xc];
                          *(int *)(pbVar5 + 0x28) = unaff_r8;
                          *pbVar5 = *pbVar5 | 0x80;
                        }
                        else {
                          if ((int)(*unaff_r11 << 1) < 0) {
                            func_0x0c130d74(6,uRam0c121588);
                            uVar10 = (uint)*(byte *)(unaff_r7 + 0x1f);
                          }
                          unaff_r7[6] = 0;
code_r0x0c120ce0:
                          pcVar3 = (char *)func_0x0c11afb8(unaff_r7[0xc],uVar10);
                          cVar1 = *pcVar3;
                          unaff_r7[0xc] = (int)pcVar3;
                          if (cVar1 < '\0') goto code_r0x0c120e08;
                          pbVar5 = (byte *)unaff_r7[0xc];
                          if (unaff_r7[0x13] - 1U < 2) {
                            *pbVar5 = *pbVar5 | 0x80;
                            if (unaff_r7[6] != 0) goto code_r0x0c12138e;
                            bVar14 = 1;
                            goto code_r0x0c121174;
                          }
                          *(int *)(pbVar5 + 0x28) = unaff_r8;
                          *pbVar5 = *pbVar5 | 0x80;
                          if (unaff_r7[6] != 0) goto code_r0x0c120d14;
                        }
                        *(uint *)(pbVar5 + 0x78) = (uint)*(byte *)(unaff_r7 + 0x1f);
                        iVar6 = func_0x0c1171c4();
                        unaff_r7[6] = 0;
                        bVar14 = *(byte *)(unaff_r7[0xc] + 1);
                        uVar18 = *(undefined8 *)(unaff_r7 + 0x20);
                        unaff_r7[3] = unaff_r7[0x1d];
                        iVar8 = unaff_r7[0x22];
                        *(byte *)(unaff_r7[0xc] + 1) = bVar14 | 1;
                        unaff_r7[2] = iVar8;
                      }
                      *(byte *)unaff_r7[0xc] = *(byte *)unaff_r7[0xc] & 0xbf;
                      if (iVar6 == 0) {
                        unaff_r7[4] = 1;
code_r0x0c120d8e:
                        uVar2 = uRam0c121584;
                        if ((int)(*unaff_r11 << 1) < 0) {
                          *unaff_r7 = (int)((ulonglong)uVar18 >> 0x20);
                          unaff_r7[1] = (int)uVar18;
                          func_0x0c130d74(6,uVar2);
                          uVar18 = CONCAT44(*unaff_r7,unaff_r7[1]);
                        }
                        iVar6 = *(int *)(unaff_r10 + 0xda8);
                      }
                      else if (*(int *)(iVar6 + 0x78) == 0) {
                        *(undefined4 *)(iVar6 + 0x78) = 3;
                        *(int *)(iVar6 + 0x80) = iVar6 + 0x80;
                        *(int *)(iVar6 + 0x84) = iVar6 + 0x80;
                      }
                      else if (*(int *)(iVar6 + 0x78) != 3) goto code_r0x0c120d8e;
                      *unaff_r7 = (int)((ulonglong)uVar18 >> 0x20);
                      unaff_r7[1] = (int)uVar18;
                      func_0x0c116c84(iVar6,unaff_r7[0xc]);
                      iVar8 = *unaff_r7;
                      uVar15 = unaff_r7[1];
                      if (*(int *)(unaff_r10 + 0xdc8) == iVar6) {
                        if (unaff_r7[3] != 0) {
                          *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
                        }
                        iVar7 = *(int *)(unaff_r7[0xc] + 0x78);
                        if (iVar7 == 2) goto code_r0x0c1213c4;
                        if (iVar7 != 4) goto code_r0x0c120dda;
                      }
                      else {
                        iVar4 = *(int *)(unaff_r10 + 0xdc4);
                        if (unaff_r7[3] != 0) {
                          *(byte *)((int)unaff_r9 + 3) = *(byte *)((int)unaff_r9 + 3) | 0x80;
                        }
                        iVar7 = *(int *)(unaff_r7[0xc] + 0x78);
                        if (iVar7 == 2) {
code_r0x0c1213c4:
                          if (unaff_r7[6] != 0) {
                            iVar6 = func_0x0c11720c(unaff_r7[6] + 300);
                            *(int *)(unaff_r7[0xc] + 0x80) = iVar6;
                            if (iVar6 == 0) goto code_r0x0c120bd4;
                          }
                        }
                        else if (iVar7 == 4) {
                          if (iVar4 != iVar6) {
                            iVar6 = unaff_r7[0xc];
                            piVar16 = (int *)(iVar6 + 0x14);
                            *(int *)(iVar6 + 0x84) = unaff_r7[2];
                            *(int **)(iVar6 + 0x18) = unaff_r7 + 0x10;
                            iVar6 = unaff_r7[0x10];
                            *piVar16 = iVar6;
                            *(int **)(iVar6 + 4) = piVar16;
                            unaff_r7[0x10] = (int)piVar16;
                          }
                        }
                        else {
code_r0x0c120dda:
                          if (iVar7 == 1) {
                            iVar6 = *(int *)(unaff_r7[0xc] + 0x8c);
                            bVar17 = *(uint *)(unaff_r7[0xc] + 0x88) < uVar15;
                            if ((int)((iVar6 - iVar8) - (uint)bVar17) < 0 !=
                                (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)bVar17))) {
                              iVar6 = unaff_r7[0xc];
                              *(uint *)(iVar6 + 0x80) = uVar15;
                              *(int *)(iVar6 + 0x84) = iVar8;
                              *(uint *)(iVar6 + 0x88) = uVar15;
                              *(int *)(iVar6 + 0x8c) = iVar8;
                            }
                            iVar6 = *(int *)(unaff_r7[0xc] + 0x94);
                            bVar17 = uVar15 < *(uint *)(unaff_r7[0xc] + 0x90);
                            if ((int)((iVar8 - iVar6) - (uint)bVar17) < 0 !=
                                (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)bVar17))) {
                              iVar6 = unaff_r7[0xc];
                              *(uint *)(iVar6 + 0x90) = uVar15;
                              *(int *)(iVar6 + 0x94) = iVar8;
                            }
                          }
                        }
                      }
code_r0x0c120e08:
                      if (unaff_r7[4] != 0) goto code_r0x0c120bd4;
                      unaff_r7[0xc] = 1;
                    }
                    else {
                      uVar10 = *(uint *)(unaff_r10 + 0xc0);
                      unaff_r7[6] = uVar10;
                      if ((uVar10 < (uint)unaff_r7[0x15]) || (unaff_r7[0x1a] != unaff_r9[1]))
                      goto code_r0x0c12076c;
                      unaff_r7[4] = uVar15;
                      func_0x0c1148a4();
                      *unaff_r9 = *unaff_r9 & 0xfff003ff |
                                  (((*unaff_r9 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                      iVar6 = func_0x0c1171c4();
                      unaff_r7[0xc] = iVar6;
                      if (iVar6 == 0) goto code_r0x0c120bd4;
                      if ((*(int *)(iVar6 + 0x78) == 1) &&
                         (uVar15 = (unaff_r7[4] + -1) * unaff_r7[6], unaff_r7[6] = uVar15,
                         -*(int *)(unaff_r7[0xc] + 0x94) <
                         (int)(uint)(uVar15 < *(uint *)(unaff_r7[0xc] + 0x90)))) {
                        pcVar3 = (char *)unaff_r7[0xc];
                        iVar6 = func_0x0c1177c8(pcVar3,unaff_r7[0x14],unaff_r8,0xffffffff);
                        if (-1 < *pcVar3) {
                          uVar10 = unaff_r7[0x15] + unaff_r7[6];
                          iVar8 = *(int *)(unaff_r7[0xc] + 0x8c);
                          uVar15 = (uint)CARRY4(unaff_r7[0x15],unaff_r7[6]);
                          bVar17 = *(uint *)(unaff_r7[0xc] + 0x88) < uVar10;
                          if ((int)((iVar8 - uVar15) - (uint)bVar17) < 0 !=
                              (SBORROW4(iVar8,uVar15) != SBORROW4(iVar8 - uVar15,(uint)bVar17))) {
                            iVar8 = unaff_r7[0xc];
                            *(uint *)(iVar8 + 0x88) = uVar10;
                            *(uint *)(iVar8 + 0x80) = uVar10;
                            *(uint *)(iVar8 + 0x8c) = uVar15;
                            *(uint *)(iVar8 + 0x84) = uVar15;
                          }
                        }
                        unaff_r7[4] = (uint)(iVar6 == 0);
                        goto code_r0x0c120e08;
                      }
                      func_0x0c117fe4();
                      unaff_r7[0xc] = 1;
                    }
                  }
                  bVar17 = iVar12 == -1;
                  iVar12 = iVar12 + -1;
                  iVar9 = iVar9 + -1;
                  if (bVar17) goto code_r0x0c120824;
                  bVar14 = *(byte *)((int)unaff_r9 + 2);
                }
code_r0x0c1208a6:
                if ((*(uint *)(unaff_r7[10] + unaff_r7[0xb] * 8) & 0x80fffc00) == 0x500000) {
                  bVar17 = false;
code_r0x0c1208d6:
                  func_0x0c11724c();
                  unaff_r7[0xd] = unaff_r7[0xd] + -1;
                  if (bVar17) goto code_r0x0c12086e;
                }
                else {
                  unaff_r7[0xd] = unaff_r7[0xd] + -1;
                }
              }
              bVar14 = *(byte *)((int)unaff_r9 + 2);
              unaff_r4 = *(int *)(unaff_r10 + 0xe34) + -1;
              if (-1 < unaff_r4) {
                unaff_r5 = *(int *)(unaff_r10 + 0xe34) + -2;
                unaff_r7[0xc] = 0;
                goto code_r0x0c120542;
              }
              goto code_r0x0c120828;
            }
          }
          goto code_r0x0c120fb0;
        }
code_r0x0c1209de:
        uVar10 = (uint)*(byte *)(unaff_r7 + 0x1f);
        if (uVar10 == uVar15) {
          pbVar5 = (byte *)unaff_r7[0xc];
          if (1 < unaff_r7[0x13] - 1U) {
            *(int *)(pbVar5 + 0x28) = unaff_r8;
            *pbVar5 = *pbVar5 | 0x80;
code_r0x0c12109c:
            *(uint *)(unaff_r7[0xc] + 0x78) = (uint)*(byte *)(unaff_r7 + 0x1f);
            iVar9 = func_0x0c1171c4();
            unaff_r7[6] = 0;
            bVar14 = *(byte *)(unaff_r7[0xc] + 1);
            uVar18 = *(undefined8 *)(unaff_r7 + 0x20);
            unaff_r7[3] = unaff_r7[0x1d];
            iVar12 = unaff_r7[0x22];
            *(byte *)(unaff_r7[0xc] + 1) = bVar14 | 1;
            unaff_r7[2] = iVar12;
            goto code_r0x0c120f16;
          }
          *pbVar5 = *pbVar5 | 0x80;
          bVar14 = 1;
        }
        else {
          if ((int)(*unaff_r11 << 1) < 0) {
            func_0x0c130d74(6,uRam0c121588);
            uVar10 = (uint)*(byte *)(unaff_r7 + 0x1f);
          }
          unaff_r7[6] = 0;
code_r0x0c120e8a:
          pbVar5 = (byte *)func_0x0c11afb8(unaff_r7[0xc],uVar10);
          bVar14 = *pbVar5;
          unaff_r7[0xc] = (int)pbVar5;
          if ((char)bVar14 < '\0') goto code_r0x0c120fb0;
          if (1 < unaff_r7[0x13] - 1U) {
            *(int *)(pbVar5 + 0x28) = unaff_r8;
            *pbVar5 = *pbVar5 | 0x80;
            if (unaff_r7[6] != 0) goto code_r0x0c120ebc;
            goto code_r0x0c12109c;
          }
          *pbVar5 = *pbVar5 | 0x80;
          if (unaff_r7[6] != 0) goto code_r0x0c121372;
          bVar14 = 1;
        }
code_r0x0c12119a:
        iVar9 = unaff_r7[0xc];
        *(int *)(iVar9 + 0x28) = unaff_r8;
        *(byte *)(iVar9 + 1) = *(byte *)(iVar9 + 1) & 0xfe | bVar14;
        goto code_r0x0c120fb0;
      }
      if (*(int *)(unaff_r7[0xc] + 0x78) != 1) {
        unaff_r7[6] = unaff_r7[8];
        goto code_r0x0c12102c;
      }
      piVar16 = (int *)unaff_r7[8];
      if (piVar16 == (int *)0x0) goto code_r0x0c1214b4;
      if (*piVar16 != 1) {
        if (unaff_r7[0x1b] == 0) {
          unaff_r7[6] = (int)piVar16;
          goto code_r0x0c12102c;
        }
        if ((char)unaff_r7[0x1f] != '\x01') {
          unaff_r7[6] = (int)piVar16;
          goto code_r0x0c12102c;
        }
      }
      uVar18 = func_0x0c11c598();
      iVar12 = unaff_r7[8];
      unaff_r7[6] = iVar12;
      iVar9 = *(int *)(iVar12 + 4);
      iVar12 = *(int *)(iVar12 + 0x1fc);
    }
    else {
      pcVar3 = (char *)func_0x0c1171c4();
      unaff_r7[0xc] = (int)pcVar3;
      if (pcVar3 == (char *)0x0) {
        iVar9 = 1;
        goto code_r0x0c120b84;
      }
      if (-1 < *pcVar3) {
        if ((unaff_r7[0x1e] != 0 || *(int *)(unaff_r10 + 100) != 0) || (unaff_r7[0x13] - 1U < 2))
        goto code_r0x0c120e38;
        unaff_r7[4] = 0;
        uVar15 = *(uint *)(unaff_r7[0xc] + 0x78);
        goto code_r0x0c1209de;
      }
      if (unaff_r7[0x1e] != 0) {
code_r0x0c120e38:
        func_0x0c11c924();
        func_0x0c115c44();
        if (*(int *)(unaff_r10 + 4) != 0) {
          iVar9 = unaff_r7[8];
          *(undefined4 *)(iVar9 + 0x1f8) = *(undefined4 *)(iVar9 + 0x1e8);
          *(undefined4 *)(iVar9 + 0x1fc) = *(undefined4 *)(iVar9 + 0x1ec);
        }
        unaff_r7[4] = 0;
        goto code_r0x0c120e5a;
      }
      if (*(int *)(unaff_r7[0xc] + 0x78) != 1) {
        unaff_r7[6] = 0;
        unaff_r7[4] = 0;
        goto code_r0x0c12102c;
      }
      unaff_r7[4] = 0;
code_r0x0c1214b4:
      if (unaff_r7[0x1b] == 0) {
        unaff_r7[6] = 0;
        goto code_r0x0c12102c;
      }
      unaff_r7[6] = 0;
      if ((char)unaff_r7[0x1f] != '\x01') goto code_r0x0c12102c;
      uVar18 = *(undefined8 *)(unaff_r7 + 0x20);
      iVar9 = unaff_r7[0x1c];
      iVar12 = unaff_r7[0x1d];
    }
    if (iVar9 - 3U < 2) {
      uVar18 = 0;
      goto LAB_0c1214de;
    }
    if (iVar12 == 0) goto code_r0x0c12102c;
    goto LAB_0c1214de;
  }
code_r0x0c12064e:
  if ((int)(*unaff_r11 << 0x1c) < 0) {
    func_0x0c130d74(6,uRam0c1206d8,unaff_r6,unaff_r4);
  }
code_r0x0c1205aa:
  *(int *)(unaff_r10 + 0xd70) = *(int *)(unaff_r10 + 0xd70) + 1;
  goto code_r0x0c1205b6;
code_r0x0c120bca:
  if (-1 < (int)(*unaff_r11 << 1)) goto code_r0x0c120bd4;
  func_0x0c130d74(6,uRam0c12132c,unaff_r7[0x13],unaff_r8);
  bVar17 = true;
  bVar14 = *(byte *)((int)unaff_r9 + 2) & 0xf0;
  goto code_r0x0c12082e;
code_r0x0c120824:
  bVar14 = *(byte *)((int)unaff_r9 + 2);
code_r0x0c120828:
  bVar17 = false;
  bVar14 = bVar14 & 0xf0;
  goto code_r0x0c12082e;
}

