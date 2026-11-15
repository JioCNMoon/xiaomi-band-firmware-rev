// on_client_mtu_changed_callback @ 0xc214bb4  (thumb)

void on_client_mtu_changed_callback(int param_1)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  char cVar11;
  int iVar12;
  byte bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  
  uVar10 = uRam200caa74;
  uVar15 = uRam200caa68;
  uVar14 = uRam200caa5c;
  iVar6 = iRam200bf388;
  bVar2 = *(byte *)(param_1 + 8);
  bVar13 = bVar2 & 0x7f;
  piVar16 = *(int **)(param_1 + 0xc);
  uVar17 = *(undefined4 *)(param_1 + 4);
  if ((piVar16 != (int *)0x0) && (cRam200cab62 != '\0')) {
    switch(bVar13) {
    case 2:
    case 3:
    case 5:
    case 6:
    case 8:
      if ((iRam200bf388 != 0) && (*(char *)((int)piVar16 + 0xd) == '\0')) {
        iVar7 = func_0x0c1ba2b8(uRam200caa68);
        iRam200cabf0 = func_0x0c1ba2b8(uVar14,0);
        uVar10 = uRam200caa5c;
        iRam200cabf0 = iRam200cabf0 + iVar7;
        if (bVar13 == 2) {
code_r0x0c214cc8:
          if ((cRam200cab6e != '\0') || ((bVar2 & 0x7b) != 2)) {
code_r0x0c214d02:
            if (cRam200cabc8 == '\0') {
              cRam200cabc8 = '\x01';
              uVar8 = func_0x0c1bbd02(uRam200caa5c);
              func_0x0c1c2ca0(uVar10,0);
              if (piRam200cac90 != (int *)0x0) {
                iVar7 = 0;
                do {
                  iVar12 = piRam200cac90[iVar7];
                  if (iVar12 != 0) {
                    iRam200cabe4 = (int)(short)((*(short *)(iVar12 + 0x18) + 1) -
                                               *(short *)(iVar12 + 0x14));
                    iRam200cabe0 = (int)(short)((*(short *)(iVar12 + 0x1a) + 1) -
                                               *(short *)(iVar12 + 0x16));
                    break;
                  }
                  if (*(char *)((int)piRam200cac90 + iVar7 * 4 + 0xd) != '\0') {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0xc2152dc);
                    (*pcVar1)();
                  }
                  iVar7 = iVar7 + 0xe;
                } while (iVar7 != 0x70);
                func_0x0c44f18c(uRam200caa5c,0);
                func_0x0c44f18c(uRam200caa68,0);
                for (uVar19 = 0; uVar10 = uRam200caa68, uVar9 = func_0x0c1c075e(uRam200caa68),
                    uVar19 < uVar9; uVar19 = uVar19 + 1) {
                  uVar10 = func_0x0c1c073c(uVar10,uVar19);
                  func_0x0c1baf42(uVar10,(int)(short)(((short)iRam200cabe4 + 8) *
                                                     ((ushort)uVar19 & 1)),
                                  (int)(short)(((short)iRam200cabe0 + 10) *
                                              (short)((int)uVar19 >> 1)));
                }
                func_0x0c1bc8b8(uVar10,uRam200caa5c,2,0,0);
                func_0x0c1bc8b8(uRam200caa78,uRam200caa68,0xe,0,0xc);
                func_0x0c1bc8b8(uRam200caa74,uRam200caa78,0xe,0,0xc);
                func_0x0c1bc8b8(uRam200caa6c,uRam200caa74,0xe,0,0xc);
                func_0x0c1c2ca0(uRam200caa5c,uVar8,0);
                func_0x0c1bbaba(uRam200caa5c,0x10);
              }
              sRam200cac32 = *(short *)(iVar6 + 10);
              sRam200cac28 = 0;
              sRam200cac26 = 0;
              iVar12 = *piVar16;
              sRam200cac30 = *(short *)(iVar6 + 8);
              iRam200caa88 = func_0x0c1c08d0(iVar12);
              iVar7 = func_0x0c1bbd02(uVar14);
              iRam200cabf4 = iVar7;
              sRam200cac34 = func_0x0c1bbcd8(iVar12);
              sRam200cac36 = func_0x0c1bc44c(*piVar16);
              sRam200cac36 = sRam200cac36 - (short)iVar7;
              iVar12 = func_0x0c1ba18c(uVar14,0);
              func_0x0c1c2840(*piVar16,uVar14);
              if (-1 < *(int *)(*piVar16 + 0x1c) << 0xd) {
                func_0x0c1bba44(*piVar16,0x40000);
              }
              func_0x0c1baf42(*piVar16,(int)(short)((short)iRam200cabf0 + sRam200cac34),
                              (int)sRam200cac36);
              FUN_0c20fe20(*piVar16,0);
              func_0x0c06b0e8(6,0x2c698a7b,0x2c698a72,0x2c6994ca,
                              (int)sRam200cac36 - (iVar7 - iVar12 & ~(iVar7 - iVar12 >> 0x1f)));
            }
            sRam200cac26 = *(short *)(iVar6 + 8) - sRam200cac30;
            sVar5 = *(short *)(iVar6 + 10);
            sRam200cac28 = sVar5 - sRam200cac32;
            if (sVar5 < 0x1b9) {
              if (sVar5 < 0x28) {
                sVar5 = func_0x0c1bbd02(uVar14);
                sVar5 = sVar5 + -0x28;
                goto code_r0x0c214ea4;
              }
            }
            else {
              iVar6 = func_0x0c1bbd02(uVar14);
              if (iVar6 < 600) {
                sVar5 = (short)iVar6 + 0x28;
code_r0x0c214ea4:
                func_0x0c1c2ca0(uVar14,(int)sVar5,1);
              }
            }
            func_0x0c1baf42(*piVar16,(int)(short)(sRam200cac34 + sRam200cac26 + (short)iRam200cabf0)
                            ,(int)(short)(sRam200cac36 + sRam200cac28));
            piVar4 = piRam200cac90;
            if ((cRam200ca9f8 == '\0') && (piRam200cac90 != (int *)0x0)) {
              iVar6 = 0;
              piVar18 = piRam200cac90;
              do {
                if (((piVar4[iVar6] != 0) && (cVar3 = *(char *)((int)piVar18 + 0xd), cVar3 == '\0'))
                   && (piVar16 != piVar18)) {
                  iVar7 = func_0x0c1bbcd8(*piVar16);
                  iVar12 = func_0x0c1bbcd8(piVar4[iVar6]);
                  iVar7 = iVar7 - iVar12;
                  if (iVar7 < 0) {
                    iVar7 = -iVar7;
                  }
                  if (iVar7 < 0x28) {
                    iVar7 = func_0x0c1bc44c(*piVar16);
                    iVar12 = func_0x0c1bc44c(piVar4[iVar6]);
                    iVar7 = iVar7 - iVar12;
                    if (iVar7 < 0) {
                      iVar7 = -iVar7;
                    }
                    if (iVar7 < 0x28) {
                      iVar6 = func_0x0c1c08d0(*piVar18);
                      if (-1 < iVar6) {
                        if (iVar6 < iRam200caa88) {
                          iRam200cabd0 = iRam200caa88;
                          iRam200cabcc = iVar6;
                          cRam200cabd4 = cVar3;
                          func_0x0c20f634(uVar15);
                          func_0x0c06a09c(0x2c6e0066,iRam200caa88,iVar6,cRam200ca9f8);
                          iRam200caa88 = iVar6;
                        }
                        else {
                          iRam200cabcc = iRam200caa88;
                          cRam200cabd4 = '\x01';
                          iRam200cabd0 = iVar6;
                          func_0x0c20f634(uVar15);
                          iRam200caa88 = iVar6 + 1;
                        }
                      }
                      break;
                    }
                  }
                }
                iVar6 = iVar6 + 0xe;
                piVar18 = piVar18 + 0xe;
              } while (iVar6 != 0x70);
            }
          }
        }
        else if (bVar13 == 5) {
          if (cRam200cab6e == '\0') {
            cRam200cab6e = '\x01';
            goto code_r0x0c214d02;
          }
        }
        else {
          if (bVar13 == 6) goto code_r0x0c214cc8;
          if (cRam200cab6e != '\0') {
            func_0x0c1c2840(*piVar16,uVar15);
            func_0x0c1c0ed0(*piVar16,iRam200caa88);
            FUN_0c20fe20(*piVar16,1);
            if (*(int *)(*piVar16 + 0x1c) << 0xd < 0) {
              func_0x0c1bbaba(*piVar16,0x40000);
            }
            func_0x0c1bba44(uRam200caa5c,0x10);
            func_0x0c1bba44(uRam200caa68,0x10);
            func_0x0c1bbaba(uRam200caa74,1);
            func_0x0c44f18c(uRam200caa68,uRam200bf288);
            func_0x0c44f18c(uRam200caa5c,uRam200bf288);
            func_0x0c1bba44(uRam200caa5c,0x10);
            func_0x0c1bc880(uRam200caa68);
            func_0x0c1bc880(uRam200caa5c);
            cRam200cab6e = '\0';
            cRam200cabc8 = '\0';
          }
        }
      }
      break;
    case 4:
      if (cRam200ca9f8 == '\0') {
        if (*(char *)((int)piVar16 + 0xd) == '\0') {
          iVar6 = FUN_0c2102c4();
          if (iVar6 == 0) {
            *(undefined1 *)((int)piVar16 + 0xd) = 1;
            uRam200cab64 = uVar10;
            cRam200ca9f8 = '\x01';
            piRam200cab68 = piVar16;
            func_0x0c20f588(*piVar16,0);
            func_0x0c1bbaba(uRam200caa78,1);
          }
          else {
            uRam200cab6d = 1;
          }
        }
        else {
          cRam200ca9f8 = '\x01';
          *(undefined1 *)((int)piVar16 + 0xd) = 0;
          uRam200cab64 = uVar15;
          piRam200cab68 = piVar16;
          func_0x0c20f588(*piVar16);
        }
      }
    }
  }
  if (cRam200cab62 != '\0') {
    return;
  }
  if (bVar13 != 4) {
    if (bVar13 != 5) {
      return;
    }
    switch((char)piVar16[3]) {
    case '\0':
      uVar14 = 0xc;
      break;
    case '\x01':
      iVar6 = (**(code **)(iRam200a1de8 + 8))(0x28);
      if (iVar6 != 0) {
        func_0x0c4349c0(&uStack_5c,0,0x2c);
        uStack_50 = 3;
code_r0x0c21525a:
        uStack_58 = 0x160036;
        func_0x0c3ca7b4(&uStack_5c);
        goto code_r0x0c215264;
      }
      uVar15 = 0x28;
      uVar14 = 0;
      goto code_r0x0c215242;
    case '\x02':
      uVar14 = 10;
      break;
    case '\x03':
      iVar6 = (**(code **)(iRam200a1de8 + 8))(0x1a);
      if (iVar6 != 0) {
        func_0x0c4349c0(&uStack_5c,0,0x2c);
        uStack_50 = 1;
        goto code_r0x0c21525a;
      }
      uVar15 = 0x1a;
      uVar14 = 0;
      goto code_r0x0c215242;
    case '\x04':
      iVar6 = (**(code **)(iRam200a1de8 + 8))(0x27);
      if (iVar6 != 0) {
        func_0x0c4349c0(&uStack_5c,0,0x2c);
        uStack_50 = 2;
        goto code_r0x0c21525a;
      }
      uVar15 = 0x27;
      uVar14 = 0;
      goto code_r0x0c215242;
    case '\x05':
      uVar14 = 0;
      break;
    case '\x06':
      uVar14 = 0x1f;
      break;
    case '\a':
      uVar14 = 0xb;
      break;
    default:
      return;
    }
    uVar15 = 0x16;
code_r0x0c215242:
    func_0x0c20f4b0(uVar15,uVar14,uVar17);
code_r0x0c215264:
    func_0x0c219344();
    return;
  }
  cVar3 = (char)piVar16[3];
  iVar6 = func_0x0c2180b8(cVar3);
  switch(cVar3) {
  case '\0':
    if (*(char *)(iVar6 + 0x10) != '\0') {
      uStack_5c = uStack_5c & 0xffffff00;
      func_0x0c217d6c(0,0,1,2);
      iVar7 = func_0x0c2180f4(0,uStack_5c,uStack_58);
      if (iVar7 == 0) {
        return;
      }
      uVar14 = *(undefined4 *)(iVar6 + 0x24);
      goto code_r0x0c2150e4;
    }
    func_0x0c217d6c(0,0,1);
    uVar14 = 0x2c;
    goto code_r0x0c2151cc;
  case '\x01':
    iVar6 = (**(code **)(iRam200a1de8 + 8))(0x28);
    if (iVar6 != 0) {
      func_0x0c4349c0(&uStack_5c,0,0x2c);
      uStack_50 = 3;
code_r0x0c215148:
      uStack_58 = 0x160036;
      func_0x0c3ca7b4(&uStack_5c);
      return;
    }
    func_0x0c217d6c(0,0,8,1);
    uVar15 = 0x28;
    uVar14 = 0;
    break;
  case '\x02':
  case '\a':
    cVar11 = *(char *)(iVar6 + 0x10);
    if (cVar3 == '\x02') {
      if (cVar11 == '\0') {
        uVar14 = 3;
        uVar15 = 2;
      }
      else {
        uVar14 = 3;
code_r0x0c2150ee:
        uVar15 = 1;
        cVar11 = '\0';
      }
    }
    else {
      if (cVar11 != '\0') {
        uVar14 = 5;
        goto code_r0x0c2150ee;
      }
      uVar15 = 2;
      uVar14 = 5;
    }
    func_0x0c217d6c(cVar11,cVar11,uVar14,uVar15);
    if (*(char *)(iVar6 + 0x10) == '\0') {
      uStack_5c = CONCAT31(uStack_5c._1_3_,1);
      uVar14 = *(undefined4 *)(iVar6 + 0x20);
    }
    else {
      uStack_5c = (uint)uStack_5c._1_3_ << 8;
      uVar14 = *(undefined4 *)(iVar6 + 0x24);
    }
    iVar6 = func_0x0c2180f4(cVar3,uStack_5c,uStack_58);
    if (iVar6 == 0) {
      return;
    }
code_r0x0c2150e4:
    FUN_0c2131ac(uVar14);
    return;
  case '\x03':
    iVar6 = (**(code **)(iRam200a1de8 + 8))(0x1a);
    if (iVar6 != 0) {
      func_0x0c4349c0(&uStack_5c,0,0x2c);
      uStack_50 = 1;
      goto code_r0x0c215148;
    }
    func_0x0c217d6c(0,0,9,1);
    uVar15 = 0x1a;
    uVar14 = 0;
    break;
  case '\x04':
    iVar6 = (**(code **)(iRam200a1de8 + 8))(0x27);
    if (iVar6 != 0) {
      func_0x0c4349c0(&uStack_5c,0,0x2c);
      uStack_50 = 2;
      goto code_r0x0c215148;
    }
    func_0x0c217d6c(0,0,10,1);
    uVar15 = 0x27;
    uVar14 = 0;
    break;
  case '\x05':
    func_0x0c217d6c(0,0,0xb,1);
    uVar14 = 0;
    goto code_r0x0c2151cc;
  case '\x06':
    func_0x0c217d6c(0,0,6,1);
    uVar14 = 0x20;
code_r0x0c2151cc:
    uVar15 = 0x16;
    break;
  default:
    goto LAB_0c21512a;
  }
  func_0x0c20f4b0(uVar15,uVar14,uVar17);
LAB_0c21512a:
  return;
}


