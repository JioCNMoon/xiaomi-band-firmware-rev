// FUN_0c126a5c @ 0xc126a5c  (thumb)

int FUN_0c126a5c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  short *psVar10;
  undefined2 *puVar11;
  short sVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int unaff_r6;
  int unaff_r7;
  int iVar20;
  int iVar21;
  int iVar22;
  int unaff_r10;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  bool bVar27;
  undefined4 unaff_s16;
  uint uStack00000000;
  undefined4 *puStack00000008;
  int iStack00000010;
  undefined4 *puStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  int iStack00000024;
  int iStack00000028;
  int iStack00000034;
  undefined4 uStack00000038;
  int iStack0000003c;
  int in_stack_00000050;
  int in_stack_00000054;
  undefined4 in_stack_00000058;
  int in_stack_0000005c;
  uint in_stack_00000060;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  int in_stack_00000088;
  int in_stack_0000008c;
  undefined4 in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  int in_stack_000000ac;
  int iStack000000b0;
  int in_stack_000000b8;
  undefined4 in_stack_000000bc;
  int iStack000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  short in_stack_000000d4;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_0000010c;
  
  iStack00000010 = param_3 - param_1;
  iStack000000b0 = param_4;
  if (param_4 != 0) {
    if ((in_stack_00000050 < 2) ||
       (iStack00000010 + (in_stack_00000050 + 2) * -8 < 0 !=
        SBORROW4(iStack00000010,(in_stack_00000050 + 2) * 8))) {
      iStack000000b0 = 0;
    }
    else {
      iStack00000010 = iStack00000010 + -8;
      iStack000000b0 = 8;
    }
  }
  iVar17 = 0;
  iStack00000028 = in_stack_00000050;
  iStack0000001c = in_stack_00000058;
  iStack00000020 = in_stack_0000007c + (-unaff_r7 & 3U) + unaff_r7;
  iVar5 = unaff_r7 + (-unaff_r7 & 3U);
  uStack00000000 = in_stack_000000cc;
  iVar20 = in_stack_0000007c + (-iStack00000020 & 3U) + iStack00000020;
  iStack00000020 = iStack00000020 + (-iStack00000020 & 3U);
  puStack00000014 = &stack0x0000010c;
  puStack00000008 = &stack0x000000ec;
  iStack00000024 = in_stack_0000006c;
  iStack00000034 = 0;
  uStack00000038 = 0;
  iStack00000018 = iVar5;
  iStack0000003c = iVar20;
  iStack000000c0 = iStack00000020;
  uVar2 = FUN_0c11a724(in_stack_00000080,in_stack_00000060,in_stack_00000054,in_stack_000000bc);
  puStack00000008 = (undefined4 *)in_stack_0000006c;
  uStack00000000 = in_stack_00000058;
  FUN_0c121440(in_stack_00000080,in_stack_00000060,in_stack_00000054,in_stack_0000005c);
  do {
    iVar18 = iVar17 * 4;
    iVar17 = iVar17 + 1;
    func_0x0c1962bc(*(int *)(&stack0x000000f4 + iVar18),
                    *(int *)(&stack0x000000f4 + iVar18) + in_stack_00000078 * 4,
                    (in_stack_000000ac + in_stack_00000074 / 2) * 4);
  } while (iVar17 < in_stack_00000068);
  uVar23 = in_stack_00000070 * in_stack_0000006c;
  uVar9 = iVar20 + uVar23;
  iVar17 = (uVar9 & 1) + in_stack_00000078 * in_stack_0000006c * 2 + uVar9;
  iVar18 = (uVar9 & 1) + uVar9;
  iStack00000018 = in_stack_000000c4;
  puStack00000014 = (undefined4 *)in_stack_000000c8;
  iStack00000024 = in_stack_000000a8;
  iStack00000028 = in_stack_0000008c * 0x40 - iStack000000b0;
  iStack00000034 = in_stack_00000050;
  iStack00000020 = in_stack_000000ec;
  iStack0000001c = in_stack_000000f0;
  iStack0000003c = unaff_r10 + 0x28;
  iVar21 = in_stack_0000005c + in_stack_0000007c;
  iVar22 = in_stack_0000005c + in_stack_0000007c * 2;
  uStack00000000 = iVar18;
  puStack00000008 = (undefined4 *)iVar20;
  iStack00000010 = iVar5;
  uStack00000038 = uVar2;
  FUN_0c12465c(0,in_stack_00000080,in_stack_00000060,in_stack_00000054);
  if (iStack000000b0 == 0) {
    iStack00000010 = in_stack_0000006c;
    puStack00000008 =
         (undefined4 *)
         (in_stack_00000088 -
         (*(int *)(unaff_r6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r6 + 0x1c)))));
    uStack00000000 = in_stack_00000058;
    FUN_0c1214a8(in_stack_00000080,in_stack_00000060,in_stack_00000054,in_stack_0000005c);
  }
  else {
    iVar24 = FUN_0c11a6b8();
    iStack00000010 = in_stack_0000006c;
    puStack00000008 =
         (undefined4 *)
         (in_stack_00000088 -
         (*(int *)(unaff_r6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r6 + 0x1c)))));
    uStack00000000 = in_stack_00000058;
    FUN_0c1214a8(in_stack_00000080,in_stack_00000060,in_stack_00000054,in_stack_0000005c);
    if (iVar24 != 0) {
      puStack00000008 = (undefined4 *)in_stack_00000060;
      iStack00000010 = in_stack_0000005c;
      uStack00000000 = in_stack_0000006c;
      iStack00000024 = *(undefined4 *)(unaff_r10 + 0x24);
      iStack00000020 = *(undefined4 *)(unaff_r10 + 0x28);
      puStack00000014 = (undefined4 *)iVar21;
      iStack00000018 = iVar22;
      iStack0000001c = iVar5;
      FUN_0c123570(in_stack_00000080,iVar18,iVar20,in_stack_00000050);
    }
  }
  if ((in_stack_000000b8 != 0) && (0 < (int)uVar23)) {
    if (uVar23 - 1 < 3) {
      uVar9 = 0;
    }
    else {
      puVar13 = (undefined4 *)
                (unaff_r10 +
                (in_stack_0000009c + (in_stack_00000098 + in_stack_00000068) * 4 + 0x16) * 4);
      puVar7 = puVar13;
      do {
        puVar15 = puVar7 + 1;
        *puVar7 = 0x90009000;
        puVar7 = puVar15;
      } while (puVar15 != puVar13 + (uVar23 >> 1));
      uVar9 = uVar23 & 0xfffffffe;
      if ((uVar23 & 1) == 0) goto LAB_0c126c58;
    }
    *(undefined2 *)(in_stack_0000005c + uVar9 * 2) = 0x9000;
    if (uVar23 - (uVar9 + 1) != 0 && (int)(uVar9 + 1) <= (int)uVar23) {
      iVar5 = uVar9 * 2 + in_stack_0000005c;
      *(undefined2 *)(iVar5 + 2) = 0x9000;
      if (uVar23 - (uVar9 + 2) != 0 && (int)(uVar9 + 2) <= (int)uVar23) {
        *(undefined2 *)(iVar5 + 4) = 0x9000;
      }
    }
  }
