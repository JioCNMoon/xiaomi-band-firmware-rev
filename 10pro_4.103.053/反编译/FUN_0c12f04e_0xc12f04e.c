// FUN_0c12f04e @ 0xc12f04e  (thumb)

uint FUN_0c12f04e(int *param_1,int param_2,int param_3,short param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  short *psVar9;
  short *psVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  short sVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  char *pcVar24;
  char *pcVar25;
  short unaff_r4;
  ushort uVar26;
  int iVar27;
  int unaff_r5;
  int *unaff_r6;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined4 uVar30;
  uint uVar31;
  int unaff_r7;
  int *piVar32;
  int unaff_r8;
  short *psVar33;
  int unaff_r9;
  short in_r12;
  int in_lr;
  int *piVar34;
  short in_stack_0000000c;
  int iStack00000014;
  uint uStack00000018;
  undefined1 *puStack0000001c;
  short *psStack00000020;
  short *psStack00000024;
  short *psStack00000028;
  byte *pbStack0000002c;
  uint in_stack_0000003c;
  char *in_stack_00000040;
  int iStack00000048;
  int iStack0000004c;
  int iStack00000050;
  int iStack00000054;
  short sStack00000058;
  undefined2 uStack0000005a;
  undefined2 uStack0000005c;
  undefined2 uStack0000005e;
  short sStack00000060;
  undefined2 uStack00000062;
  undefined2 uStack00000064;
  undefined2 uStack00000066;
  uint uStack00000068;
  uint uStack0000006c;
  uint uStack00000070;
  uint uStack00000074;
  uint uStack00000078;
  uint uStack0000007c;
  uint uStack00000080;
  uint uStack00000084;
  uint uStack00000088;
  uint in_stack_0000008c;
  uint in_stack_00000090;
  uint in_stack_00000094;
  uint in_stack_00000098;
  uint in_stack_0000009c;
  uint in_stack_000000a0;
  uint in_stack_000000a4;
  int in_stack_000001b0;
  int in_stack_000001b4;
  short in_stack_000001c0;
  undefined4 auStack_1fef0 [20];
  undefined4 auStack_1fea0 [32680];
  
  while( true ) {
    *unaff_r6 = param_3;
    *param_1 = param_2;
    iVar13 = unaff_r5;
    sVar16 = param_4;
    if (unaff_r7 == 10) break;
    while( true ) {
      unaff_r4 = unaff_r4 + 0x400;
      unaff_r5 = iVar13 + 1;
      unaff_r7 = unaff_r7 + 1;
      unaff_r6 = unaff_r6 + 1;
      param_1 = param_1 + 1;
      param_4 = sVar16 + 0x400;
      if (0 < unaff_r5) break;
      sVar16 = sVar16 + 0x4cc;
      if (unaff_r5 == 0) {
        sVar16 = param_4;
        sVar11 = 0;
      }
      else {
        sVar11 = unaff_r4;
        if (iVar13 == -2) {
          sVar16 = (short)unaff_r7 * 0x400;
        }
      }
      *unaff_r6 = (int)sVar11 * (int)in_r12 >> 0x10;
      *param_1 = (int)sVar16 * (int)in_r12 >> 0x10;
      iVar13 = unaff_r5;
      sVar16 = param_4;
    }
    param_2 = (int)param_4 * (int)in_r12 >> 0x10;
    param_3 = (int)sVar16 * (int)in_r12 >> 0x10;
  }
  uStack00000088 = 0;
  uVar20 = in_stack_0000003c - 1;
  sStack00000058 = 0;
  if (-1 < (int)uVar20) {
    iStack00000014 = 1;
    uStack00000018 = uVar20;
    puStack0000001c = &stack0x000000a8 + in_stack_0000003c;
    psStack00000020 = (short *)(in_lr + uVar20 * 2);
    psStack00000024 = (short *)(in_stack_000001b0 + uVar20 * 2);
    psStack00000028 = (short *)(unaff_r9 + uVar20 * 2);
    pbStack0000002c = (byte *)(unaff_r8 + uVar20);
LAB_0c12f0de:
    iVar13 = iStack00000014 * 2;
    puVar28 = puStack0000001c + -1;
    sVar16 = *psStack00000020;
    iVar21 = in_stack_000001b4 + *psStack00000024;
    bVar1 = *pbStack0000002c;
    sVar11 = *psStack00000028;
    psVar33 = &stack0x00000058 + iStack00000014 + -1;
    piVar34 = (int *)((int)&stack0x00000084 + iStack00000014 * 4);
    psVar9 = &stack0x00000058;
    puVar29 = puVar28;
    piVar32 = (int *)&stack0x00000088;
    do {
      sVar3 = (short)((uint)((int)(short)(ushort)bVar1 * (int)*psVar9) >> 8);
      iVar27 = (int)in_stack_0000000c * (int)(short)(sVar16 - sVar3) >> 0x10;
      iVar14 = -10;
      if (-10 < iVar27) {
        iVar14 = iVar27;
      }
      if (8 < iVar14) {
        iVar14 = 9;
      }
      iVar22 = (iVar14 + 10) * 4;
      sVar2 = (short)*(undefined4 *)(&stack0x000000e8 + iVar22) + sVar3;
      sVar3 = sVar3 + (short)*(undefined4 *)(&stack0x00000138 + iVar22);
      psVar10 = psVar9 + 1;
      *psVar9 = sVar2;
      sVar5 = sStack00000058;
      *puVar29 = (char)iVar14;
      psVar33 = psVar33 + 1;
      *psVar33 = sVar3;
      uVar8 = uStack00000066;
      uVar7 = uStack0000005c;
      uVar6 = uStack0000005a;
      if (iVar27 < 3) {
        if (iVar27 + 3 < 0 == SCARRY4(iVar27,3)) {
          uVar12 = (ushort)*(byte *)(iVar21 + iVar14 + 4);
          uVar26 = (ushort)*(byte *)(iVar21 + iVar14 + 5);
        }
        else if (iVar27 == -4) {
          uVar12 = 0x118;
          uVar26 = (ushort)*(byte *)(iVar21 + 1);
        }
        else {
          sVar4 = (short)iVar14 * -0x2b;
          uVar12 = sVar4 + 0x6c;
          uVar26 = sVar4 + 0x41;
        }
      }
      else if (iVar27 == 3) {
        uVar26 = 0x118;
        uVar12 = (ushort)*(byte *)(iVar21 + 7);
      }
      else {
        sVar4 = (short)iVar14 * 0x2b;
        uVar12 = sVar4 + 0x6c;
        uVar26 = sVar4 + 0x97;
      }
      iVar14 = *piVar32;
      sVar2 = sVar16 - sVar2;
      sVar3 = sVar16 - sVar3;
      *piVar32 = (int)in_stack_000001c0 * (int)(short)uVar12 +
                 (int)sVar2 * (int)sVar2 * (int)sVar11 + iVar14;
      uStack00000078 = uStack00000088;
      puVar29 = puVar29 + 0x10;
      piVar34 = piVar34 + 1;
      *piVar34 = (int)in_stack_000001c0 * (int)(short)uVar26 +
                 (int)sVar3 * (int)sVar3 * (int)sVar11 + iVar14;
      uStack00000068 = in_stack_00000098;
      uVar18 = in_stack_00000094;
      uStack00000080 = in_stack_00000090;
      uStack0000007c = in_stack_0000008c;
      psVar9 = psVar10;
      piVar32 = piVar32 + 1;
    } while (&stack0x00000058 + iStack00000014 != psVar10);
    if (2 < iStack00000014) {
      if ((int)in_stack_00000098 < (int)uStack00000088) {
        sStack00000058 = sStack00000060;
        uStack00000088 = in_stack_00000098;
        in_stack_00000098 = uStack00000078;
        sStack00000060 = sVar5;
        iStack00000048 = 4;
      }
      else {
        uStack00000078 = in_stack_00000098;
        uStack00000068 = uStack00000088;
        iStack00000048 = 0;
      }
      if ((int)in_stack_0000009c < (int)in_stack_0000008c) {
        uStack0000006c = in_stack_0000009c;
        in_stack_0000008c = in_stack_0000009c;
        in_stack_0000009c = uStack0000007c;
        iStack0000004c = 5;
        uStack0000005a = uStack00000062;
        uStack00000062 = uVar6;
      }
      else {
        uStack0000007c = in_stack_0000009c;
        uStack0000006c = in_stack_0000008c;
        iStack0000004c = 1;
      }
      if ((int)in_stack_000000a0 < (int)in_stack_00000090) {
        uStack00000070 = in_stack_000000a0;
        in_stack_00000090 = in_stack_000000a0;
        in_stack_000000a0 = uStack00000080;
        iStack00000050 = 6;
        uStack0000005c = uStack00000064;
        uStack00000064 = uVar7;
      }
      else {
        uStack00000080 = in_stack_000000a0;
        uStack00000070 = in_stack_00000090;
        iStack00000050 = 2;
      }
      uStack00000078 = in_stack_00000098;
      uStack0000007c = in_stack_0000009c;
      uStack00000080 = in_stack_000000a0;
      uStack00000068 = uStack00000088;
      uStack0000006c = in_stack_0000008c;
      uStack00000070 = in_stack_00000090;
      if ((int)in_stack_000000a4 < (int)in_stack_00000094) {
        iStack00000054 = 7;
        uStack00000084 = in_stack_00000094;
        uStack00000074 = in_stack_000000a4;
        in_stack_00000094 = in_stack_000000a4;
        in_stack_000000a4 = uVar18;
        uStack00000066 = uStack0000005e;
        uStack0000005e = uVar8;
      }
      else {
        uStack00000074 = in_stack_00000094;
        uStack00000084 = in_stack_000000a4;
        iStack00000054 = 3;
      }
      do {
        uVar18 = uStack00000068 & ~((int)uStack00000068 >> 0x1f);
        if ((int)uStack0000007c < (int)uStack00000078) {
          iVar14 = 0x10;
          iVar27 = 5;
          iVar13 = 1;
          uVar31 = uStack0000007c;
          iVar21 = iVar13;
          if ((int)uVar18 < (int)uStack0000006c) goto LAB_0c12f27e;
LAB_0c12f332:
          iVar23 = 0;
          iVar22 = iVar23;
          iVar13 = iVar21;
        }
        else {
          iVar14 = 0;
          iVar27 = 4;
          uVar31 = uStack00000078;
          iVar13 = iVar14;
          iVar21 = 0;
          if ((int)uStack0000006c <= (int)uVar18) goto LAB_0c12f332;
LAB_0c12f27e:
          iVar23 = 1;
          iVar22 = 0x10;
          uVar18 = uStack0000006c;
        }
        if ((int)uStack00000080 < (int)uVar31) {
          iVar14 = 0x20;
          iVar27 = 6;
          iVar13 = 2;
          uVar31 = uStack00000080;
        }
        if ((int)uVar18 < (int)uStack00000070) {
          iVar22 = 0x20;
          iVar23 = 2;
          uVar18 = uStack00000070;
        }
        if ((int)uStack00000084 < (int)uVar31) {
          iVar14 = 0x30;
          iVar27 = 7;
          iVar13 = 3;
          uVar31 = uStack00000084;
        }
        if ((int)uVar18 < (int)uStack00000074) {
          if ((int)uStack00000074 <= (int)uVar31) goto LAB_0c12f33c;
          iVar22 = 0x30;
          iVar23 = 3;
        }
        else if ((int)uVar18 <= (int)uVar31) goto LAB_0c12f33c;
        *(undefined4 *)((int)&stack0x00000068 + iVar23 * 4) = 0;
        *(undefined4 *)((int)&stack0x00000078 + iVar13 * 4) = 0x7fffffff;
        *(uint *)((int)&stack0x00000048 + iVar23 * 4) =
             *(uint *)((int)&stack0x00000048 + iVar13 * 4) ^ 4;
        uVar30 = *(undefined4 *)(&stack0x000000ac + iVar14);
        uVar15 = *(undefined4 *)(&stack0x000000b0 + iVar14);
        uVar17 = *(undefined4 *)(&stack0x000000b4 + iVar14);
        *(undefined4 *)(&stack0x000000a8 + iVar22) = *(undefined4 *)(&stack0x000000a8 + iVar14);
        *(undefined4 *)(&stack0x000000b4 + iVar22) = uVar17;
        *(undefined4 *)(&stack0x000000ac + iVar22) = uVar30;
        *(undefined4 *)(&stack0x000000b0 + iVar22) = uVar15;
        *(undefined4 *)((int)&stack0x00000088 + iVar23 * 4) =
             *(undefined4 *)((int)&stack0x00000088 + iVar27 * 4);
        *(undefined2 *)((int)&stack0x00000058 + iVar23 * 2) =
             *(undefined2 *)((int)&stack0x00000058 + iVar27 * 2);
      } while( true );
    }
    (&stack0x000000a8)[uStack00000018 + iStack00000014 * 0x10] = puStack0000001c[-1] + '\x01';
    if (iStack00000014 == 2) {
      (&stack0x000000d8)[uStack00000018] = puStack0000001c[0xf] + '\x01';
      iStack00000014 = 4;
      iVar13 = iStack00000014;
    }
    else if (iVar13 != 4) {
      iVar21 = iVar13;
      puVar29 = puVar28;
      while( true ) {
        puVar29[iStack00000014 * 0x20] = *puVar29;
        puVar29 = puVar29 + 0x10;
        if (iVar21 == 3) break;
        iVar21 = 3;
      }
    }
    goto LAB_0c12f376;
  }
  uStack00000088 = 0;
LAB_0c12f384:
  uVar18 = in_stack_0000008c;
  if ((int)uStack00000088 <= (int)in_stack_0000008c) {
    uVar18 = uStack00000088;
  }
  uVar31 = (uint)((int)in_stack_0000008c < (int)uStack00000088);
  if ((int)in_stack_00000090 < (int)uVar18) {
    uVar31 = 2;
    uVar18 = in_stack_00000090;
  }
  if ((int)in_stack_00000094 < (int)uVar18) {
    uVar31 = 3;
    uVar18 = in_stack_00000094;
  }
  if ((int)in_stack_00000098 < (int)uVar18) {
    uVar31 = 4;
    uVar18 = in_stack_00000098;
  }
  if ((int)in_stack_0000009c < (int)uVar18) {
    uVar31 = 5;
    uVar18 = in_stack_0000009c;
  }
  if ((int)in_stack_000000a0 < (int)uVar18) {
    uVar31 = 6;
    uVar18 = in_stack_000000a0;
  }
  if ((int)in_stack_000000a4 < (int)uVar18) {
    uVar31 = 7;
    uVar18 = in_stack_000000a4;
  }
  if (0 < (int)in_stack_0000003c) {
    if (uVar20 < 3) {
      uVar20 = 0;
    }
    else {
      puVar19 = (undefined4 *)(&stack0x000000a8 + (uVar31 & 3) * 0x10);
      pcVar24 = in_stack_00000040;
      do {
        pcVar25 = pcVar24 + 4;
        *(undefined4 *)pcVar24 = *puVar19;
        puVar19 = puVar19 + 1;
        pcVar24 = pcVar25;
      } while (in_stack_00000040 + (in_stack_0000003c & 0xfffffffc) != pcVar25);
      uVar20 = in_stack_0000003c & 0xfffffffc;
      if ((in_stack_0000003c & 3) == 0) goto LAB_0c12f440;
    }
    iVar13 = (uVar31 & 3) * 0x10 + 0x188;
    in_stack_00000040[uVar20] = (&stack0x000000a8)[uVar20 + iVar13 + -0x188];
    iVar21 = uVar20 + 1;
    if (iVar21 < (int)in_stack_0000003c) {
      iVar14 = uVar20 + 2;
      in_stack_00000040[iVar21] = (&stack0x000000a9)[iVar21 + iVar13 + -0x189];
      if (iVar14 < (int)in_stack_0000003c) {
        in_stack_00000040[iVar14] = (&stack0x000000aa)[iVar14 + iVar13 + -0x18a];
      }
    }
  }
LAB_0c12f440:
  *in_stack_00000040 = *in_stack_00000040 + (char)(uVar31 >> 2);
  return uVar18;
LAB_0c12f33c:
  puStack0000001c[-1] = puStack0000001c[-1] + (char)(iStack00000048 >> 2);
  puStack0000001c[0xf] = puStack0000001c[0xf] + (char)(iStack0000004c >> 2);
  puStack0000001c[0x1f] = puStack0000001c[0x1f] + (char)(iStack00000050 >> 2);
  puStack0000001c[0x2f] = puStack0000001c[0x2f] + (char)(iStack00000054 >> 2);
  iVar13 = iStack00000014;
LAB_0c12f376:
  iStack00000014 = iVar13;
  uStack00000018 = uStack00000018 - 1;
  puStack0000001c = puVar28;
  psStack00000020 = psStack00000020 + -1;
  psStack00000024 = psStack00000024 + -1;
  psStack00000028 = psStack00000028 + -1;
  pbStack0000002c = pbStack0000002c + -1;
  if (uStack00000018 == 0xffffffff) goto LAB_0c12f384;
  goto LAB_0c12f0de;
}


