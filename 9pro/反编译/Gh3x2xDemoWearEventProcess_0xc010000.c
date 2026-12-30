// Gh3x2xDemoWearEventProcess @ 0xc010000  (thumb)

int Gh3x2xDemoWearEventProcess(short param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined2 uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  undefined4 uVar16;
  byte *pbVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  char cVar22;
  int iVar23;
  int unaff_r8;
  short sVar24;
  int unaff_r10;
  int unaff_r11;
  int iVar25;
  uint uVar26;
  char in_ZR;
  int in_stack_0000002c;
  int in_stack_00000030;
  byte *in_stack_00000034;
  int iStack00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  undefined4 in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  short sStack0000008c;
  uint in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  short *psVar15;
  
  if (in_ZR == '\0') {
    iVar7 = *(int *)(unaff_r10 + 0x70);
    uVar26 = 0x1f - LZCOUNT(param_4 / 9);
    if (0 < iVar7) {
      iVar23 = in_stack_00000044 + in_stack_00000040 * iVar7 * 2;
      iVar20 = (1 << (uVar26 & 0xff)) >> 1;
      iVar25 = 0;
      iVar6 = unaff_r10;
      do {
        iVar5 = 0;
        iVar19 = 0;
        do {
          while( true ) {
            iVar11 = *(short *)(in_stack_00000030 + iVar5) * 0x4000 - *(int *)(iVar6 + 0xd4);
            iVar12 = iVar11 - *(int *)(iVar6 + 0xd8);
            *(int *)(iVar6 + 0xd4) = (iVar20 + iVar11 >> (uVar26 & 0xff)) + *(int *)(iVar6 + 0xd4);
            iVar13 = iVar12 + 0x2000;
            *(int *)(iVar6 + 0xd8) = (iVar20 + iVar12 >> (uVar26 & 0xff)) + *(int *)(iVar6 + 0xd8);
            iVar11 = iVar13 >> 0xe;
            if (iVar13 < 0x20000000) break;
            iVar19 = iVar19 + 1;
            *(undefined2 *)(iVar23 + iVar5) = 0x7fff;
            iVar5 = iVar5 + iVar7 * 2;
            if (unaff_r8 == iVar19) goto LAB_0c0100b8;
          }
          if (iVar11 < -0x7fff) {
            uVar9 = 0x8001;
          }
          else {
            uVar9 = (undefined2)iVar11;
          }
          iVar19 = iVar19 + 1;
          *(undefined2 *)(iVar23 + iVar5) = uVar9;
          iVar5 = iVar5 + iVar7 * 2;
        } while (unaff_r8 != iVar19);
LAB_0c0100b8:
        iVar25 = iVar25 + 1;
        iVar23 = iVar23 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        iVar6 = iVar6 + 8;
      } while (iVar7 != iVar25);
    }
  }
  else {
    iVar6 = (param_1 * 0x9a7) / (param_4 / 1000);
    in_stack_000000a0 = iVar6 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar6 * 0x1d7 + -0x10000000) * 2;
    iVar7 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar7 *
            (longlong)
            (int)(((uint)((longlong)iVar6 * (longlong)iVar6) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) * 0x10000 +
                 -0x800000);
    in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    in_stack_0000009c =
         ((uint)((longlong)iVar7 * (longlong)iVar7) >> 0x10) +
         (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) * 0x10000;
    in_stack_000000a8 = in_stack_000000a0;
    if (*(int *)(unaff_r10 + 0x70) == 1) {
      sensor_accel_uncal(in_stack_00000030,&stack0x000000a0,&stack0x00000098,unaff_r10 + 0xd4);
    }
    else {
      FUN_0c026b90();
    }
  }
  iVar7 = *(int *)(unaff_r10 + 0xe4);
  if (iVar7 == 0x3ea) {
    iVar6 = 0x7fff;
  }
  else {
    iVar6 = (in_stack_0000007c * unaff_r8) / (in_stack_00000054 << 3);
    if (in_stack_00000080 <= iVar6) {
      iVar6 = in_stack_00000080;
    }
    iVar6 = unaff_r11 * (iVar6 + -1);
    in_stack_0000007c = iVar6 * 8;
    if (iVar7 == 0x3e9) {
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iStack00000038 = *(int *)(unaff_r10 + 0x94);
      in_stack_0000007c =
           FUN_0c00f2e0(in_stack_0000007c,in_stack_00000048,unaff_r8 * 0x32 - in_stack_00000054 == 0
                        ,iStack00000038);
      iVar20 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = in_stack_0000007c;
      if (iVar20 != 0) goto LAB_0c01012a;
      uVar26 = in_stack_0000007c + iVar6 * -8;
      uVar21 = (int)(uVar26 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar21 & 0xffff) + 0xf & 0xffff)) goto LAB_0c0111a0;
      sVar10 = (short)(((int)(((uVar26 & 0xffff) + (uVar21 & 0xffff) * -0x400) * 0x100000) >> 0x14)
                      << 4);
      iVar6 = (int)(short)((short)((int)sVar10 *
                                   (int)(short)((short)((int)sVar10 *
                                                        (int)(short)((short)(sVar10 * 0x27dc >> 0xf)
                                                                    + 0x39e3) >> 0xf) + 0x5914) >>
                                  0xf) + 0x3fff);
      if ((int)(-uVar21 - 2) < 1) {
        iVar6 = iVar6 << (uVar21 + 2 & 0xff);
      }
      else {
        iVar6 = iVar6 >> (-uVar21 - 2 & 0xff);
      }
      iVar6 = (int)(short)(0x7fff - (short)(iVar6 >> 1));
