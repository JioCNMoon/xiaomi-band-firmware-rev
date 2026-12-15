// FUN_0c9a873c @ 0xc9a873c  (thumb)

void FUN_0c9a873c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined3 *puVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte bVar10;
  undefined2 *puVar11;
  ushort uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  bool bVar21;
  char cStack_10c;
  undefined1 uStack_10b;
  uint uStack_c4;
  byte bStack_bc;
  char cStack_bb;
  byte abStack_ba [6];
  undefined1 uStack_b4;
  byte bStack_b3;
  undefined1 uStack_b2;
  byte bStack_b1;
  byte bStack_b0;
  byte abStack_af [5];
  undefined2 uStack_aa;
  undefined2 uStack_a8;
  undefined4 uStack_a3;
  undefined3 uStack_98;
  char cStack_95;
  byte bStack_94;
  undefined4 uStack_93;
  byte bStack_8f;
  undefined1 auStack_8b [50];
  undefined1 uStack_59;
  undefined1 uStack_58;
  byte bStack_57;
  byte bStack_56;
  byte bStack_55;
  undefined1 uStack_54;
  undefined1 auStack_53 [35];
  byte bStack_30;
  byte bStack_2f;
  byte bStack_2e;
  undefined1 uStack_2d;
  undefined1 auStack_2c [3];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  pcVar4 = pcRam2011f234;
  pcVar3 = pcRam2011f230;
  param_1 = param_1 + *(ushort *)(param_1 + 4) + 8;
  bVar10 = *(byte *)(param_1 + 2);
  uVar18 = (uint)bVar10;
  pbVar16 = (byte *)(param_1 + 3);
  uStack_18 = param_4;
  switch(*(byte *)(param_1 + 1) & 0x3f) {
  case 3:
    if (pcRam2011f230 != (code *)0x0) {
      bStack_b3 = *pbVar16;
      bVar17 = *(byte *)(param_1 + 5);
      uStack_b2 = *(undefined1 *)(param_1 + 4);
      bVar10 = *(byte *)(param_1 + 6);
      uStack_b4 = 0;
      bStack_b1 = bVar17;
      func_0x0cbbb510(&bStack_b0,0,0x21);
      if (bVar17 < 7) {
        switch(bVar17) {
        case 0:
        case 3:
          abStack_af[1] = *(byte *)(param_1 + 9);
          uVar18 = (uint)abStack_af[1];
          if (9 < uVar18) {
            abStack_af[1] = 10;
          }
          bStack_b0 = (byte)*(undefined2 *)(param_1 + 7);
          abStack_af[0] = (byte)((ushort)*(undefined2 *)(param_1 + 7) >> 8);
          pbVar9 = (byte *)(param_1 + 10);
          if (uVar18 != 0) {
            pbVar20 = abStack_af + 1;
            pbVar13 = pbVar9;
            do {
              pbVar9 = pbVar13 + 1;
              pbVar20 = pbVar20 + 1;
              *pbVar20 = *pbVar13;
              uVar18 = (uint)abStack_af[1];
              pbVar14 = pbVar13 + (-6 - (int)pbVar16);
              pbVar13 = pbVar9;
            } while ((int)pbVar14 < (int)uVar18);
          }
          if (*pbVar9 == 0) {
            pbVar20 = pbVar9 + 1;
          }
          else {
            pbVar20 = pbVar9 + 2;
            uStack_a3 = CONCAT31(uStack_a3._1_3_,pbVar9[1]);
          }
          if ((uint)bVar10 == uVar18 + 7 + (uint)*pbVar9) {
            uStack_a3._0_2_ = CONCAT11(*pbVar20,(undefined1)uStack_a3);
            if (*pbVar20 == 2) {
              uStack_a3 = CONCAT22(*(undefined2 *)(pbVar20 + 1),(undefined2)uStack_a3);
            }
          }
          break;
        case 1:
          bStack_b0 = *(byte *)(param_1 + 7);
          uStack_a3 = (uint)bStack_b0;
          if (0xb < uStack_a3) {
            bStack_b0 = 0xc;
          }
          if (uStack_a3 != 0) {
            pbVar9 = &bStack_b0;
            pbVar20 = (byte *)(param_1 + 8);
            do {
              pbVar9 = pbVar9 + 1;
              *pbVar9 = *pbVar20;
              pbVar13 = pbVar20 + (-4 - (int)pbVar16);
              pbVar20 = pbVar20 + 1;
            } while ((int)pbVar13 < (int)(uint)bStack_b0);
            uStack_a3 = CONCAT13(abStack_af[3],
                                 CONCAT12(abStack_af[2],CONCAT11(abStack_af[1],abStack_af[0])));
          }
          break;
        case 2:
        case 5:
          abStack_af[0] = *(byte *)(param_1 + 8);
          uVar12 = (ushort)abStack_af[0];
          bStack_b0 = *(byte *)(param_1 + 7);
          if (0x11 < uVar12) {
            abStack_af[0] = 0x12;
          }
          if (uVar12 != 0) {
            pbVar9 = abStack_af;
            pbVar20 = (byte *)(param_1 + 9);
            do {
              pbVar9 = pbVar9 + 1;
              *pbVar9 = *pbVar20;
              pbVar13 = pbVar20 + (-5 - (int)pbVar16);
              pbVar20 = pbVar20 + 1;
            } while ((int)pbVar13 < (int)(uint)abStack_af[0]);
            uVar12 = uStack_a3._2_2_;
          }
          bStack_94 = (byte)uVar12;
          uStack_93._0_1_ = (byte)(uVar12 >> 8);
          break;
        case 6:
          uVar5 = *(undefined4 *)(param_1 + 9);
          bStack_b0 = (byte)*(undefined2 *)(param_1 + 7);
          abStack_af[0] = (byte)((ushort)*(undefined2 *)(param_1 + 7) >> 8);
          abStack_af[1] = (byte)uVar5;
          abStack_af[2] = (byte)((uint)uVar5 >> 8);
          abStack_af[3] = (byte)((uint)uVar5 >> 0x10);
          abStack_af[4] = (byte)((uint)uVar5 >> 0x18);
          uStack_aa = (undefined2)*(undefined4 *)(param_1 + 0xd);
          uStack_a8 = (undefined2)((uint)*(undefined4 *)(param_1 + 0xd) >> 0x10);
        }
      }
      else if (((bVar17 == 0x82) || (bVar17 == 0x85)) && (*(char *)(param_1 + 7) != '\0')) {
        uVar5 = *(undefined4 *)(param_1 + 8);
        uVar8 = *(undefined4 *)(param_1 + 0xc);
        bStack_b0 = (byte)uVar5;
        abStack_af[0] = (byte)((uint)uVar5 >> 8);
        abStack_af[1] = (byte)((uint)uVar5 >> 0x10);
        abStack_af[2] = (byte)((uint)uVar5 >> 0x18);
        abStack_af[3] = (byte)uVar8;
        abStack_af[4] = (byte)((uint)uVar8 >> 8);
        uStack_aa = (undefined2)((uint)uVar8 >> 0x10);
      }
      bStack_8f = pbVar16[bVar10 + 4];
      (*pcVar3)(0x4002,&uStack_b4);
    }
    return;
  case 5:
    iVar7 = FUN_0c99fb7c(5,pbVar16,2);
    if (iVar7 != 0) {
      FUN_0c9a8ee0(5,uVar18);
      func_0x0cbbb510(&bStack_94,0,0x73);
      bStack_bc = *pbVar16;
      cStack_bb = *(char *)(param_1 + 5);
      abStack_ba[0] = *(byte *)(param_1 + 6);
      if (*pcRam200ec1d8 == cStack_bb) {
        cStack_bb = '\x05';
      }
      uVar15 = (uint)*(byte *)(param_1 + 7);
      bVar10 = *(byte *)(param_1 + 8);
      cStack_95 = *(char *)(param_1 + 4);
      puVar6 = (undefined3 *)FUN_0c9aa078(abStack_ba,param_1 + 9);
      bVar17 = abStack_ba[0];
      uStack_98 = *puVar6;
      uVar18 = (uint)*(byte *)((int)puVar6 + 3);
      if ((cStack_bb == '\x05') && (abStack_ba[0] == 0x82)) {
        uRam2011f3a9 = 1;
        uStack_c4 = uVar18;
        FUN_0c9ab0dc(0x2011f2e8,0x6f,2);
        uVar18 = uStack_c4;
      }
      bStack_94 = (byte)uVar18;
      if (0xf < uVar18) {
        bStack_94 = 0x10;
      }
      pbVar16 = &bStack_94;
      pbVar9 = (byte *)(puVar6 + 1);
      if (uVar18 != 0) {
        do {
          pbVar16 = pbVar16 + 1;
          *pbVar16 = *pbVar9;
          pbVar20 = pbVar9 + (-3 - (int)puVar6);
          pbVar9 = pbVar9 + 1;
        } while ((int)pbVar20 < (int)(uint)bStack_94);
      }
      if (cStack_95 == '\x02') {
        if (0xfc < uVar15) {
          uVar15 = 0xfd;
        }
        if (bVar17 == 0x80) {
          bStack_94 = *(byte *)(puVar6 + 1);
        }
        else if (bVar17 < 0x81) {
          if (bVar17 == 0) {
            bStack_94 = *(byte *)(puVar6 + 1);
            if (bStack_94 == 0) {
              bStack_94 = bVar17;
            }
            else {
              if (0x3b < bStack_94) {
                bStack_94 = 0x3c;
              }
              pbVar16 = &bStack_94;
              pbVar9 = (byte *)((int)puVar6 + 5);
              do {
                pbVar16 = pbVar16 + 1;
                *pbVar16 = *pbVar9;
                pbVar20 = pbVar9 + (-4 - (int)puVar6);
                pbVar9 = pbVar9 + 1;
              } while ((int)pbVar20 < (int)(uint)bStack_94);
              uStack_93 = uStack_93 & 0xff;
              if ((int)(uStack_93 << 0x1b) < 0) {
                pbVar16 = (byte *)((int)&uStack_93 + 2);
              }
              else {
                pbVar16 = (byte *)((int)&uStack_93 + 1);
              }
              pbVar9 = pbVar16;
              if ((int)(uStack_93 << 0x1a) < 0) {
                bStack_56 = *pbVar16 >> 4;
                pbVar9 = pbVar16 + 1;
                bStack_55 = *pbVar16 & 0xf;
              }
              pbVar16 = pbVar9;
              if ((int)(uStack_93 << 0x19) < 0) {
                pbVar16 = pbVar9 + 1;
                bStack_57 = *pbVar9 & 1;
              }
              uVar18 = (uint)bStack_94 - ((int)pbVar16 - (int)&uStack_93);
              uStack_54 = (undefined1)uVar18;
              if (0x31 < (uVar18 & 0xff)) {
                uStack_54 = 0x32;
              }
              func_0x0cbbb388(auStack_53);
            }
          }
          else if ((bVar17 == 1) && (bStack_94 = *(byte *)(puVar6 + 1), bStack_94 != 0)) {
            if (0x39 < bStack_94) {
              bStack_94 = 0x3a;
            }
            pbVar16 = &bStack_94;
            pbVar9 = (byte *)((int)puVar6 + 5);
            do {
              pbVar16 = pbVar16 + 1;
              *pbVar16 = *pbVar9;
              uVar18 = (uint)bStack_94;
              pbVar20 = pbVar9 + (-4 - (int)puVar6);
              pbVar9 = pbVar9 + 1;
            } while ((int)pbVar20 < (int)uVar18);
            uStack_28 = CONCAT31(uStack_28._1_3_,(byte)uStack_93 >> 4);
            if (1 < uVar18) {
              uStack_59 = (undefined1)(uVar18 - 1);
              if (0x2f < (uVar18 - 1 & 0xff)) {
                uStack_59 = 0x30;
              }
              func_0x0cbbb388(&uStack_58,(int)&uStack_93 + 1);
            }
          }
        }
        else if ((bVar17 == 0x81) && (bStack_94 = *(byte *)(puVar6 + 1), bStack_94 != 0)) {
          if (0x39 < bStack_94) {
            bStack_94 = 0x3a;
          }
          pbVar16 = &bStack_94;
          pbVar9 = (byte *)((int)puVar6 + 5);
          do {
            pbVar16 = pbVar16 + 1;
            *pbVar16 = *pbVar9;
            uVar18 = (uint)bStack_94;
            pbVar20 = pbVar9 + (-4 - (int)puVar6);
            pbVar9 = pbVar9 + 1;
          } while ((int)pbVar20 < (int)uVar18);
          uStack_28 = uStack_93;
          if (8 < uVar18) {
            uStack_59 = (undefined1)(uVar18 - 8);
            if (0x2f < (uVar18 - 8 & 0xff)) {
              uStack_59 = 0x30;
            }
            func_0x0cbbb388(&uStack_58,auStack_8b);
          }
        }
      }
      uRam2011f1b0 = uVar15 | (uint)bVar10 << 8 | (uint)bVar10 << 0x10 | (uint)abStack_af[3] << 0x18
      ;
      cRam2011f1ae = cStack_bb;
      cRam2011f1ad = cStack_95;
      if (pcRam2011f230 != (code *)0x0) {
        (*pcRam2011f230)(0x4004,&bStack_bc);
      }
      return;
    }
    break;
  case 6:
    iVar7 = FUN_0c99fb7c(6,pbVar16,2);
    if (iVar7 != 0) {
      cVar1 = *(char *)(param_1 + 3);
      FUN_0c9a8ee0(4,cVar1,1,uStack_18);
      uStack_b4 = 0;
      uStack_b2 = 1;
      bStack_b3 = cVar1;
      while (iVar7 = FUN_0c99ce64(0x2011f1a0), iVar7 != 0) {
        FUN_0c99cc54();
      }
      while (iVar7 = FUN_0c99ce64(0x2011f194), iVar7 != 0) {
        FUN_0c99cc54();
      }
      if (pcRam2011f190 != (code *)0x0) {
        (*pcRam2011f190)(0,0x6002,&uStack_b4);
      }
      if ((((uRam2011f18c & 0x50) == 0) || (cVar1 != '\x03')) && (pcRam2011f230 != (code *)0x0)) {
        (*pcRam2011f230)(0x4005,&uStack_b4);
      }
      return;
    }
    break;
  case 7:
    uStack_10b = *(undefined1 *)(param_1 + 3);
    if (pcRam2011f234 != (code *)0x0) {
      cStack_10c = '\0';
      (*pcRam2011f234)(0x5007,&cStack_10c);
      return;
    }
    return;
  case 8:
    bVar10 = *(byte *)(param_1 + 4);
    bVar17 = *pbVar16;
    if (cRam2011f3fe != '\0') {
      FUN_0c9ab144(0x2011f3e8);
    }
    if ((bRam2011f44f & 2) != 0) {
      bRam2011f44f = bRam2011f44f & 0xfd;
      uRam2011f3c4 = 1;
      return;
    }
    if ((bRam2011f44f & 4) != 0) {
      bRam2011f44f = bRam2011f44f & 0xfb;
      uVar15 = (uint)bRam2011f424;
      bStack_2f = bRam2011f424;
      if (((bVar17 == 0) && (bVar10 != 0)) && (0x12 < (uVar18 - 2 & 0xff))) {
        bStack_2f = bRam2011f424 + 1;
        bRam2011f424 = bStack_2f;
        *(ushort *)(uVar15 * 2 + 0x2011f426) =
             (ushort)((*(ushort *)(param_1 + 0x16) & 0xff) << 8) | *(ushort *)(param_1 + 0x16) >> 8;
      }
      _auStack_2c = 0x2011f426;
      bStack_30 = 0;
      uRam2011f3c4 = 1;
      (*pcRam2011f574)(0x67,&bStack_30);
      return;
    }
    if ((bRam2011f44f & 8) == 0) {
      if (bVar17 == 0) {
        bStack_2f = uRam2011f44e;
        uStack_2d = (undefined1)(uVar18 - 2);
        bStack_2e = bVar10;
        _auStack_2c = param_1 + 5;
      }
      uRam2011f3c4 = 1;
      bStack_30 = bVar17;
      (*pcRam2011f574)(0x66,&bStack_30);
      return;
    }
    bRam2011f44f = bRam2011f44f & 0xf7;
    if ((bVar17 == 0) && (bVar17 = bVar10, bVar10 != 0)) {
      iVar7 = FUN_0c99cb7c(0x1c);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 2) = 0x50000;
        *(undefined1 *)(iVar7 + 0xd) = 6;
        _uRam2011f446 = *(undefined4 *)(param_1 + 6);
        _uRam2011f44a = *(undefined4 *)(param_1 + 10);
        if (iVar7 + 0xdfee0bc7U < 3) {
          *(undefined1 *)(iVar7 + 0xe) = (undefined1)uRam2011f446;
          *(undefined1 *)(iVar7 + 0xf) = uRam2011f446._1_1_;
          *(undefined1 *)(iVar7 + 0x10) = uRam2011f448;
          *(undefined1 *)(iVar7 + 0x11) = uRam2011f449;
          *(undefined1 *)(iVar7 + 0x12) = (undefined1)uRam2011f44a;
          *(undefined1 *)(iVar7 + 0x13) = uRam2011f44a._1_1_;
          *(undefined1 *)(iVar7 + 0x14) = uRam2011f44c;
          *(undefined1 *)(iVar7 + 0x15) = uRam2011f44d;
        }
        else {
          *(undefined4 *)(iVar7 + 0xe) = _uRam2011f446;
          *(undefined4 *)(iVar7 + 0x12) = _uRam2011f44a;
        }
        *(undefined2 *)(iVar7 + 2) = 0xf;
        *(undefined2 *)(iVar7 + 0x1a) = 0x80;
        uVar18 = (iRam2011f3b4 + iRam2011f3b8) * 100;
        *(undefined4 *)(iVar7 + 0x16) = 0x1000b01;
        uRam2011f578 = 0;
        func_0x0cbbb388(uRam2011f3c8,iVar7,
                        (uint)*(ushort *)(iVar7 + 4) + (uint)*(ushort *)(iVar7 + 2) + 8);
        uRam2011f3c6 = 0;
        uRam2011f3c4 = 2;
        iVar19 = uVar18 / 10000000 + uVar18 / 1000000 + 10;
        uVar12 = *(short *)(iVar7 + 4) - 1;
        iRam2011f3b0 = iVar19;
        *(ushort *)(iVar7 + 4) = uVar12;
        *(char *)(iVar7 + (uint)uVar12 + 8) = (char)*(undefined2 *)(iVar7 + 2) + '\x01';
        *(short *)(iVar7 + 2) = *(short *)(iVar7 + 2) + 1;
        iVar7 = FUN_0c9a961c(0,iVar7);
        if (iVar7 == 0) {
          uRam2011f3e4 = FUN_0c99d334(1,(uint)(iVar19 * 1000) / 100,0x6a);
          uRam2011f3e2 = 1;
          return;
        }
      }
      bVar17 = 3;
    }
    uRam2011f3c4 = 1;
    uStack_24 = CONCAT31(uStack_24._1_3_,8);
    if ((bRam2011f424 != 0) &&
       ((sRam2011f426 == -0x774c ||
        ((bRam2011f424 != 1 &&
         ((sRam2011f428 == -0x774c ||
          ((bRam2011f424 != 2 &&
           ((sRam2011f42a == -0x774c ||
            ((bRam2011f424 != 3 &&
             ((sRam2011f42c == -0x774c ||
              ((bRam2011f424 != 4 &&
               ((sRam2011f42e == -0x774c ||
                ((bRam2011f424 != 5 &&
                 ((sRam2011f430 == -0x774c ||
                  ((bRam2011f424 != 6 &&
                   ((sRam2011f432 == -0x774c ||
                    ((bRam2011f424 != 7 &&
                     ((sRam2011f434 == -0x774c ||
                      ((bRam2011f424 != 8 &&
                       ((sRam2011f436 == -0x774c ||
                        ((bRam2011f424 != 9 &&
                         ((sRam2011f438 == -0x774c ||
                          ((bRam2011f424 != 10 &&
                           ((sRam2011f43a == -0x774c ||
                            ((bRam2011f424 != 0xb &&
                             ((sRam2011f43c == -0x774c ||
                              ((bRam2011f424 != 0xc &&
                               ((sRam2011f43e == -0x774c ||
                                ((bRam2011f424 != 0xd &&
                                 ((sRam2011f440 == -0x774c ||
                                  ((bRam2011f424 != 0xe &&
                                   ((sRam2011f442 == -0x774c ||
                                    ((bRam2011f424 != 0xf && (sRam2011f444 == -0x774c)))))))))))))))
                              ))))))))))))))))))))))))))))))))))))))))))))))) {
      uStack_24 = CONCAT31(uStack_24._1_3_,0x14);
    }
    bStack_30 = bVar17;
    (*pcRam2011f574)(100,&bStack_30);
    return;
  case 9:
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    if (pcRam2011f234 != (code *)0x0) {
      if (0x16 < uVar18) {
        bVar10 = 0x17;
      }
      uStack_28 = (uint)bVar10;
      if (uVar18 != 0) {
        func_0x0cbbb388((int)&uStack_28 + 1,pbVar16);
      }
      (*pcVar4)(0x5008,&uStack_28);
    }
    return;
  case 10:
    if (pcRam2011f234 != (code *)0x0) {
      bVar10 = *pbVar16;
      _auStack_2c = (uint)CONCAT21(stack0xffffffd6,bVar10) << 8;
      if (((uVar18 != 0) && (uVar18 = uVar18 - 1 & 0xffff, bVar10 != 0)) && (4 < uVar18)) {
        pbVar9 = pbVar16 + uVar18;
        pbVar20 = pbVar16 + (short)(bVar10 - 1 & 0xff) * 5;
        puVar11 = (undefined2 *)(auStack_2c + 3);
        do {
          bVar10 = pbVar16[2];
          *(byte *)((int)puVar11 + -1) = pbVar16[1];
          if (bVar10 != 3) {
            return;
          }
          pbVar13 = pbVar16 + 5;
          uVar2 = *(undefined2 *)(pbVar16 + 3);
          bVar21 = pbVar16 != pbVar20;
          pbVar16 = pbVar16 + 5;
          *(byte *)(puVar11 + 1) = *pbVar13;
          *puVar11 = uVar2;
          puVar11 = puVar11 + 2;
        } while ((bVar21) && (4 < (((uint)pbVar9 & 0xffff) - (int)pbVar16 & 0xffff)));
      }
      (*pcRam2011f234)(0x5009,auStack_2c);
    }
    return;
  case 0x21:
    cStack_10c = '!';
    goto FUN_0c9a9ff4;
  case 0x23:
    cStack_10c = '#';
FUN_0c9a9ff4:
    if (((cStack_10c == '!') || (cStack_10c == '#')) && (pcRam2011f234 != (code *)0x0)) {
      (*pcRam2011f234)(0x500d,&cStack_10c);
      return;
    }
    return;
  }
  return;
}


