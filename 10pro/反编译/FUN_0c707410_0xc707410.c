// FUN_0c707410 @ 0xc707410  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c707410(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint unaff_r5;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  uint *in_r12;
  uint *puVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  int iVar17;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar18;
  uint uStack_18;
  uint *puStack_14;
  undefined1 *puStack_10;
  uint uStack_c;
  undefined1 *puStack_8;
  
  puVar4 = (uint *)((int)param_1 >> 10);
  uVar12 = 0xa2;
  bVar15 = 0xfffffffc < unaff_r5;
  puVar10 = (uint *)(unaff_r5 + 3);
  bVar14 = puVar10 == (uint *)0x0;
  puVar13 = (uint *)register0x00000054;
  if (!bVar15) goto LAB_0c7072de;
  *(char *)(unaff_r5 + (int)param_1) = (char)puVar4;
  iVar9 = -0xb80bd6d;
  uStack_c = unaff_r5 + 0xff;
  *puVar10 = (uint)param_1;
  *(uint **)(unaff_r5 + 7) = param_3;
  *(uint *)(unaff_r5 + 0xb) = uStack_c;
  *(undefined4 *)(unaff_r5 + 0xf) = 0xc707554;
  iVar17 = unaff_r5 + 0x13;
  puVar11 = (undefined1 *)0xc707554;
  do {
    puVar8 = param_3;
    uVar1 = *(ushort *)(puVar11 + 0x16);
    uStack_18 = (uint)uVar1;
    puStack_14 = puVar8 + -0x2e;
    *(uint *)uStack_18 = uStack_18;
    *(int *)(uStack_18 + 4) = iVar9;
    *(uint *)(uStack_18 + 8) = uStack_c;
    *(undefined1 **)(uStack_18 + 0xc) = unaff_r7;
    if (puStack_14 != (uint *)0x0 && 0xb7 < (int)puVar8) {
      *(int *)(unaff_r7 + 0x6c) = iVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined1 **)(iVar17 + (int)puStack_14) = puVar11;
    bVar16 = unaff_r7 <= puVar11;
    iVar17 = (int)puVar11 - (int)unaff_r7;
    bVar15 = iVar17 == 0;
    iVar9 = *(int *)((int)param_1 + (int)puStack_14);
    *(char *)(iVar9 + (int)param_1) = (char)uVar1;
    bVar14 = (int)unaff_r7 <= (int)puVar11;
    param_3 = puStack_14;
    puVar11 = &stack0x000000e4;
  } while (!bVar15 && bVar14);
  if (bVar16) {
    if (!bVar15) {
      (**(code **)(unaff_r5 + 0x133))(uStack_c,0x100);
    }
    uVar12 = FUN_0c72a308(0x17,0x2cda0250);
    return uVar12;
  }
  puStack_8 = &stack0x000000e4;
  puStack_10 = &stack0x000003ec;
  puVar13 = &uStack_18;
  software_interrupt(0xa7);
  param_4 = &uStack_c;
  coprocessor_function2(0xd,9,2,in_cr14,in_cr12,in_cr4);
  param_1 = (uint *)*puStack_14;
  puVar4 = (uint *)puVar8[-0x2d];
  puVar10 = (uint *)puVar8[-0x2c];
  uVar12 = puVar8[-0x2b];
  unaff_r7 = (undefined1 *)puVar8[-0x2a];
  puVar8 = puVar8 + -0x29;
  unaff_r5 = uStack_c;
  if (unaff_r7 == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c7074aa:
  if (bVar15) {
    unaff_r7 = (undefined1 *)FUN_0c702348();
    uVar12 = FUN_0c702348();
    unaff_r8 = FUN_0c702348();
    uVar7 = FUN_0c702348();
    uVar2 = FUN_0c702348();
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2);
    unaff_r9 = FUN_0c702348();
    unaff_r5 = FUN_0c70056c();
    FUN_0c702ab0(uVar2,100000000);
    FUN_0c702ab0(unaff_r9,100000000);
    uVar5 = FUN_0c70aaf4(puVar13[2]);
    puVar13[4] = uVar5;
    uVar2 = FUN_0c70aaf4(puVar10);
    *(undefined2 *)(puVar13 + 0x20) = 0x201;
    *(undefined1 *)((int)puVar13 + 0x82) = 1;
    unaff_d9 = CONCAT44(uVar2,uVar7);
    *(char *)((int)puVar13 + 0x87) = (char)puVar13[0xb];
    *(undefined1 *)((int)puVar13 + 0x76) = 1;
    param_4 = (uint *)0xab03dfa7;
    goto LAB_0c7070a8;
  }
  if (param_4 != (uint *)((int)puVar8 + 0x198b041U)) goto LAB_0c7070b0;
  uVar5 = (uint)((ulonglong)unaff_d10 >> 0x20);
  puVar4 = (uint *)0x11742f9c;
  param_4 = (uint *)0x28f64335;
