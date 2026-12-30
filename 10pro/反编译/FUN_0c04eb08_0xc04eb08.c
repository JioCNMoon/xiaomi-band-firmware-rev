// FUN_0c04eb08 @ 0xc04eb08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c04eb08(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  undefined4 uVar19;
  byte *pbVar20;
  short *psVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  char cVar25;
  int iVar26;
  int unaff_r8;
  short sVar27;
  int unaff_r10;
  int unaff_r11;
  int iVar28;
  uint uVar29;
  char in_NG;
  char in_OV;
  int in_stack_0000002c;
  int in_stack_00000030;
  byte *in_stack_00000034;
  int iStack00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  int in_stack_00000048;
  int iStack0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int iStack0000005c;
  int in_stack_00000060;
  uint in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int iStack00000078;
  int in_stack_0000007c;
  int iStack00000080;
  byte *pbStack00000084;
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
  short *psVar18;
  
  iStack00000078 = param_4;
  if (in_NG == in_OV) {
    iStack00000078 = param_1;
  }
  if (param_2 * 8 + 4 < iStack00000078) {
    iStack0000004c = iStack00000078;
    if (iStack00000078 != 0) {
      iStack0000004c = 1;
    }
    if (0x100 < iStack00000078) {
      iStack00000078 = 0x101;
    }
    iStack00000080 = in_stack_0000002c - iStack00000078;
  }
  else {
    iStack00000078 = 0;
    iStack00000080 = in_stack_0000002c;
    iStack0000004c = 0;
  }
  pbStack00000084 = in_stack_00000034 + 1;
  iStack0000005c = in_stack_0000002c + -1;
  FUN_0c05acfc(&stack0x000000ac,pbStack00000084,iStack0000005c);
  iVar9 = *(int *)(unaff_r10 + 0x70);
  iVar12 = in_stack_00000040 + unaff_r8;
  uVar13 = in_stack_00000044 + (in_stack_00000044 & 1) + iVar9 * iVar12 * 2;
  iVar6 = in_stack_00000044 + (in_stack_00000044 & 1);
  func_0x0c0c79b0(iVar6,unaff_r10 +
                        (iVar9 * (*(int *)(unaff_r10 + 0xac) - in_stack_00000040) + 0x8c) * 2,
                  in_stack_00000040 * iVar9 * 2);
  if (*(int *)(unaff_r10 + 0xe4) == 0x3ea) {
    iVar9 = FUN_0c06b0f8(0x3c);
    iVar9 = iVar9 << 8;
  }
  else {
    iVar9 = *(int *)(in_stack_00000060 + 8);
  }
  iVar9 = (int)((uint6)((int6)(iVar9 - *(int *)(unaff_r10 + 0xcc)) * 0x3d7 +
                       (int6)*(int *)(unaff_r10 + 0xcc) * 0x10000) >> 0x10);
  *(int *)(unaff_r10 + 0xcc) = iVar9;
  sVar5 = FUN_0c06a714(iVar9 >> 8);
  if (*(int *)(unaff_r10 + 0x6c) == 0x800) {
    iVar8 = (sVar5 * 0x9a7) / (*(int *)(unaff_r10 + 0x90) / 1000);
    in_stack_000000a0 = iVar8 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar8 * 0x1d7 + -0x10000000) * 2;
    iVar9 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar9 *
            (longlong)
            (int)(((uint)((longlong)iVar8 * (longlong)iVar8) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar8 * (longlong)iVar8) >> 0x20) * 0x10000 +
                 -0x800000);
    in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    in_stack_0000009c =
         ((uint)((longlong)iVar9 * (longlong)iVar9) >> 0x10) +
         (int)((ulonglong)((longlong)iVar9 * (longlong)iVar9) >> 0x20) * 0x10000;
    in_stack_000000a8 = in_stack_000000a0;
    if (*(int *)(unaff_r10 + 0x70) == 1) {
      FUN_0c06565c(in_stack_00000030,&stack0x000000a0,&stack0x00000098,unaff_r10 + 0xd4);
    }
    else {
      FUN_0c06572c();
    }
  }
  else {
    iVar9 = *(int *)(unaff_r10 + 0x70);
    uVar29 = 0x1f - LZCOUNT(*(int *)(unaff_r10 + 0x90) / 9);
    if (0 < iVar9) {
      iVar26 = iVar6 + in_stack_00000040 * iVar9 * 2;
      iVar23 = (1 << (uVar29 & 0xff)) >> 1;
      iVar28 = 0;
      iVar8 = unaff_r10;
      do {
        iVar7 = 0;
        iVar22 = 0;
        do {
          while( true ) {
            iVar14 = *(short *)(in_stack_00000030 + iVar7) * 0x4000 - *(int *)(iVar8 + 0xd4);
            iVar15 = iVar14 - *(int *)(iVar8 + 0xd8);
            *(int *)(iVar8 + 0xd4) = (iVar23 + iVar14 >> (uVar29 & 0xff)) + *(int *)(iVar8 + 0xd4);
            iVar16 = iVar15 + 0x2000;
            *(int *)(iVar8 + 0xd8) = (iVar23 + iVar15 >> (uVar29 & 0xff)) + *(int *)(iVar8 + 0xd8);
            iVar14 = iVar16 >> 0xe;
            if (iVar16 < 0x20000000) break;
            iVar22 = iVar22 + 1;
            *(undefined2 *)(iVar26 + iVar7) = 0x7fff;
            iVar7 = iVar7 + iVar9 * 2;
            if (unaff_r8 == iVar22) goto LAB_0c04ec6c;
          }
          if (iVar14 < -0x7fff) {
            uVar11 = 0x8001;
          }
          else {
            uVar11 = (undefined2)iVar14;
          }
          iVar22 = iVar22 + 1;
          *(undefined2 *)(iVar26 + iVar7) = uVar11;
          iVar7 = iVar7 + iVar9 * 2;
        } while (unaff_r8 != iVar22);
LAB_0c04ec6c:
        iVar28 = iVar28 + 1;
        iVar26 = iVar26 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        iVar8 = iVar8 + 8;
      } while (iVar9 != iVar28);
    }
  }
  iVar9 = *(int *)(unaff_r10 + 0xe4);
  if (iVar9 == 0x3ea) {
    iVar8 = 0x7fff;
  }
  else {
    iVar8 = (in_stack_0000007c * unaff_r8) / (in_stack_00000054 << 3);
    if (iStack00000080 <= iVar8) {
      iVar8 = iStack00000080;
    }
    iVar8 = unaff_r11 * (iVar8 + -1);
    in_stack_0000007c = iVar8 * 8;
    if (iVar9 == 0x3e9) {
      in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
      iStack00000038 = *(int *)(unaff_r10 + 0x94);
      in_stack_0000007c =
           isExtensible(in_stack_0000007c,in_stack_00000048,unaff_r8 * 0x32 - in_stack_00000054 == 0
                        ,iStack00000038);
      iVar23 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = in_stack_0000007c;
      if (iVar23 != 0) goto LAB_0c04ecde;
      uVar29 = in_stack_0000007c + iVar8 * -8;
      uVar24 = (int)(uVar29 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar24 & 0xffff) + 0xf & 0xffff)) goto LAB_0c04fd54;
      sVar5 = (short)(((int)(((uVar29 & 0xffff) + (uVar24 & 0xffff) * -0x400) * 0x100000) >> 0x14)
                     << 4);
      iVar8 = (int)(short)((short)((int)sVar5 *
                                   (int)(short)((short)((int)sVar5 *
                                                        (int)(short)((short)(sVar5 * 0x27dc >> 0xf)
                                                                    + 0x39e3) >> 0xf) + 0x5914) >>
                                  0xf) + 0x3fff);
      if ((int)(-uVar24 - 2) < 1) {
        iVar8 = iVar8 << (uVar24 + 2 & 0xff);
      }
      else {
        iVar8 = iVar8 >> (-uVar24 - 2 & 0xff);
      }
      iVar8 = (int)(short)(0x7fff - (short)(iVar8 >> 1));
