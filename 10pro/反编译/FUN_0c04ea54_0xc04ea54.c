// FUN_0c04ea54 @ 0xc04ea54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c04ea54(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  undefined4 uVar20;
  int iVar21;
  short *psVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  char cVar27;
  int iVar28;
  int unaff_r8;
  short sVar29;
  int unaff_r10;
  int unaff_r11;
  int iVar30;
  uint uVar31;
  int in_stack_0000002c;
  int in_stack_00000030;
  byte *in_stack_00000034;
  int iStack00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  int iStack00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int iStack00000054;
  int in_stack_00000058;
  int in_stack_00000060;
  uint in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int iStack00000078;
  int iStack0000007c;
  int iStack00000080;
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
  int in_stack_00000140;
  undefined4 in_stack_00000160;
  short *psVar19;
  
  *(int *)(unaff_r10 + 0xf4) = param_4;
  iStack00000048 = param_4;
  if (param_3 == 1000) {
    iStack00000054 = *(int *)(unaff_r10 + 0x90);
    iVar7 = iStack00000054 >> 0x1f;
    iVar21 = iStack00000054 / 0x32;
    if (unaff_r8 <= iVar21) goto LAB_0c04f3c2;
LAB_0c04ea86:
    iVar12 = iStack00000054 * 3;
    iVar13 = iVar12 / 0x32;
    if (unaff_r8 <= iVar13) {
      if (*(int *)(unaff_r10 + 0xfc) == 0) goto LAB_0c04f8cc;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000006c = 1;
      in_stack_00000070 = 1;
      goto LAB_0c04eab6;
    }
  }
  else {
    if (param_3 == 0x3e9) {
      *(undefined4 *)(unaff_r10 + 0xe4) = 1000;
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar7 = iStack00000054 >> 0x1f;
      iVar21 = iStack00000054 / 0x32;
      goto LAB_0c04ea86;
    }
    iStack00000048 = 0x44d;
    iStack00000054 = *(int *)(unaff_r10 + 0x90);
    iVar7 = iStack00000054 >> 0x1f;
    iVar21 = iStack00000054 / 0x32;
    if (iVar21 < unaff_r8) goto LAB_0c04f45c;
LAB_0c04f3c2:
    iVar12 = iStack00000054 * 3;
    iVar13 = iVar12 / 0x32;
    if (unaff_r8 <= iVar13) {
      if (*(int *)(unaff_r10 + 0xfc) == 0) {
        if (param_3 == 0x3ea) {
          iStack00000080 = in_stack_0000002c;
          iStack0000007c = *(int *)(unaff_r10 + 0xa0);
          in_stack_0000004c = 0;
          iStack00000078 = 0;
        }
        else {
LAB_0c04f8cc:
          if (in_stack_0000004c != 0) goto LAB_0c04eab6;
          iStack00000078 = in_stack_0000004c;
          iStack0000007c = *(int *)(unaff_r10 + 0xa0);
          iStack00000080 = in_stack_0000002c;
        }
      }
      else {
        *(undefined4 *)(unaff_r10 + 0xfc) = 0;
        if (param_3 == 0x3ea) {
          in_stack_0000004c = 0;
          iStack00000080 = in_stack_0000002c;
          iStack0000007c = *(int *)(unaff_r10 + 0xa0);
          in_stack_0000006c = 1;
          iStack00000078 = 0;
          in_stack_00000070 = 1;
        }
        else {
          in_stack_0000006c = 1;
          in_stack_00000070 = 1;
LAB_0c04eab6:
          iVar21 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
          iStack0000007c = *(int *)(unaff_r10 + 0xa0);
          iVar7 = ((in_stack_0000002c * 4 - iVar21) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar21;
          if (iVar7 < 0) {
            iVar7 = iVar7 + 7;
          }
          iVar21 = ((iVar21 * (200 - unaff_r11) + iStack0000007c) * 3) / 0xc80;
          iStack00000078 = iVar7 >> 3;
          if (iVar21 <= iVar7 >> 3) {
            iStack00000078 = iVar21;
          }
          if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
            in_stack_0000004c = iStack00000078;
            if (iStack00000078 != 0) {
              in_stack_0000004c = 1;
            }
            if (0x100 < iStack00000078) {
              iStack00000078 = 0x101;
            }
            iStack00000080 = in_stack_0000002c - iStack00000078;
          }
          else {
            iStack00000078 = 0;
            iStack00000080 = in_stack_0000002c;
            in_stack_0000004c = 0;
          }
        }
      }
      pbVar8 = in_stack_00000034 + 1;
      iVar12 = in_stack_0000002c + -1;
      FUN_0c05acfc(&stack0x000000ac,pbVar8,iVar12);
      iVar21 = *(int *)(unaff_r10 + 0x70);
      iVar13 = in_stack_00000040 + unaff_r8;
      uVar14 = in_stack_00000044 + (in_stack_00000044 & 1) + iVar21 * iVar13 * 2;
      iVar7 = in_stack_00000044 + (in_stack_00000044 & 1);
      func_0x0c0c79b0(iVar7,unaff_r10 +
                            (iVar21 * (*(int *)(unaff_r10 + 0xac) - in_stack_00000040) + 0x8c) * 2,
                      in_stack_00000040 * iVar21 * 2);
      if (*(int *)(unaff_r10 + 0xe4) == 0x3ea) {
        iVar21 = FUN_0c06b0f8(0x3c);
        iVar21 = iVar21 << 8;
      }
      else {
        iVar21 = *(int *)(in_stack_00000060 + 8);
      }
      iVar21 = (int)((uint6)((int6)(iVar21 - *(int *)(unaff_r10 + 0xcc)) * 0x3d7 +
                            (int6)*(int *)(unaff_r10 + 0xcc) * 0x10000) >> 0x10);
      *(int *)(unaff_r10 + 0xcc) = iVar21;
      sVar5 = FUN_0c06a714(iVar21 >> 8);
      if (*(int *)(unaff_r10 + 0x6c) == 0x800) {
        iVar9 = (sVar5 * 0x9a7) / (*(int *)(unaff_r10 + 0x90) / 1000);
        in_stack_000000a0 = iVar9 * -0x1d7 + 0x10000000;
        in_stack_000000a4 = (iVar9 * 0x1d7 + -0x10000000) * 2;
        iVar21 = in_stack_000000a0 >> 6;
        lVar3 = (longlong)iVar21 *
                (longlong)
                (int)(((uint)((longlong)iVar9 * (longlong)iVar9) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar9 * (longlong)iVar9) >> 0x20) * 0x10000 +
                     -0x800000);
        in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
        in_stack_0000009c =
             ((uint)((longlong)iVar21 * (longlong)iVar21) >> 0x10) +
             (int)((ulonglong)((longlong)iVar21 * (longlong)iVar21) >> 0x20) * 0x10000;
        in_stack_000000a8 = in_stack_000000a0;
        if (*(int *)(unaff_r10 + 0x70) == 1) {
          FUN_0c06565c(in_stack_00000030,&stack0x000000a0,&stack0x00000098,unaff_r10 + 0xd4);
        }
        else {
          FUN_0c06572c();
        }
      }
      else {
        iVar21 = *(int *)(unaff_r10 + 0x70);
        uVar31 = 0x1f - LZCOUNT(*(int *)(unaff_r10 + 0x90) / 9);
        if (0 < iVar21) {
          iVar28 = iVar7 + in_stack_00000040 * iVar21 * 2;
          iVar25 = (1 << (uVar31 & 0xff)) >> 1;
          iVar30 = 0;
          iVar9 = unaff_r10;
          do {
            iVar6 = 0;
            iVar24 = 0;
            do {
              while( true ) {
                iVar15 = *(short *)(in_stack_00000030 + iVar6) * 0x4000 - *(int *)(iVar9 + 0xd4);
                iVar16 = iVar15 - *(int *)(iVar9 + 0xd8);
                *(int *)(iVar9 + 0xd4) =
                     (iVar25 + iVar15 >> (uVar31 & 0xff)) + *(int *)(iVar9 + 0xd4);
                iVar17 = iVar16 + 0x2000;
                *(int *)(iVar9 + 0xd8) =
                     (iVar25 + iVar16 >> (uVar31 & 0xff)) + *(int *)(iVar9 + 0xd8);
                iVar15 = iVar17 >> 0xe;
                if (iVar17 < 0x20000000) break;
                iVar24 = iVar24 + 1;
                *(undefined2 *)(iVar28 + iVar6) = 0x7fff;
                iVar6 = iVar6 + iVar21 * 2;
                if (unaff_r8 == iVar24) goto LAB_0c04ec6c;
              }
              if (iVar15 < -0x7fff) {
                uVar11 = 0x8001;
              }
              else {
                uVar11 = (undefined2)iVar15;
              }
              iVar24 = iVar24 + 1;
              *(undefined2 *)(iVar28 + iVar6) = uVar11;
              iVar6 = iVar6 + iVar21 * 2;
            } while (unaff_r8 != iVar24);
LAB_0c04ec6c:
            iVar30 = iVar30 + 1;
            iVar28 = iVar28 + 2;
            in_stack_00000030 = in_stack_00000030 + 2;
            iVar9 = iVar9 + 8;
          } while (iVar21 != iVar30);
        }
      }
      iVar21 = *(int *)(unaff_r10 + 0xe4);
      if (iVar21 == 0x3ea) {
        iVar9 = 0x7fff;
      }
      else {
        iVar9 = (iStack0000007c * unaff_r8) / (iStack00000054 << 3);
        if (iStack00000080 <= iVar9) {
          iVar9 = iStack00000080;
        }
        iVar9 = unaff_r11 * (iVar9 + -1);
        iStack0000007c = iVar9 * 8;
        if (iVar21 == 0x3e9) {
          iStack00000054 = *(int *)(unaff_r10 + 0x90);
          iStack00000038 = *(int *)(unaff_r10 + 0x94);
          iStack0000007c =
               isExtensible(iStack0000007c,iStack00000048,unaff_r8 * 0x32 - iStack00000054 == 0,
                            iStack00000038);
          iVar25 = *(int *)(unaff_r10 + 0x104);
          *(int *)(unaff_r10 + 0x24) = iStack0000007c;
          if (iVar25 != 0) goto LAB_0c04ecde;
          uVar31 = iStack0000007c + iVar9 * -8;
          uVar26 = (int)(uVar31 * 0x10000) >> 0x1a;
          if (0x1d < ((uVar26 & 0xffff) + 0xf & 0xffff)) goto LAB_0c04fd54;
          sVar5 = (short)(((int)(((uVar31 & 0xffff) + (uVar26 & 0xffff) * -0x400) * 0x100000) >>
                          0x14) << 4);
          iVar9 = (int)(short)((short)((int)sVar5 *
                                       (int)(short)((short)((int)sVar5 *
                                                            (int)(short)((short)(sVar5 * 0x27dc >>
                                                                                0xf) + 0x39e3) >>
                                                           0xf) + 0x5914) >> 0xf) + 0x3fff);
          if ((int)(-uVar26 - 2) < 1) {
            iVar9 = iVar9 << (uVar26 + 2 & 0xff);
          }
          else {
            iVar9 = iVar9 >> (-uVar26 - 2 & 0xff);
          }
          iVar9 = (int)(short)(0x7fff - (short)(iVar9 >> 1));
LAB_0c04fd58:
          in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        }
        else {
          iVar25 = *(int *)(unaff_r10 + 0x104);
          *(int *)(unaff_r10 + 0x24) = iStack0000007c;
          if (iVar25 == 0) {
            iStack00000054 = *(int *)(unaff_r10 + 0x90);
            iVar9 = 0x7fff;
            in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
            iStack00000038 = *(int *)(unaff_r10 + 0x94);
          }
          else {
            iStack00000054 = *(int *)(unaff_r10 + 0x90);
            iStack00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c04ecde:
            if ((iStack00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c04fd54:
              iVar9 = 0x7fff;
              goto LAB_0c04fd58;
            }
            iVar9 = *(int *)(unaff_r10 + 0xf4);
            if (iVar9 == 0x44d) {
              sStack0000008c = 8000;
              iStack00000080 = 0xd;
            }
            else {
              iStack00000080 = iVar9;
              if (iVar9 != 0x44e) {
                iStack00000080 = 0x11;
              }
              sStack0000008c = 12000;
              if (iVar9 != 0x44e) {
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
              iVar28 = 0;
              psVar22 = (short *)(iVar25 + iStack00000080 * 2);
              iVar25 = 0;
              do {
                psVar18 = psVar22 + -iStack00000080;
                do {
                  while( true ) {
                    psVar19 = psVar18 + 1;
                    iVar30 = (int)*psVar18;
                    psVar18 = psVar19;
                    if (-0x800 < iVar30) break;
                    iVar25 = iVar25 + -0x800;
                    if (psVar22 == psVar19) goto LAB_0c04ed86;
                  }
                  iVar6 = iVar30;
                  if (0x1ff < iVar30) {
                    iVar6 = 0x200;
                  }
                  if (0 < iVar30) {
                    iVar6 = iVar6 >> 1;
                  }
                  iVar25 = iVar25 + iVar6;
                } while (psVar22 != psVar19);
LAB_0c04ed86:
                iVar28 = iVar28 + 0x15;
                psVar22 = psVar22 + 0x15;
              } while (iVar28 != in_stack_00000030 * 0x15);
              sVar5 = (short)(iVar25 / iStack00000080) * (short)in_stack_00000030 + 0xcd;
            }
            iVar28 = (int)sStack0000008c * (int)sVar5 + 0x200 >> 10;
            iVar25 = (iStack0000007c * -2) / 3;
            if (iVar25 < iVar28) {
              iVar25 = iVar28;
            }
            if (iVar9 - 0x450U < 2) {
              iVar9 = 0x7fff;
              *(int *)(unaff_r10 + 0x24) = (iVar25 * 3) / 5 + iStack0000007c;
            }
            else {
              iVar9 = 0x7fff;
              *(int *)(unaff_r10 + 0x24) = iVar25 + iStack0000007c;
            }
          }
        }
        iVar25 = iStack00000054;
        *(int *)(unaff_r10 + 8) = in_stack_00000030;
        *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc4);
        *(int *)(unaff_r10 + 0x20) = (unaff_r8 * 1000) / iStack00000054;
        if (iStack00000048 == 0x44d) {
          *(undefined4 *)(unaff_r10 + 0x1c) = 8000;
        }
        else {
          if (iStack00000048 == 0x44e) {
            uVar20 = 12000;
          }
          else {
            uVar20 = 16000;
          }
          *(undefined4 *)(unaff_r10 + 0x1c) = uVar20;
        }
        if (iVar21 == 0x3e9) {
          *(undefined4 *)(unaff_r10 + 0x14) = 16000;
          *(undefined4 *)(unaff_r10 + 0x18) = 16000;
        }
        else {
          *(undefined4 *)(unaff_r10 + 0x14) = 16000;
          *(undefined4 *)(unaff_r10 + 0x18) = 8000;
          if (iVar21 == 1000) {
            if (0x32 < unaff_r11) {
              in_stack_00000068 =
                   (uint)((ulonglong)_FUN_0c04f10c * (ulonglong)(uint)(in_stack_00000058 << 4) >>
                         0x21);
            }
            if ((int)in_stack_00000068 < 8000) {
              iVar30 = *(int *)(unaff_r10 + 0x1c);
              *(undefined4 *)(unaff_r10 + 0x14) = 12000;
              iVar28 = 12000;
              if (iVar30 < 0x2ee1) {
                iVar28 = iVar30;
              }
              *(int *)(unaff_r10 + 0x1c) = iVar28;
              if ((int)in_stack_00000068 < 7000) {
                if (7999 < iVar30) {
                  iVar30 = 8000;
                }
                *(int *)(unaff_r10 + 0x1c) = iVar30;
                *(undefined4 *)(unaff_r10 + 0x14) = 8000;
              }
            }
          }
        }
        *(uint *)(unaff_r10 + 0x3c) = (uint)(iStack00000038 == 0);
        iVar28 = iVar12 * 8;
        *(int *)(unaff_r10 + 0x40) = iVar28;
        if ((in_stack_0000004c == 0) || (iStack00000078 < 2)) {
          if (iStack00000038 == 0) {
            if (iVar21 == 0x3e9) goto LAB_0c04fc4a;
          }
          else if (iVar21 == 0x3e9) goto LAB_0c050084;
        }
        else {
          iVar28 = iVar28 - (iStack00000078 * 8 + 1);
          *(int *)(unaff_r10 + 0x40) = iVar28;
          if (iVar21 == 0x3e9) {
            iVar28 = iVar28 + -0x14;
            *(int *)(unaff_r10 + 0x40) = iVar28;
            if (iStack00000038 == 0) {
LAB_0c04fc4a:
              iVar25 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / iStack00000054;
              if (iVar25 <= iVar28) {
                iVar28 = iVar25;
              }
              *(int *)(unaff_r10 + 0x40) = iVar28;
            }
            else {
LAB_0c050084:
              iVar28 = isExtensible((iStack00000054 * iVar28) / unaff_r8,iStack00000048,
                                    unaff_r8 * 0x32 - iStack00000054 == 0,iStack00000038);
              *(int *)(unaff_r10 + 0x40) = (iVar28 * unaff_r8) / iVar25;
            }
          }
        }
        if (in_stack_00000070 != 0) {
          in_stack_000000a0 = 0;
          in_stack_00000030 =
               in_stack_00000030 *
               ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - iStack00000054 / 400);
          iVar28 = unaff_r10 + 0x118;
          iVar25 = iVar28 + in_stack_00000030 * 2;
          FUN_0c04dd74(iVar25,iVar25,0,0x7fff);
          func_0x0c0c7e28(iVar28,0,in_stack_00000030 * 2);
          FUN_0c0672e8(in_stack_00000060,unaff_r10 + 8,iVar28,*(undefined4 *)(unaff_r10 + 0xac));
          in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        }
        iVar25 = FUN_0c0672e8(in_stack_00000060,unaff_r10 + 8,
                              iVar7 + in_stack_00000040 * in_stack_00000030 * 2);
        if (iVar25 != 0) {
          return -3;
        }
        iVar25 = *(int *)(unaff_r10 + 0xe4);
        if (iVar25 == 1000) {
          iVar28 = *(int *)(unaff_r10 + 0x50);
          if (iVar28 == 8000) {
            iStack00000048 = 0x44d;
          }
          else if (iVar28 == 12000) {
            iStack00000048 = 0x44e;
          }
          else if (iVar28 == 16000) {
            iStack00000048 = 0x44f;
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
            iVar21 = 0;
            for (iVar7 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar7 < 400; iVar7 = iVar7 * 2) {
              iVar21 = iVar21 + 1;
            }
            if (iVar25 == 1000) {
              bVar10 = ((char)iStack00000048 + -0x4d) * ' ' | ((char)iVar21 + -2) * '\b';
            }
            else if (iVar25 == 0x3ea) {
              bVar10 = (byte)(iVar21 << 3) |
                       (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f))
                             << 5) | 0x80;
            }
            else {
              bVar10 = ((char)iVar21 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
            }
            if (*(int *)(unaff_r10 + 0xc4) == 2) {
              bVar10 = bVar10 | 4;
            }
            *in_stack_00000034 = bVar10;
            return 1;
          }
          iVar25 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
          iVar28 = ((in_stack_0000002c * 4 - iVar25) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar25;
          if (iVar28 < 0) {
            iVar28 = iVar28 + 7;
          }
          iVar25 = ((iVar25 * (200 - unaff_r11) + *(int *)(unaff_r10 + 0xa0)) * 3) / 0xc80;
          iStack00000078 = iVar28 >> 3;
          if (iVar25 <= iVar28 >> 3) {
            iStack00000078 = iVar25;
          }
          if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
            in_stack_0000004c = iStack00000078;
            if (iStack00000078 != 0) {
              in_stack_0000004c = 1;
            }
            if (0x100 < iStack00000078) {
              iStack00000078 = 0x101;
            }
          }
          else {
            in_stack_0000004c = 0;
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
        iVar6 = *(int *)(unaff_r10 + 0x70);
      }
      else {
        FUN_0c058394();
        FUN_0c058394();
        iVar25 = *(int *)(unaff_r10 + 0xe4);
        if (iVar25 == 0x3e9) {
          if (*(int *)(unaff_r10 + 0x94) != 0) {
            FUN_0c058394();
            FUN_0c058394();
            iVar25 = *(int *)(unaff_r10 + 0xe4);
            goto LAB_0c04fce2;
          }
          iVar6 = *(int *)(unaff_r10 + 0x70);
          iVar28 = *(int *)(unaff_r10 + 0x90);
          iVar30 = iVar6 * iVar28;
        }
        else {
          if (*(int *)(unaff_r10 + 0x94) != 0) {
            FUN_0c058394();
            FUN_0c058394();
            FUN_0c058394();
            iVar25 = *(int *)(unaff_r10 + 0xe4);
          }
LAB_0c04fce2:
          iVar6 = *(int *)(unaff_r10 + 0x70);
          iVar28 = *(int *)(unaff_r10 + 0x90);
          iVar30 = iVar28 * iVar6;
          if (iVar25 == 1000) goto LAB_0c04f01c;
        }
        in_stack_00000030 = (uVar14 & 1) + uVar14;
        if ((*(int *)(unaff_r10 + 0xe8) != iVar25) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          func_0x0c0c79b0(in_stack_00000030,
                          unaff_r10 +
                          (iVar6 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar28 / 400)
                          + 0x8c) * 2,iVar30 / 400 << 1);
          iVar6 = *(int *)(unaff_r10 + 0x70);
        }
      }
LAB_0c04f01c:
      iVar25 = *(int *)(unaff_r10 + 0xac);
      if (iVar6 * (iVar25 - iVar13) < 1) {
        func_0x0c0c79b0(unaff_r10 + 0x118,iVar7 + iVar6 * (iVar13 - iVar25) * 2,iVar6 * iVar25 * 2);
      }
      else {
        iVar25 = iVar6 * ((iVar25 - unaff_r8) - in_stack_00000040) * 2;
        func_0x0c0c7898(unaff_r10 + 0x118,unaff_r10 + (iVar6 * unaff_r8 + 0x8c) * 2,iVar25);
        func_0x0c0c79b0(iVar25 + 0x118 + unaff_r10,iVar7,iVar6 * iVar13 * 2);
      }
      if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar9 != 0x7fff)) {
        FUN_0c04dd74(iVar7,iVar7,(int)*(short *)(unaff_r10 + 0xd0),iVar9);
      }
      iVar13 = *(int *)(unaff_r10 + 0xe4);
      *(short *)(unaff_r10 + 0xd0) = (short)iVar9;
      if (iVar13 == 0x3e9) {
        if (*(int *)(unaff_r10 + 0xc4) == 1) {
          if (in_stack_0000003c < 24000) {
            in_stack_0000003c = 24000;
          }
          iVar9 = (in_stack_0000003c + -24000) * 2;
          if (0x3fff < iVar9) {
            iVar9 = 0x4000;
          }
          *(int *)(unaff_r10 + 0x5c) = iVar9;
          if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c0502d4;
        }
        else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
        goto LAB_0c0502de;
        iVar7 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04fece:
        iVar7 = iVar7 + 0x25;
        if (iVar7 != iVar12 * 8 && iVar7 + iVar12 * -8 < 0 == SBORROW4(iVar7,iVar12 * 8)) {
          iVar7 = 0;
          *(undefined4 *)(unaff_r10 + 0xfc) = 0;
          in_stack_0000004c = 0;
          goto LAB_0c050552;
        }
        Hkc(&stack0x000000ac,in_stack_0000004c,0xc);
LAB_0c04f114:
        if (in_stack_0000004c == 0) {
          iVar13 = *(int *)(unaff_r10 + 0xe4);
          goto LAB_0c04f120;
        }
        Hkc(&stack0x000000ac,in_stack_0000006c,1);
        iVar13 = *(int *)(unaff_r10 + 0xe4);
        if (iVar13 == 0x3e9) {
          iVar7 = iVar12 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
          if (iStack00000078 <= iVar7) {
            iVar7 = iStack00000078;
          }
          if (iVar7 < 2) {
            iVar7 = 2;
          }
          FUN_0c05b094(&stack0x000000ac,iVar7 + -2,0x100);
          iVar13 = *(int *)(unaff_r10 + 0xe4);
        }
        else {
          iVar7 = iVar12 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
          if (iStack00000078 <= iVar7) {
            iVar7 = iStack00000078;
          }
          if (iVar7 < 2) {
            iVar7 = 2;
          }
        }
LAB_0c04f12a:
        if ((iVar13 == 0x3ea) || (iVar13 != 1000)) goto LAB_0c050552;
        iVar13 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
        FUN_0c05b26c(&stack0x000000ac);
        iVar21 = iVar13;
      }
      else {
        if (in_stack_0000003c < 24000) {
          in_stack_0000003c = 24000;
        }
        iVar9 = (in_stack_0000003c + -24000) * 2;
        if (0x3fff < iVar9) {
          iVar9 = 0x4000;
        }
        *(int *)(unaff_r10 + 0x5c) = iVar9;
        if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c0502d4:
          if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c0502de:
            sVar5 = *(short *)(unaff_r10 + 200);
            iVar9 = *(int *)(unaff_r10 + 0x5c);
            if (sVar5 < 0x4000) {
LAB_0c050818:
              sVar29 = sVar5 * -2 + 0x7fff;
            }
            else {
              if (0x3fff < iVar9) goto LAB_0c04f0d8;
              if (sVar5 == 0x4000) {
                iVar21 = 0;
              }
              sVar29 = (short)iVar21;
              if (sVar5 != 0x4000) goto LAB_0c050818;
            }
            if ((short)iVar9 == 0x4000) {
              sVar5 = 0;
            }
            else {
              sVar5 = 0x7fff - (short)(iVar9 << 1);
            }
            iVar13 = 48000 / *(int *)(unaff_r10 + 0x90);
            psVar22 = *(short **)(in_stack_00000094 + 0x34);
            iVar21 = *(int *)(in_stack_00000094 + 4) / iVar13;
            if (iVar21 < 1) {
              iVar21 = 0;
              goto LAB_0c0503a0;
            }
            iVar9 = 0;
            do {
              sVar1 = *(short *)(iVar7 + iVar9 * 4);
              sVar2 = *(short *)(iVar7 + 2 + iVar9 * 4);
              sVar4 = (short)((int)*psVar22 * (int)*psVar22 >> 0xf);
              sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar29 +
                                                  (int)sVar4 * (int)sVar5 >> 0xf) *
                                     (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
              *(short *)(iVar7 + iVar9 * 4) = sVar1 - sVar4;
              *(short *)(iVar7 + 2 + iVar9 * 4) = sVar4 + sVar2;
              iVar9 = iVar9 + 1;
              psVar22 = psVar22 + iVar13;
            } while (iVar21 != iVar9);
            for (; iVar21 < unaff_r8; iVar21 = iVar21 + 1) {
LAB_0c0503a0:
              sVar29 = *(short *)(iVar7 + iVar21 * 4);
              sVar1 = *(short *)(iVar7 + 2 + iVar21 * 4);
              sVar2 = (short)((uint)((int)sVar5 * (int)(short)((int)sVar29 - (int)sVar1 >> 1) * 2)
                             >> 0x10);
              *(short *)(iVar7 + iVar21 * 4) = sVar29 - sVar2;
              *(short *)(iVar7 + 2 + iVar21 * 4) = sVar2 + sVar1;
            }
            iVar13 = *(int *)(unaff_r10 + 0xe4);
            *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
          }
        }
