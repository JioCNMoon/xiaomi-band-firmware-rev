// FUN_0c23ec94 @ 0xc23ec94  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte FUN_0c23ec94(undefined4 param_1,uint param_2)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  
joined_r0x0c23ec98:
  if (param_2 != 0) {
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
            unaff_r9 = unaff_r9 + 1;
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
              unaff_r9 = (byte *)((int)unaff_r9 + 1);
              bVar5 = *unaff_r9;
            }
            return 0;
          }
          pbVar7 = pbVar7 + 1;
          bVar5 = *pbVar7;
        } while( true );
      }
    }
    else {
      if (bVar5 == 0x5b) break;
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
  unaff_r5 = pbVar7 + 1;
  *(byte **)(unaff_r7 + 8) = unaff_r5;
  func_0x0c4c8980();
  uVar6 = (uint)pbVar7[1];
  if (uVar6 == 0) {
    return 1;
  }
  uVar3 = false;
  iVar4 = 0;
LAB_0c23eb8c:
  if (iVar4 == 2) {
    if (uVar6 != 0x5d) {
      while( true ) {
        *(undefined1 *)(unaff_r6 + uVar6) = 1;
        bVar5 = unaff_r5[1];
        unaff_r5 = unaff_r5 + 1;
        iVar4 = 0;
        *(byte **)(unaff_r7 + 8) = unaff_r5;
        while( true ) {
          uVar6 = (uint)bVar5;
joined_r0x0c23ee66:
          if (uVar6 == 0) {
            return 1;
          }
          if (iVar4 != 1) goto LAB_0c23eb8c;
          if (uVar6 != 0x5b) break;
          bVar5 = *(byte *)((int)unaff_r5 + 1);
          *(undefined1 *)(unaff_r6 + 0x5b) = 1;
          unaff_r5 = (byte *)((int)unaff_r5 + 1);
          *(byte **)(unaff_r7 + 8) = unaff_r5;
          iVar4 = 2;
        }
        if (uVar6 == 0x5d) break;
        if ((4 < uVar6 - 9) && (0x5e < uVar6 - 0x20)) {
          return 1;
        }
      }
    }
    goto LAB_0c23ec6c;
  }
  if (uVar6 != 0x21) {
    do {
      if (3 < uVar6 - 0x5b) {
LAB_0c23ebee:
        FUN_0c23e9f4(unaff_r7 + 8);
        unaff_r5 = *(byte **)(unaff_r7 + 8);
        bVar5 = *unaff_r5;
joined_r0x0c23ee66:
        uVar3 = true;
        iVar4 = 0;
        goto joined_r0x0c23ee66;
      }
      switch(uVar6) {
      case 0x5c:
        bVar5 = unaff_r5[1];
        *(byte **)(unaff_r7 + 8) = unaff_r5 + 1;
        if (bVar5 == 0) {
          return 1;
        }
        goto LAB_0c23ebee;
      case 0x5d:
        goto code_r0x0c23ebae;
      case 0x5e:
        goto LAB_0c23ec06;
      default:
        uVar6 = (uint)unaff_r5[1];
        *(byte **)(unaff_r7 + 4) = unaff_r5 + 1;
        if (uVar6 != 0x3a) {
          uVar3 = true;
          unaff_r5 = *(byte **)(unaff_r7 + 4);
          *(undefined1 *)(unaff_r6 + 0x5b) = 1;
          *(byte **)(unaff_r7 + 8) = unaff_r5;
          iVar4 = 0;
          goto joined_r0x0c23ee66;
        }
        bVar5 = unaff_r5[2];
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined2 *)(unaff_r7 + 0x14) = 0;
        if (bVar5 - 0x61 < 0x1a) {
          *(byte *)(unaff_r7 + 0xc) = bVar5;
          bVar5 = unaff_r5[3];
          if (0x19 < bVar5 - 0x61) {
            if (bVar5 == 0x3a) {
              bVar5 = unaff_r5[4];
              unaff_r5 = unaff_r5 + 5;
              goto joined_r0x0c23eec2;
            }
            goto LAB_0c23ee28;
          }
          *(byte *)(unaff_r7 + 0xd) = bVar5;
          bVar5 = unaff_r5[4];
          if (0x19 < bVar5 - 0x61) {
            if (bVar5 == 0x3a) {
              bVar5 = unaff_r5[5];
              unaff_r5 = unaff_r5 + 6;
              goto joined_r0x0c23eec2;
            }
            goto LAB_0c23ee28;
          }
          *(byte *)(unaff_r7 + 0xe) = bVar5;
          bVar5 = unaff_r5[5];
          if (0x19 < bVar5 - 0x61) {
            if (bVar5 == 0x3a) {
              bVar5 = unaff_r5[6];
              unaff_r5 = unaff_r5 + 7;
              goto joined_r0x0c23eec2;
            }
            goto LAB_0c23ee28;
          }
          *(byte *)(unaff_r7 + 0xf) = bVar5;
          bVar5 = unaff_r5[6];
          if (0x19 < bVar5 - 0x61) {
            if (bVar5 == 0x3a) {
              bVar5 = unaff_r5[7];
              unaff_r5 = unaff_r5 + 8;
              goto joined_r0x0c23eec2;
            }
            goto LAB_0c23ee28;
          }
          *(byte *)(unaff_r7 + 0x10) = bVar5;
          bVar5 = unaff_r5[7];
          if (0x19 < bVar5 - 0x61) {
            if (bVar5 == 0x3a) {
              bVar5 = unaff_r5[8];
              unaff_r5 = unaff_r5 + 9;
              goto joined_r0x0c23eec2;
            }
            goto LAB_0c23ee28;
          }
          *(byte *)(unaff_r7 + 0x11) = bVar5;
          bVar5 = unaff_r5[8];
          if (0x19 < bVar5 - 0x61) {
            if (bVar5 == 0x3a) {
              bVar5 = unaff_r5[9];
              unaff_r5 = unaff_r5 + 10;
              goto joined_r0x0c23eec2;
            }
            goto LAB_0c23ee28;
          }
          *(byte *)(unaff_r7 + 0x12) = bVar5;
          bVar5 = unaff_r5[9];
          if (0x19 < bVar5 - 0x61) {
            if (bVar5 == 0x3a) {
              bVar5 = unaff_r5[10];
              unaff_r5 = unaff_r5 + 0xb;
              goto joined_r0x0c23eec2;
            }
            goto LAB_0c23ee28;
          }
          *(byte *)(unaff_r7 + 0x13) = bVar5;
          if (unaff_r5[10] != 0x3a) goto LAB_0c23ee28;
          bVar5 = unaff_r5[0xb];
          unaff_r5 = unaff_r5 + 0xc;
joined_r0x0c23eec2:
          if (bVar5 != 0x5d) goto LAB_0c23ee28;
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
          *(byte **)(unaff_r7 + 8) = unaff_r5;
          goto joined_r0x0c23ee66;
        }
        if (bVar5 == 0x3a) {
          bVar5 = unaff_r5[3];
          unaff_r5 = unaff_r5 + 4;
          goto joined_r0x0c23eec2;
        }
LAB_0c23ee28:
        uVar3 = true;
        unaff_r5 = *(byte **)(unaff_r7 + 4);
        *(undefined1 *)(unaff_r6 + 0x5b) = 1;
        *(byte **)(unaff_r7 + 8) = unaff_r5;
      }
    } while( true );
  }
