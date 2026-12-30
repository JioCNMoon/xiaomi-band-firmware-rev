// FUN_0c7066fc @ 0xc7066fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c706cee) */

undefined4
FUN_0c7066fc(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  byte *pbVar11;
  bool bVar12;
  undefined4 *puVar13;
  undefined8 unaff_d8;
  int unaff_s18;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined4 unaff_s22;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  uint uStack_d0;
  int iStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  int iStack_b8;
  uint uStack_b4;
  int iStack_98;
  uint uStack_94;
  byte bStack_86;
  byte bStack_85;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined4 uStack_7d;
  undefined1 uStack_79;
  uint uStack_78;
  uint uStack_74;
  byte abStack_70 [16];
  byte abStack_60 [20];
  
  uVar7 = param_6 >> 1;
  uVar8 = param_6 - (param_6 >> 1);
  iVar9 = param_2 + uVar7 * 4;
  uStack_dc = 0;
  iVar1 = iStack_cc;
  uVar10 = 0x504a9077;
LAB_0c70675c:
  while (iStack_cc = iVar1, puVar13 = (undefined4 *)unaff_d8, iVar1 = iStack_cc,
        uVar10 == 0x6b455682) {
    func_0x0c4c8980(puVar13,0,unaff_s18);
    pbVar11 = abStack_70;
    puVar6 = puVar13;
    do {
      uVar2 = *(undefined4 *)pbVar11;
      uVar3 = *(undefined4 *)(pbVar11 + 4);
      pbVar11 = pbVar11 + 8;
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6 = puVar6 + 2;
    } while (pbVar11 != abStack_60);
    FUN_0c702d44(puVar13,uStack_d0,unaff_r10);
    FUN_0c706280(unaff_r8,unaff_r9,param_5,0,uStack_c8,uStack_e0);
    uVar10 = 0xe5f28404;
    if (uStack_c8 == uStack_c0) {
      uVar10 = 0xf5bb65e5;
    }
  }
  if (0x6b455682 < uVar10) {
    if (uVar10 == 0xb907359f) {
      uVar10 = 0xaeac432c;
      goto LAB_0c70675c;
    }
    uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar3 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    if (uVar10 < 0xb90735a0) {
      uVar14 = (undefined4)unaff_d10;
      if (uVar10 == 0xa12620c7) {
        *(char *)(unaff_r5 + uStack_c4 + param_7) = (char)unaff_r11;
        FUN_0c706280(uVar14,iStack_cc,param_5,0,param_6 - uStack_b4,uStack_e0);
        iVar4 = FUN_0c7036cc(uVar14,unaff_s22);
        func_0x0c4c8980((iStack_e8 - unaff_r4) + unaff_r5,0,unaff_r4);
        func_0x0c4c8db0((iStack_e8 - iVar4) + unaff_r5,unaff_s22,iVar4);
        FUN_0c707f38(&uStack_80,abStack_70,param_3);
        iVar4 = iStack_e8;
        if (iStack_e8 < 0) {
          iVar4 = iStack_e8 + 0xf;
        }
        iStack_98 = iVar4 >> 4;
        uStack_c8 = uStack_b4;
        iStack_b8 = 0;
        iStack_d4 = unaff_r5;
        uVar10 = 0xa6a1e51c;
        goto LAB_0c70675c;
      }
      if (0xa12620c7 < uVar10) {
        if (uVar10 == 0xae07d066) {
          func_0x0c4c8db0(unaff_r5,param_4,param_7);
          func_0x0c4c8980(unaff_r5 + param_7,0,uStack_c4);
          uVar10 = uStack_d0 & 0xf;
          if (uVar10 != 0) {
            uVar10 = 1;
          }
          unaff_s18 = (uVar10 + ((int)uStack_d0 >> 4)) * 0x10;
          uVar3 = FUN_0c70aaf4(unaff_s18);
          uVar10 = 0xa1495584;
LAB_0c706b46:
          unaff_d8 = CONCAT44(uVar2,uVar3);
          unaff_r11 = 0;
          goto LAB_0c70675c;
        }
        if (uVar10 < 0xae07d067) {
          uVar5 = uStack_94;
          if (uVar10 != 0xa21370ed) {
            if (uVar10 == 0xa6a1e51c) {
              uVar10 = 0x34041df4;
              if (iStack_98 <= iStack_b8) {
                uVar10 = 0x6b455682;
              }
            }
            else if (uVar10 == 0xa1495584) {
              func_0x0c4c8db0(unaff_r5,param_4,param_7);
              func_0x0c4c8980(unaff_r5 + param_7,0,uStack_c4);
              uVar10 = uStack_d0 & 0xf;
              if (uVar10 != 0) {
                uVar10 = 1;
              }
              unaff_s18 = (uVar10 + ((int)uStack_d0 >> 4)) * 0x10;
              uVar3 = FUN_0c70aaf4(unaff_s18);
              uVar10 = 0x39e5b75c;
              goto LAB_0c706b46;
            }
            goto LAB_0c70675c;
          }
        }
        else {
          uVar5 = uStack_c0;
          if (uVar10 != 0xb26067bf) {
            if (uVar10 == 0xb3b52ab1) {
              FUN_0c707f38(abStack_60,abStack_70,param_3);
              iStack_d4 = iStack_d4 + 0x10;
              uVar10 = 0x34c29a78;
            }
            else if (uVar10 == 0xaeac432c) {
              uVar10 = 0x1b2ce652;
LAB_0c7067ba:
              uStack_dc = 0xc46535ff;
            }
            goto LAB_0c70675c;
          }
        }
        uStack_b4 = uVar5;
        uVar10 = 0xa12620c7;
        goto LAB_0c70675c;
      }
      if (uVar10 == 0x74592953) {
        unaff_r11 = unaff_r11 + 1;
        uVar10 = 0xbb78f152;
      }
      else if (uVar10 < 0x74592954) {
        if (uVar10 == 0x6e26dbb6) {
          FUN_0c701d7c(unaff_r8);
          FUN_0c701d7c(uVar14);
          FUN_0c701d7c(unaff_r7);
          FUN_0c701d7c(unaff_r10);
          FUN_0c701d7c(uVar3);
          FUN_0c701d7c(uVar2);
          FUN_0c700574(uStack_e0);
          FUN_0c70ab00(unaff_s22);
          FUN_0c70ab00(unaff_r5);
          FUN_0c70ab00(puVar13);
          uStack_dc = 0;
          uVar10 = 0x2ed83d72;
        }
        else {
          if (uVar10 == 0x738ae61d) {
            uVar10 = 0x78596fc6;
            uVar5 = 0xdae76472;
            iVar4 = param_2;
            goto LAB_0c706c1c;
          }
          if (uVar10 == 0x6d4f5397) {
            uStack_78 = param_6;
            uStack_74 = param_7;
            uStack_7d = param_5 << 8 | 10;
LAB_0c706d14:
            uVar10 = 0xfe3ae74d;
          }
        }
      }
      else if (uVar10 == 0x802f2017) {
LAB_0c706900:
        uVar10 = 0x3b60d97a;
      }
      else if (uVar10 == 0x822fa23d) {
        FUN_0c6ff310(unaff_r7,unaff_r8,unaff_r10,uVar2,uStack_e0);
        uVar10 = 0x5b003977;
      }
      else if (uVar10 == 0x78596fc6) {
        func_0x0c4c8db0(param_2,param_1,param_6 << 2);
        FUN_0c67ddb8(param_5);
        uVar15 = FUN_0c706258();
        uVar16 = FUN_0c67ddd8(uVar8);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
        uVar10 = FUN_0c7061e0();
        uVar5 = uVar10 & 7;
        if (uVar5 != 0) {
          uVar5 = 1;
        }
        unaff_r4 = uVar5 + (uVar10 >> 3);
        uVar10 = unaff_r4 & 3;
        if (uVar10 != 0) {
          uVar10 = 1;
        }
        uStack_d0 = (uVar10 + ((int)unaff_r4 >> 2) + 1) * 4;
        uStack_c4 = ~param_7 - unaff_r4 & 0xf;
        iStack_e8 = param_7 + 1 + unaff_r4 + uStack_c4;
        uStack_94 = uVar8;
        uStack_c0 = uVar7;
        iVar1 = iVar9;
        unaff_r9 = param_2;
        uVar10 = 0xf892e5cd;
        if (iStack_e8 < 1) {
          uVar10 = 0x5b7dac28;
        }
      }
      goto LAB_0c70675c;
    }
    iVar4 = unaff_r9;
    if (uVar10 == 0xcbb052e4) {
LAB_0c707016:
      iVar1 = iStack_cc;
      unaff_r9 = iVar4;
      uVar10 = 0x419f6bb9;
      goto LAB_0c70675c;
    }
    if (uVar10 < 0xcbb052e5) {
      if (uVar10 == 0xc7618594) {
        uVar5 = 0x5b7dac28;
        bVar12 = (bStack_85 & 1) == 0;
        uVar10 = 0xf04a6b0;
LAB_0c706c66:
        if (!bVar12) {
          uVar10 = uVar5;
        }
        goto LAB_0c70675c;
      }
      if (0xc7618594 < uVar10) {
        if (uVar10 == 0xc9fe1404) {
          uVar5 = 0x670c61f1;
          uVar10 = 0x738ae61d;
          iVar4 = param_4;
          goto LAB_0c706c1c;
        }
        if (uVar10 == 0xcb60646c) {
          uVar10 = 0x44c2d7d5;
          if (param_7 == 0) {
            uVar10 = 0xb907359f;
          }
        }
        else if (uVar10 == 0xc7f4cb79) {
          iStack_d8 = iStack_d8 + 1;
          uVar10 = 0x37dca706;
        }
        goto LAB_0c70675c;
      }
      if (uVar10 != 0xbc6b9f79) {
        if (uVar10 != 0xc32ee99f) {
          uVar5 = 0xbb78f152;
          goto LAB_0c70688a;
        }
        goto LAB_0c7068cc;
      }
      FUN_0c6ff310(unaff_r7,unaff_r8,unaff_r10,uVar2,uStack_e0);
    }
    else {
      if (uVar10 == 0xf5bb65e5) {
        FUN_0c6ff310(unaff_r7,unaff_r8,unaff_r10,uVar3,uStack_e0);
LAB_0c706f1e:
        uVar10 = 0xcbb052e4;
        goto LAB_0c70675c;
      }
      if (0xf5bb65e5 < uVar10) {
        if (uVar10 == 0xf892e5cd) goto LAB_0c7067dc;
        if (uVar10 == 0xfe3ae74d) {
          uVar10 = 0xa1495584;
        }
        goto LAB_0c70675c;
      }
      if (uVar10 == 0xdae76472) {
        uStack_dc = 0xc46535fd;
        uVar10 = 0x2ed83d72;
        goto LAB_0c70675c;
      }
      if (uVar10 != 0xe5f28404) {
        if (uVar10 == 0xd9ef8420) {
          uVar10 = 0xaeac432c;
          goto LAB_0c7067ba;
        }
        goto LAB_0c70675c;
      }
    }
    uVar10 = 0x822fa23d;
    goto LAB_0c70675c;
  }
  if (uVar10 == 0x38ec9546) {
LAB_0c7067dc:
    uVar10 = 0x3c986aab;
    goto LAB_0c70675c;
  }
  if (0x38ec9546 < uVar10) {
    if (uVar10 == 0x44c2d7d5) {
      uVar5 = 0x670c61f1;
      uVar10 = 0x679b7c6f;
      iVar4 = param_1;
      goto LAB_0c706c1c;
    }
    if (uVar10 < 0x44c2d7d6) {
      if (uVar10 == 0x3c986aab) {
        bStack_85 = (int)unaff_r4 < 1;
        uVar10 = 0xc7618594;
      }
      else if (uVar10 < 0x3c986aac) {
        if (uVar10 == 0x3b60d97a) {
          bStack_86 = (int)unaff_r11 < 10;
          uVar10 = 0x11ec03bb;
        }
        else if (uVar10 == 0x3bfb1638) {
          abStack_60[iStack_d8] = *(byte *)(iStack_d4 + iStack_d8) ^ abStack_70[iStack_d8];
          uVar10 = 0xc7f4cb79;
        }
        else {
          uVar5 = 0x39e5b75c;
LAB_0c70688a:
          if (uVar10 == uVar5) {
            uVar10 = 0x466642d7;
          }
        }
      }
      else if (uVar10 == 0x40d19d0a) {
        uVar2 = FUN_0c702348();
        unaff_r10 = FUN_0c702348();
        unaff_r7 = FUN_0c702348();
        unaff_r8 = FUN_0c702348();
        uVar3 = FUN_0c702348();
        unaff_d10 = CONCAT44(uVar3,uVar2);
        uVar2 = FUN_0c702348();
        unaff_d8 = CONCAT44(uVar2,puVar13);
        uStack_e0 = FUN_0c70056c();
        FUN_0c702ab0(uVar3,100000000);
        FUN_0c702ab0(uVar2,100000000);
        unaff_r5 = FUN_0c70aaf4(iStack_e8);
        unaff_s22 = FUN_0c70aaf4(unaff_r4);
        uStack_80 = 0x201;
        uStack_7e = 1;
        uStack_79 = (undefined1)uStack_c0;
        uVar10 = 0x17f22c55;
      }
      else if (uVar10 == 0x419f6bb9) {
        FUN_0c7064d4(unaff_r7,unaff_r9,param_5,uStack_c8,uStack_e0);
        iVar1 = unaff_r9;
        unaff_r9 = iStack_cc;
        uVar10 = 0x34a17401;
      }
      else if (uVar10 == 0x40bc58da) {
        FUN_0c707f38(abStack_60,abStack_70,param_3);
        iStack_d4 = iStack_d4 + 0x10;
LAB_0c7068cc:
        uVar10 = 0xb3b52ab1;
      }
    }
    else {
      if (uVar10 == 0x5b7dac28) {
        uVar10 = 0x2ed83d72;
        goto LAB_0c7067ba;
      }
      if (uVar10 < 0x5b7dac29) {
        if (uVar10 == 0x504a9077) {
          uVar10 = 0xb907359f;
          if (param_6 != 0) {
            uVar10 = 0x23582a2e;
          }
        }
        else {
          if (uVar10 == 0x5b003977) goto LAB_0c706f1e;
          if (uVar10 == 0x466642d7) goto LAB_0c706900;
        }
      }
      else if (uVar10 == 0x670c61f1) {
        uStack_dc = 0xc46535fe;
        uVar10 = 0x2ed83d72;
      }
      else if (uVar10 == 0x679b7c6f) {
        uVar5 = 0x670c61f1;
        uVar10 = 0xc9fe1404;
        iVar4 = param_3;
        goto LAB_0c706c1c;
      }
    }
    goto LAB_0c70675c;
  }
  if (uVar10 == 0x23582a2e) {
    uVar5 = 0xb907359f;
    uVar10 = 0xcb60646c;
    iVar4 = param_5;
LAB_0c706c1c:
    if (iVar4 == 0) {
      uVar10 = uVar5;
    }
    goto LAB_0c70675c;
  }
  if (uVar10 < 0x23582a2f) {
    if (uVar10 != 0x12996842) {
      if (0x12996842 < uVar10) {
        if (uVar10 == 0x17f22c55) {
          uStack_7d = CONCAT13(10,CONCAT12((char)param_5,
                                           CONCAT11((char)((uint)param_5 >> 8),
                                                    (char)((uint)param_5 >> 0x10))));
          uStack_78 = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 |
                      (param_6 >> 0x10 & 0xff) << 8 | param_6 >> 0x18;
          uStack_74 = param_7 << 0x18 | (param_7 >> 8 & 0xff) << 0x10 |
                      (param_7 >> 0x10 & 0xff) << 8 | param_7 >> 0x18;
          goto LAB_0c706d14;
        }
        if (uVar10 == 0x1b2ce652) {
          uVar10 = 0x2ed83d72;
        }
        else if (uVar10 == 0x137bc53c) {
          iStack_b8 = iStack_b8 + 1;
          uVar10 = 0xa6a1e51c;
        }
        goto LAB_0c70675c;
      }
      if (uVar10 != 0x11c2e6d1) {
        if (uVar10 == 0x11ec03bb) {
          uVar5 = 0x11c2e6d1;
          bVar12 = (bStack_86 & 1) == 0;
          uVar10 = 0x6e26dbb6;
          goto LAB_0c706c66;
        }
        if (uVar10 == 0xf04a6b0) {
          uVar10 = 0x40d19d0a;
        }
        goto LAB_0c70675c;
      }
      uVar5 = 0xa21370ed;
      uVar10 = 0xb26067bf;
      bVar12 = (unaff_r11 & 1) == 0;
      goto LAB_0c706c66;
    }
  }
  else {
    if (uVar10 == 0x34041df4) {
      iStack_d8 = 0;
      uVar10 = 0x37dca706;
      goto LAB_0c70675c;
    }
    if (0x34041df4 < uVar10) {
      if (uVar10 == 0x34c29a78) {
        uVar10 = 0x137bc53c;
      }
      else if (uVar10 == 0x37dca706) {
        uVar10 = 0xc32ee99f;
        if (iStack_d8 < 0x10) {
          uVar10 = 0x3bfb1638;
        }
      }
      else if (uVar10 == 0x34a17401) {
        uVar10 = 0x12996842;
      }
      goto LAB_0c70675c;
    }
    if (uVar10 == 0x2a75fa8d) {
      FUN_0c7064d4(unaff_r7,unaff_r9,param_5,uStack_c8,uStack_e0);
      iVar4 = iStack_cc;
      iStack_cc = unaff_r9;
      goto LAB_0c707016;
    }
    if (uVar10 == 0x2ed83d72) {
      return uStack_dc;
    }
    if (uVar10 != 0x27e87787) goto LAB_0c70675c;
    unaff_r11 = unaff_r11 + 1;
  }
  uVar10 = 0x74592953;
  goto LAB_0c70675c;
}