LAB_0c04f0d8:
        if (iVar13 != 0x3ea) {
          iVar7 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
          if (iVar13 == 0x3e9) goto LAB_0c04fece;
          iVar7 = iVar7 + 0x11;
          if (iVar7 == iVar12 * 8 || iVar7 + iVar12 * -8 < 0 != SBORROW4(iVar7,iVar12 * 8))
          goto LAB_0c04f114;
LAB_0c04f120:
          iVar7 = 0;
          *(undefined4 *)(unaff_r10 + 0xfc) = 0;
          in_stack_0000004c = 0;
          goto LAB_0c04f12a;
        }
        iVar7 = 0;
        *(undefined4 *)(unaff_r10 + 0xfc) = 0;
        in_stack_0000004c = 0;
LAB_0c050552:
        iVar21 = iVar12 - iVar7;
        app_demonstrate_data_init(&stack0x000000ac,iVar21);
        iVar13 = 0;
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
        iVar9 = *(int *)(unaff_r10 + 0xe4);
        if (iVar9 != 1000) goto LAB_0c04f19a;
        iVar9 = *(int *)(unaff_r10 + 0xc4);
        iVar21 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
        if (iVar21 < 400) {
          iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
          iVar25 = 1000;
          goto LAB_0c04f27a;
        }
        bVar10 = 0xf0;
        iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      }
      else {
        if (in_stack_0000006c == 0) {
          FUN_0c058394();
          iVar9 = *(int *)(unaff_r10 + 0xe4);
          if (iVar9 != 1000) goto LAB_0c04f19a;
LAB_0c05042c:
          FUN_0c058394();
          FUN_0c058394();
          FUN_0c058394();
          FUN_0c058394();
          FUN_0c058394();
          if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
            app_demonstrate_data_init(&stack0x000000ac,iVar13);
          }
          FUN_0c054b80();
          iVar21 = FUN_0c054b80();
          if (iVar21 < 0) {
            return -3;
          }
          FUN_0c058394();
LAB_0c0504fe:
          iVar25 = *(int *)(unaff_r10 + 0xe4);
          iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04f266:
          iVar9 = *(int *)(unaff_r10 + 0xc4);
          iVar21 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
          if (iVar21 < 400) {
LAB_0c04f27a:
            iVar30 = 0;
            do {
              iVar21 = iVar21 * 2;
              iVar30 = iVar30 + 1;
            } while (iVar21 < 400);
          }
          else {
            iVar30 = 0;
          }
          cVar27 = (char)iVar30;
          if (iVar25 != 1000) {
            if (iVar25 == 0x3ea) {
              bVar10 = (byte)(iVar30 << 3) |
                       (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f))
                             << 5) | 0x80;
            }
            else {
              bVar10 = (cVar27 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
            }
            goto LAB_0c04f2b2;
          }
        }
        else {
          cVar27 = '\0';
          FUN_0c058394();
          FUN_0c058394();
          FUN_0c058394();
          iVar9 = FUN_0c054b80();
          if (iVar9 < 0) {
            return -3;
          }
          FUN_0c058394();
          FUN_0c058394();
          FUN_0c058394();
          iVar9 = *(int *)(unaff_r10 + 0xe4);
          if (iVar9 != 1000) {
LAB_0c04f19a:
            if ((*(int *)(unaff_r10 + 0xe8) != iVar9) && (0 < *(int *)(unaff_r10 + 0xe8))) {
              FUN_0c058394();
              FUN_0c054b80();
              FUN_0c058394();
            }
            iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
            if (iVar28 == iVar21 * 8 || iVar28 + iVar21 * -8 < 0 != SBORROW4(iVar28,iVar21 * 8)) {
              if (in_stack_0000004c == 0) {
                FUN_0c058394();
                iVar13 = FUN_0c054b80();
                if (iVar13 < 0) {
                  return -3;
                }
                goto LAB_0c0504fe;
              }
              if (in_stack_0000006c == 0) {
                FUN_0c058394();
                iVar13 = FUN_0c054b80();
                if (iVar13 < 0) {
                  return -3;
                }
                goto LAB_0c05042c;
              }
              if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
                FUN_0c058394();
              }
              FUN_0c058394();
              iVar13 = FUN_0c054b80();
              if (iVar13 < 0) {
                return -3;
              }
              iVar25 = *(int *)(unaff_r10 + 0xe4);
              if ((iVar25 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
                func_0x0c0c7898(pbVar8 + iVar13,pbVar8 + iVar21,iVar7);
                iVar25 = *(int *)(unaff_r10 + 0xe4);
              }
              iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
            }
            else {
              if ((in_stack_0000004c != 0) && (in_stack_0000006c == 0)) goto LAB_0c05042c;
              iVar25 = *(int *)(unaff_r10 + 0xe4);
            }
            goto LAB_0c04f266;
          }
          iVar21 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
          iVar9 = *(int *)(unaff_r10 + 0xc4);
          iVar28 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
          iVar25 = 1000;
          if (iVar21 < 400) goto LAB_0c04f27a;
        }
        bVar10 = (cVar27 + -2) * '\b';
      }
      bVar10 = bVar10 | ((char)iStack00000048 + -0x4d) * ' ';
