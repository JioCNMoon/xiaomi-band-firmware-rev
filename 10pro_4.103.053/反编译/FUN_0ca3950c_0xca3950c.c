// FUN_0ca3950c @ 0xca3950c  (thumb)

bool FUN_0ca3950c(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iStack_5c;
  byte ***pppbStack_58;
  byte ***pppbStack_54;
  byte ***pppbStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  
  if ((int)(uRam200ee68c << 0x10) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfc008,*(undefined4 *)(param_1 + 0xf4));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      iVar7 = FUN_0ca2eaf8(param_1);
      if (iVar7 != 0) {
        if ((int)(uRam200ee68c << 0x10) < 0) {
          FUN_0ca4ef40(6,0,0x2ccfc058);
        }
        iVar7 = FUN_0ca38bf4(param_1,1);
        if (iVar7 != 0) {
          if ((int)(uRam200ee68c << 0x10) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfc07c);
          }
          iVar16 = *(int *)(param_1 + 0xfc);
          iVar15 = *(int *)(param_1 + 0x100);
          iVar7 = FUN_0ca2ed14(param_1,&pppbStack_50,0x24);
          if (iVar7 == 0x24) {
            if (*(int *)(param_1 + 0xf8) != 0) {
              FUN_0ca38c54(&pppbStack_50);
            }
            if ((byte ****)pppbStack_50 == (byte ****)0x24) {
              *(uint *)(param_1 + 0x158) = uStack_48;
              *(uint *)(param_1 + 0x15c) = uStack_44;
              iVar16 = (iVar15 + 1) - iVar16;
              *(uint *)(param_1 + 0xde0) = uStack_38;
              iVar15 = iVar16 * 8;
              *(undefined4 *)(param_1 + 0xe28) = uStack_30;
              *(uint *)(param_1 + 0xd78) = uStack_40;
              *(uint *)(param_1 + 0x154) = uStack_4c;
              *(uint *)(param_1 + 0xde4) = uStack_34;
              *(uint *)(param_1 + 0xddc) = uStack_3c;
              iVar7 = FUN_0ca2ed14(param_1,*(undefined4 *)(param_1 + 0x144),iVar15);
              if (iVar15 == iVar7) {
                if ((*(int *)(param_1 + 0xf8) != 0) && (iVar15 != 0)) {
                  puVar12 = (uint *)(*(int *)(param_1 + 0x144) + -4);
                  puVar9 = puVar12 + iVar16 * 2;
                  do {
                    puVar12 = puVar12 + 1;
                    uVar11 = *puVar12;
                    *puVar12 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                               (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                  } while (puVar12 != puVar9);
                }
                iVar16 = *(int *)(param_1 + 0x150) * iVar16;
                iVar7 = FUN_0ca2ed14(param_1,*(undefined4 *)(param_1 + 0x148),iVar16);
                if (iVar16 - iVar7 == 0) {
                  if ((int)(uRam200ee68c << 0x10) < 0) {
                    FUN_0ca4ef40(6,0,0x2ccfc09c);
                  }
                  pppbStack_58 = (byte ***)&pppbStack_58;
                  pppbStack_54 = (byte ***)&pppbStack_58;
LAB_0ca3965e:
                  do {
                    iVar7 = FUN_0ca2ed14(param_1,&pppbStack_50,0x20);
                    bVar14 = iVar7 == 0x20;
                    if (*(int *)(param_1 + 0xf8) != 0) {
                      pppbStack_50 = (byte ***)
                                     ((int)pppbStack_50 << 0x18 |
                                      ((uint)pppbStack_50 >> 8 & 0xff) << 0x10 |
                                      ((uint)pppbStack_50 >> 0x10 & 0xff) << 8 |
                                     (uint)pppbStack_50 >> 0x18);
                      uStack_4c = uStack_4c << 0x18 | (uStack_4c >> 8 & 0xff) << 0x10 |
                                  (uStack_4c >> 0x10 & 0xff) << 8 | uStack_4c >> 0x18;
                      uStack_48 = uStack_48 << 0x18 | (uStack_48 >> 8 & 0xff) << 0x10 |
                                  (uStack_48 >> 0x10 & 0xff) << 8 | uStack_48 >> 0x18;
                      uStack_44 = uStack_44 << 0x18 | (uStack_44 >> 8 & 0xff) << 0x10 |
                                  (uStack_44 >> 0x10 & 0xff) << 8 | uStack_44 >> 0x18;
                      uStack_40 = uStack_40 << 0x18 | (uStack_40 >> 8 & 0xff) << 0x10 |
                                  (uStack_40 >> 0x10 & 0xff) << 8 | uStack_40 >> 0x18;
                      uStack_3c = uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 |
                                  (uStack_3c >> 0x10 & 0xff) << 8 | uStack_3c >> 0x18;
                      uVar11 = uStack_38 >> 8;
                      uVar13 = uStack_38 >> 0x10;
                      uVar17 = uStack_38 >> 0x18;
                      uVar10 = uStack_38 << 0x18;
                      uStack_38 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                                  (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
                      uStack_34 = uVar10 | (uVar11 & 0xff) << 0x10 | (uVar13 & 0xff) << 8 | uVar17;
                    }
                    if ((byte ****)pppbStack_50 == (byte ****)0x20) {
                      uVar11 = uStack_40 & 7;
                      if ((uRam200ee68c & 0x8000) != 0) goto LAB_0ca396e4;
                    }
                    else {
                      if (((uRam200ee68c & 0x8000) == 0) ||
                         (FUN_0ca4ef40(6,0,0x2ccfc1f0,pppbStack_50,0x20,bVar14),
                         -1 < (int)(uRam200ee68c << 0x10))) break;
                      bVar14 = false;
                      uVar11 = uStack_40 & 7;
LAB_0ca396e4:
                      FUN_0ca4ef40(6,0,0x2ccfc1b0,uStack_4c,uStack_48,uVar11,uStack_44);
                    }
                    if (bVar14 == false) break;
                    if (uStack_4c == 0xffffffff) {
                      FUN_0ca31c80(param_1,&pppbStack_58);
                      if ((int)(uRam200ee68c << 0x10) < 0) {
                        FUN_0ca4ef40(6,0,0x2ccfc058);
                      }
                      iVar7 = FUN_0ca38bf4(param_1,0);
                      if (iVar7 != 0) {
                        FUN_0ca2ec60(param_1,&pppbStack_58);
                        iVar7 = FUN_0ca2ed14(param_1,&pppbStack_50,4);
                        if (iVar7 == 4) {
                          FUN_0ca2f37c(param_1,&pppbStack_50);
                          bVar14 = pppbStack_58 == pppbStack_50;
                        }
                        else {
                          bVar14 = false;
                        }
                        if ((int)(uRam200ee68c << 0x10) < 0) {
                          FUN_0ca4ef40(6,0,0x2ccfc21c,bVar14);
                        }
                        iVar7 = FUN_0ca2efb4(param_1);
                        if ((iVar7 == 0) || (bVar14 == false)) goto LAB_0ca39536;
                        *(undefined4 *)(param_1 + 0xf4) = 1;
                        FUN_0ca37fe0(param_1);
                        FUN_0ca378e0(param_1);
                        FUN_0ca384cc(param_1);
                        goto LAB_0ca3953e;
                      }
                      break;
                    }
                    pbVar8 = (byte *)FUN_0ca309a4(param_1,uStack_4c,uVar11);
                    if (pbVar8 == (byte *)0x0) break;
                    uVar11 = uStack_40 & 7;
                    if (uVar11 != *(uint *)(pbVar8 + 0x78)) {
                      if ((int)(uRam200ee68c << 1) < 0) {
                        FUN_0ca4ef40(6,0,0x2ccfc0bc,uStack_4c,uVar11,uStack_44,
                                     *(uint *)(pbVar8 + 0x78));
                      }
                      break;
                    }
                    *(uint *)(pbVar8 + 0x30) = uStack_4c;
                    if (uStack_48 != 0) {
                      iVar7 = FUN_0ca309a4(*(undefined4 *)(pbVar8 + 8),uStack_48,3);
                      if (iVar7 != 0) {
                        if (*(int *)(iVar7 + 0x78) != 3) {
                          if (0xfffffff < uRam200ee68c) {
                            FUN_0ca4ef40(6,0,0x2ccfc118,uStack_4c,uStack_48,uVar11,uStack_44,
                                         *(int *)(iVar7 + 0x78));
                          }
                          break;
                        }
                        FUN_0ca30448(iVar7,pbVar8);
                      }
                      uVar11 = uStack_40 & 7;
                    }
                    bVar1 = *pbVar8;
                    bVar2 = (byte)(uStack_40 >> 3) & 1;
                    *pbVar8 = bVar1 & 0xfe | bVar2;
                    *(uint *)(pbVar8 + 0x28) = uStack_44;
                    *(uint *)(pbVar8 + 0x78) = uVar11;
                    bVar3 = (byte)((uStack_40 >> 4 & 1) << 1);
                    *pbVar8 = bVar1 & 0xfc | bVar2 | bVar3;
                    bVar4 = (byte)((uStack_40 >> 5 & 1) << 2);
                    *pbVar8 = bVar1 & 0xf8 | bVar2 | bVar3 | bVar4;
                    bVar5 = (byte)((uStack_40 >> 6 & 1) << 3);
                    *pbVar8 = bVar1 & 0xf0 | bVar2 | bVar3 | bVar4 | bVar5;
                    bVar6 = (byte)((uStack_40 >> 7 & 1) << 4);
                    *pbVar8 = bVar1 & 0xe0 | bVar2 | bVar3 | bVar4 | bVar5 | bVar6;
                    *pbVar8 = bVar1 & 0xc0 | bVar2 | bVar3 | bVar4 | bVar5 | bVar6 |
                              (byte)((uStack_40 >> 8 & 1) << 5);
                    pbVar8[2] = (byte)(uStack_40 >> 9);
                    *(uint *)(pbVar8 + 0x2c) = uStack_3c;
                    if (uVar11 != 1) {
                      if (uVar11 == 4) {
                        *(uint *)(pbVar8 + 0x84) = uStack_38;
                        if (0 < (int)uStack_44) {
                          pbVar8[1] = pbVar8[1] | 1;
                        }
                        *(byte ****)(pbVar8 + 0x14) = pppbStack_58;
                        *(byte *****)(pbVar8 + 0x18) = &pppbStack_58;
                        pppbStack_58[1] = (byte **)(pbVar8 + 0x14);
                        pppbStack_58 = (byte ***)(pbVar8 + 0x14);
                      }
                      else if (0 < (int)uStack_44) {
                        pbVar8[1] = pbVar8[1] | 1;
                      }
                      goto LAB_0ca3965e;
                    }
                    *(uint *)(pbVar8 + 0x80) = uStack_38;
                    *(uint *)(pbVar8 + 0x84) = uStack_34;
                    *(uint *)(pbVar8 + 0x88) = uStack_38;
                    *(uint *)(pbVar8 + 0x8c) = uStack_34;
                    if (0 < (int)uStack_44) {
                      pbVar8[1] = pbVar8[1] | 1;
                    }
                    iVar15 = *(int *)(pbVar8 + 8);
                    iVar7 = FUN_0ca2ed14(iVar15,&iStack_5c,4);
                    FUN_0ca2f37c(iVar15,&iStack_5c);
                    if (iVar7 != 4) {
                      if (-1 < (int)(uRam200ee68c << 0x10)) break;
                      bVar14 = false;
                      iVar7 = 0;
LAB_0ca39940:
                      FUN_0ca4ef40(6,0,0x2ccfc174,iVar7,iStack_5c,bVar14);
                      if (bVar14 == false) break;
                      goto LAB_0ca3965e;
                    }
                    iVar7 = 0;
                    while( true ) {
                      if (iStack_5c == -1) goto LAB_0ca39922;
                      iVar16 = FUN_0ca2ff5c(iVar15);
                      iVar7 = iVar7 + 1;
                      if (iVar16 == 0) break;
                      uVar11 = FUN_0ca2ed14(iVar15,iVar16,*(undefined4 *)(iVar15 + 0xdc));
                      uVar13 = *(uint *)(iVar15 + 0xdc);
                      if ((*(int *)(iVar15 + 0xf8) != 0) && (uVar17 = uVar13 >> 2, uVar17 != 0)) {
                        puVar12 = (uint *)(iVar16 + -4);
                        do {
                          puVar12 = puVar12 + 1;
                          uVar10 = *puVar12;
                          *puVar12 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                     (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18;
                        } while (puVar12 != (uint *)(iVar16 + uVar17 * 4 + -4));
                      }
                      if ((uVar11 != uVar13) ||
                         (iVar16 = FUN_0ca300b8(iVar15,pbVar8 + 0x80,iStack_5c,iVar16), iVar16 == 0)
                         ) break;
                      iVar16 = FUN_0ca2ed14(iVar15,&iStack_5c,4);
                      FUN_0ca2f37c(iVar15,&iStack_5c);
                      if (iVar16 != 4) break;
                    }
                    bVar14 = false;
LAB_0ca39922:
                    if ((int)(uRam200ee68c << 0x10) < 0) goto LAB_0ca39940;
                  } while (bVar14 != false);
                }
              }
            }
          }
        }
      }
    }
    else if ((int)(uRam200ee68c << 0x10) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfc034);
      FUN_0ca2efb4(param_1);
      goto LAB_0ca39536;
    }
  }
  FUN_0ca2efb4(param_1);
LAB_0ca39536:
  bVar14 = false;
  *(undefined4 *)(param_1 + 0xf4) = 0;
LAB_0ca3953e:
  if ((int)(uRam200ee68c << 0x10) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfc240,*(undefined4 *)(param_1 + 0xf4));
    return bVar14;
  }
  return bVar14;
}


