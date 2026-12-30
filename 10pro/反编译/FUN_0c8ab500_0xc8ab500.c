// FUN_0c8ab500 @ 0xc8ab500  (thumb)

int FUN_0c8ab500(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  byte *in_r3;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint *puVar18;
  undefined4 uVar19;
  int *unaff_r7;
  int *unaff_r10;
  int unaff_r11;
  char cVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  
  pbVar5 = (byte *)(uint)*in_r3;
  if ((int)pbVar5 << 0x1f < 0) {
    uVar16 = *(uint *)(in_r3 + 4);
    uVar19 = *(undefined4 *)(in_r3 + 8);
    if (uVar16 < 0xb) {
      *(char *)(unaff_r11 + 0x4b0) = (char)(uVar16 << 1);
      iVar4 = (int)unaff_r7 + 0x4d9;
    }
    else {
      cVar20 = 0xffffffee < uVar16;
      if (0xffffffef < uVar16) goto LAB_0c8ac880;
      uVar12 = uVar16 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x4b0) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x4b4) = uVar16;
      *(int *)(unaff_r11 + 0x4b8) = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar19,uVar16 + 1);
  }
  else {
    iVar4 = *(int *)(in_r3 + 4);
    iVar6 = *(int *)(in_r3 + 8);
    unaff_r7[0x136] = *(int *)in_r3;
    unaff_r7[0x137] = iVar4;
    unaff_r7[0x138] = iVar6;
  }
  *(undefined4 *)(unaff_r11 + 0x4c0) = 0x2cdb2fc4;
  *(int **)(unaff_r11 + 0x4d0) = unaff_r7 + 0x13a;
  iVar4 = iRam2013d9a0;
  uVar16 = uRam2013d99c;
  pbVar5 = (byte *)(uRam2013d998 & 0xff);
  if ((int)pbVar5 << 0x1f < 0) {
    if (uRam2013d99c < 0xb) {
      *(char *)(unaff_r11 + 0x4d8) = (char)(uRam2013d99c << 1);
      iVar6 = (int)unaff_r7 + 0x501;
    }
    else {
      cVar20 = 0xffffffee < uRam2013d99c;
      if (0xffffffef < uRam2013d99c) goto LAB_0c8ac880;
      uVar12 = uRam2013d99c + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x4d8) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x4dc) = uVar16;
      *(int *)(unaff_r11 + 0x4e0) = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x140] = uRam2013d998;
    unaff_r7[0x141] = uVar16;
    unaff_r7[0x142] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x4e8) = 0x2cdb2fe8;
  *(int **)(unaff_r11 + 0x4f8) = unaff_r7 + 0x144;
  iVar4 = iRam2013d9ac;
  uVar16 = uRam2013d9a8;
  pbVar5 = (byte *)(uRam2013d9a4 & 0xff);
  if ((int)pbVar5 << 0x1f < 0) {
    if (uRam2013d9a8 < 0xb) {
      *(char *)(unaff_r11 + 0x500) = (char)(uRam2013d9a8 << 1);
      iVar6 = (int)unaff_r7 + 0x529;
    }
    else {
      cVar20 = 0xffffffee < uRam2013d9a8;
      if (0xffffffef < uRam2013d9a8) goto LAB_0c8ac880;
      uVar12 = uRam2013d9a8 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x500) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x504) = uVar16;
      *(int *)(unaff_r11 + 0x508) = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x14a] = uRam2013d9a4;
    unaff_r7[0x14b] = uVar16;
    unaff_r7[0x14c] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x510) = 0x2cdb300c;
  *(int **)(unaff_r11 + 0x520) = unaff_r7 + 0x14e;
  iVar4 = iRam2013d9cc;
  uVar16 = uRam2013d9c8;
  pbVar5 = (byte *)(uRam2013d9c4 & 0xff);
  if ((int)pbVar5 << 0x1f < 0) {
    if (uRam2013d9c8 < 0xb) {
      *(char *)(unaff_r11 + 0x528) = (char)(uRam2013d9c8 << 1);
      iVar6 = (int)unaff_r7 + 0x551;
    }
    else {
      cVar20 = 0xffffffee < uRam2013d9c8;
      if (0xffffffef < uRam2013d9c8) goto LAB_0c8ac880;
      uVar12 = uRam2013d9c8 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x528) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x52c) = uVar16;
      *(int *)(unaff_r11 + 0x530) = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x154] = uRam2013d9c4;
    unaff_r7[0x155] = uVar16;
    unaff_r7[0x156] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x538) = 0x2cdb3030;
  *(int **)(unaff_r11 + 0x548) = unaff_r7 + 0x158;
  iVar4 = iRam2013da48;
  uVar16 = uRam2013da44;
  pbVar5 = (byte *)(iRam2013da40 << 0x1f);
  if ((int)pbVar5 < 0) {
    if (uRam2013da44 < 0xb) {
      *(char *)(unaff_r11 + 0x550) = (char)(uRam2013da44 << 1);
      iVar6 = (int)unaff_r7 + 0x579;
    }
    else {
      cVar20 = 0xffffffee < uRam2013da44;
      if (0xffffffef < uRam2013da44) goto LAB_0c8ac880;
      uVar12 = uRam2013da44 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x550) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x554) = uVar16;
      *(int *)(unaff_r11 + 0x558) = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x15e] = iRam2013da40;
    unaff_r7[0x15f] = uVar16;
    unaff_r7[0x160] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x560) = 0x2cdb3054;
  *(int **)(unaff_r11 + 0x570) = unaff_r7 + 0x162;
  iVar4 = iRam2013da7c;
  uVar16 = uRam2013da78;
  pbVar5 = (byte *)(uRam2013da74 & 0xff);
  if ((int)pbVar5 << 0x1f < 0) {
    if (uRam2013da78 < 0xb) {
      *(char *)(unaff_r11 + 0x578) = (char)(uRam2013da78 << 1);
      iVar6 = (int)unaff_r7 + 0x5a1;
    }
    else {
      cVar20 = 0xffffffee < uRam2013da78;
      if (0xffffffef < uRam2013da78) goto LAB_0c8ac880;
      uVar12 = uRam2013da78 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x578) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x57c) = uVar16;
      *(int *)(unaff_r11 + 0x580) = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x168] = uRam2013da74;
    unaff_r7[0x169] = uVar16;
    unaff_r7[0x16a] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x588) = 0x2cdb3078;
  *(int **)(unaff_r11 + 0x598) = unaff_r7 + 0x16c;
  iVar4 = iRam2013dab0;
  uVar16 = uRam2013daac;
  pbVar5 = (byte *)(uRam2013daa8 & 0xff);
  if ((int)pbVar5 << 0x1f < 0) {
    if (uRam2013daac < 0xb) {
      *(char *)(unaff_r11 + 0x5a0) = (char)(uRam2013daac << 1);
      iVar6 = (int)unaff_r7 + 0x5c9;
    }
    else {
      cVar20 = 0xffffffee < uRam2013daac;
      if (0xffffffef < uRam2013daac) goto LAB_0c8ac880;
      uVar12 = uRam2013daac + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x5a0) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x5a4) = uVar16;
      *(int *)(unaff_r11 + 0x5a8) = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x172] = uRam2013daa8;
    unaff_r7[0x173] = uVar16;
    unaff_r7[0x174] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x5b0) = 0x2cdb309c;
  *(int **)(unaff_r11 + 0x5c0) = unaff_r7 + 0x176;
  iVar4 = iRam2013db18;
  uVar16 = uRam2013db14;
  pbVar5 = (byte *)(uRam2013db10 & 0xff);
  if ((int)pbVar5 << 0x1f < 0) {
    if (uRam2013db14 < 0xb) {
      *(char *)(unaff_r11 + 0x5c8) = (char)(uRam2013db14 << 1);
      iVar6 = (int)unaff_r7 + 0x5f1;
    }
    else {
      cVar20 = 0xffffffee < uRam2013db14;
      if (0xffffffef < uRam2013db14) goto LAB_0c8ac880;
      uVar12 = uRam2013db14 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x5c8) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x5cc) = uVar16;
      *(int *)(unaff_r11 + 0x5d0) = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x17c] = uRam2013db10;
    unaff_r7[0x17d] = uVar16;
    unaff_r7[0x17e] = iVar4;
  }
  *(undefined4 *)(unaff_r11 + 0x5d8) = 0x2cdb30c0;
  *(int **)(unaff_r11 + 0x5e8) = unaff_r7 + 0x180;
  iVar4 = iRam2013d638;
  uVar16 = uRam2013d634;
  pbVar5 = (byte *)(uRam2013d630 & 0xff);
  if ((int)pbVar5 << 0x1f < 0) {
    if (uRam2013d634 < 0xb) {
      *(char *)(unaff_r11 + 0x5f0) = (char)(uRam2013d634 << 1);
      iVar6 = (int)unaff_r7 + 0x619;
    }
    else {
      cVar20 = 0xffffffee < uRam2013d634;
      if (0xffffffef < uRam2013d634) {
LAB_0c8ac880:
        heapcheck();
        if (cVar20 != '\0') {
          return 0x17;
        }
        iVar4 = FUN_0c8aae04();
        if (iVar4 != 0) {
          if (cRam000001fb == '\0') {
            *(int *)pbVar5 = iVar4;
          }
          else {
            iVar6 = FUN_0c689664(0x270);
            if (iVar6 != 0) {
              TWSAPP(iVar6,0x13,iVar4);
            }
            *(int *)pbVar5 = iVar6;
          }
          return 0;
        }
        return 1;
      }
      uVar12 = uRam2013d634 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      *(uint *)(unaff_r11 + 0x5f0) = uVar12 | 1;
      *(uint *)(unaff_r11 + 0x5f4) = uVar16;
      *(int *)(unaff_r11 + 0x5f8) = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar4,uVar16 + 1);
  }
  else {
    unaff_r7[0x186] = uRam2013d630;
    unaff_r7[0x187] = uVar16;
    unaff_r7[0x188] = iVar4;
  }
  uVar16 = 0;
  *unaff_r10 = 0;
  unaff_r10[1] = 0;
  unaff_r10[2] = 0;
  unaff_r10[3] = 0;
  unaff_r7[7] = (int)unaff_r7 + 0x29;
  *(int **)(unaff_r11 + 0x610) = unaff_r7 + 0x18a;
  pbVar10 = (byte *)unaff_r7[7];
  *(undefined4 *)(unaff_r11 + 0x600) = 0x2cdb30e4;
  unaff_r10[4] = 0x3f800000;
  *unaff_r7 = unaff_r11;
  do {
    if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
      pbVar17 = *(byte **)(pbVar10 + 3);
      pbVar10 = *(byte **)(pbVar10 + 7);
    }
    else {
      pbVar17 = (byte *)(uint)(pbVar10[-1] >> 1);
    }
    pbVar7 = pbVar10;
    pbVar5 = pbVar17;
    pbVar11 = pbVar17;
    if ((byte *)0x3 < pbVar17) {
      pbVar5 = pbVar10;
      do {
        pbVar7 = pbVar5 + 4;
        pbVar11 = (byte *)((int)pbVar11 * 0x5bd1e995 ^
                          (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        pbVar5 = pbVar7;
      } while (pbVar7 != pbVar10 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4);
      pbVar7 = pbVar10 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
      pbVar5 = (byte *)((uint)pbVar17 & 3);
    }
    if (pbVar5 == (byte *)0x2) {
LAB_0c8ab8dc:
      pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar7[1] << 8);
LAB_0c8ab74c:
      pbVar5 = (byte *)(uint)*pbVar7;
      pbVar11 = (byte *)(((uint)pbVar11 ^ (uint)pbVar5) * 0x5bd1e995);
    }
    else {
      if (pbVar5 == (byte *)0x3) {
        pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar7[2] << 0x10);
        goto LAB_0c8ab8dc;
      }
      if (pbVar5 == (byte *)0x1) goto LAB_0c8ab74c;
    }
    uVar12 = ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd) * 0x5bd1e995;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    if (uVar16 == 0) {
      unaff_r7[6] = 0;
    }
    else {
      uVar13 = uVar16 - 1;
      unaff_r7[4] = uVar13 & uVar16;
      if ((uVar13 & uVar16) == 0) {
        uVar24 = uVar12 & uVar13;
      }
      else {
        uVar24 = uVar12;
        if (uVar16 <= uVar12) {
          uVar24 = uVar12 - uVar16 * (uVar12 / uVar16);
        }
      }
      pbVar5 = (byte *)(uVar24 << 2);
      piVar14 = *(int **)(*unaff_r10 + uVar24 * 4);
      unaff_r7[6] = (int)pbVar5;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        unaff_r7[1] = (int)unaff_r10;
        unaff_r7[2] = (int)pbVar10;
        do {
          uVar15 = piVar14[1];
          if (uVar12 == uVar15) {
LAB_0c8ab7b8:
            uVar15 = (uint)*(byte *)(piVar14 + 2);
            pbVar10 = (byte *)(piVar14 + 2);
            pbVar5 = (byte *)(uVar15 << 0x1f);
            if ((int)pbVar5 < 0) goto LAB_0c8ab7c2;
LAB_0c8ab8a8:
            if (pbVar17 == (byte *)(uVar15 >> 1)) {
              if (pbVar17 != (byte *)0x0) {
                pbVar11 = (byte *)(unaff_r7[2] + -1);
                pbVar7 = pbVar10;
                while( true ) {
                  pbVar7 = pbVar7 + 1;
                  pbVar11 = pbVar11 + 1;
                  pbVar5 = (byte *)(uint)*pbVar11;
                  if ((byte *)(uint)*pbVar7 != pbVar5) break;
                  if (pbVar10 + ((uVar15 >> 1) - (int)pbVar7) == (byte *)0x0) goto LAB_0c8ab8d0;
                }
                goto LAB_0c8ab7da;
              }
              goto LAB_0c8ab8d0;
            }
          }
          else {
            pbVar5 = (byte *)unaff_r7[4];
            if (pbVar5 != (byte *)0x0) {
              do {
                if (uVar16 <= uVar15) {
                  pbVar5 = (byte *)(uVar15 / uVar16);
                  uVar15 = uVar15 - uVar16 * (int)pbVar5;
                }
                if ((uVar24 != uVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8ab7e0;
                uVar15 = piVar14[1];
              } while (uVar12 != uVar15);
              goto LAB_0c8ab7b8;
            }
            do {
              if ((uVar24 != (uVar13 & uVar15)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8ab7e0;
              uVar15 = piVar14[1];
            } while (uVar12 != uVar15);
            uVar15 = (uint)*(byte *)(piVar14 + 2);
            pbVar10 = (byte *)(piVar14 + 2);
            pbVar5 = (byte *)(uVar15 << 0x1f);
            if (-1 < (int)pbVar5) goto LAB_0c8ab8a8;
LAB_0c8ab7c2:
            if ((*(byte **)(pbVar10 + 4) == pbVar17) &&
               (pbVar5 = pbVar17, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar10 + 8),unaff_r7[2]),
               iVar4 == 0)) {
LAB_0c8ab8d0:
              unaff_r10 = (int *)unaff_r7[1];
              goto LAB_0c8ab874;
            }
          }
LAB_0c8ab7da:
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
LAB_0c8ab7e0:
        unaff_r10 = (int *)unaff_r7[1];
      }
    }
    piVar14 = (int *)FUN_0c689664(0x30);
    if (piVar14 + 2 != (int *)0x0) {
      pbVar5 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar5 + 3);
        iVar4 = *(int *)(pbVar5 + 7);
        if (uVar13 < 0xb) {
          *(char *)(piVar14 + 2) = (char)(uVar13 << 1);
          iVar6 = (int)piVar14 + 9;
        }
        else {
          cVar20 = 0xffffffee < uVar13;
          unaff_r7[2] = iVar4;
          if (0xffffffef < uVar13) goto LAB_0c8ac880;
          uVar24 = uVar13 + 0x10 & 0xfffffff0;
          unaff_r7[4] = uVar24;
          iVar6 = FUN_0c689664(uVar24);
          uVar24 = unaff_r7[4];
          piVar14[4] = iVar6;
          piVar14[2] = uVar24 | 1;
          iVar4 = unaff_r7[2];
          piVar14[3] = uVar13;
        }
        pbVar5 = (byte *)(uVar13 + 1);
        func_0x0c4c7d80(iVar6,iVar4);
      }
      else {
        pbVar10 = pbVar5 + -1;
        iVar4 = *(int *)(pbVar5 + 3);
        pbVar5 = *(byte **)(pbVar5 + 7);
        piVar14[2] = *(int *)pbVar10;
        piVar14[3] = iVar4;
        piVar14[4] = (int)pbVar5;
      }
      piVar2 = *(int **)(unaff_r7[7] + 0x1f);
      if (piVar2 != (int *)0x0) {
        if (piVar2 == (int *)(unaff_r7[7] + 0xf)) {
          piVar14[10] = (int)(piVar14 + 6);
          (**(code **)(*piVar2 + 0xc))();
          goto LAB_0c8ab820;
        }
        piVar2 = (int *)(**(code **)(*piVar2 + 8))();
      }
      piVar14[10] = (int)piVar2;
    }