LAB_0c0111a4:
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    else {
      iVar20 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = in_stack_0000007c;
      if (iVar20 == 0) {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iVar6 = 0x7fff;
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        iStack00000038 = *(int *)(unaff_r10 + 0x94);
      }
      else {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iStack00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c01012a:
        if ((iStack00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c0111a0:
          iVar6 = 0x7fff;
          goto LAB_0c0111a4;
        }
        iVar6 = *(int *)(unaff_r10 + 0xf4);
        if (iVar6 == 0x44d) {
          sStack0000008c = 8000;
          in_stack_00000080 = 0xd;
        }
        else {
          in_stack_00000080 = iVar6;
          if (iVar6 != 0x44e) {
            in_stack_00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar6 != 0x44e) {
            sStack0000008c = 16000;
          }
          else {
            in_stack_00000080 = 0xf;
          }
        }
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        if (in_stack_00000030 < 1) {
          sVar10 = 0xcd;
        }
        else {
          iVar23 = 0;
          psVar18 = (short *)(iVar20 + in_stack_00000080 * 2);
          iVar20 = 0;
          do {
            psVar14 = psVar18 + -in_stack_00000080;
            do {
              while( true ) {
                psVar15 = psVar14 + 1;
                iVar25 = (int)*psVar14;
                psVar14 = psVar15;
                if (-0x800 < iVar25) break;
                iVar20 = iVar20 + -0x800;
                if (psVar18 == psVar15) goto LAB_0c0101d2;
              }
              iVar5 = iVar25;
              if (0x1ff < iVar25) {
                iVar5 = 0x200;
              }
              if (0 < iVar25) {
                iVar5 = iVar5 >> 1;
              }
              iVar20 = iVar20 + iVar5;
            } while (psVar18 != psVar15);
LAB_0c0101d2:
            iVar23 = iVar23 + 0x15;
            psVar18 = psVar18 + 0x15;
          } while (iVar23 != in_stack_00000030 * 0x15);
          sVar10 = (short)(iVar20 / in_stack_00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar23 = (int)sStack0000008c * (int)sVar10 + 0x200 >> 10;
        iVar20 = (in_stack_0000007c * -2) / 3;
        if (iVar20 < iVar23) {
          iVar20 = iVar23;
        }
        if (iVar6 - 0x450U < 2) {
          iVar6 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = (iVar20 * 3) / 5 + in_stack_0000007c;
        }
        else {
          iVar6 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = iVar20 + in_stack_0000007c;
        }
      }
    }
    *(int *)(unaff_r10 + 8) = in_stack_00000030;
    *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc4);
    *(int *)(unaff_r10 + 0x20) = (unaff_r8 * 1000) / in_stack_00000054;
    if (in_stack_00000048 == 0x44d) {
      *(undefined4 *)(unaff_r10 + 0x1c) = 8000;
    }
    else {
      if (in_stack_00000048 == 0x44e) {
        uVar16 = 12000;
      }
      else {
        uVar16 = 16000;
      }
      *(undefined4 *)(unaff_r10 + 0x1c) = uVar16;
    }
    if (iVar7 == 0x3e9) {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 16000;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 8000;
      if (iVar7 == 1000) {
        if (0x32 < unaff_r11) {
          in_stack_00000068 = (uint)(in_stack_00000058 << 4) / 3;
        }
        if ((int)in_stack_00000068 < 8000) {
          iVar23 = *(int *)(unaff_r10 + 0x1c);
          *(undefined4 *)(unaff_r10 + 0x14) = 12000;
          iVar20 = 12000;
          if (iVar23 < 0x2ee1) {
            iVar20 = iVar23;
          }
          *(int *)(unaff_r10 + 0x1c) = iVar20;
          if ((int)in_stack_00000068 < 7000) {
            if (7999 < iVar23) {
              iVar23 = 8000;
            }
            *(int *)(unaff_r10 + 0x1c) = iVar23;
            *(undefined4 *)(unaff_r10 + 0x14) = 8000;
          }
        }
      }
    }
    *(uint *)(unaff_r10 + 0x3c) = (uint)(iStack00000038 == 0);
    iVar20 = in_stack_0000005c * 8;
    *(int *)(unaff_r10 + 0x40) = iVar20;
    if ((in_stack_0000004c == 0) || (in_stack_00000078 < 2)) {
      if (iStack00000038 == 0) {
        if (iVar7 == 0x3e9) goto LAB_0c011096;
      }
      else if (iVar7 == 0x3e9) goto LAB_0c0114d0;
    }
    else {
      iVar20 = iVar20 - (in_stack_00000078 * 8 + 1);
      *(int *)(unaff_r10 + 0x40) = iVar20;
      if (iVar7 == 0x3e9) {
        iVar20 = iVar20 + -0x14;
        *(int *)(unaff_r10 + 0x40) = iVar20;
        if (iStack00000038 == 0) {
LAB_0c011096:
          iVar23 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / in_stack_00000054;
          if (iVar23 <= iVar20) {
            iVar20 = iVar23;
          }
          *(int *)(unaff_r10 + 0x40) = iVar20;
        }
        else {
LAB_0c0114d0:
          iVar20 = FUN_0c00f2e0((in_stack_00000054 * iVar20) / unaff_r8,in_stack_00000048,
                                unaff_r8 * 0x32 - in_stack_00000054 == 0,iStack00000038);
          *(int *)(unaff_r10 + 0x40) = (iVar20 * unaff_r8) / in_stack_00000054;
        }
      }
    }
    if (in_stack_00000070 != 0) {
      in_stack_000000a0 = 0;
      in_stack_00000030 =
           in_stack_00000030 *
           ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - in_stack_00000054 / 400);
      iVar23 = unaff_r10 + 0x118;
      iVar20 = iVar23 + in_stack_00000030 * 2;
      FUN_0c00f1c0(iVar20,iVar20,0,0x7fff);
      func_0x0c034bd4(iVar23,0,in_stack_00000030 * 2);
      FUN_0c02874c(in_stack_00000060,unaff_r10 + 8,iVar23,*(undefined4 *)(unaff_r10 + 0xac));
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    iVar20 = FUN_0c02874c(in_stack_00000060,unaff_r10 + 8,
                          in_stack_00000044 + in_stack_00000040 * in_stack_00000030 * 2);
    if (iVar20 != 0) {
      return -3;
    }
    iVar20 = *(int *)(unaff_r10 + 0xe4);
    if (iVar20 == 1000) {
      iVar23 = *(int *)(unaff_r10 + 0x50);
      if (iVar23 == 8000) {
        in_stack_00000048 = 0x44d;
      }
      else if (iVar23 == 12000) {
        in_stack_00000048 = 0x44e;
      }
      else if (iVar23 == 16000) {
        in_stack_00000048 = 0x44f;
      }
    }
    if ((*(int *)(unaff_r10 + 0x60) == 0) || (*(int *)(unaff_r10 + 0x898) != 0)) {
      *(undefined4 *)(unaff_r10 + 0x48) = 0;
      if (in_stack_00000098 == 0) goto LAB_0c01101e;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x48) = 1;
      if (in_stack_00000098 == 0) {
LAB_0c01101e:
        *(undefined4 *)(unaff_r10 + 0x89c) = 0;
        iVar6 = 0;
        for (iVar7 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar7 < 400; iVar7 = iVar7 * 2) {
          iVar6 = iVar6 + 1;
        }
        if (iVar20 == 1000) {
          bVar8 = ((char)in_stack_00000048 + -0x4d) * ' ' | ((char)iVar6 + -2) * '\b';
        }
        else if (iVar20 == 0x3ea) {
          bVar8 = (byte)(iVar6 << 3) |
                  (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f))
                        << 5) | 0x80;
        }
        else {
          bVar8 = ((char)iVar6 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        if (*(int *)(unaff_r10 + 0xc4) == 2) {
          bVar8 = bVar8 | 4;
        }
        *in_stack_00000034 = bVar8;
        return 1;
      }
      iVar20 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
      iVar23 = ((in_stack_0000002c * 4 - iVar20) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar20;
      if (iVar23 < 0) {
        iVar23 = iVar23 + 7;
      }
      iVar20 = ((iVar20 * (200 - unaff_r11) + *(int *)(unaff_r10 + 0xa0)) * 3) / 0xc80;
      in_stack_00000078 = iVar23 >> 3;
      if (iVar20 <= iVar23 >> 3) {
        in_stack_00000078 = iVar20;
      }
      if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < in_stack_00000078) {
        in_stack_0000004c = in_stack_00000078;
        if (in_stack_00000078 != 0) {
          in_stack_0000004c = 1;
        }
        if (0x100 < in_stack_00000078) {
          in_stack_00000078 = 0x101;
        }
      }
      else {
        in_stack_0000004c = 0;
        in_stack_00000078 = 0;
      }
      *(undefined4 *)(unaff_r10 + 0xfc) = 1;
      in_stack_0000006c = 0;
    }
  }
  miwear_algo_service();
  miwear_algo_service();
  miwear_algo_service();
  if (*(int *)(unaff_r10 + 0xe4) == 1000) {
    iVar5 = *(int *)(unaff_r10 + 0x70);
  }
  else {
    miwear_algo_service();
    miwear_algo_service();
    iVar20 = *(int *)(unaff_r10 + 0xe4);
    if (iVar20 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        iVar20 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c01112e;
      }
      iVar5 = *(int *)(unaff_r10 + 0x70);
      iVar23 = *(int *)(unaff_r10 + 0x90);
      iVar25 = iVar5 * iVar23;
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        miwear_algo_service();
        iVar20 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c01112e:
      iVar5 = *(int *)(unaff_r10 + 0x70);
      iVar23 = *(int *)(unaff_r10 + 0x90);
      iVar25 = iVar23 * iVar5;
      if (iVar20 == 1000) goto LAB_0c010468;
    }
    in_stack_00000030 = (in_stack_00000064 & 1) + in_stack_00000064;
    if ((*(int *)(unaff_r10 + 0xe8) != iVar20) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c034bec(in_stack_00000030,
                      unaff_r10 +
                      (iVar5 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar23 / 400) +
                      0x8c) * 2,iVar25 / 400 << 1);
      iVar5 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c010468:
  iVar20 = *(int *)(unaff_r10 + 0xac);
  if (iVar5 * (iVar20 - in_stack_00000074) < 1) {
    func_0x0c034bec(unaff_r10 + 0x118,in_stack_00000044 + iVar5 * (in_stack_00000074 - iVar20) * 2,
                    iVar5 * iVar20 * 2);
  }
  else {
    iVar20 = iVar5 * ((iVar20 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c034bdc(unaff_r10 + 0x118,unaff_r10 + (iVar5 * unaff_r8 + 0x8c) * 2,iVar20);
    func_0x0c034bec(iVar20 + 0x118 + unaff_r10,in_stack_00000044,iVar5 * in_stack_00000074 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar6 != 0x7fff)) {
    FUN_0c00f1c0(in_stack_00000044,in_stack_00000044,(int)*(short *)(unaff_r10 + 0xd0),iVar6);
  }
  iVar20 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)iVar6;
  if (iVar20 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (in_stack_0000003c < 24000) {
        in_stack_0000003c = 24000;
      }
      iVar6 = (in_stack_0000003c + -24000) * 2;
      if (0x3fff < iVar6) {
        iVar6 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar6;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c011720;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c01172a;
    iVar7 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01131a:
    iVar7 = iVar7 + 0x25;
    if (iVar7 != in_stack_0000005c * 8 &&
        iVar7 + in_stack_0000005c * -8 < 0 == SBORROW4(iVar7,in_stack_0000005c * 8)) {
      iVar7 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c01199e;
    }
    FUN_0c01c36c(&stack0x000000ac,in_stack_0000004c,0xc);
LAB_0c010560:
    if (in_stack_0000004c == 0) {
      iVar20 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c01056c;
    }
    FUN_0c01c36c(&stack0x000000ac,in_stack_0000006c,1);
    iVar20 = *(int *)(unaff_r10 + 0xe4);
    if (iVar20 == 0x3e9) {
      iVar7 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (in_stack_00000078 <= iVar7) {
        iVar7 = in_stack_00000078;
      }
      if (iVar7 < 2) {
        iVar7 = 2;
      }
      FUN_0c01c4f8(&stack0x000000ac,iVar7 + -2,0x100);
      iVar20 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar7 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (in_stack_00000078 <= iVar7) {
        iVar7 = in_stack_00000078;
      }
      if (iVar7 < 2) {
        iVar7 = 2;
      }
    }
LAB_0c010576:
    if ((iVar20 == 0x3ea) || (iVar20 != 1000)) goto LAB_0c01199e;
    iVar20 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    bes_nand_markbad(&stack0x000000ac);
    iVar6 = iVar20;
  }
  else {
    if (in_stack_0000003c < 24000) {
      in_stack_0000003c = 24000;
    }
    iVar6 = (in_stack_0000003c + -24000) * 2;
    if (0x3fff < iVar6) {
      iVar6 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar6;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c011720:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c01172a:
        sVar10 = *(short *)(unaff_r10 + 200);
        iVar6 = *(int *)(unaff_r10 + 0x5c);
        if (sVar10 < 0x4000) {
LAB_0c011c64:
          sVar24 = sVar10 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar6) goto LAB_0c010524;
          if (sVar10 == 0x4000) {
            iVar7 = 0;
          }
          sVar24 = (short)iVar7;
          if (sVar10 != 0x4000) goto LAB_0c011c64;
        }
        if ((short)iVar6 == 0x4000) {
          sVar10 = 0;
        }
        else {
          sVar10 = 0x7fff - (short)(iVar6 << 1);
        }
        iVar6 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar18 = *(short **)(in_stack_00000094 + 0x34);
        iVar7 = *(int *)(in_stack_00000094 + 4) / iVar6;
        if (iVar7 < 1) {
          iVar7 = 0;
          goto LAB_0c0117ec;
        }
        iVar20 = 0;
        do {
          sVar1 = *(short *)(in_stack_00000044 + iVar20 * 4);
          sVar2 = *(short *)(in_stack_00000044 + 2 + iVar20 * 4);
          sVar4 = (short)((int)*psVar18 * (int)*psVar18 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar24 +
                                              (int)sVar4 * (int)sVar10 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(in_stack_00000044 + iVar20 * 4) = sVar1 - sVar4;
          *(short *)(in_stack_00000044 + 2 + iVar20 * 4) = sVar4 + sVar2;
          iVar20 = iVar20 + 1;
          psVar18 = psVar18 + iVar6;
        } while (iVar7 != iVar20);
        for (; iVar7 < unaff_r8; iVar7 = iVar7 + 1) {
LAB_0c0117ec:
          sVar24 = *(short *)(in_stack_00000044 + iVar7 * 4);
          sVar1 = *(short *)(in_stack_00000044 + 2 + iVar7 * 4);
          sVar2 = (short)((uint)((int)sVar10 * (int)(short)((int)sVar24 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(in_stack_00000044 + iVar7 * 4) = sVar24 - sVar2;
          *(short *)(in_stack_00000044 + 2 + iVar7 * 4) = sVar2 + sVar1;
        }
        iVar20 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c010524:
    if (iVar20 != 0x3ea) {
      iVar7 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar20 == 0x3e9) goto LAB_0c01131a;
      iVar7 = iVar7 + 0x11;
      if (iVar7 == in_stack_0000005c * 8 ||
          iVar7 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar7,in_stack_0000005c * 8))
      goto LAB_0c010560;
LAB_0c01056c:
      iVar7 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c010576;
    }
    iVar7 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    in_stack_0000004c = 0;
LAB_0c01199e:
    iVar6 = in_stack_0000005c - iVar7;
    FUN_0c01c6b4(&stack0x000000ac,iVar6);
    iVar20 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    in_stack_000000a4 = *(int *)(unaff_r10 + 0x68);
    in_stack_000000a0 = *(int *)(unaff_r10 + 100);
    miwear_algo_service();
  }
  else {
    miwear_algo_service();
  }
  if (in_stack_0000004c == 0) {
    miwear_algo_service();
    iVar23 = *(int *)(unaff_r10 + 0xe4);
    if (iVar23 != 1000) goto LAB_0c0105e6;
    iVar23 = *(int *)(unaff_r10 + 0xc4);
    iVar6 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar6 < 400) {
      iVar5 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar25 = 1000;
      goto LAB_0c0106c6;
    }
    bVar8 = 0xf0;
    iVar5 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (in_stack_0000006c == 0) {
      miwear_algo_service();
      iVar23 = *(int *)(unaff_r10 + 0xe4);
      if (iVar23 != 1000) goto LAB_0c0105e6;
LAB_0c011878:
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        FUN_0c01c6b4(&stack0x000000ac,iVar20);
      }
      miwear_inject();
      iVar6 = miwear_inject();
      if (iVar6 < 0) {
        return -3;
      }
      miwear_algo_service();
LAB_0c01194a:
      iVar25 = *(int *)(unaff_r10 + 0xe4);
      iVar5 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c0106b2:
      iVar23 = *(int *)(unaff_r10 + 0xc4);
      iVar6 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar6 < 400) {
LAB_0c0106c6:
        iVar19 = 0;
        do {
          iVar6 = iVar6 * 2;
          iVar19 = iVar19 + 1;
        } while (iVar6 < 400);
      }
      else {
        iVar19 = 0;
      }
      cVar22 = (char)iVar19;
      if (iVar25 != 1000) {
        if (iVar25 == 0x3ea) {
          bVar8 = (byte)(iVar19 << 3) |
                  (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f))
                        << 5) | 0x80;
        }
        else {
          bVar8 = (cVar22 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        goto LAB_0c0106fe;
      }
    }
    else {
      cVar22 = '\0';
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar23 = miwear_inject();
      if (iVar23 < 0) {
        return -3;
      }
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar23 = *(int *)(unaff_r10 + 0xe4);
      if (iVar23 != 1000) {
LAB_0c0105e6:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar23) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          miwear_algo_service();
          miwear_inject();
          miwear_algo_service();
        }
        iVar5 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar5 == iVar6 * 8 || iVar5 + iVar6 * -8 < 0 != SBORROW4(iVar5,iVar6 * 8)) {
          if (in_stack_0000004c == 0) {
            miwear_algo_service();
            iVar20 = miwear_inject();
            if (iVar20 < 0) {
              return -3;
            }
            goto LAB_0c01194a;
          }
          if (in_stack_0000006c == 0) {
            miwear_algo_service();
            iVar20 = miwear_inject();
            if (iVar20 < 0) {
              return -3;
            }
            goto LAB_0c011878;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            miwear_algo_service();
          }
          miwear_algo_service();
          iVar20 = miwear_inject();
          if (iVar20 < 0) {
            return -3;
          }
          iVar25 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar25 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c034bdc(in_stack_00000084 + iVar20,in_stack_00000084 + iVar6,iVar7);
            iVar25 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar5 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((in_stack_0000004c != 0) && (in_stack_0000006c == 0)) goto LAB_0c011878;
          iVar25 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c0106b2;
      }
      iVar6 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar23 = *(int *)(unaff_r10 + 0xc4);
      iVar5 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar25 = 1000;
      if (iVar6 < 400) goto LAB_0c0106c6;
    }
    bVar8 = (cVar22 + -2) * '\b';
  }
  bVar8 = bVar8 | ((char)in_stack_00000048 + -0x4d) * ' ';
LAB_0c0106fe:
  if (iVar23 == 2) {
    bVar8 = bVar8 | 4;
  }
  *in_stack_00000034 = bVar8;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (in_stack_00000050 == 0) {
    uVar16 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar16 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar16;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar5 == in_stack_0000005c * 8 ||
      iVar5 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar5,in_stack_0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == 0)) && (2 < iVar20)) {
      pbVar17 = in_stack_00000034 + iVar20 + 1;
      do {
        pbVar17 = pbVar17 + -1;
        if (*pbVar17 != 0) break;
        iVar20 = iVar20 + -1;
      } while (iVar20 != 2);
    }
  }
  else {
    iVar20 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar20 = iVar7 + 1 + iVar20;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar20;
  }
  iVar7 = Gh3x2xDemoInterruptProcess(in_stack_00000034,iVar20,in_stack_0000002c);
  if (iVar7 != 0) {
    return -3;
  }
  return in_stack_0000002c;
}


