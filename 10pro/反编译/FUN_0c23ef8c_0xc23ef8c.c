// FUN_0c23ef8c @ 0xc23ef8c  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte FUN_0c23ef8c(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  uint unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  byte *unaff_r10;
  undefined1 unaff_r11;
  
code_r0x0c23ef8c:
  iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,param_2);
  if (iVar5 != 0) goto LAB_0c23ee28;
  *(undefined1 *)(unaff_r6 + 0x107) = 1;
LAB_0c23ee56:
  bVar6 = *unaff_r10;
  uVar4 = true;
  iVar5 = 0;
  *(byte **)(unaff_r7 + 8) = unaff_r10;
joined_r0x0c23ee66:
  unaff_r4 = (uint)bVar6;
joined_r0x0c23ee66:
  if (unaff_r4 == 0) {
    return 1;
  }
LAB_0c23ebc6:
  if (iVar5 != 1) goto LAB_0c23eb8c;
  if (unaff_r4 == 0x5b) {
    bVar6 = unaff_r10[1];
    *(undefined1 *)(unaff_r6 + 0x5b) = 1;
    unaff_r10 = unaff_r10 + 1;
    *(byte **)(unaff_r7 + 8) = unaff_r10;
    iVar5 = 2;
  }
  else {
    if (unaff_r4 == 0x5d) {
LAB_0c23ec6c:
      uVar7 = (uint)*unaff_r9;
      if (uVar7 == 0) {
        return 1;
      }
      cVar3 = *(char *)(unaff_r6 + 0x100);
      if (*(char *)(unaff_r6 + uVar7) == '\0') {
        if (*(char *)(unaff_r6 + 0x101) == '\0') {
          if (*(char *)(unaff_r6 + 0x104) != '\0') goto LAB_0c23ec8c;
          if (*(char *)(unaff_r6 + 0x102) != '\0') {
            if (uVar7 - 0x30 < 10) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            goto LAB_0c23ed06;
          }
          if (*(char *)(unaff_r6 + 0x103) == '\0') {
            if (*(char *)(unaff_r6 + 0x105) == '\0') {
              if (*(char *)(unaff_r6 + 0x109) == '\0') {
                if (*(char *)(unaff_r6 + 0x10a) == '\0') {
                  if (*(char *)(unaff_r6 + 0x107) == '\0') {
                    if (*(char *)(unaff_r6 + 0x106) == '\0') {
                      if ((*(char *)(unaff_r6 + 0x108) == '\0') ||
                         ((4 < uVar7 - 9 && (0x5d < uVar7 - 0x21)))) goto joined_r0x0c23ed40;
                    }
                    else if ((uVar7 != 0x20) && (uVar7 != 9)) goto joined_r0x0c23ed40;
                    goto joined_r0x0c23ed94;
                  }
                  bVar1 = uVar7 - 0x61 < 0x1a;
                }
                else {
                  bVar1 = uVar7 - 0x41 < 0x1a;
                }
LAB_0c23ed06:
                if (cVar3 != '\0') {
                  bVar1 = (bool)(bVar1 ^ 1);
                }
                if (!bVar1) {
                  return 1;
                }
                goto LAB_0c23ec9c;
              }
              if ((uVar7 != 0x20) && (4 < uVar7 - 9)) goto joined_r0x0c23ed40;
            }
            else if ((4 < uVar7 - 9) && (0x5e < uVar7 - 0x20)) goto joined_r0x0c23ed40;
          }
          else if ((9 < uVar7 - 0x30) && (5 < (uVar7 & 0xffffffdf) - 0x41)) goto joined_r0x0c23ed40;
        }
        else if (9 < uVar7 - 0x30) {
LAB_0c23ec8c:
          if (0x19 < (uVar7 & 0xffffffdf) - 0x41) {
joined_r0x0c23ed40:
            if (cVar3 == '\0') {
              return 1;
            }
            goto LAB_0c23ec9c;
          }
        }
      }
joined_r0x0c23ed94:
      if (cVar3 != '\0') {
        return 1;
      }
LAB_0c23ec9c:
      pbVar8 = unaff_r10 + 1;
      do {
        while( true ) {
          bVar6 = *pbVar8;
          unaff_r9 = unaff_r9 + 1;
          if (bVar6 != 0x3f) break;
          if (*unaff_r9 == 0) {
            return 1;
          }
          pbVar8 = pbVar8 + 1;
        }
        if (bVar6 < 0x40) {
          if (bVar6 == 0) {
            bVar6 = *unaff_r9;
            if (bVar6 != 0) {
              bVar6 = 1;
            }
            return bVar6;
          }
          if (bVar6 == 0x2a) {
            if (unaff_r8 == 0) {
              return 1;
            }
            bVar6 = pbVar8[1];
            pbVar8 = pbVar8 + 1;
            do {
              if (bVar6 == 0) {
                return 0;
              }
              if (bVar6 == 0x3f) {
                bVar6 = *unaff_r9;
                unaff_r9 = unaff_r9 + 1;
                if (bVar6 == 0) {
                  return 1;
                }
              }
              else if (bVar6 != 0x2a) {
                bVar6 = *unaff_r9;
                while( true ) {
                  if (bVar6 == 0) {
                    return 1;
                  }
                  iVar5 = FUN_0c23eacc(pbVar8,unaff_r9,unaff_r8 + -1);
                  if (iVar5 == 0) break;
                  unaff_r9 = (byte *)((int)unaff_r9 + 1);
                  bVar6 = *unaff_r9;
                }
                return 0;
              }
              pbVar8 = pbVar8 + 1;
              bVar6 = *pbVar8;
            } while( true );
          }
        }
        else {
          if (bVar6 == 0x5b) goto LAB_0c23eb6a;
          if ((bVar6 == 0x5c) && (pbVar2 = pbVar8 + 1, *pbVar2 != 0)) {
            pbVar8 = pbVar8 + 1;
            bVar6 = *pbVar2;
          }
        }
        pbVar8 = pbVar8 + 1;
        if (*unaff_r9 != bVar6) {
          return 1;
        }
      } while( true );
    }
    if ((4 < unaff_r4 - 9) && (0x5e < unaff_r4 - 0x20)) {
      return 1;
    }
LAB_0c23ec28:
    *(undefined1 *)(unaff_r6 + unaff_r4) = unaff_r11;
    bVar6 = unaff_r10[1];
    unaff_r10 = unaff_r10 + 1;
    iVar5 = 0;
    *(byte **)(unaff_r7 + 8) = unaff_r10;
  }
  goto joined_r0x0c23ee66;