LAB_0c04f2b2:
      if (iVar9 == 2) {
        bVar10 = bVar10 | 4;
      }
      *in_stack_00000034 = bVar10;
      *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
      if (in_stack_00000050 == 0) {
        uVar20 = *(undefined4 *)(unaff_r10 + 0xe4);
      }
      else {
        uVar20 = 0x3ea;
      }
      *(undefined4 *)(unaff_r10 + 0xe8) = uVar20;
      *(int *)(unaff_r10 + 0xf0) = unaff_r8;
      *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
      *(undefined4 *)(unaff_r10 + 0x100) = 0;
      if (iVar28 == iVar12 * 8 || iVar28 + iVar12 * -8 < 0 != SBORROW4(iVar28,iVar12 * 8)) {
        if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == 0)) && (2 < iVar13)) {
          pbVar8 = in_stack_00000034 + iVar13 + 1;
          do {
            pbVar8 = pbVar8 + -1;
            if (*pbVar8 != 0) break;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 2);
        }
      }
      else {
        iVar13 = 1;
        in_stack_00000034[1] = 0;
        *(undefined4 *)(unaff_r10 + 0x89c) = 0;
      }
      iVar13 = iVar7 + 1 + iVar13;
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        return iVar13;
      }
      iVar7 = FUN_0c04dcb0(in_stack_00000034,iVar13,in_stack_0000002c);
      if (iVar7 != 0) {
        return -3;
      }
      return in_stack_0000002c;
    }
    if (param_3 != 1000) goto LAB_0c04f45c;
  }
  if ((iStack00000054 << 1) / 0x19 == unaff_r8) {
    iVar21 = (iStack00000054 / 0x19 + (iStack00000054 >> 0x1f)) - iVar7;
  }
  else {
    iVar7 = iVar12 * 0x51eb851f;
    if (iVar12 / 0x19 == unaff_r8) {
      iVar21 = iVar13;
    }
  }