LAB_0c8ab820:
    *piVar14 = 0;
    fVar21 = (float)unaff_r10[4];
    fVar23 = (float)(unaff_r10[3] + 1);
    fVar22 = (float)uVar16 * fVar21;
    piVar14[1] = uVar12;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (uVar16 == 0) {
        uVar13 = 1;
        goto LAB_0c8ab8f0;
      }
      iVar4 = *unaff_r10;
      iVar6 = unaff_r7[6];
LAB_0c8ab85c:
      piVar2 = *(int **)(iVar4 + iVar6);
      if (piVar2 != (int *)0x0) goto LAB_0c8ab864;
LAB_0c8aba0c:
      iVar6 = unaff_r10[2];
      unaff_r10[2] = (int)piVar14;
      *piVar14 = iVar6;
      *(int **)(iVar4 + unaff_r7[6]) = unaff_r10 + 2;
      if (*piVar14 != 0) {
        uVar12 = *(uint *)(*piVar14 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar12 = uVar12 & uVar16 - 1;
        }
        else if (uVar16 <= uVar12) {
          uVar12 = uVar12 - uVar16 * (uVar12 / uVar16);
        }
        *(int **)(*unaff_r10 + uVar12 * 4) = piVar14;
      }
    }
    else {
      uVar13 = uVar16 * 2;
      if (uVar16 < 3) {
        uVar13 = uVar13 + 1;
      }
      else if ((uVar16 - 1 & uVar16) != 0) {
        uVar13 = uVar13 + 1;
      }
LAB_0c8ab8f0:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      uVar24 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar24 < uVar13) {
        uVar24 = uVar13;
      }
      if (uVar24 == 1) {
        uVar16 = unaff_r10[1];
        if (uVar16 < 2) {
          puVar3 = (undefined4 *)FUN_0c689664(8);
          iVar4 = *unaff_r10;
          *unaff_r10 = (int)puVar3;
          if (iVar4 != 0) {
            uVar24 = 2;
LAB_0c8ab93a:
            FUN_0c688864(iVar4,unaff_r10[1] << 2);
            puVar3 = (undefined4 *)*unaff_r10;
            goto LAB_0c8ab948;
          }
          uVar24 = 2;
          *puVar3 = 0;
          unaff_r10[1] = 2;
LAB_0c8ab95a:
          iVar4 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
            if (iVar4 == uVar24 * 4) break;
            puVar3 = (undefined4 *)*unaff_r10;
          }
          piVar2 = (int *)unaff_r10[2];
          if (piVar2 != (int *)0x0) {
            uVar13 = uVar24 - 1;
            uVar16 = piVar2[1];
            if ((uVar13 & uVar24) == 0) {
LAB_0c8abbe2:
              *(int **)(*unaff_r10 + (uVar16 & uVar13) * 4) = unaff_r10 + 2;
              uVar16 = uVar16 & uVar13;
              piVar8 = (int *)*piVar2;
              while (piVar9 = piVar8, piVar9 != (int *)0x0) {
                uVar24 = piVar9[1] & uVar13;
                if (uVar24 != uVar16) {
                  if (*(int *)(*unaff_r10 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r10 + uVar24 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r10 + uVar24 * 4);
                    **(int **)(*unaff_r10 + uVar24 * 4) = (int)piVar9;
                    piVar9 = piVar2;
                    uVar24 = uVar16;
                  }
                }
                uVar16 = uVar24;
                piVar2 = piVar9;
                piVar8 = (int *)*piVar9;
              }
            }
            else {
              if (uVar24 <= uVar16) {
                uVar16 = uVar16 - uVar24 * (uVar16 / uVar24);
              }
              *(int **)(*unaff_r10 + uVar16 * 4) = unaff_r10 + 2;
              for (piVar8 = (int *)*piVar2; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
                uVar13 = piVar8[1];
                if (uVar24 <= uVar13) {
                  uVar13 = uVar13 - uVar24 * (uVar13 / uVar24);
                }
                if (uVar13 != uVar16) {
                  if (*(int *)(*unaff_r10 + uVar13 * 4) == 0) {
                    *(int **)(*unaff_r10 + uVar13 * 4) = piVar2;
                  }
                  else {
                    *piVar2 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r10 + uVar13 * 4);
                    **(undefined4 **)(*unaff_r10 + uVar13 * 4) = piVar8;
                    piVar8 = piVar2;
                    uVar13 = uVar16;
                  }
                }
                piVar2 = piVar8;
                uVar16 = uVar13;
              }
            }
          }
          goto LAB_0c8ab9e6;
        }
        uVar24 = 2;
