// FUN_0c23eecc @ 0xc23eecc  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte FUN_0c23eecc(void)

{
  bool bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint in_r3;
  byte *pbVar7;
  uint unaff_r4;
  byte *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  undefined1 unaff_r11;
  
code_r0x0c23eecc:
  unaff_r5 = unaff_r5 + 8;
  if (in_r3 == 0x5d) goto LAB_0c23ee44;
LAB_0c23ee28:
  bVar1 = true;
  unaff_r5 = *(byte **)(unaff_r7 + 4);
  *(undefined1 *)(unaff_r6 + 0x5b) = 1;
  *(byte **)(unaff_r7 + 8) = unaff_r5;
LAB_0c23eb94:
  if (unaff_r4 - 0x5b < 4) {
    switch(unaff_r4) {
    case 0x5c:
      bVar5 = unaff_r5[1];
      *(byte **)(unaff_r7 + 8) = unaff_r5 + 1;
      if (bVar5 == 0) {
        return 1;
      }
      break;
    case 0x5d:
      if (bVar1) goto LAB_0c23ec6c;
      bVar1 = true;
      unaff_r4 = (uint)unaff_r5[1];
      unaff_r5 = unaff_r5 + 1;
      *(byte **)(unaff_r7 + 8) = unaff_r5;
      *(undefined1 *)(unaff_r6 + 0x5d) = unaff_r11;
      iVar4 = 1;
      if (unaff_r4 != 0) goto LAB_0c23ebc6;
      return 1;
    case 0x5e:
      goto LAB_0c23ec06;
    default:
      unaff_r4 = (uint)unaff_r5[1];
      *(byte **)(unaff_r7 + 4) = unaff_r5 + 1;
      if (unaff_r4 != 0x3a) {
        bVar1 = true;
        unaff_r5 = *(byte **)(unaff_r7 + 4);
        *(undefined1 *)(unaff_r6 + 0x5b) = 1;
        *(byte **)(unaff_r7 + 8) = unaff_r5;
        goto joined_r0x0c23edb4;
      }
      bVar5 = unaff_r5[2];
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined2 *)(unaff_r7 + 0x14) = 0;
      if (bVar5 - 0x61 < 0x1a) {
        *(byte *)(unaff_r7 + 0xc) = bVar5;
        bVar5 = unaff_r5[3];
        if (bVar5 - 0x61 < 0x1a) {
          *(byte *)(unaff_r7 + 0xd) = bVar5;
          bVar5 = unaff_r5[4];
          if (bVar5 - 0x61 < 0x1a) {
            *(byte *)(unaff_r7 + 0xe) = bVar5;
            bVar5 = unaff_r5[5];
            if (bVar5 - 0x61 < 0x1a) {
              *(byte *)(unaff_r7 + 0xf) = bVar5;
              bVar5 = unaff_r5[6];
              if (0x19 < bVar5 - 0x61) {
                if (bVar5 == 0x3a) {
                  in_r3 = (uint)unaff_r5[7];
                  goto code_r0x0c23eecc;
                }
                goto LAB_0c23ee28;
              }
              *(byte *)(unaff_r7 + 0x10) = bVar5;
              bVar5 = unaff_r5[7];
              if (bVar5 - 0x61 < 0x1a) {
                *(byte *)(unaff_r7 + 0x11) = bVar5;
                bVar5 = unaff_r5[8];
                if (bVar5 - 0x61 < 0x1a) {
                  *(byte *)(unaff_r7 + 0x12) = bVar5;
                  bVar5 = unaff_r5[9];
                  if (bVar5 - 0x61 < 0x1a) {
                    *(byte *)(unaff_r7 + 0x13) = bVar5;
                    if (unaff_r5[10] != 0x3a) goto LAB_0c23ee28;
                    bVar5 = unaff_r5[0xb];
                    unaff_r5 = unaff_r5 + 0xc;
                  }
                  else {
                    if (bVar5 != 0x3a) goto LAB_0c23ee28;
                    bVar5 = unaff_r5[10];
                    unaff_r5 = unaff_r5 + 0xb;
                  }
                }
                else {
                  if (bVar5 != 0x3a) goto LAB_0c23ee28;
                  bVar5 = unaff_r5[9];
                  unaff_r5 = unaff_r5 + 10;
                }
              }
              else {
                if (bVar5 != 0x3a) goto LAB_0c23ee28;
                bVar5 = unaff_r5[8];
                unaff_r5 = unaff_r5 + 9;
              }
            }
            else {
              if (bVar5 != 0x3a) goto LAB_0c23ee28;
              bVar5 = unaff_r5[6];
              unaff_r5 = unaff_r5 + 7;
            }
          }
          else {
            if (bVar5 != 0x3a) goto LAB_0c23ee28;
            bVar5 = unaff_r5[5];
            unaff_r5 = unaff_r5 + 6;
          }
        }
        else {
          if (bVar5 != 0x3a) goto LAB_0c23ee28;
          bVar5 = unaff_r5[4];
          unaff_r5 = unaff_r5 + 5;
        }
      }
      else {
        if (bVar5 != 0x3a) goto LAB_0c23ee28;
        bVar5 = unaff_r5[3];
        unaff_r5 = unaff_r5 + 4;
      }
      if (bVar5 == 0x5d) {
LAB_0c23ee44:
        iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d058);
        if (iVar4 == 0) {
          *(undefined1 *)(unaff_r6 + 0x102) = 1;
        }
        else {
          iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cbec25c);
          if (iVar4 == 0) {
            *(undefined1 *)(unaff_r6 + 0x101) = 1;
          }
          else {
            iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d040);
            if (iVar4 == 0) {
              *(undefined1 *)(unaff_r6 + 0x104) = 1;
            }
            else {
              iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d078);
              if (iVar4 == 0) {
                *(undefined1 *)(unaff_r6 + 0x103) = 1;
              }
              else {
                iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cc0461c);
                if (iVar4 == 0) {
                  *(undefined1 *)(unaff_r6 + 0x105) = 1;
                }
                else {
                  iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cbf294c);
                  if (iVar4 == 0) {
                    *(undefined1 *)(unaff_r6 + 0x108) = 1;
                  }
                  else {
                    iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2ccbab54);
                    if (iVar4 == 0) {
                      *(undefined1 *)(unaff_r6 + 0x109) = 1;
                    }
                    else {
                      iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d048);
                      if (iVar4 == 0) {
                        *(undefined1 *)(unaff_r6 + 0x106) = 1;
                      }
                      else {
                        iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d070);
                        if (iVar4 == 0) {
                          *(undefined1 *)(unaff_r6 + 0x10a) = 1;
                        }
                        else {
                          iVar4 = func_0x0c4c9518(unaff_r7 + 0xc,0x2cb2d060);
                          if (iVar4 != 0) goto LAB_0c23ee28;
                          *(undefined1 *)(unaff_r6 + 0x107) = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar5 = *unaff_r5;
        bVar1 = true;
        iVar4 = 0;
        *(byte **)(unaff_r7 + 8) = unaff_r5;
        goto joined_r0x0c23ee66;
      }
      goto LAB_0c23ee28;
    }
  }
  FUN_0c23e9f4(unaff_r7 + 8);
  unaff_r5 = *(byte **)(unaff_r7 + 8);
  bVar1 = true;
  bVar5 = *unaff_r5;
  iVar4 = 0;
