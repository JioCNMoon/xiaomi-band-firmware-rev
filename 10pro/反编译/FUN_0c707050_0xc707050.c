// FUN_0c707050 @ 0xc707050  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c707050(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r11;
  byte *pbVar9;
  bool bVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uVar11;
  int unaff_s20;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_f0;
  int iStack_e8;
  uint uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  int iStack_c4;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  int iStack_94;
  uint uStack_8c;
  byte bStack_84;
  byte bStack_83;
  byte bStack_82;
  byte bStack_81;
  uint uStack_80;
  undefined2 uStack_78;
  undefined1 uStack_76;
  undefined4 uStack_75;
  undefined1 uStack_71;
  uint uStack_70;
  uint uStack_6c;
  byte abStack_68 [16];
  byte abStack_58 [20];
  
  uVar6 = param_6 >> 1;
  uVar7 = param_6 - (param_6 >> 1);
  uStack_dc = 0;
  uVar8 = 0xc81774cf;
LAB_0c7070b0:
  do {
    while (uVar4 = uStack_8c, uVar8 == 0x7c202d26) {
LAB_0c7070f4:
      uStack_bc = uVar4;
      uVar8 = 0x542923a7;
    }
    iVar1 = (int)((ulonglong)unaff_d8 >> 0x20);
    uVar2 = (undefined4)unaff_d8;
    uVar3 = (undefined4)unaff_d9;
    uVar11 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    if (uVar8 < 0x7c202d27) {
      if (uVar8 == 0x336055c9) {
LAB_0c7079e0:
        uVar8 = 0x29d67d52;
        goto LAB_0c7070b0;
      }
      if (uVar8 < 0x336055ca) {
        if (uVar8 == 0x2236308b) {
          uVar8 = 0x265c3100;
        }
        else {
          if (0x2236308b < uVar8) {
            if (uVar8 == 0x29e4f9b5) {
              func_0x0c4c8db0(iStack_e8,param_4,param_7);
              func_0x0c4c8980(iStack_e8 + param_7,0,uStack_b8);
              uVar8 = uStack_d0 & 0xf;
              if (uVar8 != 0) {
                uVar8 = 1;
              }
              unaff_s20 = (uVar8 + ((int)uStack_d0 >> 4)) * 0x10;
              unaff_r11 = (undefined4 *)FUN_0c70aaf4(unaff_s20);
              uStack_e4 = 9;
              uVar8 = 0xa6664b3f;
            }
            else if (uVar8 < 0x29e4f9b6) {
              if (uVar8 == 0x28f64335) {
                uVar4 = 0x11742f9c;
                uVar8 = 0x411cb37b;
                iVar1 = param_4;
                goto LAB_0c707482;
              }
              if (uVar8 == 0x29d67d52) {
                func_0x0c4c8980(unaff_r11,0,unaff_s20);
                pbVar9 = abStack_68;
                puVar5 = unaff_r11;
                do {
                  uVar2 = *(undefined4 *)pbVar9;
                  uVar3 = *(undefined4 *)(pbVar9 + 4);
                  pbVar9 = pbVar9 + 8;
                  *puVar5 = uVar2;
                  puVar5[1] = uVar3;
                  puVar5 = puVar5 + 2;
                } while (pbVar9 != abStack_58);
                FUN_0c702d44(unaff_r11,uStack_d0,unaff_r6);
                FUN_0c706280(unaff_r7,iVar1,param_5,0,uStack_d8,unaff_r5);
                bStack_84 = uStack_d8 == uStack_cc;
                uVar8 = 0x530d1685;
              }
              else if (uVar8 == 0x265c3100) {
                uVar8 = 0x3c75f64;
LAB_0c707104:
                uStack_dc = 0xc46535ff;
              }
            }
            else if (uVar8 == 0x2de8ef4b) {
              iStack_e0 = 0;
              uVar8 = 0x3ab88af1;
            }
            else if (uVar8 == 0x30192102) {
              FUN_0c7064d4(unaff_r8,iVar1,param_5,uStack_d8,unaff_r5);
              unaff_d8 = CONCAT44(iStack_c4,uVar2);
              iStack_c4 = iVar1;
              uVar8 = 0xdf765215;
            }
            else if (uVar8 == 0x2b40ce29) {
              unaff_r7 = FUN_0c702348();
              unaff_r6 = FUN_0c702348();
              unaff_r8 = FUN_0c702348();
              uVar2 = FUN_0c702348();
              uVar3 = FUN_0c702348();
              unaff_d8 = CONCAT44(iVar1,uVar3);
              unaff_r9 = FUN_0c702348();
              unaff_r5 = FUN_0c70056c();
              FUN_0c702ab0(uVar3,100000000);
              FUN_0c702ab0(unaff_r9,100000000);
              iStack_e8 = FUN_0c70aaf4(iStack_f0);
              uVar3 = FUN_0c70aaf4(unaff_r4);
              uStack_78 = 0x201;
              unaff_d9 = CONCAT44(uVar3,uVar2);
              uStack_76 = 1;
              uStack_71 = (char)uStack_cc;
LAB_0c7071fa:
              uVar8 = 0xca021d9e;
            }
            goto LAB_0c7070b0;
          }
          if (uVar8 == 0xf3bb7c6) {
            uVar8 = 0xa6664b3f;
          }
          else {
            if (uVar8 < 0xf3bb7c7) {
              if (uVar8 != 0xd87aa7c) {
                if (uVar8 < 0xd87aa7d) {
                  if (uVar8 == 0xe293e2) {
                    uVar8 = 0xd3961cec;
                    goto LAB_0c707104;
                  }
                  if (uVar8 == 0x3c75f64) {
                    uVar8 = 0xd3961cec;
                  }
                  goto LAB_0c7070b0;
                }
                if (uVar8 != 0xf2b0ae9) goto LAB_0c7070b0;
                FUN_0c6ff3b4(unaff_r8,unaff_r7,unaff_r6,unaff_r9,unaff_r5);
              }
              uVar8 = 0xdf006494;
              goto LAB_0c7070b0;
            }
            if (uVar8 == _FUN_0c707410) {
              uVar8 = 0x2de8ef4b;
              if (iStack_94 <= iStack_c0) {
                uVar8 = 0x336055c9;
              }
            }
            else if (uVar8 == 0x1460cb08) {
              abStack_58[iStack_e0] = *(byte *)(iStack_d4 + iStack_e0) ^ abStack_68[iStack_e0];
              uVar8 = 0xcc7f1eda;
            }
            else if (uVar8 == 0x11742f9c) {
              uVar8 = 0xd3961cec;
              uStack_dc = 0xc46535fe;
            }
          }
        }
        goto LAB_0c7070b0;
      }
      if (uVar8 == 0x530d1685) {
        uVar4 = 0x5419ae39;
        bVar10 = (bStack_84 & 1) == 0;
        uVar8 = 0xd87aa7c;
        goto LAB_0c70758e;
      }
      if (uVar8 < 0x530d1686) {
        if (uVar8 == 0x45e54381) {
          FUN_0c6ff3b4(unaff_r8,unaff_r7,unaff_r6,uVar2,unaff_r5);
LAB_0c7072ac:
          uVar8 = 0x432d3e49;
          goto LAB_0c7070b0;
        }
        if (uVar8 < 0x45e54382) {
          if (uVar8 == 0x411cb37b) {
            uVar4 = 0xd1baa31e;
            uVar8 = 0xea13d50f;
            iVar1 = param_2;
LAB_0c707482:
            if (iVar1 == 0) {
              uVar8 = uVar4;
            }
          }
          else if (uVar8 < 0x411cb37c) {
            if (uVar8 == 0x3ab88af1) {
              uVar8 = 0x50a67e24;
              if (iStack_e0 < 0x10) {
                uVar8 = 0xa587f089;
              }
            }
            else if (uVar8 == 0x3d0cf1bc) {
              iStack_c0 = iStack_c0 + 1;
              uVar8 = _FUN_0c707410;
            }
          }
          else if (uVar8 == 0x432d3e49) {
            FUN_0c6ff3b4(unaff_r8,unaff_r7,unaff_r6,uVar2,unaff_r5);
            uVar8 = 0x468ae7c8;
          }
          goto LAB_0c7070b0;
        }
        if (uVar8 == 0x4f704cb1) {
          func_0x0c4c8980(unaff_r11,0,unaff_s20);
          pbVar9 = abStack_68;
          puVar5 = unaff_r11;
          do {
            uVar2 = *(undefined4 *)pbVar9;
            uVar3 = *(undefined4 *)(pbVar9 + 4);
            pbVar9 = pbVar9 + 8;
            *puVar5 = uVar2;
            puVar5[1] = uVar3;
            puVar5 = puVar5 + 2;
          } while (pbVar9 != abStack_58);
          FUN_0c702d44(unaff_r11,uStack_d0,unaff_r6);
          FUN_0c706280(unaff_r7,iVar1,param_5,0,uStack_d8,unaff_r5);
          goto LAB_0c7079e0;
        }
        if (uVar8 == 0x50a67e24) {
          FUN_0c707f38(abStack_58,abStack_68,param_3);
          iStack_d4 = iStack_d4 + 0x10;
          uVar8 = 0x3d0cf1bc;
          goto LAB_0c7070b0;
        }
        if (uVar8 != 0x468ae7c8) goto LAB_0c7070b0;
      }
      else {
        if (uVar8 == 0x5ed8f337) {
          uStack_80 = uStack_cc;
          uVar8 = 0xd2e03529;
          goto LAB_0c7070b0;
        }
        if (uVar8 < 0x5ed8f338) {
          if (uVar8 == 0x542923a7) {
            *(char *)(iStack_e8 + uStack_b8 + param_7) = (char)uStack_e4;
            FUN_0c706280(uVar3,iStack_c4,param_5,0,param_6 - uStack_bc,unaff_r5);
            func_0x0c4c8980((iStack_f0 - unaff_r4) + iStack_e8,0,unaff_r4);
            iVar1 = FUN_0c7036cc(uVar3,uVar11);
            func_0x0c4c8db0((iStack_f0 - iVar1) + iStack_e8,uVar11,iVar1);
            func_0x0c4c8980(abStack_68,0,0x10);
            FUN_0c707f38(&uStack_78,abStack_68,param_3);
            iStack_c0 = 0;
            iVar1 = iStack_f0;
            if (iStack_f0 < 0) {
              iVar1 = iStack_f0 + 0xf;
            }
            iStack_94 = iVar1 >> 4;
            iStack_d4 = iStack_e8;
            uStack_d8 = uStack_bc;
            uVar8 = 0x128126eb;
          }
          else if (uVar8 == 0x58831bf4) {
            uVar8 = 0x7c202d26;
            if ((~uStack_e4 | 0xfffffffe) == 0xffffffff) {
              uVar8 = 0xd3a4a8fd;
            }
          }
          else if (uVar8 == 0x5419ae39) goto LAB_0c7072ac;
          goto LAB_0c7070b0;
        }
        if (uVar8 == 0x6b6cdcc8) {
          uStack_70 = param_6;
          uStack_6c = param_7;
          uStack_75 = param_5 << 8 ^ 10;
LAB_0c7076d2:
          uVar8 = 0x29e4f9b5;
          goto LAB_0c7070b0;
        }
        if (uVar8 != 0x74c51751) {
          if (uVar8 == 0x66fc8831) {
            iStack_e0 = iStack_e0 + 1;
            uVar8 = 0x3ab88af1;
          }
          goto LAB_0c7070b0;
        }
      }
      uVar8 = 0x30192102;
      goto LAB_0c7070b0;
    }
    if (uVar8 != 0xc81774cf) {
      if (0xc81774cf < uVar8) {
        if (uVar8 == 0xde5b60a2) {
          uVar8 = 0xe1f18d14;
          if (param_5 == 0) {
            uVar8 = 0x2236308b;
          }
        }
        else if (uVar8 < 0xde5b60a3) {
          uVar4 = uStack_80;
          if (uVar8 == 0xd2e03529) goto LAB_0c7070f4;
          if (uVar8 < 0xd2e0352a) {
            if (uVar8 == 0xcc7f1eda) {
              uVar8 = 0x66fc8831;
            }
            else if (uVar8 < 0xcc7f1edb) {
              if (uVar8 == 0xca021d9e) {
                unaff_r7 = FUN_0c702348();
                unaff_r6 = FUN_0c702348();
                unaff_r8 = FUN_0c702348();
                uVar2 = FUN_0c702348();
                uVar3 = FUN_0c702348();
                unaff_d8 = CONCAT44(iVar1,uVar3);
                unaff_r9 = FUN_0c702348();
                unaff_r5 = FUN_0c70056c();
                FUN_0c702ab0(uVar3,100000000);
                FUN_0c702ab0(unaff_r9,100000000);
                iStack_e8 = FUN_0c70aaf4(iStack_f0);
                uVar3 = FUN_0c70aaf4(unaff_r4);
                uStack_78 = 0x201;
                uStack_76 = 1;
                unaff_d9 = CONCAT44(uVar3,uVar2);
                bStack_82 = 1;
                uStack_71 = (char)uStack_cc;
                uVar8 = 0xab03dfa7;
              }
              else if (uVar8 == 0xcb9acddf) {
                uVar4 = 0x11742f9c;
                uVar8 = 0x28f64335;
                iVar1 = param_3;
                goto LAB_0c707482;
              }
            }
            else if (uVar8 == 0xd1baa31e) {
              uVar8 = 0xd3961cec;
              uStack_dc = 0xc46535fd;
            }
          }
          else if (uVar8 == 0xd3a4a8fd) {
LAB_0c707118:
            uVar8 = 0x5ed8f337;
          }
          else {
            if (uVar8 == 0xdd2cc1aa) goto LAB_0c7071fa;
            if (uVar8 == 0xd3961cec) {
              return uStack_dc;
            }
          }
        }
        else {
          if (uVar8 == 0xe36f2a67) {
            uVar8 = 0x265c3100;
            goto LAB_0c707104;
          }
          if (uVar8 < 0xe36f2a68) {
            if (uVar8 == 0xdf765215) {
LAB_0c7079fe:
              uVar8 = 0xb56eabfb;
            }
            else if (uVar8 == 0xe1f18d14) {
LAB_0c707120:
              uVar8 = 0x843b24d3;
            }
            else if (uVar8 == 0xdf006494) {
              FUN_0c6ff3b4(unaff_r8,unaff_r7,unaff_r6,unaff_r9,unaff_r5);
              uVar8 = 0x74c51751;
            }
          }
          else if (uVar8 == 0xea13d50f) {
            func_0x0c4c8db0(param_2,param_1,param_6 << 2);
            FUN_0c67ddb8(param_5);
            uVar12 = FUN_0c706258();
            uVar13 = FUN_0c67ddd8(uVar7);
            _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                             (int)((ulonglong)uVar12 >> 0x20));
            uVar8 = FUN_0c7061e0();
            unaff_r4 = uVar8 >> 3;
            if ((~uVar8 | 0xfffffff8) != 0xffffffff) {
              unaff_r4 = unaff_r4 + 1;
            }
            uVar8 = unaff_r4 & 3;
            if (uVar8 != 0) {
              uVar8 = 1;
            }
            uStack_d0 = (uVar8 + ((int)unaff_r4 >> 2) + 1) * 4;
            uStack_b8 = ~param_7 - unaff_r4 & 0xf;
            iStack_f0 = param_7 + 1 + unaff_r4 + uStack_b8;
            unaff_d8 = CONCAT44(param_2 + uVar6 * 4,uVar2);
            uStack_8c = uVar7;
            iStack_c4 = param_2;
            uStack_cc = uVar6;
            uVar8 = 0xb09b0abd;
            if (iStack_f0 < 1) {
              uVar8 = 0xe293e2;
            }
          }
          else {
            if (uVar8 == 0xed44fe9c) {
              uStack_75 = CONCAT13(10,CONCAT12((char)param_5,
                                               CONCAT11((char)((uint)param_5 >> 8),
                                                        (char)((uint)param_5 >> 0x10))));
              uStack_70 = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 |
                          (param_6 >> 0x10 & 0xff) << 8 | param_6 >> 0x18;
              uStack_6c = param_7 << 0x18 | (param_7 >> 8 & 0xff) << 0x10 |
                          (param_7 >> 0x10 & 0xff) << 8 | param_7 >> 0x18;
              goto LAB_0c7076d2;
            }
            if (uVar8 == 0xe7afd0e3) {
              abStack_58[iStack_e0] = *(byte *)(iStack_d4 + iStack_e0) ^ abStack_68[iStack_e0];
LAB_0c70733a:
              uVar8 = 0x1460cb08;
            }
          }
        }
        goto LAB_0c7070b0;
      }
      if (uVar8 != 0xb661f960) {
        if (uVar8 < 0xb661f961) {
          if (uVar8 == 0xa6664b3f) {
LAB_0c707388:
            uVar8 = 0xc1d7f130;
            goto LAB_0c7070b0;
          }
          if (uVar8 < 0xa6664b40) {
            if (uVar8 == 0x9818a805) goto LAB_0c707120;
            if (uVar8 < 0x9818a806) {
              if (uVar8 == 0x8437a170) goto LAB_0c707118;
              if (uVar8 == 0x843b24d3) {
                bStack_81 = param_7 == 0;
                uVar8 = 0xc6de1e16;
              }
            }
            else if (uVar8 == 0xa587f089) goto LAB_0c70733a;
            goto LAB_0c7070b0;
          }
          if (uVar8 == 0xb09b0abd) {
            uVar8 = 0xe293e2;
            if (unaff_r4 != 0) {
              uVar8 = 0xb661f960;
            }
            goto LAB_0c7070b0;
          }
          if (uVar8 == 0xb56eabfb) {
            uStack_e4 = uStack_e4 - 1;
            uVar8 = 0xf3bb7c6;
            goto LAB_0c7070b0;
          }
          if (uVar8 != 0xab03dfa7) goto LAB_0c7070b0;
          uVar4 = 0xed44fe9c;
          bVar10 = (bStack_82 & 1) == 0;
          uVar8 = 0x6b6cdcc8;
        }
        else {
          if (uVar8 == 0xbb77cad3) {
            FUN_0c701d7c(uVar3);
            FUN_0c701d7c(unaff_r7);
            FUN_0c701d7c(unaff_r6);
            FUN_0c701d7c(unaff_r8);
            FUN_0c701d7c(uVar2);
            FUN_0c701d7c(unaff_r9);
            FUN_0c700574(unaff_r5);
            FUN_0c70ab00(uVar11);
            FUN_0c70ab00(iStack_e8);
            FUN_0c70ab00(unaff_r11);
            uStack_dc = 0;
            uVar8 = 0xd3961cec;
            goto LAB_0c7070b0;
          }
          if (uVar8 < 0xbb77cad4) {
            if (uVar8 == 0xb8c3f92c) {
              uVar8 = 0x58831bf4;
              if ((bStack_83 & 1) == 0) {
                uVar8 = 0xbb77cad3;
              }
            }
            else {
              if (uVar8 == 0xb8fb0033) {
                uStack_e4 = uStack_e4 - 1;
                goto LAB_0c7079fe;
              }
              if (uVar8 == 0xb78eaf94) goto LAB_0c707388;
            }
            goto LAB_0c7070b0;
          }
          if (uVar8 == 0xc1d7f130) {
            bStack_83 = (byte)~(byte)(uStack_e4 >> 0x18) >> 7;
            uVar8 = 0xb8c3f92c;
            goto LAB_0c7070b0;
          }
          if (uVar8 != 0xc6de1e16) {
            if (uVar8 == 0xbb842891) {
              uVar4 = 0x11742f9c;
              uVar8 = 0xcb9acddf;
              iVar1 = param_1;
              goto LAB_0c707482;
            }
            goto LAB_0c7070b0;
          }
          uVar4 = 0x2236308b;
          bVar10 = (bStack_81 & 1) == 0;
          uVar8 = 0xbb842891;
        }
LAB_0c70758e:
        if (!bVar10) {
          uVar8 = uVar4;
        }
        goto LAB_0c7070b0;
      }
      uVar8 = 0xdd2cc1aa;
      goto LAB_0c7070b0;
    }
    uVar8 = 0x2236308b;
    if (param_6 != 0) {
      uVar8 = 0xde5b60a2;
    }
  } while( true );
}


