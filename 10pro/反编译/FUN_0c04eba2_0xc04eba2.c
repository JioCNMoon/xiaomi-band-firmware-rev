// FUN_0c04eba2 @ 0xc04eba2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c04eba2(int param_1)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  undefined2 uVar10;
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
  
  sVar5 = FUN_0c06a714(param_1 >> 8);
  if (*(int *)(unaff_r10 + 0x6c) == 0x800) {
    iVar7 = (sVar5 * 0x9a7) / (*(int *)(unaff_r10 + 0x90) / 1000);
    in_stack_000000a0 = iVar7 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar7 * 0x1d7 + -0x10000000) * 2;
    iVar8 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar8 *
            (longlong)
            (int)(((uint)((longlong)iVar7 * (longlong)iVar7) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) * 0x10000 +
                 -0x800000);
    in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    in_stack_0000009c =
         ((uint)((longlong)iVar8 * (longlong)iVar8) >> 0x10) +
         (int)((ulonglong)((longlong)iVar8 * (longlong)iVar8) >> 0x20) * 0x10000;
    in_stack_000000a8 = in_stack_000000a0;
    if (*(int *)(unaff_r10 + 0x70) == 1) {
      FUN_0c06565c(in_stack_00000030,&stack0x000000a0,&stack0x00000098,unaff_r10 + 0xd4);
    }
    else {
      FUN_0c06572c();
    }
  }
  else {
    iVar8 = *(int *)(unaff_r10 + 0x70);
    uVar26 = 0x1f - LZCOUNT(*(int *)(unaff_r10 + 0x90) / 9);
    if (0 < iVar8) {
      iVar23 = in_stack_00000044 + in_stack_00000040 * iVar8 * 2;
      iVar20 = (1 << (uVar26 & 0xff)) >> 1;
      iVar25 = 0;
      iVar7 = unaff_r10;
      do {
        iVar6 = 0;
        iVar19 = 0;
        do {
          while( true ) {
            iVar11 = *(short *)(in_stack_00000030 + iVar6) * 0x4000 - *(int *)(iVar7 + 0xd4);
            iVar12 = iVar11 - *(int *)(iVar7 + 0xd8);
            *(int *)(iVar7 + 0xd4) = (iVar20 + iVar11 >> (uVar26 & 0xff)) + *(int *)(iVar7 + 0xd4);
            iVar13 = iVar12 + 0x2000;
            *(int *)(iVar7 + 0xd8) = (iVar20 + iVar12 >> (uVar26 & 0xff)) + *(int *)(iVar7 + 0xd8);
            iVar11 = iVar13 >> 0xe;
            if (iVar13 < 0x20000000) break;
            iVar19 = iVar19 + 1;
            *(undefined2 *)(iVar23 + iVar6) = 0x7fff;
            iVar6 = iVar6 + iVar8 * 2;
            if (unaff_r8 == iVar19) goto LAB_0c04ec6c;
          }
          if (iVar11 < -0x7fff) {
            uVar10 = 0x8001;
          }
          else {
            uVar10 = (undefined2)iVar11;
          }
          iVar19 = iVar19 + 1;
          *(undefined2 *)(iVar23 + iVar6) = uVar10;
          iVar6 = iVar6 + iVar8 * 2;
        } while (unaff_r8 != iVar19);
LAB_0c04ec6c:
        iVar25 = iVar25 + 1;
        iVar23 = iVar23 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        iVar7 = iVar7 + 8;
      } while (iVar8 != iVar25);
    }
  }
  iVar8 = *(int *)(unaff_r10 + 0xe4);
  if (iVar8 == 0x3ea) {
    iVar7 = 0x7fff;
  }
  else {
    iVar7 = (in_stack_0000007c * unaff_r8) / (in_stack_00000054 << 3);
    if (in_stack_00000080 <= iVar7) {
      iVar7 = in_stack_00000080;
    }
    iVar7 = unaff_r11 * (iVar7 + -1);
    in_stack_0000007c = iVar7 * 8;
    if (iVar8 == 0x3e9) {
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iStack00000038 = *(int *)(unaff_r10 + 0x94);
      in_stack_0000007c =
           isExtensible(in_stack_0000007c,in_stack_00000048,unaff_r8 * 0x32 - in_stack_00000054 == 0
                        ,iStack00000038);
      iVar20 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = in_stack_0000007c;
      if (iVar20 != 0) goto LAB_0c04ecde;
      uVar26 = in_stack_0000007c + iVar7 * -8;
      uVar21 = (int)(uVar26 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar21 & 0xffff) + 0xf & 0xffff)) goto LAB_0c04fd54;
      sVar5 = (short)(((int)(((uVar26 & 0xffff) + (uVar21 & 0xffff) * -0x400) * 0x100000) >> 0x14)
                     << 4);
      iVar7 = (int)(short)((short)((int)sVar5 *
                                   (int)(short)((short)((int)sVar5 *
                                                        (int)(short)((short)(sVar5 * 0x27dc >> 0xf)
                                                                    + 0x39e3) >> 0xf) + 0x5914) >>
                                  0xf) + 0x3fff);
      if ((int)(-uVar21 - 2) < 1) {
        iVar7 = iVar7 << (uVar21 + 2 & 0xff);
      }
      else {
        iVar7 = iVar7 >> (-uVar21 - 2 & 0xff);
      }
      iVar7 = (int)(short)(0x7fff - (short)(iVar7 >> 1));