LAB_0c126c58:
  iStack0000001c = in_stack_000000b8;
  puStack00000008 = (undefined4 *)in_stack_0000006c;
  iStack00000010 = in_stack_00000084;
  uStack00000000 = in_stack_00000060;
  puStack00000014 = (undefined4 *)in_stack_00000050;
  iStack00000020 = *(undefined4 *)(unaff_r10 + 0x24);
  iStack00000018 = *(undefined4 *)(unaff_r10 + 0x10);
  iStack00000024 = iVar17;
  FUN_0c125fbc(in_stack_00000080,iVar18,&stack0x000000fc,in_stack_0000005c);
  iVar5 = 0;
  do {
    while( true ) {
      iVar18 = *(int *)(unaff_r10 + 0x3c);
      iVar20 = *(int *)(unaff_r10 + 0x40);
      if (iVar18 < 0xf) {
        iVar18 = 0xf;
      }
      if (iVar20 < 0xf) {
        iVar20 = 0xf;
      }
      iStack00000018 = in_stack_00000074;
      iStack0000001c = *(undefined4 *)(unaff_r10 + 0x24);
      *(int *)(unaff_r10 + 0x3c) = iVar18;
      *(int *)(unaff_r10 + 0x40) = iVar20;
      puStack00000008 = (undefined4 *)(int)*(short *)(unaff_r10 + 0x44);
      puStack00000014 = *(undefined4 **)(in_stack_00000080 + 0x34);
      iStack00000010 = *(undefined4 *)(unaff_r10 + 0x48);
      uStack00000000 = *(int *)(in_stack_00000080 + 0x24);
      FUN_0c1204f0(*(undefined4 *)(&stack0x000000fc + iVar5 * 4));
      if (in_stack_00000050 == 0) break;
      iStack0000001c = *(undefined4 *)(unaff_r10 + 0x24);
      iStack00000018 = in_stack_00000074;
      iVar20 = *(int *)(&stack0x000000fc + iVar5 * 4) + *(int *)(in_stack_00000080 + 0x24) * 4;
      uStack00000000 = in_stack_00000078 - *(int *)(in_stack_00000080 + 0x24);
      puStack00000014 = *(undefined4 **)(in_stack_00000080 + 0x34);
      iStack00000010 = in_stack_00000090;
      puStack00000008 = (undefined4 *)in_stack_00000094;
      iVar5 = iVar5 + 1;
      FUN_0c1204f0(iVar20,iVar20,*(undefined4 *)(unaff_r10 + 0x3c));
      if (in_stack_00000068 <= iVar5) goto LAB_0c126d46;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < in_stack_00000068);
LAB_0c126d46:
  *(undefined4 *)(unaff_r10 + 0x40) = *(undefined4 *)(unaff_r10 + 0x3c);
  *(undefined2 *)(unaff_r10 + 0x46) = *(undefined2 *)(unaff_r10 + 0x44);
  *(undefined4 *)(unaff_r10 + 0x3c) = unaff_s16;
  *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r10 + 0x48);
  *(short *)(unaff_r10 + 0x44) = (short)in_stack_00000094;
  *(undefined4 *)(unaff_r10 + 0x48) = in_stack_00000090;
  if (in_stack_00000050 != 0) {
    *(undefined4 *)(unaff_r10 + 0x40) = unaff_s16;
    *(short *)(unaff_r10 + 0x46) = (short)in_stack_00000094;
    *(undefined4 *)(unaff_r10 + 0x4c) = in_stack_00000090;
  }
  if (in_stack_0000006c == 1) {
    func_0x0c196304(in_stack_0000005c + in_stack_00000070 * 2,in_stack_0000005c,
                    in_stack_00000070 << 1);
  }
  if (in_stack_00000084 == 0) {
    func_0x0c196304(iVar22,iVar21,in_stack_0000007c);
    func_0x0c196304(iVar21,in_stack_0000005c,in_stack_0000007c);
    if (9 < *(int *)(unaff_r10 + 0x34)) {
      in_stack_000000d4 = 0x400;
    }
    if (0 < in_stack_00000070) {
      psVar6 = (short *)(iVar22 + in_stack_0000007c + -2);
      psVar10 = (short *)(in_stack_0000005c + -2);
      do {
        psVar6 = psVar6 + 1;
        psVar10 = psVar10 + 1;
        iVar5 = (int)*psVar6 + (int)in_stack_000000d4;
        if ((int)*psVar10 <= (int)*psVar6 + (int)in_stack_000000d4) {
          iVar5 = (int)*psVar10;
        }
        *psVar6 = (short)iVar5;
      } while (psVar10 != (short *)(in_stack_0000007c + -2 + in_stack_0000005c));
    }
  }
  else if (0 < in_stack_00000070) {
    psVar10 = (short *)(iVar21 + -2);
    psVar6 = (short *)(in_stack_0000005c + -2);
    do {
      psVar6 = psVar6 + 1;
      psVar10 = psVar10 + 1;
      sVar12 = *psVar6;
      if (*psVar10 <= *psVar6) {
        sVar12 = *psVar10;
      }
      *psVar10 = sVar12;
    } while (psVar6 != (short *)(in_stack_0000007c + -2 + in_stack_0000005c));
  }
  if (0 < (int)in_stack_00000060) {
    bVar1 = false;
    iVar5 = 0;
    goto LAB_0c126dcc;
  }
  if (in_stack_00000070 <= in_stack_00000054) {
LAB_0c126f5c:
    *(undefined4 *)(unaff_r10 + 0x28) = *(undefined4 *)(unaff_r6 + 0x1c);
    puStack00000008 = (undefined4 *)(unaff_r10 + 0x50);
    uStack00000000 = *(undefined4 *)(unaff_r10 + 0x10);
    iStack00000010 = iVar17;
    FUN_0c1262d4(&stack0x000000fc,in_stack_000000a4,in_stack_00000078,in_stack_00000068);
    uVar2 = *(undefined4 *)(unaff_r6 + 0x1c);
    iVar5 = *(int *)(unaff_r6 + 0x14);
    *(undefined4 *)(unaff_r10 + 0x34) = 0;
    if (in_stack_00000088 < iVar5 - (0x20 - LZCOUNT(uVar2))) {
      return -3;
    }
    if (*(int *)(unaff_r6 + 0x2c) != 0) {
      *(undefined4 *)(unaff_r10 + 0x2c) = 1;
    }
    return in_stack_000000a0 / *(int *)(unaff_r10 + 0x10);
  }
  bVar1 = false;
  iVar5 = 0;
  do {
    uVar23 = in_stack_00000070 - in_stack_00000054;
    uVar9 = (uint)(9 < uVar23 - 1);
    iVar18 = in_stack_00000054 + iVar5;
    iVar20 = iVar18 + (in_stack_00000070 + (in_stack_00000098 + in_stack_00000068) * 4 +
                      in_stack_0000009c) * 2;
    if (in_stack_00000070 <= in_stack_00000054) {
      uVar9 = 0;
    }
    iVar24 = (in_stack_0000009c + (in_stack_00000098 + in_stack_00000068) * 4) * 2;
    iVar25 = iVar24 + 0x2d + iVar18;
    iVar19 = (iVar20 + 0x2c) * 2;
    if (iVar19 + iVar25 * -2 == 0) {
      uVar9 = 0;
    }
    uVar3 = in_stack_0000007c + iVar20 * 2 + iVar25 * -2 + 0x58;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (((uVar3 & uVar9) == 0) || (in_stack_0000007c == -2)) {
      puVar4 = (undefined2 *)(in_stack_0000005c + iVar18 * 2);
      puVar8 = (undefined2 *)(iVar22 + iVar18 * 2);
      puVar11 = (undefined2 *)(iVar21 + iVar18 * 2);
      iVar5 = in_stack_00000054;
      do {
        iVar5 = iVar5 + 1;
        *puVar4 = 0;
        *puVar8 = 0x9000;
        *puVar11 = 0x9000;
        puVar4 = puVar4 + 1;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar5 < in_stack_00000070);
    }
    else {
      uVar9 = 0;
      if (in_stack_00000070 <= in_stack_00000054) {
        uVar23 = 1;
      }
      puVar7 = (undefined4 *)(iVar20 * 2 + in_stack_0000007c + 0x58 + unaff_r10);
      puVar13 = (undefined4 *)(unaff_r10 + (iVar24 + 0x2c + iVar18) * 2);
      puVar15 = (undefined4 *)(iVar19 + unaff_r10);
      do {
        uVar9 = uVar9 + 1;
        *puVar13 = 0;
        *puVar7 = 0x90009000;
        *puVar15 = 0x90009000;
        puVar7 = puVar7 + 1;
        puVar13 = puVar13 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar9 != uVar23 >> 1);
      if ((uVar23 & 0xfffffffe) != uVar23) {
        iVar5 = iVar5 + in_stack_00000054 + (uVar23 & 0xfffffffe);
        *(undefined2 *)(in_stack_0000005c + iVar5 * 2) = 0;
        *(undefined2 *)(iVar22 + iVar5 * 2) = 0x9000;
        *(undefined2 *)(iVar21 + iVar5 * 2) = 0x9000;
      }
    }
    do {
      if (bVar1) goto LAB_0c126f5c;
      bVar1 = true;
      iVar5 = in_stack_00000070;
      if ((int)in_stack_00000060 < 1) {
        if (in_stack_00000070 <= in_stack_00000054) goto LAB_0c126f5c;
        break;
      }
LAB_0c126dcc:
      iVar18 = iVar5 + (in_stack_00000070 + (in_stack_00000098 + in_stack_00000068) * 4 +
                       in_stack_0000009c) * 2;
      iVar24 = (in_stack_0000009c + (in_stack_00000098 + in_stack_00000068) * 4) * 2;
      iVar20 = iVar24 + 0x2d + iVar5;
      uVar9 = iVar20 * 2;
      uVar23 = in_stack_0000007c + iVar18 * 2 + iVar20 * -2 + 0x58;
      iVar20 = (iVar18 + 0x2c) * 2;
      if (uVar23 != 0) {
        uVar23 = 1;
      }
      bVar27 = SBORROW4(uVar9,iVar20);
      iVar19 = uVar9 + (iVar18 + 0x2c) * -2;
      bVar26 = iVar19 != 0;
      if (bVar26) {
        bVar27 = SBORROW4(in_stack_00000060,10);
        iVar19 = in_stack_00000060 - 10;
      }
      if ((bVar26 && in_stack_00000060 != 10) && iVar19 < 0 == bVar27) {
        uVar9 = 1;
      }
      if ((!bVar26 || in_stack_00000060 == 10) || iVar19 < 0 != bVar27) {
        uVar9 = 0;
      }
      if (((uVar23 & uVar9) == 0) || (in_stack_0000007c == -2)) {
        iVar18 = 0;
        iVar20 = iVar5 + 0x7fffffff;
        puVar4 = (undefined2 *)(in_stack_0000005c + iVar20 * 2);
        puVar8 = (undefined2 *)(iVar22 + iVar20 * 2);
        puVar11 = (undefined2 *)(iVar21 + iVar20 * 2);
        do {
          iVar18 = iVar18 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = 0;
          puVar8 = puVar8 + 1;
          *puVar8 = 0x9000;
          puVar11 = puVar11 + 1;
          *puVar11 = 0x9000;
        } while (iVar18 < (int)in_stack_00000060);
      }
      else {
        uVar9 = in_stack_00000060;
        if ((int)in_stack_00000060 < 1) {
          uVar9 = 1;
        }
        puVar14 = (undefined4 *)(iVar20 + unaff_r10);
        puVar7 = (undefined4 *)(iVar18 * 2 + in_stack_0000007c + 0x58 + unaff_r10);
        puVar13 = (undefined4 *)(unaff_r10 + (iVar24 + 0x2c + iVar5) * 2);
        puVar15 = puVar14;
        do {
          *puVar13 = 0;
          *puVar7 = 0x90009000;
          puVar16 = puVar15 + 1;
          *puVar15 = 0x90009000;
          puVar7 = puVar7 + 1;
          puVar13 = puVar13 + 1;
          puVar15 = puVar16;
        } while (puVar16 != puVar14 + (uVar9 >> 1));
        if ((uVar9 & 1) != 0) {
          iVar20 = (uVar9 & 0xfffffffe) + iVar5;
          *(undefined2 *)(in_stack_0000005c + iVar20 * 2) = 0;
          *(undefined2 *)(iVar22 + iVar20 * 2) = 0x9000;
          *(undefined2 *)(iVar21 + iVar20 * 2) = 0x9000;
        }
      }
    } while (in_stack_00000070 <= in_stack_00000054);
  } while( true );
}


