/* Hr @ 0xc05430c */

int Hr(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  uint *puVar18;
  int *piVar19;
  int iVar20;
  byte *pbVar21;
  int *piVar22;
  uint *puVar23;
  int iVar24;
  int unaff_r11;
  int iVar25;
  uint uVar26;
  uint *puStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int *piStack00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int iStack00000024;
  int iStack00000028;
  int iStack0000002c;
  int iStack00000030;
  int *piStack00000034;
  int iStack00000038;
  int in_stack_0000003c;
  int iStack00000040;
  uint uStack00000044;
  int iStack00000048;
  uint uStack0000004c;
  int iStack00000050;
  int iStack00000054;
  int in_stack_00000058;
  int iStack0000005c;
  int iStack00000060;
  int in_stack_00000064;
  int in_stack_00000094;
  int *in_stack_00000098;
  int *in_stack_0000009c;
  int *in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  int in_stack_000000b4;
  uint in_stack_000000b8;
  undefined4 in_stack_000000bc;
  int in_stack_000000c0;
  int in_stack_000000c4;
  int in_stack_000000c8;
  
  uStack0000004c = (uint)*(byte *)(param_3 + (param_4 - param_1));
  if (in_stack_00000018 < (int)uStack0000004c) {
    iStack0000005c = 0;
    uStack0000004c = 0;
  }
  else {
    in_stack_00000018 = in_stack_00000018 - uStack0000004c;
    if (in_stack_00000018 < 8) {
      iStack0000005c = 0;
    }
    else {
      in_stack_00000018 = in_stack_00000018 + -8;
      iStack0000005c = 8;
    }
  }
  iStack00000054 = (-param_2 & 3U) + in_stack_0000003c * 4 + param_2;
  iStack00000050 = param_2 + (-param_2 & 3U);
  iVar20 = (-iStack00000054 & 3U) + in_stack_0000003c * 4 + iStack00000054;
  iStack00000054 = iStack00000054 + (-iStack00000054 & 3U);
  iVar25 = (-iVar20 & 3U) + in_stack_0000003c * 4 + iVar20;
  iVar20 = iVar20 + (-iVar20 & 3U);
  iVar25 = iVar25 + (-iVar25 & 3U);
  if (in_stack_00000014 < in_stack_00000020) {
    iStack0000000c = in_stack_000000b4 * 8;
    piVar19 = (int *)(iVar20 + (in_stack_00000014 + 0x3fffffff) * 4);
    piVar17 = (int *)(iVar25 + (in_stack_00000014 + 0x3fffffff) * 4);
    iVar3 = (in_stack_00000020 - in_stack_00000014) + -1;
    iVar11 = in_stack_00000014 << 1;
    do {
      iVar7 = iVar11 + 2;
      iVar10 = ((((int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar7) -
                 (int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar11)) * 3 <<
                (in_stack_000000b8 & 0xff)) << 3) >> 4;
      if (iVar10 + in_stack_000000b4 * -8 < 0 != SBORROW4(iVar10,iStack0000000c)) {
        iVar10 = iStack0000000c;
      }
      piVar19 = piVar19 + 1;
      *piVar19 = iVar10;
      iVar10 = (int)(iVar3 * ((in_stack_00000094 + -5) - in_stack_000000b8) *
                             in_stack_000000b4 *
                             ((int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar7) -
                             (int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar11)) <<
                    (in_stack_000000b8 + 3 & 0xff)) >> 6;
      piVar17 = piVar17 + 1;
      *piVar17 = iVar10;
      iVar3 = iVar3 + -1;
      if ((int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar7) -
          (int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar11) << (in_stack_000000b8 & 0xff)
          == 1) {
        *piVar17 = iVar10 + in_stack_000000b4 * -8;
      }
      iVar11 = iVar7;
    } while (iVar3 != -1);
  }
  else {
    iStack0000000c = in_stack_000000b4 << 3;
  }
  iStack00000028 = in_stack_00000014 << 1;
  iStack00000008 = 1;
  piStack00000010 = (int *)(iVar20 + in_stack_00000020 * 4);
  iStack00000060 = *(int *)(in_stack_0000001c + 0x28);
  iVar20 = in_stack_00000020 + -1;
  iStack00000048 = in_stack_00000020 * 4;
  iStack0000002c = iStack00000060 + -1;
  iStack00000038 = in_stack_00000020 * 2;
code_r0x0c053a5c:
  do {
    iVar11 = iStack00000008 + iStack0000002c >> 1;
    puStack00000004 = (uint *)0x0;
    if (in_stack_00000014 < in_stack_00000020) {
      psVar4 = (short *)(*(int *)(in_stack_0000001c + 0x18) + iStack00000038);
      bVar2 = false;
      pbVar8 = (byte *)(iVar11 * in_stack_0000003c + iVar20 + 1 + *(int *)(in_stack_0000001c + 0x2c)
                       );
      pbVar21 = (byte *)(*(int *)(in_stack_0000001c + 0x2c) + in_stack_00000014 +
                        iVar11 * in_stack_0000003c);
      puStack00000004 = (uint *)0x0;
      iVar3 = iVar20 * 4;
      piVar19 = (int *)(in_stack_00000058 + in_stack_00000020 * 4);
      piVar17 = piStack00000010;
      do {
        while( true ) {
          sVar1 = *psVar4;
          psVar4 = psVar4 + -1;
          pbVar8 = pbVar8 + -1;
          uVar12 = (int)((uint)*pbVar8 * in_stack_000000b4 * ((int)sVar1 - (int)*psVar4) <<
                        (in_stack_000000b8 & 0xff)) >> 2;
          if (0 < (int)uVar12) {
            uVar12 = uVar12 + *(int *)(iVar25 + iVar3);
            uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
          }
          piVar19 = piVar19 + -1;
          iVar10 = uVar12 + *piVar19;
          piVar17 = piVar17 + -1;
          if ((iVar10 < *piVar17) && (!bVar2)) break;
          bVar2 = true;
          if (*(int *)(unaff_r11 + iVar3) < iVar10) {
            iVar10 = *(int *)(unaff_r11 + iVar3);
          }
          puStack00000004 = (uint *)((int)puStack00000004 + iVar10);
          iVar3 = iVar3 + -4;
          if (pbVar21 == pbVar8) goto code_r0x0c053b14;
        }
        if (iStack0000000c <= iVar10) {
          puStack00000004 = (uint *)((int)puStack00000004 + iStack0000000c);
        }
        iVar3 = iVar3 + -4;
      } while (pbVar21 != pbVar8);
    }
code_r0x0c053b14:
    if ((int)puStack00000004 <= in_stack_00000018) {
      iStack00000008 = iVar11 + 1;
      iVar11 = iStack00000008;
      if (iStack0000002c < iStack00000008) break;
      goto code_r0x0c053a5c;
    }
    iStack0000002c = iVar11 + -1;
    iVar11 = iStack00000008;
  } while (iStack00000008 <= iStack0000002c);
  if (in_stack_00000014 < in_stack_00000020) {
    iStack00000008 = iVar11 + -1;
    iVar10 = in_stack_00000014 + 0x3fffffff;
    iVar3 = iVar10 * 4 + 4;
    piVar19 = (int *)(in_stack_00000058 + iVar3);
    piVar17 = (int *)(iVar25 + iVar3);
    puVar18 = (uint *)(iStack00000050 + iVar10 * 4);
    puStack00000004 = (uint *)(iStack00000054 + iVar10 * 4);
    iVar25 = in_stack_00000014;
    iStack0000002c = in_stack_00000014;
    iVar3 = iStack00000060;
    while( true ) {
      iVar10 = in_stack_000000b4 *
               ((int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar25 * 2 + 2) -
               (int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar25 * 2));
      uVar12 = (int)(iVar10 * (uint)*(byte *)(*(int *)(in_stack_0000001c + 0x2c) +
                                              iStack00000008 * in_stack_0000003c + iVar25) <<
                    (in_stack_000000b8 & 0xff)) >> 2;
      if (iVar11 < iVar3) {
        uVar13 = (int)(iVar10 * (uint)*(byte *)(*(int *)(in_stack_0000001c + 0x2c) +
                                                in_stack_0000003c * iVar11 + iVar25) <<
                      (in_stack_000000b8 & 0xff)) >> 2;
      }
      else {
        uVar13 = *(uint *)(unaff_r11 + iVar25 * 4);
      }
      if (0 < (int)uVar12) {
        uVar12 = uVar12 + *piVar17 & ~((int)(uVar12 + *piVar17) >> 0x1f);
      }
      if (0 < (int)uVar13) {
        uVar13 = uVar13 + *piVar17 & ~((int)(uVar13 + *piVar17) >> 0x1f);
      }
      iVar3 = *piVar19;
      if (0 < iStack00000008) {
        uVar12 = uVar12 + iVar3;
      }
      uVar13 = (uVar13 + iVar3) - uVar12;
      puVar18 = puVar18 + 1;
      *puVar18 = uVar12;
      puStack00000004 = puStack00000004 + 1;
      *puStack00000004 = uVar13 & ~((int)uVar13 >> 0x1f);
      if (0 < iVar3) {
        iStack0000002c = iVar25;
      }
      iVar25 = iVar25 + 1;
      piVar19 = piVar19 + 1;
      piVar17 = piVar17 + 1;
      if (in_stack_00000020 == iVar25) break;
      iVar3 = *(int *)(in_stack_0000001c + 0x28);
    }
  }
  else {
    iStack0000002c = in_stack_00000014;
    iStack00000008 = iVar11;
  }
  iVar11 = 0;
  piVar19 = (int *)(iStack00000054 + iStack00000048);
  piStack00000034 = (int *)(iStack00000050 + iStack00000048);
  uStack00000044 = (uint)(1 < in_stack_000000b4);
  iStack00000030 = 6;
  iVar25 = 0x40;
  iStack00000040 = in_stack_000000b8 << 3;
  do {
    iVar3 = iVar11 + iVar25 >> 1;
    iVar10 = 0;
    if (in_stack_00000014 < in_stack_00000020) {
      bVar2 = false;
      iStack00000008 = 0;
      piVar17 = piVar19;
      iVar7 = iVar20;
      piVar5 = piStack00000010;
      puStack00000004 = (uint *)piStack00000034;
      do {
        while( true ) {
          piVar17 = piVar17 + -1;
          puStack00000004 = (uint *)((int *)puStack00000004 + -1);
          piVar5 = piVar5 + -1;
          iVar10 = *puStack00000004 + (iVar3 * *piVar17 >> 6);
          if ((iVar10 < *piVar5) && (!bVar2)) break;
          iVar15 = *(int *)(unaff_r11 + iVar7 * 4);
          iVar7 = iVar7 + -1;
          if (iVar15 < iVar10) {
            iVar10 = iVar15;
          }
          iStack00000008 = iStack00000008 + iVar10;
          bVar2 = true;
          iVar10 = iStack00000008;
          if (iVar7 == in_stack_00000014 + -1) goto code_r0x0c053cec;
        }
        if (iStack0000000c <= iVar10) {
          iStack00000008 = iStack00000008 + iStack0000000c;
        }
        iVar7 = iVar7 + -1;
        iVar10 = iStack00000008;
      } while (iVar7 != in_stack_00000014 + -1);
    }
code_r0x0c053cec:
    if (iVar10 <= in_stack_00000018) {
      iVar11 = iVar3;
      iVar3 = iVar25;
    }
    iVar25 = iVar3;
    iStack00000030 = iStack00000030 + -1;
  } while (iStack00000030 != 0);
  iVar25 = 0;
  if (in_stack_00000014 < in_stack_00000020) {
    piVar17 = (int *)(unaff_r11 + iStack00000048);
    piVar5 = (int *)(in_stack_000000a8 + iStack00000048);
    iVar25 = 0;
    bVar2 = false;
    iVar3 = iVar20;
    piVar16 = piStack00000010;
    piVar22 = piStack00000034;
    do {
      piVar19 = piVar19 + -1;
      piVar22 = piVar22 + -1;
      iVar7 = *piVar22 + (*piVar19 * iVar11 >> 6);
      piVar16 = piVar16 + -1;
      iVar10 = iVar7;
      if (iVar7 < *piVar16) {
        if ((!bVar2) && (iVar10 = iStack0000000c, iVar7 < iStack0000000c)) {
          iVar10 = 0;
        }
      }
      else {
        bVar2 = true;
      }
      piVar17 = piVar17 + -1;
      iVar3 = iVar3 + -1;
      if (*piVar17 <= iVar10) {
        iVar10 = *piVar17;
      }
      piVar5 = piVar5 + -1;
      *piVar5 = iVar10;
      iVar25 = iVar25 + iVar10;
    } while (iVar3 != in_stack_00000014 + -1);
  }
  iStack00000030 = 0;
  uVar12 = uStack0000004c;
  if (iStack0000002c < iVar20) {
    iVar11 = iStack00000048 + in_stack_000000a8;
    iStack00000024 = iRam0c053e74 - in_stack_00000014;
    iStack00000008 = iStack0000000c + 8;
    while( true ) {
      iVar3 = iVar20 * 2;
      iVar10 = *(int *)(in_stack_0000001c + 0x18);
      iVar15 = iVar3 + 2;
      iVar7 = iVar20 + 1;
      uVar13 = (int)*(short *)(iVar10 + iVar15) - (int)*(short *)(iVar10 + iStack00000028);
      uVar26 = in_stack_00000018 - iVar25;
      if (uVar13 < 0x101) {
        uVar14 = (uint)((ulonglong)(uVar26 >> (0x1fU - LZCOUNT(-uVar13 & uVar13) & 0xff)) *
                        (ulonglong)
                        *(uint *)(iRam0c054358 +
                                 (uVar13 >> (0x20U - LZCOUNT(-uVar13 & uVar13) & 0xff)) * 4) >> 0x20
                       );
        if (uVar13 <= uVar26 - uVar14 * uVar13) {
          uVar14 = uVar14 + 1;
        }
      }
      else {
        uVar14 = uVar26 / uVar13;
      }
      iVar6 = (int)*(short *)(iVar10 + iVar15) - (int)*(short *)(iVar10 + iVar3);
      iVar9 = (uVar26 - uVar14 * uVar13) -
              ((int)*(short *)(iVar10 + iVar3) - (int)*(short *)(iVar10 + iStack00000028));
      iVar10 = *(int *)(iVar11 + -4);
      iVar24 = iVar6 * uVar14 + iVar10;
      if (-1 < iVar9) {
        iVar24 = iVar24 + iVar9;
      }
      piStack00000010 = piStack00000010 + -1;
      iVar9 = *piStack00000010;
      if (*piStack00000010 < iStack00000008) {
        iVar9 = iStack00000008;
      }
      if (iVar9 <= iVar24) {
        if (in_stack_000000c0 == 0) {
          iVar10 = func_0x0c053464(in_stack_000000bc,1);
          if (iVar10 != 0) {
            iStack00000024 = iVar7;
            iStack00000038 = iVar15;
            if (uVar12 != 0) goto code_r0x0c053eae;
            goto code_r0x0c0541ae;
          }
        }
        else {
          if (iVar7 < 0x12) {
            iVar10 = 0;
          }
          else if (iVar20 < in_stack_000000c4) {
            iVar10 = 7;
          }
          else {
            iVar10 = 9;
          }
          if ((iVar7 <= in_stack_00000014 + 2) ||
             ((((iVar10 * iVar6 << (in_stack_000000b8 & 0xff)) << 3) >> 4 < iVar24 &&
              (iVar20 <= in_stack_000000c8)))) {
            func_0x0c05af5c(in_stack_000000bc,1);
            iStack00000038 = iVar15;
            iStack00000024 = iVar7;
            if (uVar12 != 0) goto code_r0x0c054140;
            goto code_r0x0c0541ae;
          }
          func_0x0c05af5c(in_stack_000000bc,0,1);
        }
        iVar10 = *(int *)(iVar11 + -4);
        iVar25 = iVar25 + 8;
        iVar24 = iVar24 + -8;
      }
      iVar25 = iVar25 - (iVar10 + uVar12);
      if (uVar12 != 0) {
        uVar12 = (uint)*(byte *)(iStack00000024 + iVar20);
        iVar25 = iVar25 + uVar12;
      }
      if (iVar24 < iStack0000000c) {
        *(undefined4 *)(iVar11 + -4) = 0;
      }
      else {
        *(int *)(iVar11 + -4) = iStack0000000c;
        iVar25 = iVar25 + iStack0000000c;
      }
      if (iStack0000002c == iVar20 + -1) break;
      iVar11 = iVar11 + -4;
      iVar20 = iVar20 + -1;
    }
  }
  else {
    iStack00000024 = in_stack_00000020;
    iVar20 = iStack00000024;
    iVar3 = iStack00000038;
  }
  uStack0000004c = uVar12;
  iStack00000038 = iVar3;
  iStack00000024 = iVar20;
  in_stack_00000018 = in_stack_00000018 + in_stack_00000064;
  if (uStack0000004c == 0) {
code_r0x0c0541ae:
    iVar20 = 0;
    *in_stack_00000098 = 0;
code_r0x0c053ec2:
    if (iVar20 <= in_stack_00000014) goto code_r0x0c053eca;
code_r0x0c05416c:
    if (iStack0000005c != 0) {
      if (in_stack_000000c0 == 0) {
        iVar20 = func_0x0c053464(in_stack_000000bc,1);
        *in_stack_0000009c = iVar20;
      }
      else {
        func_0x0c05af5c(in_stack_000000bc,*in_stack_0000009c,1);
      }
      goto code_r0x0c053ed8;
    }
  }
  else {
    if (in_stack_000000c0 == 0) {
code_r0x0c053eae:
      iVar20 = func_0x0c053600(in_stack_000000bc,(iStack00000024 + 1) - in_stack_00000014);
      iVar20 = iVar20 + in_stack_00000014;
      *in_stack_00000098 = iVar20;
      goto code_r0x0c053ec2;
    }
code_r0x0c054140:
    iVar20 = *in_stack_00000098;
    if (iStack00000024 <= *in_stack_00000098) {
      iVar20 = iStack00000024;
    }
    *in_stack_00000098 = iVar20;
    func_0x0c05b0e8(in_stack_000000bc,iVar20 - in_stack_00000014,
                    (iStack00000024 + 1) - in_stack_00000014);
    if (in_stack_00000014 < *in_stack_00000098) goto code_r0x0c05416c;
code_r0x0c053eca:
    in_stack_00000018 = in_stack_00000018 + iStack0000005c;
  }
  *in_stack_0000009c = 0;
code_r0x0c053ed8:
  uVar12 = in_stack_00000018 - iVar25;
  iVar20 = *(int *)(in_stack_0000001c + 0x18);
  uVar13 = (int)*(short *)(iVar20 + iStack00000038) - (int)*(short *)(iVar20 + iStack00000028);
  if (uVar13 < 0x101) {
    uVar26 = (uint)((ulonglong)(uVar12 >> (0x1fU - LZCOUNT(-uVar13 & uVar13) & 0xff)) *
                    (ulonglong)
                    *(uint *)(iRam0c054358 +
                             (uVar13 >> (0x20U - LZCOUNT(-uVar13 & uVar13) & 0xff)) * 4) >> 0x20);
    if (uVar13 <= uVar12 - uVar26 * uVar13) {
      uVar26 = uVar26 + 1;
    }
  }
  else {
    uVar26 = uVar12 / uVar13;
  }
  if (in_stack_00000014 < iStack00000024) {
    iVar11 = uVar12 - uVar26 * uVar13;
    iVar25 = in_stack_00000014 + 1;
    iVar10 = in_stack_00000014 * 4;
    iVar3 = iVar25 * 2;
    *(uint *)(in_stack_000000a8 + in_stack_00000014 * 4) =
         uVar26 * ((int)*(short *)(iVar20 + iVar25 * 2) - (int)*(short *)(iVar20 + iStack00000028))
         + *(int *)(in_stack_000000a8 + in_stack_00000014 * 4);
    if (iVar25 < iStack00000024) {
      piVar19 = (int *)(in_stack_000000a8 + in_stack_00000014 * 4);
      iVar20 = iVar25;
      iVar7 = iVar3;
      do {
        piVar19 = piVar19 + 1;
        psVar4 = (short *)(*(int *)(in_stack_0000001c + 0x18) + iVar7);
        iVar7 = iVar7 + 2;
        iVar20 = iVar20 + 1;
        *piVar19 = uVar26 * ((int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar7) -
                            (int)*psVar4) + *piVar19;
      } while (iVar20 != iStack00000024);
    }
    piVar17 = (int *)(iVar10 + -4 + in_stack_000000a8);
    iVar20 = in_stack_00000014;
    piVar19 = piVar17;
    do {
      piVar19 = piVar19 + 1;
      iVar7 = iVar20 * 2;
      iVar20 = iVar20 + 1;
      iVar7 = (int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar3) -
              (int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iVar7);
      if (iVar11 <= iVar7) {
        iVar7 = iVar11;
      }
      iVar3 = iVar3 + 2;
      *piVar19 = *piVar19 + iVar7;
      iVar11 = iVar11 - iVar7;
    } while (iVar20 != iStack00000024);
    iVar20 = 0;
    puVar18 = (uint *)(in_stack_000000ac + iVar10);
    puVar23 = (uint *)(iVar10 + in_stack_000000b0);
    iVar11 = in_stack_00000014;
    do {
      in_stack_00000014 = iVar25;
      piVar17 = piVar17 + 1;
      iVar25 = *piVar17 + iVar20;
      iVar3 = (int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iStack00000028 + 2) -
              (int)*(short *)(*(int *)(in_stack_0000001c + 0x18) + iStack00000028) <<
              (in_stack_000000b8 & 0xff);
      if (iVar3 < 2) {
        uVar12 = iVar25 - iStack0000000c & ~(iVar25 - iStack0000000c >> 0x1f);
        *piVar17 = iVar25 - uVar12;
        *puVar18 = 0;
        *puVar23 = 1;
      }
      else {
        uVar13 = iVar3 * in_stack_000000b4;
        uVar12 = iVar25 - *(int *)(unaff_r11 + iVar11 * 4);
        uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
        iVar25 = iVar25 - uVar12;
        *piVar17 = iVar25;
        if (in_stack_000000b4 == 2) {
          if (iVar3 == 2) {
            iVar10 = (*(short *)(*(int *)(in_stack_0000001c + 0x30) + iStack00000028) +
                     iStack00000040) * 4;
            iVar11 = (iVar10 >> 1) + -0x54;
            goto code_r0x0c05422a;
          }
          if ((*in_stack_0000009c == 0) && (iVar11 < *in_stack_00000098)) {
            uVar13 = uVar13 + 1;
          }
          puStack00000004 = (uint *)(uVar13 << 3);
          iVar10 = uVar13 * (*(short *)(*(int *)(in_stack_0000001c + 0x30) + iStack00000028) +
                            iStack00000040);
          iVar11 = uVar13 * -0x15 + (iVar10 >> 1);
        }
        else {
          iVar10 = uVar13 * (*(short *)(*(int *)(in_stack_0000001c + 0x30) + iStack00000028) +
                            iStack00000040);
          iVar11 = uVar13 * -0x15 + (iVar10 >> 1);
          if (iVar3 == 2) {
code_r0x0c05422a:
            puStack00000004 = (uint *)(uVar13 * 8);
            iVar11 = iVar11 + ((int)puStack00000004 >> 2);
          }
          else {
            puStack00000004 = (uint *)(uVar13 * 8);
          }
        }
        iVar3 = iVar25 + iVar11;
        if ((int)(iVar3 + uVar13 * -0x10) < 0 == SBORROW4(iVar3,uVar13 * 0x10)) {
          if ((int)(iVar3 + uVar13 * -0x18) < 0 != SBORROW4(iVar3,uVar13 * 0x18)) {
            iVar11 = iVar11 + (iVar10 >> 3);
            iVar3 = iVar25 + iVar11;
          }
        }
        else {
          iVar11 = iVar11 + (iVar10 >> 2);
          iVar3 = iVar25 + iVar11;
        }
        uVar26 = iVar3 + uVar13 * 4;
        uVar26 = uVar26 & ~((int)uVar26 >> 0x1f);
        if (uVar13 < 0x101) {
          uVar14 = (uint)((ulonglong)(uVar26 >> (0x1fU - LZCOUNT(-uVar13 & uVar13) & 0xff)) *
                          (ulonglong)
                          *(uint *)(iRam0c054358 +
                                   (uVar13 >> (0x20U - LZCOUNT(-uVar13 & uVar13) & 0xff)) * 4) >>
                         0x20);
          if (uVar13 <= uVar26 - uVar14 * uVar13) {
            uVar14 = uVar14 + 1;
          }
        }
        else {
          uVar14 = uVar26 / uVar13;
        }
        uVar14 = uVar14 >> 3;
        *puVar18 = uVar14;
        iVar25 = *piVar17 >> 3;
        if (uVar14 * in_stack_000000b4 - iVar25 != 0 && iVar25 <= (int)(uVar14 * in_stack_000000b4))
        {
          uVar14 = (*piVar17 >> (uStack00000044 & 0xff)) >> 3;
        }
        if (7 < (int)uVar14) {
          uVar14 = 8;
        }
        *puVar18 = uVar14;
        *puVar23 = (uint)(*piVar17 + iVar11 <= (int)((int)puStack00000004 * uVar14));
        *piVar17 = *piVar17 + *puVar18 * in_stack_000000b4 * -8;
      }
      if (uVar12 == 0) {
        iVar20 = 0;
      }
      else {
        iVar11 = uVar12 - iVar20;
        iVar25 = (int)uVar12 >> (uStack00000044 + 3 & 0xff);
        iVar20 = 8 - *puVar18;
        if (iVar20 <= iVar25) {
          iVar25 = iVar20;
        }
        iVar3 = iVar25 * in_stack_000000b4;
        iVar20 = uVar12 + iVar3 * -8;
        *puVar18 = *puVar18 + iVar25;
        *puVar23 = (uint)(iVar11 == iVar3 * 8 ||
                         iVar11 + iVar3 * -8 < 0 != SBORROW4(iVar11,iVar3 * 8));
      }
      puVar18 = puVar18 + 1;
      puVar23 = puVar23 + 1;
      if (in_stack_00000014 == iStack00000024) goto code_r0x0c054270;
      iStack00000028 = in_stack_00000014 << 1;
      iVar25 = in_stack_00000014 + 1;
      iVar11 = in_stack_00000014;
    } while( true );
  }
  iVar20 = 0;
code_r0x0c054270:
  *in_stack_000000a4 = iVar20;
  if (in_stack_00000014 < in_stack_00000020) {
    iVar20 = in_stack_00000014 + 0x3fffffff;
    piVar19 = (int *)(in_stack_000000a8 + iVar20 * 4);
    piVar17 = (int *)(in_stack_000000ac + iVar20 * 4);
    puVar18 = (uint *)(in_stack_000000b0 + iVar20 * 4);
    do {
      piVar19 = piVar19 + 1;
      in_stack_00000014 = in_stack_00000014 + 1;
      piVar17 = piVar17 + 1;
      *piVar17 = (*piVar19 >> (uStack00000044 & 0xff)) >> 3;
      *piVar19 = 0;
      puVar18 = puVar18 + 1;
      *puVar18 = (uint)(*piVar17 < 1);
    } while (in_stack_00000020 != in_stack_00000014);
  }
  return iStack00000024;
}