LAB_0c23eb6a:
  unaff_r10 = pbVar8 + 1;
  *(byte **)(unaff_r7 + 8) = unaff_r10;
  func_0x0c4c8980();
  unaff_r4 = (uint)pbVar8[1];
  if (unaff_r4 == 0) {
    return 1;
  }
  uVar4 = false;
  iVar5 = 0;
  unaff_r11 = 1;
LAB_0c23eb8c:
  if (iVar5 != 2) {
    if (unaff_r4 != 0x21) {
      do {
        if (3 < unaff_r4 - 0x5b) {
LAB_0c23ebee:
          FUN_0c23e9f4(unaff_r7 + 8);
          unaff_r10 = *(byte **)(unaff_r7 + 8);
          unaff_r4 = (uint)*unaff_r10;
joined_r0x0c23edb4:
          uVar4 = true;
          iVar5 = 0;
          goto joined_r0x0c23ee66;
        }
        switch(unaff_r4) {
        case 0x5c:
          bVar6 = unaff_r10[1];
          *(byte **)(unaff_r7 + 8) = unaff_r10 + 1;
          if (bVar6 == 0) {
            return 1;
          }
          goto LAB_0c23ebee;
        case 0x5d:
          goto code_r0x0c23ebae;
        case 0x5e:
          goto LAB_0c23ec06;
        default:
          unaff_r4 = (uint)unaff_r10[1];
          *(byte **)(unaff_r7 + 4) = unaff_r10 + 1;
          if (unaff_r4 != 0x3a) {
            unaff_r10 = *(byte **)(unaff_r7 + 4);
            *(undefined1 *)(unaff_r6 + 0x5b) = 1;
            *(byte **)(unaff_r7 + 8) = unaff_r10;
            goto joined_r0x0c23edb4;
          }
          bVar6 = unaff_r10[2];
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          *(undefined2 *)(unaff_r7 + 0x14) = 0;
          if (bVar6 - 0x61 < 0x1a) {
            *(byte *)(unaff_r7 + 0xc) = bVar6;
            bVar6 = unaff_r10[3];
            if (bVar6 - 0x61 < 0x1a) {
              *(byte *)(unaff_r7 + 0xd) = bVar6;
              bVar6 = unaff_r10[4];
              if (bVar6 - 0x61 < 0x1a) {
                *(byte *)(unaff_r7 + 0xe) = bVar6;
                bVar6 = unaff_r10[5];
                if (bVar6 - 0x61 < 0x1a) {
                  *(byte *)(unaff_r7 + 0xf) = bVar6;
                  bVar6 = unaff_r10[6];
                  if (bVar6 - 0x61 < 0x1a) {
                    *(byte *)(unaff_r7 + 0x10) = bVar6;
                    bVar6 = unaff_r10[7];
                    if (bVar6 - 0x61 < 0x1a) {
                      *(byte *)(unaff_r7 + 0x11) = bVar6;
                      bVar6 = unaff_r10[8];
                      if (bVar6 - 0x61 < 0x1a) {
                        *(byte *)(unaff_r7 + 0x12) = bVar6;
                        bVar6 = unaff_r10[9];
                        if (bVar6 - 0x61 < 0x1a) {
                          *(byte *)(unaff_r7 + 0x13) = bVar6;
                          if (unaff_r10[10] == 0x3a) {
                            bVar6 = unaff_r10[0xb];
                            unaff_r10 = unaff_r10 + 0xc;
joined_r0x0c23eec2:
                            if (bVar6 == 0x5d) {
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d058);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x102) = 1;
                                goto LAB_0c23ee56;
                              }
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cbec25c);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x101) = 1;
                                goto LAB_0c23ee56;
                              }
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d040);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x104) = 1;
                                goto LAB_0c23ee56;
                              }
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d078);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x103) = 1;
                                goto LAB_0c23ee56;
                              }
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cc0461c);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x105) = 1;
                                goto LAB_0c23ee56;
                              }
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cbf294c);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x108) = 1;
                                goto LAB_0c23ee56;
                              }
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2ccbab54);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x109) = 1;
                                goto LAB_0c23ee56;
                              }
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d048);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x106) = 1;
                                goto LAB_0c23ee56;
                              }
                              iVar5 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d070);
                              if (iVar5 == 0) {
                                *(undefined1 *)(unaff_r6 + 0x10a) = 1;
                                goto LAB_0c23ee56;
                              }
                              param_2 = 0x2cb2d060;
                              goto code_r0x0c23ef8c;
                            }
                          }
                        }
                        else if (bVar6 == 0x3a) {
                          bVar6 = unaff_r10[10];
                          unaff_r10 = unaff_r10 + 0xb;
                          goto joined_r0x0c23eec2;
                        }
                      }
                      else if (bVar6 == 0x3a) {
                        bVar6 = unaff_r10[9];
                        unaff_r10 = unaff_r10 + 10;
                        goto joined_r0x0c23eec2;
                      }
                    }
                    else if (bVar6 == 0x3a) {
                      bVar6 = unaff_r10[8];
                      unaff_r10 = unaff_r10 + 9;
                      goto joined_r0x0c23eec2;
                    }
                  }
                  else if (bVar6 == 0x3a) {
                    bVar6 = unaff_r10[7];
                    unaff_r10 = unaff_r10 + 8;
                    goto joined_r0x0c23eec2;
                  }
                }
                else if (bVar6 == 0x3a) {
                  bVar6 = unaff_r10[6];
                  unaff_r10 = unaff_r10 + 7;
                  goto joined_r0x0c23eec2;
                }
              }
              else if (bVar6 == 0x3a) {
                bVar6 = unaff_r10[5];
                unaff_r10 = unaff_r10 + 6;
                goto joined_r0x0c23eec2;
              }
            }
            else if (bVar6 == 0x3a) {
              bVar6 = unaff_r10[4];
              unaff_r10 = unaff_r10 + 5;
              goto joined_r0x0c23eec2;
            }
          }
          else if (bVar6 == 0x3a) {
            bVar6 = unaff_r10[3];
            unaff_r10 = unaff_r10 + 4;
            goto joined_r0x0c23eec2;
          }