LAB_0c8aba52:
        if (uVar16 <= uVar24) goto LAB_0c8ab9ea;
        fVar21 = (float)FPRoundInt((float)(uint)unaff_r10[3] / (float)unaff_r10[4],0x20,1,0);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if ((uVar16 < 3) || ((uVar16 - 1 & uVar16) != 0)) {
          uVar13 = FUN_0c14b6ec();
          if (uVar24 < uVar13) {
LAB_0c8abb70:
            uVar24 = uVar13;
            if (uVar16 <= uVar13) goto LAB_0c8ab9e6;
            goto LAB_0c8aba9a;
          }
LAB_0c8abd18:
          if (uVar24 != 0) goto LAB_0c8aba9a;
          iVar4 = *unaff_r10;
          *unaff_r10 = 0;
          if (iVar4 == 0) {
            unaff_r10[1] = 0;
            iVar4 = 0;
          }
          else {
            FUN_0c688864(iVar4,unaff_r10[1] << 2);
            iVar4 = *unaff_r10;
            unaff_r10[1] = 0;
          }
          uVar16 = 0;
LAB_0c8aba3e:
          iVar6 = uVar12 << 2;
          unaff_r7[6] = iVar6;
          goto LAB_0c8ab85c;
        }
        if (uVar13 < 2) {
          if (uVar13 <= uVar24) goto LAB_0c8abd18;
          uVar24 = 1;
        }
        else {
          uVar13 = 1 << (0x20U - LZCOUNT(uVar13 - 1) & 0xff);
          if (uVar24 < uVar13) goto LAB_0c8abb70;
LAB_0c8aba9a:
          cVar20 = 0x3fffffff < uVar24;
          if ((bool)cVar20) goto LAB_0c8ac880;
        }
        puVar3 = (undefined4 *)FUN_0c689664(uVar24 * 4);
        iVar4 = *unaff_r10;
        *unaff_r10 = (int)puVar3;
        if (iVar4 == 0) {
          unaff_r10[1] = uVar24;
        }
        else {
          FUN_0c688864(iVar4,unaff_r10[1] << 2);
          puVar3 = (undefined4 *)*unaff_r10;
          unaff_r10[1] = uVar24;
        }
        uVar16 = 0;
        *puVar3 = 0;
        if (uVar24 == 1) {
          piVar2 = (int *)unaff_r10[2];
          if (piVar2 != (int *)0x0) {
            uVar13 = piVar2[1];
LAB_0c8ac81c:
            *(int **)(*unaff_r10 + (uVar13 & uVar16) * 4) = unaff_r10 + 2;
            uVar13 = uVar13 & uVar16;
            piVar8 = (int *)*piVar2;
            while (piVar9 = piVar8, piVar9 != (int *)0x0) {
              uVar24 = piVar9[1] & uVar16;
              if (uVar24 != uVar13) {
                if (*(int *)(*unaff_r10 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r10 + uVar24 * 4) = piVar2;
                }
                else {
                  *piVar2 = *piVar9;
                  *piVar9 = **(undefined4 **)(*unaff_r10 + uVar24 * 4);
                  **(int **)(*unaff_r10 + uVar24 * 4) = (int)piVar9;
                  piVar9 = piVar2;
                  uVar24 = uVar13;
                }
              }
              uVar13 = uVar24;
              piVar2 = piVar9;
              piVar8 = (int *)*piVar9;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r10 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while (uVar24 * 4 != iVar4);
          piVar2 = (int *)unaff_r10[2];
          if (piVar2 != (int *)0x0) {
            uVar16 = uVar24 - 1;
            uVar13 = piVar2[1];
            if ((uVar16 & uVar24) == 0) goto LAB_0c8ac81c;
            if (uVar24 <= uVar13) {
              uVar13 = uVar13 - uVar24 * (uVar13 / uVar24);
            }
            *(int **)(*unaff_r10 + uVar13 * 4) = unaff_r10 + 2;
LAB_0c8abb18:
            uVar16 = uVar13;
            piVar8 = piVar2;
            piVar2 = (int *)*piVar8;
            if (piVar2 != (int *)0x0) {
              while( true ) {
                uVar13 = piVar2[1];
                if (uVar24 <= uVar13) {
                  uVar13 = uVar13 - uVar24 * (uVar13 / uVar24);
                }
                if (uVar13 == uVar16) goto LAB_0c8abb18;
                if (*(int *)(*unaff_r10 + uVar13 * 4) == 0) break;
                *piVar8 = *piVar2;
                *piVar2 = **(int **)(*unaff_r10 + uVar13 * 4);
                **(undefined4 **)(*unaff_r10 + uVar13 * 4) = piVar2;
                piVar2 = (int *)*piVar8;
                if (piVar2 == (int *)0x0) goto LAB_0c8ab9e6;
              }
              *(int **)(*unaff_r10 + uVar13 * 4) = piVar8;
              goto LAB_0c8abb18;
            }
          }
        }
        goto LAB_0c8ab9e6;
      }
      if ((uVar24 - 1 & uVar24) != 0) {
        uVar24 = FUN_0c14b6ec(uVar24);
      }
      uVar16 = unaff_r10[1];
      if (uVar24 <= uVar16) goto LAB_0c8aba52;
      cVar20 = 0x3fffffff < uVar24;
      if ((bool)cVar20) goto LAB_0c8ac880;
      puVar3 = (undefined4 *)FUN_0c689664(uVar24 << 2);
      iVar4 = *unaff_r10;
      *unaff_r10 = (int)puVar3;
      if (iVar4 != 0) goto LAB_0c8ab93a;
LAB_0c8ab948:
      unaff_r10[1] = uVar24;
      *puVar3 = 0;
      if (uVar24 != 1) {
        puVar3 = (undefined4 *)*unaff_r10;
        goto LAB_0c8ab95a;
      }
      piVar2 = (int *)unaff_r10[2];
      if (piVar2 != (int *)0x0) {
        uVar13 = 0;
        uVar16 = piVar2[1];
        goto LAB_0c8abbe2;
      }
LAB_0c8ab9e6:
      uVar16 = unaff_r10[1];
LAB_0c8ab9ea:
      iVar4 = *unaff_r10;
      if ((uVar16 - 1 & uVar16) == 0) {
        uVar12 = uVar12 & uVar16 - 1;
        goto LAB_0c8aba3e;
      }
      if (uVar12 < uVar16) goto LAB_0c8aba3e;
      iVar6 = (uVar12 - uVar16 * (uVar12 / uVar16)) * 4;
      unaff_r7[6] = iVar6;
      piVar2 = *(int **)(iVar4 + iVar6);
      if (piVar2 == (int *)0x0) goto LAB_0c8aba0c;
LAB_0c8ab864:
      *piVar14 = *piVar2;
      *piVar2 = (int)piVar14;
    }
    unaff_r10[3] = unaff_r10[3] + 1;