joined_r0x0c23ee66:
  do {
    unaff_r4 = (uint)bVar5;
joined_r0x0c23ee66:
    if (unaff_r4 == 0) {
      return 1;
    }
LAB_0c23ebc6:
    if (iVar4 != 1) goto LAB_0c23eb8c;
    if (unaff_r4 != 0x5b) {
      if (unaff_r4 == 0x5d) {
LAB_0c23ec6c:
        uVar6 = (uint)*unaff_r9;
        if (uVar6 == 0) {
          return 1;
        }
        cVar3 = *(char *)(unaff_r6 + 0x100);
        if (*(char *)(unaff_r6 + uVar6) == '\0') {
          if (*(char *)(unaff_r6 + 0x101) == '\0') {
            if (*(char *)(unaff_r6 + 0x104) != '\0') goto LAB_0c23ec8c;
            if (*(char *)(unaff_r6 + 0x102) != '\0') {
              if (uVar6 - 0x30 < 10) {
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
                           ((4 < uVar6 - 9 && (0x5d < uVar6 - 0x21)))) goto joined_r0x0c23ed40;
                      }
                      else if ((uVar6 != 0x20) && (uVar6 != 9)) goto joined_r0x0c23ed40;
                      goto joined_r0x0c23ed28;
                    }
                    bVar1 = uVar6 - 0x61 < 0x1a;
                  }
                  else {
                    bVar1 = uVar6 - 0x41 < 0x1a;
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
                if ((uVar6 != 0x20) && (4 < uVar6 - 9)) goto joined_r0x0c23ed40;
              }
              else if ((4 < uVar6 - 9) && (0x5e < uVar6 - 0x20)) goto joined_r0x0c23ed40;
            }
            else if ((9 < uVar6 - 0x30) && (5 < (uVar6 & 0xffffffdf) - 0x41))
            goto joined_r0x0c23ed40;
          }
          else if (9 < uVar6 - 0x30) {
LAB_0c23ec8c:
            if (0x19 < (uVar6 & 0xffffffdf) - 0x41) {
joined_r0x0c23ed40:
              if (cVar3 == '\0') {
                return 1;
              }
              goto LAB_0c23ec9c;
            }
          }
        }