LAB_0c23ee28:
          uVar4 = true;
          unaff_r10 = *(byte **)(unaff_r7 + 4);
          *(undefined1 *)(unaff_r6 + 0x5b) = 1;
          *(byte **)(unaff_r7 + 8) = unaff_r10;
        }
      } while( true );
    }
LAB_0c23ec06:
    if (((bool)uVar4) || (*(char *)(unaff_r6 + 0x100) != '\0')) {
      uVar4 = true;
      *(undefined1 *)(unaff_r6 + unaff_r4) = 1;
    }
    else {
      *(undefined1 *)(unaff_r6 + 0x100) = 1;
    }
    bVar6 = unaff_r10[1];
    unaff_r10 = unaff_r10 + 1;
    *(byte **)(unaff_r7 + 8) = unaff_r10;
    iVar5 = 0;
    goto joined_r0x0c23ebc4;
  }
  if (unaff_r4 != 0x5d) goto LAB_0c23ec28;
  goto LAB_0c23ec6c;
code_r0x0c23ebae:
  if (!(bool)uVar4) goto code_r0x0c23ebb2;
  goto LAB_0c23ec6c;
code_r0x0c23ebb2:
  uVar4 = true;
  bVar6 = unaff_r10[1];
  unaff_r10 = unaff_r10 + 1;
  *(byte **)(unaff_r7 + 8) = unaff_r10;
  *(undefined1 *)(unaff_r6 + 0x5d) = unaff_r11;
  iVar5 = 1;
joined_r0x0c23ebc4:
  unaff_r4 = (uint)bVar6;
  if (unaff_r4 == 0) {
    return 1;
  }
  goto LAB_0c23ebc6;
}