LAB_0c04fd58:
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    else {
      iVar23 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = in_stack_0000007c;
      if (iVar23 == 0) {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iVar8 = 0x7fff;
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        iStack00000038 = *(int *)(unaff_r10 + 0x94);
      }
      else {
        in_stack_00000054 = *(int *)(unaff_r10 + 0x90);
        iStack00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c04ecde:
        if ((iStack00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c04fd54:
          iVar8 = 0x7fff;
          goto LAB_0c04fd58;
        }
        iVar8 = *(int *)(unaff_r10 + 0xf4);
        if (iVar8 == 0x44d) {
          sStack0000008c = 8000;
          iStack00000080 = 0xd;
        }
        else {
          iStack00000080 = iVar8;
          if (iVar8 != 0x44e) {
            iStack00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar8 != 0x44e) {
            sStack0000008c = 16000;
          }
          else {
            iStack00000080 = 0xf;
          }
        }
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        if (in_stack_00000030 < 1) {
          sVar5 = 0xcd;
        }
        else {
          iVar26 = 0;
          psVar21 = (short *)(iVar23 + iStack00000080 * 2);
          iVar23 = 0;
          do {
            psVar17 = psVar21 + -iStack00000080;
            do {
              while( true ) {
                psVar18 = psVar17 + 1;
                iVar28 = (int)*psVar17;
                psVar17 = psVar18;
                if (-0x800 < iVar28) break;
                iVar23 = iVar23 + -0x800;
                if (psVar21 == psVar18) goto LAB_0c04ed86;
              }
              iVar7 = iVar28;
              if (0x1ff < iVar28) {
                iVar7 = 0x200;
              }
              if (0 < iVar28) {
                iVar7 = iVar7 >> 1;
              }
              iVar23 = iVar23 + iVar7;
            } while (psVar21 != psVar18);
LAB_0c04ed86:
            iVar26 = iVar26 + 0x15;
            psVar21 = psVar21 + 0x15;
          } while (iVar26 != in_stack_00000030 * 0x15);
          sVar5 = (short)(iVar23 / iStack00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar26 = (int)sStack0000008c * (int)sVar5 + 0x200 >> 10;
        iVar23 = (in_stack_0000007c * -2) / 3;
        if (iVar23 < iVar26) {
          iVar23 = iVar26;
        }
        if (iVar8 - 0x450U < 2) {
          iVar8 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = (iVar23 * 3) / 5 + in_stack_0000007c;
        }
        else {
          iVar8 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = iVar23 + in_stack_0000007c;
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
        uVar19 = 12000;
      }
      else {
        uVar19 = 16000;
      }
      *(undefined4 *)(unaff_r10 + 0x1c) = uVar19;
    }
    if (iVar9 == 0x3e9) {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 16000;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 8000;
      if (iVar9 == 1000) {
        if (0x32 < unaff_r11) {
          in_stack_00000068 =
               (uint)((ulonglong)_FUN_0c04f10c * (ulonglong)(uint)(in_stack_00000058 << 4) >> 0x21);
        }
        if ((int)in_stack_00000068 < 8000) {
          iVar26 = *(int *)(unaff_r10 + 0x1c);
          *(undefined4 *)(unaff_r10 + 0x14) = 12000;
          iVar23 = 12000;
          if (iVar26 < 0x2ee1) {
            iVar23 = iVar26;
          }
          *(int *)(unaff_r10 + 0x1c) = iVar23;
          if ((int)in_stack_00000068 < 7000) {
            if (7999 < iVar26) {
              iVar26 = 8000;
            }
            *(int *)(unaff_r10 + 0x1c) = iVar26;
            *(undefined4 *)(unaff_r10 + 0x14) = 8000;
          }
        }
      }
    }
    *(uint *)(unaff_r10 + 0x3c) = (uint)(iStack00000038 == 0);
    iVar23 = iStack0000005c * 8;
    *(int *)(unaff_r10 + 0x40) = iVar23;
    if ((iStack0000004c == 0) || (iStack00000078 < 2)) {
      if (iStack00000038 == 0) {
        if (iVar9 == 0x3e9) goto LAB_0c04fc4a;
      }
      else if (iVar9 == 0x3e9) goto LAB_0c050084;
    }
    else {
      iVar23 = iVar23 - (iStack00000078 * 8 + 1);
      *(int *)(unaff_r10 + 0x40) = iVar23;
      if (iVar9 == 0x3e9) {
        iVar23 = iVar23 + -0x14;
        *(int *)(unaff_r10 + 0x40) = iVar23;
        if (iStack00000038 == 0) {
LAB_0c04fc4a:
          iVar26 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / in_stack_00000054;
          if (iVar26 <= iVar23) {
            iVar23 = iVar26;
          }
          *(int *)(unaff_r10 + 0x40) = iVar23;
        }
        else {
LAB_0c050084:
          iVar23 = isExtensible((in_stack_00000054 * iVar23) / unaff_r8,in_stack_00000048,
                                unaff_r8 * 0x32 - in_stack_00000054 == 0,iStack00000038);
          *(int *)(unaff_r10 + 0x40) = (iVar23 * unaff_r8) / in_stack_00000054;
        }
      }
    }
    if (in_stack_00000070 != 0) {
      in_stack_000000a0 = 0;
      in_stack_00000030 =
           in_stack_00000030 *
           ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - in_stack_00000054 / 400);
      iVar26 = unaff_r10 + 0x118;
      iVar23 = iVar26 + in_stack_00000030 * 2;
      FUN_0c04dd74(iVar23,iVar23,0,0x7fff);
      func_0x0c0c7e28(iVar26,0,in_stack_00000030 * 2);
      FUN_0c0672e8(in_stack_00000060,unaff_r10 + 8,iVar26,*(undefined4 *)(unaff_r10 + 0xac));
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    iVar23 = FUN_0c0672e8(in_stack_00000060,unaff_r10 + 8,
                          iVar6 + in_stack_00000040 * in_stack_00000030 * 2);
    if (iVar23 != 0) {
      return -3;
    }
    iVar23 = *(int *)(unaff_r10 + 0xe4);
    if (iVar23 == 1000) {
      iVar26 = *(int *)(unaff_r10 + 0x50);
      if (iVar26 == 8000) {
        in_stack_00000048 = 0x44d;
      }
      else if (iVar26 == 12000) {
        in_stack_00000048 = 0x44e;
      }
      else if (iVar26 == 16000) {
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
        iVar9 = 0;
        for (iVar6 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar6 < 400; iVar6 = iVar6 * 2) {
          iVar9 = iVar9 + 1;
        }
        if (iVar23 == 1000) {
          bVar10 = ((char)in_stack_00000048 + -0x4d) * ' ' | ((char)iVar9 + -2) * '\b';
        }
        else if (iVar23 == 0x3ea) {
          bVar10 = (byte)(iVar9 << 3) |
                   (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f)
                          ) << 5) | 0x80;
        }
        else {
          bVar10 = ((char)iVar9 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        if (*(int *)(unaff_r10 + 0xc4) == 2) {
          bVar10 = bVar10 | 4;
        }
        *in_stack_00000034 = bVar10;
        return 1;
      }
      iVar23 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
      iVar26 = ((in_stack_0000002c * 4 - iVar23) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar23;
      if (iVar26 < 0) {
        iVar26 = iVar26 + 7;
      }
      iVar23 = ((iVar23 * (200 - unaff_r11) + *(int *)(unaff_r10 + 0xa0)) * 3) / 0xc80;
      iStack00000078 = iVar26 >> 3;
      if (iVar23 <= iVar26 >> 3) {
        iStack00000078 = iVar23;
      }
      if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
        iStack0000004c = iStack00000078;
        if (iStack00000078 != 0) {
          iStack0000004c = 1;
        }
        if (0x100 < iStack00000078) {
          iStack00000078 = 0x101;
        }
      }
      else {
        iStack0000004c = 0;
        iStack00000078 = 0;
      }
      *(undefined4 *)(unaff_r10 + 0xfc) = 1;
      in_stack_0000006c = 0;
    }
  }
  FUN_0c058394();
  FUN_0c058394();
  FUN_0c058394();
  if (*(int *)(unaff_r10 + 0xe4) == 1000) {
    iVar7 = *(int *)(unaff_r10 + 0x70);
  }
  else {
    FUN_0c058394();
    FUN_0c058394();
    iVar23 = *(int *)(unaff_r10 + 0xe4);
    if (iVar23 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        FUN_0c058394();
        FUN_0c058394();
        iVar23 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c04fce2;
      }
      iVar7 = *(int *)(unaff_r10 + 0x70);
      iVar26 = *(int *)(unaff_r10 + 0x90);
      iVar28 = iVar7 * iVar26;
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        FUN_0c058394();
        FUN_0c058394();
        FUN_0c058394();
        iVar23 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c04fce2:
      iVar7 = *(int *)(unaff_r10 + 0x70);
      iVar26 = *(int *)(unaff_r10 + 0x90);
      iVar28 = iVar26 * iVar7;
      if (iVar23 == 1000) goto LAB_0c04f01c;
    }
    in_stack_00000030 = (uVar13 & 1) + uVar13;
    if ((*(int *)(unaff_r10 + 0xe8) != iVar23) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c0c79b0(in_stack_00000030,
                      unaff_r10 +
                      (iVar7 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar26 / 400) +
                      0x8c) * 2,iVar28 / 400 << 1);
      iVar7 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c04f01c:
  iVar23 = *(int *)(unaff_r10 + 0xac);
  if (iVar7 * (iVar23 - iVar12) < 1) {
    func_0x0c0c79b0(unaff_r10 + 0x118,iVar6 + iVar7 * (iVar12 - iVar23) * 2,iVar7 * iVar23 * 2);
  }
  else {
    iVar23 = iVar7 * ((iVar23 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c0c7898(unaff_r10 + 0x118,unaff_r10 + (iVar7 * unaff_r8 + 0x8c) * 2,iVar23);
    func_0x0c0c79b0(iVar23 + 0x118 + unaff_r10,iVar6,iVar7 * iVar12 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar8 != 0x7fff)) {
    FUN_0c04dd74(iVar6,iVar6,(int)*(short *)(unaff_r10 + 0xd0),iVar8);
  }
  iVar12 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)iVar8;
  if (iVar12 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (in_stack_0000003c < 24000) {
        in_stack_0000003c = 24000;
      }
      iVar8 = (in_stack_0000003c + -24000) * 2;
      if (0x3fff < iVar8) {
        iVar8 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar8;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c0502d4;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c0502de;
    iVar6 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04fece:
    iVar6 = iVar6 + 0x25;
    if (iVar6 != iStack0000005c * 8 &&
        iVar6 + iStack0000005c * -8 < 0 == SBORROW4(iVar6,iStack0000005c * 8)) {
      iVar6 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c050552;
    }
    Hkc(&stack0x000000ac,iStack0000004c,0xc);
LAB_0c04f114:
    if (iStack0000004c == 0) {
      iVar12 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c04f120;
    }
    Hkc(&stack0x000000ac,in_stack_0000006c,1);
    iVar12 = *(int *)(unaff_r10 + 0xe4);
    if (iVar12 == 0x3e9) {
      iVar6 = iStack0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (iStack00000078 <= iVar6) {
        iVar6 = iStack00000078;
      }
      if (iVar6 < 2) {
        iVar6 = 2;
      }
      FUN_0c05b094(&stack0x000000ac,iVar6 + -2,0x100);
      iVar12 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar6 = iStack0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (iStack00000078 <= iVar6) {
        iVar6 = iStack00000078;
      }
      if (iVar6 < 2) {
        iVar6 = 2;
      }
    }
LAB_0c04f12a:
    if ((iVar12 == 0x3ea) || (iVar12 != 1000)) goto LAB_0c050552;
    iVar12 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    FUN_0c05b26c(&stack0x000000ac);
    iVar9 = iVar12;
  }
  else {
    if (in_stack_0000003c < 24000) {
      in_stack_0000003c = 24000;
    }
    iVar8 = (in_stack_0000003c + -24000) * 2;
    if (0x3fff < iVar8) {
      iVar8 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar8;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c0502d4:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c0502de:
        sVar5 = *(short *)(unaff_r10 + 200);
        iVar8 = *(int *)(unaff_r10 + 0x5c);
        if (sVar5 < 0x4000) {
LAB_0c050818:
          sVar27 = sVar5 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar8) goto LAB_0c04f0d8;
          if (sVar5 == 0x4000) {
            iVar9 = 0;
          }
          sVar27 = (short)iVar9;
          if (sVar5 != 0x4000) goto LAB_0c050818;
        }
        if ((short)iVar8 == 0x4000) {
          sVar5 = 0;
        }
        else {
          sVar5 = 0x7fff - (short)(iVar8 << 1);
        }
        iVar12 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar21 = *(short **)(in_stack_00000094 + 0x34);
        iVar9 = *(int *)(in_stack_00000094 + 4) / iVar12;
        if (iVar9 < 1) {
          iVar9 = 0;
          goto LAB_0c0503a0;
        }
        iVar8 = 0;
        do {
          sVar1 = *(short *)(iVar6 + iVar8 * 4);
          sVar2 = *(short *)(iVar6 + 2 + iVar8 * 4);
          sVar4 = (short)((int)*psVar21 * (int)*psVar21 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar27 +
                                              (int)sVar4 * (int)sVar5 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(iVar6 + iVar8 * 4) = sVar1 - sVar4;
          *(short *)(iVar6 + 2 + iVar8 * 4) = sVar4 + sVar2;
          iVar8 = iVar8 + 1;
          psVar21 = psVar21 + iVar12;
        } while (iVar9 != iVar8);
        for (; iVar9 < unaff_r8; iVar9 = iVar9 + 1) {
LAB_0c0503a0:
          sVar27 = *(short *)(iVar6 + iVar9 * 4);
          sVar1 = *(short *)(iVar6 + 2 + iVar9 * 4);
          sVar2 = (short)((uint)((int)sVar5 * (int)(short)((int)sVar27 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(iVar6 + iVar9 * 4) = sVar27 - sVar2;
          *(short *)(iVar6 + 2 + iVar9 * 4) = sVar2 + sVar1;
        }
        iVar12 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c04f0d8:
    if (iVar12 != 0x3ea) {
      iVar6 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar12 == 0x3e9) goto LAB_0c04fece;
      iVar6 = iVar6 + 0x11;
      if (iVar6 == iStack0000005c * 8 ||
          iVar6 + iStack0000005c * -8 < 0 != SBORROW4(iVar6,iStack0000005c * 8)) goto LAB_0c04f114;
LAB_0c04f120:
      iVar6 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c04f12a;
    }
    iVar6 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    iStack0000004c = 0;
LAB_0c050552:
    iVar9 = iStack0000005c - iVar6;
    app_demonstrate_data_init(&stack0x000000ac,iVar9);
    iVar12 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    in_stack_000000a4 = *(int *)(unaff_r10 + 0x68);
    in_stack_000000a0 = *(int *)(unaff_r10 + 100);
    FUN_0c058394();
  }
  else {
    FUN_0c058394();
  }
  if (iStack0000004c == 0) {
    FUN_0c058394();
    iVar8 = *(int *)(unaff_r10 + 0xe4);
    if (iVar8 != 1000) goto LAB_0c04f19a;
    iVar8 = *(int *)(unaff_r10 + 0xc4);
    iVar9 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar9 < 400) {
      iVar26 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar23 = 1000;
      goto LAB_0c04f27a;
    }
    bVar10 = 0xf0;
    iVar26 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (in_stack_0000006c == 0) {
      FUN_0c058394();
      iVar8 = *(int *)(unaff_r10 + 0xe4);
      if (iVar8 != 1000) goto LAB_0c04f19a;
LAB_0c05042c:
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        app_demonstrate_data_init(&stack0x000000ac,iVar12);
      }
      FUN_0c054b80();
      iVar9 = FUN_0c054b80();
      if (iVar9 < 0) {
        return -3;
      }
      FUN_0c058394();
LAB_0c0504fe:
      iVar23 = *(int *)(unaff_r10 + 0xe4);
      iVar26 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04f266:
      iVar8 = *(int *)(unaff_r10 + 0xc4);
      iVar9 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar9 < 400) {
LAB_0c04f27a:
        iVar28 = 0;
        do {
          iVar9 = iVar9 * 2;
          iVar28 = iVar28 + 1;
        } while (iVar9 < 400);
      }
      else {
        iVar28 = 0;
      }
      cVar25 = (char)iVar28;
      if (iVar23 != 1000) {
        if (iVar23 == 0x3ea) {
          bVar10 = (byte)(iVar28 << 3) |
                   (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f)
                          ) << 5) | 0x80;
        }
        else {
          bVar10 = (cVar25 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        goto LAB_0c04f2b2;
      }
    }
    else {
      cVar25 = '\0';
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar8 = FUN_0c054b80();
      if (iVar8 < 0) {
        return -3;
      }
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar8 = *(int *)(unaff_r10 + 0xe4);
      if (iVar8 != 1000) {
LAB_0c04f19a:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar8) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          FUN_0c058394();
          FUN_0c054b80();
          FUN_0c058394();
        }
        iVar26 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar26 == iVar9 * 8 || iVar26 + iVar9 * -8 < 0 != SBORROW4(iVar26,iVar9 * 8)) {
          if (iStack0000004c == 0) {
            FUN_0c058394();
            iVar12 = FUN_0c054b80();
            if (iVar12 < 0) {
              return -3;
            }
            goto LAB_0c0504fe;
          }
          if (in_stack_0000006c == 0) {
            FUN_0c058394();
            iVar12 = FUN_0c054b80();
            if (iVar12 < 0) {
              return -3;
            }
            goto LAB_0c05042c;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            FUN_0c058394();
          }
          FUN_0c058394();
          iVar12 = FUN_0c054b80();
          if (iVar12 < 0) {
            return -3;
          }
          iVar23 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar23 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c0c7898(pbStack00000084 + iVar12,pbStack00000084 + iVar9,iVar6);
            iVar23 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar26 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((iStack0000004c != 0) && (in_stack_0000006c == 0)) goto LAB_0c05042c;
          iVar23 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c04f266;
      }
      iVar9 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar8 = *(int *)(unaff_r10 + 0xc4);
      iVar26 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar23 = 1000;
      if (iVar9 < 400) goto LAB_0c04f27a;
    }
    bVar10 = (cVar25 + -2) * '\b';
  }
  bVar10 = bVar10 | ((char)in_stack_00000048 + -0x4d) * ' ';
LAB_0c04f2b2:
  if (iVar8 == 2) {
    bVar10 = bVar10 | 4;
  }
  *in_stack_00000034 = bVar10;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (in_stack_00000050 == 0) {
    uVar19 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar19 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar19;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar26 == iStack0000005c * 8 ||
      iVar26 + iStack0000005c * -8 < 0 != SBORROW4(iVar26,iStack0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (iStack0000004c == 0)) && (2 < iVar12)) {
      pbVar20 = in_stack_00000034 + iVar12 + 1;
      do {
        pbVar20 = pbVar20 + -1;
        if (*pbVar20 != 0) break;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 2);
    }
  }
  else {
    iVar12 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar12 = iVar6 + 1 + iVar12;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar12;
  }
  iVar6 = FUN_0c04dcb0(in_stack_00000034,iVar12,in_stack_0000002c);
  if (iVar6 != 0) {
    return -3;
  }
  return in_stack_0000002c;
}