LAB_0c04fd58:
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    else {
      iVar20 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = in_stack_0000007c;
      if (iVar20 == 0) {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iVar7 = 0x7fff;
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        iStack00000038 = *(int *)(unaff_r10 + 0x94);
      }
      else {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iStack00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c04ecde:
        if ((iStack00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c04fd54:
          iVar7 = 0x7fff;
          goto LAB_0c04fd58;
        }
        iVar7 = *(int *)(unaff_r10 + 0xf4);
        if (iVar7 == 0x44d) {
          sStack0000008c = 8000;
          in_stack_00000080 = 0xd;
        }
        else {
          in_stack_00000080 = iVar7;
          if (iVar7 != 0x44e) {
            in_stack_00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar7 != 0x44e) {
            sStack0000008c = 16000;
          }
          else {
            in_stack_00000080 = 0xf;
          }
        }
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        if (in_stack_00000030 < 1) {
          sVar5 = 0xcd;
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
                if (psVar18 == psVar15) goto LAB_0c04ed86;
              }
              iVar6 = iVar25;
              if (0x1ff < iVar25) {
                iVar6 = 0x200;
              }
              if (0 < iVar25) {
                iVar6 = iVar6 >> 1;
              }
              iVar20 = iVar20 + iVar6;
            } while (psVar18 != psVar15);
LAB_0c04ed86:
            iVar23 = iVar23 + 0x15;
            psVar18 = psVar18 + 0x15;
          } while (iVar23 != in_stack_00000030 * 0x15);
          sVar5 = (short)(iVar20 / in_stack_00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar23 = (int)sStack0000008c * (int)sVar5 + 0x200 >> 10;
        iVar20 = (in_stack_0000007c * -2) / 3;
        if (iVar20 < iVar23) {
          iVar20 = iVar23;
        }
        if (iVar7 - 0x450U < 2) {
          iVar7 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = (iVar20 * 3) / 5 + in_stack_0000007c;
        }
        else {
          iVar7 = 0x7fff;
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
    if (iVar8 == 0x3e9) {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 16000;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 8000;
      if (iVar8 == 1000) {
        if (0x32 < unaff_r11) {
          in_stack_00000068 =
               (uint)((ulonglong)_FUN_0c04f10c * (ulonglong)(uint)(in_stack_00000058 << 4) >> 0x21);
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
        if (iVar8 == 0x3e9) goto LAB_0c04fc4a;
      }
      else if (iVar8 == 0x3e9) goto LAB_0c050084;
    }
    else {
      iVar20 = iVar20 - (in_stack_00000078 * 8 + 1);
      *(int *)(unaff_r10 + 0x40) = iVar20;
      if (iVar8 == 0x3e9) {
        iVar20 = iVar20 + -0x14;
        *(int *)(unaff_r10 + 0x40) = iVar20;
        if (iStack00000038 == 0) {
LAB_0c04fc4a:
          iVar23 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / in_stack_00000054;
          if (iVar23 <= iVar20) {
            iVar20 = iVar23;
          }
          *(int *)(unaff_r10 + 0x40) = iVar20;
        }
        else {
LAB_0c050084:
          iVar20 = isExtensible((in_stack_00000054 * iVar20) / unaff_r8,in_stack_00000048,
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
      FUN_0c04dd74(iVar20,iVar20,0,0x7fff);
      func_0x0c0c7e28(iVar23,0,in_stack_00000030 * 2);
      FUN_0c0672e8(in_stack_00000060,unaff_r10 + 8,iVar23,*(undefined4 *)(unaff_r10 + 0xac));
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    iVar20 = FUN_0c0672e8(in_stack_00000060,unaff_r10 + 8,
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
      if (in_stack_00000098 == 0) goto LAB_0c04fbd2;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x48) = 1;
      if (in_stack_00000098 == 0) {
LAB_0c04fbd2:
        *(undefined4 *)(unaff_r10 + 0x89c) = 0;
        iVar7 = 0;
        for (iVar8 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar8 < 400; iVar8 = iVar8 * 2) {
          iVar7 = iVar7 + 1;
        }
        if (iVar20 == 1000) {
          bVar9 = ((char)in_stack_00000048 + -0x4d) * ' ' | ((char)iVar7 + -2) * '\b';
        }
        else if (iVar20 == 0x3ea) {
          bVar9 = (byte)(iVar7 << 3) |
                  (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f))
                        << 5) | 0x80;
        }
        else {
          bVar9 = ((char)iVar7 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        if (*(int *)(unaff_r10 + 0xc4) == 2) {
          bVar9 = bVar9 | 4;
        }
        *in_stack_00000034 = bVar9;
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
  FUN_0c058394();
  FUN_0c058394();
  FUN_0c058394();
  if (*(int *)(unaff_r10 + 0xe4) == 1000) {
    iVar6 = *(int *)(unaff_r10 + 0x70);
  }
  else {
    FUN_0c058394();
    FUN_0c058394();
    iVar20 = *(int *)(unaff_r10 + 0xe4);
    if (iVar20 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        FUN_0c058394();
        FUN_0c058394();
        iVar20 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c04fce2;
      }
      iVar6 = *(int *)(unaff_r10 + 0x70);
      iVar23 = *(int *)(unaff_r10 + 0x90);
      iVar25 = iVar6 * iVar23;
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        FUN_0c058394();
        FUN_0c058394();
        FUN_0c058394();
        iVar20 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c04fce2:
      iVar6 = *(int *)(unaff_r10 + 0x70);
      iVar23 = *(int *)(unaff_r10 + 0x90);
      iVar25 = iVar23 * iVar6;
      if (iVar20 == 1000) goto LAB_0c04f01c;
    }
    in_stack_00000030 = (in_stack_00000064 & 1) + in_stack_00000064;
    if ((*(int *)(unaff_r10 + 0xe8) != iVar20) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c0c79b0(in_stack_00000030,
                      unaff_r10 +
                      (iVar6 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar23 / 400) +
                      0x8c) * 2,iVar25 / 400 << 1);
      iVar6 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c04f01c:
  iVar20 = *(int *)(unaff_r10 + 0xac);
  if (iVar6 * (iVar20 - in_stack_00000074) < 1) {
    func_0x0c0c79b0(unaff_r10 + 0x118,in_stack_00000044 + iVar6 * (in_stack_00000074 - iVar20) * 2,
                    iVar6 * iVar20 * 2);
  }
  else {
    iVar20 = iVar6 * ((iVar20 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c0c7898(unaff_r10 + 0x118,unaff_r10 + (iVar6 * unaff_r8 + 0x8c) * 2,iVar20);
    func_0x0c0c79b0(iVar20 + 0x118 + unaff_r10,in_stack_00000044,iVar6 * in_stack_00000074 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar7 != 0x7fff)) {
    FUN_0c04dd74(in_stack_00000044,in_stack_00000044,(int)*(short *)(unaff_r10 + 0xd0),iVar7);
  }
  iVar20 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)iVar7;
  if (iVar20 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (in_stack_0000003c < 24000) {
        in_stack_0000003c = 24000;
      }
      iVar7 = (in_stack_0000003c + -24000) * 2;
      if (0x3fff < iVar7) {
        iVar7 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar7;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c0502d4;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c0502de;
    iVar8 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04fece:
    iVar8 = iVar8 + 0x25;
    if (iVar8 != in_stack_0000005c * 8 &&
        iVar8 + in_stack_0000005c * -8 < 0 == SBORROW4(iVar8,in_stack_0000005c * 8)) {
      iVar8 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c050552;
    }
    Hkc(&stack0x000000ac,in_stack_0000004c,0xc);
LAB_0c04f114:
    if (in_stack_0000004c == 0) {
      iVar20 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c04f120;
    }
    Hkc(&stack0x000000ac,in_stack_0000006c,1);
    iVar20 = *(int *)(unaff_r10 + 0xe4);
    if (iVar20 == 0x3e9) {
      iVar8 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (in_stack_00000078 <= iVar8) {
        iVar8 = in_stack_00000078;
      }
      if (iVar8 < 2) {
        iVar8 = 2;
      }
      FUN_0c05b094(&stack0x000000ac,iVar8 + -2,0x100);
      iVar20 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar8 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (in_stack_00000078 <= iVar8) {
        iVar8 = in_stack_00000078;
      }
      if (iVar8 < 2) {
        iVar8 = 2;
      }
    }
LAB_0c04f12a:
    if ((iVar20 == 0x3ea) || (iVar20 != 1000)) goto LAB_0c050552;
    iVar20 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    FUN_0c05b26c(&stack0x000000ac);
    iVar7 = iVar20;
  }
  else {
    if (in_stack_0000003c < 24000) {
      in_stack_0000003c = 24000;
    }
    iVar7 = (in_stack_0000003c + -24000) * 2;
    if (0x3fff < iVar7) {
      iVar7 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar7;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c0502d4:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c0502de:
        sVar5 = *(short *)(unaff_r10 + 200);
        iVar7 = *(int *)(unaff_r10 + 0x5c);
        if (sVar5 < 0x4000) {
LAB_0c050818:
          sVar24 = sVar5 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar7) goto LAB_0c04f0d8;
          if (sVar5 == 0x4000) {
            iVar8 = 0;
          }
          sVar24 = (short)iVar8;
          if (sVar5 != 0x4000) goto LAB_0c050818;
        }
        if ((short)iVar7 == 0x4000) {
          sVar5 = 0;
        }
        else {
          sVar5 = 0x7fff - (short)(iVar7 << 1);
        }
        iVar7 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar18 = *(short **)(in_stack_00000094 + 0x34);
        iVar8 = *(int *)(in_stack_00000094 + 4) / iVar7;
        if (iVar8 < 1) {
          iVar8 = 0;
          goto LAB_0c0503a0;
        }
        iVar20 = 0;
        do {
          sVar1 = *(short *)(in_stack_00000044 + iVar20 * 4);
          sVar2 = *(short *)(in_stack_00000044 + 2 + iVar20 * 4);
          sVar4 = (short)((int)*psVar18 * (int)*psVar18 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar24 +
                                              (int)sVar4 * (int)sVar5 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(in_stack_00000044 + iVar20 * 4) = sVar1 - sVar4;
          *(short *)(in_stack_00000044 + 2 + iVar20 * 4) = sVar4 + sVar2;
          iVar20 = iVar20 + 1;
          psVar18 = psVar18 + iVar7;
        } while (iVar8 != iVar20);
        for (; iVar8 < unaff_r8; iVar8 = iVar8 + 1) {
LAB_0c0503a0:
          sVar24 = *(short *)(in_stack_00000044 + iVar8 * 4);
          sVar1 = *(short *)(in_stack_00000044 + 2 + iVar8 * 4);
          sVar2 = (short)((uint)((int)sVar5 * (int)(short)((int)sVar24 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(in_stack_00000044 + iVar8 * 4) = sVar24 - sVar2;
          *(short *)(in_stack_00000044 + 2 + iVar8 * 4) = sVar2 + sVar1;
        }
        iVar20 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c04f0d8:
    if (iVar20 != 0x3ea) {
      iVar8 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar20 == 0x3e9) goto LAB_0c04fece;
      iVar8 = iVar8 + 0x11;
      if (iVar8 == in_stack_0000005c * 8 ||
          iVar8 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar8,in_stack_0000005c * 8))
      goto LAB_0c04f114;
LAB_0c04f120:
      iVar8 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c04f12a;
    }
    iVar8 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    in_stack_0000004c = 0;
LAB_0c050552:
    iVar7 = in_stack_0000005c - iVar8;
    app_demonstrate_data_init(&stack0x000000ac,iVar7);
    iVar20 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    in_stack_000000a4 = *(int *)(unaff_r10 + 0x68);
    in_stack_000000a0 = *(int *)(unaff_r10 + 100);
    FUN_0c058394();
  }
  else {
    FUN_0c058394();
  }
  if (in_stack_0000004c == 0) {
    FUN_0c058394();
    iVar23 = *(int *)(unaff_r10 + 0xe4);
    if (iVar23 != 1000) goto LAB_0c04f19a;
    iVar23 = *(int *)(unaff_r10 + 0xc4);
    iVar7 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar7 < 400) {
      iVar6 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar25 = 1000;
      goto LAB_0c04f27a;
    }
    bVar9 = 0xf0;
    iVar6 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (in_stack_0000006c == 0) {
      FUN_0c058394();
      iVar23 = *(int *)(unaff_r10 + 0xe4);
      if (iVar23 != 1000) goto LAB_0c04f19a;
LAB_0c05042c:
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        app_demonstrate_data_init(&stack0x000000ac,iVar20);
      }
      FUN_0c054b80();
      iVar7 = FUN_0c054b80();
      if (iVar7 < 0) {
        return -3;
      }
      FUN_0c058394();
LAB_0c0504fe:
      iVar25 = *(int *)(unaff_r10 + 0xe4);
      iVar6 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04f266:
      iVar23 = *(int *)(unaff_r10 + 0xc4);
      iVar7 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar7 < 400) {
LAB_0c04f27a:
        iVar19 = 0;
        do {
          iVar7 = iVar7 * 2;
          iVar19 = iVar19 + 1;
        } while (iVar7 < 400);
      }
      else {
        iVar19 = 0;
      }
      cVar22 = (char)iVar19;
      if (iVar25 != 1000) {
        if (iVar25 == 0x3ea) {
          bVar9 = (byte)(iVar19 << 3) |
                  (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f))
                        << 5) | 0x80;
        }
        else {
          bVar9 = (cVar22 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        goto LAB_0c04f2b2;
      }
    }
    else {
      cVar22 = '\0';
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar23 = FUN_0c054b80();
      if (iVar23 < 0) {
        return -3;
      }
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar23 = *(int *)(unaff_r10 + 0xe4);
      if (iVar23 != 1000) {
LAB_0c04f19a:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar23) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          FUN_0c058394();
          FUN_0c054b80();
          FUN_0c058394();
        }
        iVar6 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar6 == iVar7 * 8 || iVar6 + iVar7 * -8 < 0 != SBORROW4(iVar6,iVar7 * 8)) {
          if (in_stack_0000004c == 0) {
            FUN_0c058394();
            iVar20 = FUN_0c054b80();
            if (iVar20 < 0) {
              return -3;
            }
            goto LAB_0c0504fe;
          }
          if (in_stack_0000006c == 0) {
            FUN_0c058394();
            iVar20 = FUN_0c054b80();
            if (iVar20 < 0) {
              return -3;
            }
            goto LAB_0c05042c;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            FUN_0c058394();
          }
          FUN_0c058394();
          iVar20 = FUN_0c054b80();
          if (iVar20 < 0) {
            return -3;
          }
          iVar25 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar25 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c0c7898(in_stack_00000084 + iVar20,in_stack_00000084 + iVar7,iVar8);
            iVar25 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar6 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((in_stack_0000004c != 0) && (in_stack_0000006c == 0)) goto LAB_0c05042c;
          iVar25 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c04f266;
      }
      iVar7 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar23 = *(int *)(unaff_r10 + 0xc4);
      iVar6 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar25 = 1000;
      if (iVar7 < 400) goto LAB_0c04f27a;
    }
    bVar9 = (cVar22 + -2) * '\b';
  }
  bVar9 = bVar9 | ((char)in_stack_00000048 + -0x4d) * ' ';
LAB_0c04f2b2:
  if (iVar23 == 2) {
    bVar9 = bVar9 | 4;
  }
  *in_stack_00000034 = bVar9;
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
  if (iVar6 == in_stack_0000005c * 8 ||
      iVar6 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar6,in_stack_0000005c * 8)) {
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
  iVar20 = iVar8 + 1 + iVar20;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar20;
  }
  iVar8 = FUN_0c04dcb0(in_stack_00000034,iVar20,in_stack_0000002c);
  if (iVar8 != 0) {
    return -3;
  }
  return in_stack_0000002c;
}