joined_r0x0c23ed28:
        if (cVar3 != '\0') {
          return 1;
        }
LAB_0c23ec9c:
        pbVar7 = unaff_r5 + 1;
        do {
          while( true ) {
            bVar5 = *pbVar7;
            unaff_r9 = unaff_r9 + 1;
            if (bVar5 != 0x3f) break;
            if (*unaff_r9 == 0) {
              return 1;
            }
            pbVar7 = pbVar7 + 1;
          }
          if (bVar5 < 0x40) {
            if (bVar5 == 0) {
              bVar5 = *unaff_r9;
              if (bVar5 != 0) {
                bVar5 = 1;
              }
              return bVar5;
            }
            if (bVar5 == 0x2a) {
              if (unaff_r8 == 0) {
                return 1;
              }
              bVar5 = pbVar7[1];
              pbVar7 = pbVar7 + 1;
              do {
                if (bVar5 == 0) {
                  return 0;
                }
                if (bVar5 == 0x3f) {
                  bVar5 = *unaff_r9;
                  unaff_r9 = (byte *)((int)unaff_r9 + 1);
                  if (bVar5 == 0) {
                    return 1;
                  }
                }
                else if (bVar5 != 0x2a) {
                  bVar5 = *unaff_r9;
                  while( true ) {
                    if (bVar5 == 0) {
                      return 1;
                    }
                    iVar4 = FUN_0c23eacc(pbVar7,unaff_r9,unaff_r8 + -1);
                    if (iVar4 == 0) break;
                    unaff_r9 = unaff_r9 + 1;
                    bVar5 = *unaff_r9;
                  }
                  return 0;
                }
                pbVar7 = (byte *)((int)pbVar7 + 1);
                bVar5 = *pbVar7;
              } while( true );
            }
          }
          else {
            if (bVar5 == 0x5b) goto LAB_0c23eb6a;
            if ((bVar5 == 0x5c) && (pbVar2 = pbVar7 + 1, *pbVar2 != 0)) {
              pbVar7 = pbVar7 + 1;
              bVar5 = *pbVar2;
            }
          }
          pbVar7 = pbVar7 + 1;
          if (*unaff_r9 != bVar5) {
            return 1;
          }
        } while( true );
      }
      if ((4 < unaff_r4 - 9) && (0x5e < unaff_r4 - 0x20)) {
        return 1;
      }
LAB_0c23ec28:
      *(undefined1 *)(unaff_r6 + unaff_r4) = unaff_r11;
      unaff_r4 = (uint)unaff_r5[1];
      unaff_r5 = unaff_r5 + 1;
      *(byte **)(unaff_r7 + 8) = unaff_r5;
      goto joined_r0x0c23edb4;
    }
    bVar5 = unaff_r5[1];
    *(undefined1 *)(unaff_r6 + 0x5b) = 1;
    unaff_r5 = unaff_r5 + 1;
    *(byte **)(unaff_r7 + 8) = unaff_r5;
    iVar4 = 2;
  } while( true );
LAB_0c23eb6a:
  unaff_r5 = pbVar7 + 1;
  *(byte **)(unaff_r7 + 8) = unaff_r5;
  func_0x0c4c8980();
  unaff_r4 = (uint)pbVar7[1];
  if (unaff_r4 == 0) {
    return 1;
  }
  bVar1 = false;
  iVar4 = 0;
  unaff_r11 = 1;
LAB_0c23eb8c:
  if (iVar4 != 2) {
    if (unaff_r4 == 0x21) goto LAB_0c23ec06;
    goto LAB_0c23eb94;
  }
  if (unaff_r4 != 0x5d) goto LAB_0c23ec28;
  goto LAB_0c23ec6c;
LAB_0c23ec06:
  if ((bVar1) || (*(char *)(unaff_r6 + 0x100) != '\0')) {
    bVar1 = true;
    *(undefined1 *)(unaff_r6 + unaff_r4) = 1;
  }
  else {
    *(undefined1 *)(unaff_r6 + 0x100) = 1;
  }
  unaff_r4 = (uint)unaff_r5[1];
  unaff_r5 = unaff_r5 + 1;
  *(byte **)(unaff_r7 + 8) = unaff_r5;
joined_r0x0c23edb4:
  iVar4 = 0;
  goto joined_r0x0c23ee66;
}