LAB_0c8ab874:
    pbVar10 = (byte *)(unaff_r7[7] + 0x28);
    unaff_r7[7] = (int)pbVar10;
    if (pbVar10 == (byte *)((int)unaff_r7 + 0x641)) break;
    uVar16 = unaff_r10[1];
  } while( true );
  iVar4 = *unaff_r7;
  piRam2013d268 = unaff_r10;
  FUN_0c689614(0x2013d264);
  piVar14 = unaff_r7 + 0x18a;
LAB_0c8abc5a:
  piVar2 = (int *)piVar14[4];
  puVar18 = (uint *)(piVar14 + -4);
  if (piVar2 == piVar14) goto LAB_0c8abc86;
LAB_0c8abc64:
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  bVar1 = *(byte *)(piVar14 + -4);
  piVar8 = piVar14;
  while (-1 < (int)((uint)bVar1 << 0x1f)) {
    piVar14 = piVar8 + -10;
    if (piVar14 == (int *)(iVar4 + -0x18)) goto LAB_0c8aae20;
    piVar2 = (int *)piVar8[-6];
    puVar18 = (uint *)(piVar8 + -0xe);
    if (piVar2 != piVar14) goto LAB_0c8abc64;
LAB_0c8abc86:
    (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar8 = piVar14;
    bVar1 = *(byte *)(piVar14 + -4);
  }
  piVar14 = piVar8 + -10;
  FUN_0c688864(piVar8[-2],*puVar18 & 0xfffffffe);
  if (piVar14 != (int *)(iVar4 + -0x18)) goto LAB_0c8abc5a;
LAB_0c8aae20:
  piVar14 = piRam2013d268;
  pbVar10 = (byte *)unaff_r7[5];
  if ((int)((uint)*pbVar10 << 0x1f) < 0) {
    pbVar17 = *(byte **)(pbVar10 + 4);
    pbVar10 = *(byte **)(pbVar10 + 8);
  }
  else {
    pbVar17 = (byte *)(uint)(*pbVar10 >> 1);
    pbVar10 = pbVar10 + 1;
  }
  pbVar7 = pbVar17;
  pbVar5 = pbVar17;
  pbVar11 = pbVar10;
  if ((byte *)0x3 < pbVar17) {
    pbVar7 = pbVar10;
    do {
      pbVar11 = pbVar7 + 4;
      pbVar5 = (byte *)((int)pbVar5 * 0x5bd1e995 ^
                       (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar7 = pbVar11;
    } while (pbVar11 != pbVar10 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4);
    pbVar7 = (byte *)((uint)pbVar17 & 3);
    pbVar11 = pbVar10 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar7 == (byte *)0x2) {
LAB_0c8aaeb6:
    pbVar5 = (byte *)((uint)pbVar5 ^ (uint)pbVar11[1] << 8);
LAB_0c8aaebc:
    uVar16 = piRam2013d268[1];
    pbVar5 = (byte *)(((uint)*pbVar11 ^ (uint)pbVar5) * 0x5bd1e995);
  }
  else {
    if (pbVar7 == (byte *)0x3) {
      pbVar5 = (byte *)((uint)pbVar5 ^ (uint)pbVar11[2] << 0x10);
      goto LAB_0c8aaeb6;
    }
    if (pbVar7 == (byte *)0x1) goto LAB_0c8aaebc;
    uVar16 = piRam2013d268[1];
  }
  if (uVar16 == 0) {
LAB_0c8aae80:
    FUN_0c9089b4(2,0x2cca6ccc,0x2cca6cdc);
    iVar4 = FUN_0c689664(0x270);
    if (iVar4 != 0) {
      FUN_0c8ad25c(iVar4,unaff_r7[3],0);
    }
    return iVar4;
  }
  uVar12 = ((uint)pbVar5 ^ (uint)pbVar5 >> 0xd) * 0x5bd1e995;
  uVar13 = uVar16 - 1;
  uVar12 = uVar12 ^ uVar12 >> 0xf;
  unaff_r7[7] = uVar16 & uVar13;
  if ((uVar16 & uVar13) == 0) {
    uVar24 = uVar12 & uVar13;
  }
  else {
    uVar24 = uVar12;
    if (uVar16 <= uVar12) {
      uVar24 = uVar12 - uVar16 * (uVar12 / uVar16);
    }
  }
  piVar14 = *(int **)(*piVar14 + uVar24 * 4);
  if (piVar14 == (int *)0x0) goto LAB_0c8aae80;
  piVar14 = (int *)*piVar14;
  do {
    if (piVar14 == (int *)0x0) goto LAB_0c8aae80;
    uVar15 = piVar14[1];
    if (uVar12 == uVar15) {
LAB_0c8aaf28:
      bVar1 = *(byte *)(piVar14 + 2);
    }
    else {
      if (unaff_r7[7] != 0) {
        do {
          while (uVar15 < uVar16) {
            if ((uVar24 != uVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
            goto LAB_0c8aae80;
            uVar15 = piVar14[1];
            if (uVar15 == uVar12) goto LAB_0c8aaf28;
          }
          if ((uVar24 != uVar15 - uVar16 * (uVar15 / uVar16)) ||
             (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8aae80;
          uVar15 = piVar14[1];
        } while (uVar12 != uVar15);
        goto LAB_0c8aaf28;
      }
      do {
        if ((uVar24 != (uVar13 & uVar15)) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
        goto LAB_0c8aae80;
        uVar15 = piVar14[1];
      } while (uVar12 != uVar15);
      bVar1 = *(byte *)(piVar14 + 2);
    }
    pbVar5 = (byte *)((uint)bVar1 << 0x1f);
    if ((int)pbVar5 < 0) {
      if ((byte *)piVar14[3] == pbVar17) {
        iVar4 = piVar14[4];
        unaff_r7[6] = (int)pbVar10;
        pbVar5 = pbVar17;
        iVar4 = FUN_0c130b48(iVar4);
        pbVar10 = (byte *)unaff_r7[6];
        if (iVar4 == 0) goto LAB_0c8aaf98;
      }
    }
    else if (pbVar17 == (byte *)(uint)(bVar1 >> 1)) {
      if (pbVar17 != (byte *)0x0) {
        pbVar5 = pbVar10 + -1;
        pbVar7 = (byte *)(piVar14 + 2);
        do {
          pbVar7 = pbVar7 + 1;
          pbVar5 = pbVar5 + 1;
          if (*pbVar7 != *pbVar5) goto LAB_0c8aaf4a;
        } while ((byte *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar7)) != (byte *)0x0);
      }
LAB_0c8aaf98:
      piVar14 = (int *)piVar14[10];
      unaff_r7[9] = unaff_r7[3];
      cVar20 = true;
      if (piVar14 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar14 + 0x18))(piVar14,unaff_r7 + 9);
        return iVar4;
      }
      goto LAB_0c8ac880;
    }
LAB_0c8aaf4a:
    piVar14 = (int *)*piVar14;
  } while( true );
}