LAB_0c23ec06:
  if (((bool)uVar3) || (*(char *)(unaff_r6 + 0x100) != '\0')) {
    uVar3 = true;
    *(undefined1 *)(unaff_r6 + uVar6) = 1;
  }
  else {
    *(undefined1 *)(unaff_r6 + 0x100) = 1;
  }
  bVar5 = unaff_r5[1];
  unaff_r5 = unaff_r5 + 1;
  *(byte **)(unaff_r7 + 8) = unaff_r5;
  iVar4 = 0;
joined_r0x0c23ee66:
  uVar6 = (uint)bVar5;
  goto joined_r0x0c23ee66;
code_r0x0c23ebae:
  if ((bool)uVar3) {
LAB_0c23ec6c:
    uVar6 = (uint)*unaff_r9;
    if (uVar6 == 0) {
      return 1;
    }
    param_2 = (uint)*(byte *)(unaff_r6 + 0x100);
    if (((*(char *)(unaff_r6 + uVar6) != '\0') || (*(char *)(unaff_r6 + 0x101) != '\0')) ||
       (*(char *)(unaff_r6 + 0x104) != '\0')) goto joined_r0x0c23ec98;
    if (*(char *)(unaff_r6 + 0x102) == '\0') {
      if (*(char *)(unaff_r6 + 0x103) != '\0') goto joined_r0x0c23ec98;
      if (*(char *)(unaff_r6 + 0x105) != '\0') {
        if ((uVar6 - 9 < 5) || (0x5e < uVar6 - 0x20)) goto joined_r0x0c23ec98;
joined_r0x0c23ed94:
        if (param_2 != 0) {
          return 1;
        }
        goto LAB_0c23ec9c;
      }
      if (*(char *)(unaff_r6 + 0x109) != '\0') goto joined_r0x0c23ec98;
      if (*(char *)(unaff_r6 + 0x10a) == '\0') {
        if (*(char *)(unaff_r6 + 0x107) == '\0') {
          if (((*(char *)(unaff_r6 + 0x106) != '\0') || (*(char *)(unaff_r6 + 0x108) == '\0')) ||
             ((uVar6 - 9 < 5 || (0x5d < uVar6 - 0x21)))) goto joined_r0x0c23ec98;
          goto joined_r0x0c23ed94;
        }
        bVar1 = uVar6 - 0x61 < 0x1a;
      }
      else {
        bVar1 = uVar6 - 0x41 < 0x1a;
      }
    }
    else if (uVar6 - 0x30 < 10) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (param_2 != 0) {
      bVar1 = (bool)(bVar1 ^ 1);
    }
    if (!bVar1) {
      return 1;
    }
    goto LAB_0c23ec9c;
  }
  uVar3 = true;
  bVar5 = unaff_r5[1];
  unaff_r5 = unaff_r5 + 1;
  *(byte **)(unaff_r7 + 8) = unaff_r5;
  *(undefined1 *)(unaff_r6 + 0x5d) = 1;
  iVar4 = 1;
  goto joined_r0x0c23ee66;
}