LAB_0c707482:
  if (uVar5 == 0) {
    param_4 = puVar4;
  }
LAB_0c7070a8:
  do {
    puVar4 = (uint *)0xc6de1e16;
    param_1 = (uint *)0xbb842891;
    in_r12 = (uint *)0xb78eaf94;
LAB_0c7070b0:
    if (param_4 == (uint *)0x7c202d26) {
      uVar5 = puVar13[0x1b];
LAB_0c7070f4:
      *(uint *)((int)puVar13 + 0x3c) = uVar5;
      param_4 = (uint *)0x542923a7;
      goto LAB_0c7070a8;
    }
    if ((uint *)0x7c202d26 < param_4) {
      bVar15 = (uint *)0xc81774ce < param_4;
      bVar14 = param_4 == (uint *)0xc81774cf;
LAB_0c7072de:
      if (bVar14) {
        param_4 = (uint *)0x2236308b;
        if (puVar13[0x1f] != 0) {
          param_4 = (uint *)0xde5b60a2;
        }
        goto LAB_0c7070a8;
      }
      if (!bVar15 || bVar14) {
        if (param_4 == (uint *)0xb661f960) {
          param_4 = (uint *)0xdd2cc1aa;
          goto LAB_0c7070a8;
        }
        if (param_4 < (uint *)0xb661f961) {
          if (param_4 == (uint *)0xa6664b3f) {
LAB_0c707388:
            param_4 = (uint *)0xc1d7f130;
            goto LAB_0c7070a8;
          }
          if (param_4 < (uint *)0xa6664b40) {
            if (param_4 == (uint *)0x9818a805) goto LAB_0c707120;
            if (param_4 < (uint *)0x9818a806) {
              if (param_4 == (uint *)0x8437a170) goto LAB_0c707118;
              if (param_4 == (uint *)0x843b24d3) {
                *(bool *)((int)puVar13 + 0x77) = puVar13[0x40] == 0;
                param_4 = (uint *)0xc6de1e16;
                goto LAB_0c7070a8;
              }
            }
            else if (param_4 == (uint *)0xa587f089) goto LAB_0c70733a;
            goto LAB_0c7070b0;
          }
          if (param_4 == (uint *)0xb09b0abd) {
            param_4 = (uint *)0xe293e2;
            if (puVar10 != (uint *)0x0) {
              param_4 = (uint *)0xb661f960;
            }
            goto LAB_0c7070a8;
          }
          if (param_4 == (uint *)0xb56eabfb) {
            puVar13[5] = puVar13[5] - 1;
            param_4 = (uint *)0xf3bb7c6;
            goto LAB_0c7070a8;
          }
          if (param_4 != (uint *)0xab03dfa7) goto LAB_0c7070b0;
          puVar4 = (uint *)0xed44fe9c;
          bVar14 = (*(byte *)((int)puVar13 + 0x76) & 1) == 0;
          param_4 = (uint *)0x6b6cdcc8;
        }
        else {
          if (param_4 == (uint *)0xbb77cad3) {
            FUN_0c701d7c((int)unaff_d9);
            FUN_0c701d7c(unaff_r7);
            FUN_0c701d7c(uVar12);
            FUN_0c701d7c(unaff_r8);
            FUN_0c701d7c((int)unaff_d8);
            FUN_0c701d7c(unaff_r9);
            FUN_0c700574(unaff_r5);
            FUN_0c70ab00((int)((ulonglong)unaff_d9 >> 0x20));
            FUN_0c70ab00(puVar13[4]);
            FUN_0c70ab00(unaff_r11);
            uVar7 = 0;
            param_4 = (uint *)0xd3961cec;
            goto LAB_0c707158;
          }
          if (param_4 < (uint *)0xbb77cad4) {
            if (param_4 == (uint *)0xb8c3f92c) {
              param_4 = (uint *)0x58831bf4;
              if ((*(byte *)((int)puVar13 + 0x75) & 1) == 0) {
                param_4 = (uint *)0xbb77cad3;
              }
              goto LAB_0c7070a8;
            }
            if (param_4 == (uint *)0xb8fb0033) {
              puVar13[5] = puVar13[5] - 1;
              goto LAB_0c7079fe;
            }
            if (param_4 == in_r12) goto LAB_0c707388;
            goto LAB_0c7070b0;
          }
          if (param_4 == (uint *)0xc1d7f130) {
            *(byte *)((int)puVar13 + 0x75) = (byte)~(byte)(puVar13[5] >> 0x18) >> 7;
            param_4 = (uint *)0xb8c3f92c;
            goto LAB_0c7070a8;
          }
          if (param_4 != puVar4) {
            if (param_4 == param_1) {
              puVar4 = (uint *)0x11742f9c;
              param_4 = (uint *)0xcb9acddf;
              uVar5 = puVar13[0x13];
              goto LAB_0c707482;
            }
            goto LAB_0c7070b0;
          }
          puVar4 = (uint *)0x2236308b;
          bVar14 = (*(byte *)((int)puVar13 + 0x77) & 1) == 0;
          param_4 = (uint *)0xbb842891;
        }
LAB_0c70758e:
        if (!bVar14) {
          param_4 = puVar4;
        }
        goto LAB_0c7070a8;
      }
      if (param_4 == (uint *)0xde5b60a2) {
        param_4 = (uint *)0xe1f18d14;
        if (unaff_r10 == 0) {
          param_4 = (uint *)0x2236308b;
        }
        goto LAB_0c7070a8;
      }
      if ((uint *)0xde5b60a2 < param_4) {
        if (param_4 == (uint *)0xe36f2a67) {
          param_4 = (uint *)0x265c3100;
          goto LAB_0c707104;
        }
        if (param_4 < (uint *)0xe36f2a68) {
          if (param_4 == (uint *)0xdf765215) {
LAB_0c7079fe:
            param_4 = (uint *)0xb56eabfb;
            goto LAB_0c7070a8;
          }
          if (param_4 == (uint *)0xe1f18d14) {
LAB_0c707120:
            param_4 = (uint *)0x843b24d3;
            goto LAB_0c7070a8;
          }
          if (param_4 == (uint *)0xdf006494) {
            *puVar13 = unaff_r5;
            FUN_0c6ff3b4(unaff_r8,unaff_r7,uVar12,unaff_r9);
            param_4 = (uint *)0x74c51751;
            goto LAB_0c7070a8;
          }
        }
        else {
          if (param_4 == (uint *)0xea13d50f) {
            func_0x0c4c8db0(puVar13[0xc],puVar13[0x13]);
            FUN_0c67ddb8();
            uVar18 = FUN_0c706258();
            *(undefined8 *)(puVar13 + 2) = uVar18;
            uVar18 = FUN_0c67ddd8(puVar13[0x12]);
            _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),puVar13[2],puVar13[3]);
            uVar5 = FUN_0c7061e0();
            puVar10 = (uint *)(uVar5 >> 3);
            if ((~uVar5 | 0xfffffff8) != 0xffffffff) {
              puVar10 = (uint *)((int)puVar10 + 1);
            }
            uVar5 = (uint)puVar10 & 3;
            if (uVar5 != 0) {
              uVar5 = 1;
            }
            puVar13[10] = (uVar5 + ((int)puVar10 >> 2) + 1) * 4;
            puVar13[0x10] = ~puVar13[0x40] - (int)puVar10 & 0xf;
            puVar13[2] = (int)puVar10 + puVar13[0x10] + puVar13[0x40] + 1;
            unaff_d8 = CONCAT44(puVar13[0x1a],(int)unaff_d8);
            puVar13[0xd] = puVar13[0xc];
            puVar13[0x1b] = puVar13[0x12];
            puVar13[0xb] = puVar13[0x11];
            param_4 = (uint *)0xb09b0abd;
            if ((int)puVar13[2] < 1) {
              param_4 = (uint *)0xe293e2;
            }
            goto LAB_0c7070a8;
          }
          if (param_4 == (uint *)0xed44fe9c) {
            *(char *)((int)puVar13 + 0x83) = (char)puVar13[0x16];
            *(char *)(puVar13 + 0x21) = (char)puVar13[0x17];
            *(char *)((int)puVar13 + 0x85) = (char)puVar13[0x18];
            *(undefined1 *)((int)puVar13 + 0x86) = 10;
            uVar5 = puVar13[0x3f];
            puVar13[0x22] =
                 uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
            uVar5 = puVar13[0x40];
            uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18;
            goto LAB_0c7076d2;
          }
          if (param_4 == (uint *)0xe7afd0e3) {
            *(byte *)((int)puVar13 + puVar13[6] + 0xa0) =
                 *(byte *)(puVar13[9] + puVar13[6]) ^ *(byte *)((int)puVar13 + puVar13[6] + 0x90);
LAB_0c70733a:
            param_4 = (uint *)0x1460cb08;
            goto LAB_0c7070a8;
          }
        }
        goto LAB_0c7070b0;
      }
      if (param_4 == (uint *)0xd2e03529) {
        uVar5 = puVar13[0x1e];
        goto LAB_0c7070f4;
      }
      if ((uint *)0xd2e03529 < param_4) {
        if (param_4 == (uint *)0xd3a4a8fd) {
LAB_0c707118:
          param_4 = (uint *)0x5ed8f337;
          goto LAB_0c7070a8;
        }
        if (param_4 == (uint *)0xdd2cc1aa) goto LAB_0c7071fa;
        if (param_4 == (uint *)0xd3961cec) {
          return puVar13[7];
        }
        goto LAB_0c7070b0;
      }
      if (param_4 == (uint *)0xcc7f1eda) {
        param_4 = (uint *)0x66fc8831;
        goto LAB_0c7070a8;
      }
      if (param_4 < (uint *)0xcc7f1edb) {
        puVar8 = (uint *)0xca021d9e;
        bVar15 = param_4 == (uint *)0xca021d9e;
        goto LAB_0c7074aa;
      }
      if (param_4 == (uint *)0xd1baa31e) break;
      goto LAB_0c7070b0;
    }
    if (param_4 == (uint *)0x336055c9) goto LAB_0c7079e0;
    uVar5 = (uint)((ulonglong)unaff_d8 >> 0x20);
    uVar7 = (undefined4)unaff_d8;
    uVar2 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    if (param_4 < (uint *)0x336055ca) {
      if (param_4 == (uint *)0x2236308b) {
        param_4 = (uint *)0x265c3100;
        goto LAB_0c7070a8;
      }
      if (param_4 < (uint *)0x2236308c) {
        if (param_4 == (uint *)0xf3bb7c6) {
          param_4 = (uint *)0xa6664b3f;
          goto LAB_0c7070a8;
        }
        if (param_4 < (uint *)0xf3bb7c7) {
          if (param_4 != (uint *)0xd87aa7c) {
            if (param_4 < (uint *)0xd87aa7d) {
              if (param_4 == (uint *)0xe293e2) {
                param_4 = (uint *)0xd3961cec;
                goto LAB_0c707104;
              }
              if (param_4 == (uint *)0x3c75f64) {
                param_4 = (uint *)0xd3961cec;
                goto LAB_0c7070a8;
              }
              goto LAB_0c7070b0;
            }
            if (param_4 != (uint *)0xf2b0ae9) goto LAB_0c7070b0;
            *puVar13 = unaff_r5;
            FUN_0c6ff3b4(unaff_r8,unaff_r7,uVar12,unaff_r9);
          }
          param_4 = (uint *)0xdf006494;
          goto LAB_0c7070a8;
        }
        if (param_4 == _FUN_0c707410) {
          param_4 = (uint *)0x2de8ef4b;
          if ((int)puVar13[0x19] <= (int)puVar13[0xe]) {
            param_4 = (uint *)0x336055c9;
          }
          goto LAB_0c7070a8;
        }
        if (param_4 == (uint *)0x1460cb08) {
          *(byte *)((int)puVar13 + puVar13[6] + 0xa0) =
               *(byte *)(puVar13[9] + puVar13[6]) ^ *(byte *)((int)puVar13 + puVar13[6] + 0x90);
          param_4 = (uint *)0xcc7f1eda;
          goto LAB_0c7070a8;
        }
        if (param_4 == (uint *)0x11742f9c) {
          param_4 = (uint *)0xd3961cec;
          uVar7 = 0xc46535fe;
          goto LAB_0c707158;
        }
        goto LAB_0c7070b0;
      }
      if (param_4 == (uint *)0x29e4f9b5) {
        func_0x0c4c8db0(puVar13[4],puVar13[0x14],puVar13[0x40]);
        func_0x0c4c8980(puVar13[4] + puVar13[0x40],0,puVar13[0x10]);
        uVar5 = puVar13[10] & 0xf;
        if (uVar5 != 0) {
          uVar5 = 1;
        }
        iVar9 = (uVar5 + ((int)puVar13[10] >> 4)) * 0x10;
        unaff_d10 = CONCAT44(uVar2,iVar9);
        unaff_r11 = (uint *)FUN_0c70aaf4(iVar9);
        puVar13[5] = 9;
        param_4 = (uint *)0xa6664b3f;
        goto LAB_0c7070a8;
      }
      if ((uint *)0x29e4f9b5 < param_4) {
        if (param_4 == (uint *)0x2de8ef4b) {
          puVar13[6] = 0;
          param_4 = (uint *)0x3ab88af1;
          goto LAB_0c7070a8;
        }
        if (param_4 == (uint *)0x30192102) {
          *puVar13 = unaff_r5;
          FUN_0c7064d4(unaff_r8,uVar5);
          uVar3 = puVar13[0xd];
          puVar13[0xd] = uVar5;
          unaff_d8 = CONCAT44(uVar3,uVar7);
          param_4 = (uint *)0xdf765215;
          goto LAB_0c7070a8;
        }
        if (param_4 == (uint *)0x2b40ce29) {
          unaff_r7 = (undefined1 *)FUN_0c702348();
          uVar12 = FUN_0c702348();
          unaff_r8 = FUN_0c702348();
          uVar7 = FUN_0c702348();
          uVar2 = FUN_0c702348();
          unaff_d8 = CONCAT44(uVar5,uVar2);
          unaff_r9 = FUN_0c702348();
          unaff_r5 = FUN_0c70056c();
          FUN_0c702ab0(uVar2,100000000);
          FUN_0c702ab0(unaff_r9,100000000);
          uVar5 = FUN_0c70aaf4(puVar13[2]);
          puVar13[4] = uVar5;
          uVar2 = FUN_0c70aaf4(puVar10);
          *(undefined2 *)(puVar13 + 0x20) = 0x201;
          unaff_d9 = CONCAT44(uVar2,uVar7);
          *(undefined1 *)((int)puVar13 + 0x82) = 1;
          *(char *)((int)puVar13 + 0x87) = (char)puVar13[0xb];
LAB_0c7071fa:
          param_4 = (uint *)0xca021d9e;
          goto LAB_0c7070a8;
        }
        goto LAB_0c7070b0;
      }
      if (param_4 == (uint *)0x28f64335) {
        puVar4 = (uint *)0x11742f9c;
        param_4 = (uint *)0x411cb37b;
        uVar5 = puVar13[0x14];
        goto LAB_0c707482;
      }
      if (param_4 != (uint *)0x29d67d52) {
        if (param_4 == (uint *)0x265c3100) {
          param_4 = (uint *)0x3c75f64;
LAB_0c707104:
          uVar7 = 0xc46535ff;
          goto LAB_0c707158;
        }
        goto LAB_0c7070b0;
      }
      func_0x0c4c8980(unaff_r11,0,(int)unaff_d10);
      puVar8 = puVar13 + 0x24;
      puVar4 = unaff_r11;
      do {
        uVar3 = *puVar8;
        uVar6 = puVar8[1];
        puVar8 = puVar8 + 2;
        *puVar4 = uVar3;
        puVar4[1] = uVar6;
        puVar4 = puVar4 + 2;
      } while (puVar8 != puVar13 + 0x28);
      FUN_0c702d44(unaff_r11,puVar13[10],uVar12);
      *puVar13 = puVar13[8];
      puVar13[1] = unaff_r5;
      FUN_0c706280(unaff_r7,uVar5);
      *(bool *)(puVar13 + 0x1d) = puVar13[8] == puVar13[0xb];
      param_4 = (uint *)0x530d1685;
      goto LAB_0c7070a8;
    }
    if (param_4 == (uint *)0x530d1685) {
      puVar4 = (uint *)0x5419ae39;
      bVar14 = (puVar13[0x1d] & 1) == 0;
      param_4 = (uint *)0xd87aa7c;
      goto LAB_0c70758e;
    }
    if ((uint *)0x530d1685 < param_4) {
      if (param_4 == (uint *)0x5ed8f337) {
        puVar13[0x1e] = puVar13[0xb];
        param_4 = (uint *)0xd2e03529;
        goto LAB_0c7070a8;
      }
      if (param_4 < (uint *)0x5ed8f338) {
        if (param_4 == (uint *)0x542923a7) {
          *(char *)(puVar13[4] + puVar13[0x10] + puVar13[0x40]) = (char)puVar13[5];
          *puVar13 = puVar13[0x3f] - puVar13[0xf];
          puVar13[1] = unaff_r5;
          FUN_0c706280((int)unaff_d9,puVar13[0xd]);
          func_0x0c4c8980((puVar13[2] - (int)puVar10) + puVar13[4],0,puVar10);
          uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          iVar9 = FUN_0c7036cc((int)unaff_d9,uVar7);
          func_0x0c4c8db0((puVar13[2] - iVar9) + puVar13[4],uVar7,iVar9);
          func_0x0c4c8980(puVar13 + 0x24,0,0x10);
          FUN_0c707f38(puVar13 + 0x20,puVar13 + 0x24,uVar2);
          uVar5 = puVar13[2];
          puVar13[0xe] = 0;
          if ((int)uVar5 < 0) {
            uVar5 = uVar5 + 0xf;
          }
          puVar13[0x19] = (int)uVar5 >> 4;
          puVar13[9] = puVar13[4];
          puVar13[8] = puVar13[0xf];
          param_4 = (uint *)0x128126eb;
          goto LAB_0c7070a8;
        }
        if (param_4 == (uint *)0x58831bf4) {
          param_4 = (uint *)0x7c202d26;
          if ((~puVar13[5] | 0xfffffffe) == 0xffffffff) {
            param_4 = (uint *)0xd3a4a8fd;
          }
          goto LAB_0c7070a8;
        }
        if (param_4 == (uint *)0x5419ae39) goto LAB_0c7072ac;
        goto LAB_0c7070b0;
      }
      if (param_4 == (uint *)0x6b6cdcc8) {
        *(uint *)((int)puVar13 + 0x83) = puVar13[0x15];
        puVar13[0x22] = puVar13[0x3f];
        uVar5 = puVar13[0x40];
LAB_0c7076d2:
        *(uint *)((int)puVar13 + 0x8c) = uVar5;
        param_4 = (uint *)0x29e4f9b5;
        goto LAB_0c7070a8;
      }
      if (param_4 != (uint *)0x74c51751) {
        if (param_4 == (uint *)0x66fc8831) {
          puVar13[6] = puVar13[6] + 1;
          param_4 = (uint *)0x3ab88af1;
          goto LAB_0c7070a8;
        }
        goto LAB_0c7070b0;
      }
LAB_0c70727c:
      param_4 = (uint *)0x30192102;
      goto LAB_0c7070a8;
    }
    if (param_4 == (uint *)0x45e54381) {
      *puVar13 = unaff_r5;
      FUN_0c6ff3b4(unaff_r8,unaff_r7,uVar12,uVar7);
LAB_0c7072ac:
      param_4 = (uint *)0x432d3e49;
      goto LAB_0c7070a8;
    }
    if (param_4 < (uint *)0x45e54382) {
      if (param_4 == (uint *)0x411cb37b) {
        puVar4 = (uint *)0xd1baa31e;
        param_4 = (uint *)0xea13d50f;
        uVar5 = puVar13[0xc];
        goto LAB_0c707482;
      }
      if (param_4 < (uint *)0x411cb37c) {
        if (param_4 == (uint *)0x3ab88af1) {
          param_4 = (uint *)0x50a67e24;
          if ((int)puVar13[6] < 0x10) {
            param_4 = (uint *)0xa587f089;
          }
          goto LAB_0c7070a8;
        }
        if (param_4 == (uint *)0x3d0cf1bc) {
          puVar13[0xe] = puVar13[0xe] + 1;
          param_4 = _FUN_0c707410;
          goto LAB_0c7070a8;
        }
      }
      else if (param_4 == (uint *)0x432d3e49) {
        *puVar13 = unaff_r5;
        FUN_0c6ff3b4(unaff_r8,unaff_r7,uVar12,uVar7);
        param_4 = (uint *)0x468ae7c8;
        goto LAB_0c7070a8;
      }
      goto LAB_0c7070b0;
    }
    if (param_4 != (uint *)0x4f704cb1) {
      if (param_4 == (uint *)0x50a67e24) {
        FUN_0c707f38(puVar13 + 0x28,puVar13 + 0x24,uVar2);
        puVar13[9] = puVar13[9] + 0x10;
        param_4 = (uint *)0x3d0cf1bc;
        goto LAB_0c7070a8;
      }
      if (param_4 != (uint *)0x468ae7c8) goto LAB_0c7070b0;
      goto LAB_0c70727c;
    }
    func_0x0c4c8980(unaff_r11,0,(int)unaff_d10);
    puVar8 = puVar13 + 0x24;
    puVar4 = unaff_r11;
    do {
      uVar3 = *puVar8;
      uVar6 = puVar8[1];
      puVar8 = puVar8 + 2;
      *puVar4 = uVar3;
      puVar4[1] = uVar6;
      puVar4 = puVar4 + 2;
    } while (puVar8 != puVar13 + 0x28);
    FUN_0c702d44(unaff_r11,puVar13[10],uVar12);
    *puVar13 = puVar13[8];
    puVar13[1] = unaff_r5;
    FUN_0c706280(unaff_r7,uVar5);
LAB_0c7079e0:
    param_4 = (uint *)0x29d67d52;
  } while( true );
  param_4 = (uint *)0xd3961cec;
  uVar7 = 0xc46535fd;
LAB_0c707158:
  *(undefined4 *)((int)puVar13 + 0x1c) = uVar7;
  goto LAB_0c7070a8;
}