LAB_0c04f45c:
  iVar12 = unaff_r8 / iVar21;
  if (iVar12 == 2) {
    iVar13 = 3;
  }
  else {
    iVar13 = iVar12 << 1;
  }
  if (((*(int *)(unaff_r10 + 0x94) == 0) && (*(int *)(unaff_r10 + 0xa4) != -1)) &&
     (iVar21 = (*(int *)(unaff_r10 + 0xa0) * 3) / ((iStack00000054 * 0x18) / (iVar12 * iVar21)),
     iVar21 <= in_stack_00000140)) {
    in_stack_00000140 = iVar21;
  }
  iVar21 = (in_stack_00000140 - iVar13) / iVar12;
  if (0x4fa < iVar21) {
    iVar21 = 0x4fb;
  }
  iVar13 = iVar21 * iVar12 + iVar12 + in_stack_00000044;
  iVar13 = iVar13 + (300U - iVar13 & 299);
  FUN_0c04d8f4(iVar13,iVar7);
  uVar23 = *(undefined4 *)(unaff_r10 + 0x88);
  iVar7 = *(int *)(unaff_r10 + 0x44);
  *(undefined4 *)(unaff_r10 + 0x88) = *(undefined4 *)(unaff_r10 + 0xe4);
  uVar20 = *(undefined4 *)(unaff_r10 + 0x80);
  *(undefined4 *)(unaff_r10 + 0x80) = *(undefined4 *)(unaff_r10 + 0xf4);
  iStack00000048 = *(undefined4 *)(unaff_r10 + 0x78);
  *(undefined4 *)(unaff_r10 + 0x78) = *(undefined4 *)(unaff_r10 + 0xc4);
  if (iVar7 == 0) {
    *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  }
  else {
    *(undefined4 *)(unaff_r10 + 0x78) = 1;
  }
  if (0 < iVar12) {
    iVar9 = iVar12 + -1;
    if (in_stack_00000050 == 0) {
      iVar25 = 0;
      do {
        *(undefined4 *)(unaff_r10 + 0x44) = 0;
        *(uint *)(unaff_r10 + 0x898) = (uint)(iVar25 < iVar9);
        iVar28 = FUN_0c04e4ec();
        iVar25 = iVar25 + 1;
        if (iVar28 < 0) {
          return -3;
        }
        iVar28 = FSc(iVar13,in_stack_00000044);
        in_stack_00000044 = in_stack_00000044 + iVar21 + 1;
        if (iVar28 < 0) {
          return -3;
        }
      } while (iVar12 != iVar25);
    }
    else {
      iVar25 = 0;
      do {
        *(undefined4 *)(unaff_r10 + 0x44) = 0;
        iVar28 = iVar9;
        if (iVar25 == iVar9) {
          iVar28 = 0x3ea;
        }
        if (iVar25 == iVar9) {
          *(int *)(unaff_r10 + 0x88) = iVar28;
        }
        *(uint *)(unaff_r10 + 0x898) = (uint)(iVar25 < iVar9);
        iVar28 = FUN_0c04e4ec();
        iVar25 = iVar25 + 1;
        if (iVar28 < 0) {
          return -3;
        }
        iVar28 = FSc(iVar13,in_stack_00000044);
        in_stack_00000044 = in_stack_00000044 + iVar21 + 1;
        if (iVar28 < 0) {
          return -3;
        }
      } while (iVar12 != iVar25);
    }
  }
  iVar21 = FUN_0c04d988(iVar13,0,iVar12,in_stack_00000034);
  if (iVar21 < 0) {
    return -3;
  }
  *(undefined4 *)(unaff_r10 + 0x88) = uVar23;
  *(undefined4 *)(unaff_r10 + 0x80) = uVar20;
  *(int *)(unaff_r10 + 0x78) = iStack00000048;
  *(int *)(unaff_r10 + 0x44) = iVar7;
  return iVar21;
}


