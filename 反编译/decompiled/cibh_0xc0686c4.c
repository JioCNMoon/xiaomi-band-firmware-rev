/* cibh @ 0xc0686c4 */

uint cibh(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  short *psVar9;
  short *psVar10;
  ushort uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint uVar14;
  short *psVar15;
  short *psVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  char *pcVar24;
  char *pcVar25;
  ushort uVar26;
  short *psVar27;
  uint *unaff_r4;
  uint *unaff_r5;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined4 uVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  short *psVar34;
  uint uVar35;
  int *unaff_r9;
  short unaff_r11;
  int iVar36;
  int *piVar37;
  uint uVar38;
  short in_stack_0000000c;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined1 *in_stack_0000001c;
  short *in_stack_00000020;
  short *in_stack_00000024;
  short *in_stack_00000028;
  byte *in_stack_0000002c;
  undefined1 *in_stack_00000030;
  uint in_stack_0000003c;
  char *in_stack_00000040;
  uint in_stack_00000044;
  int iStack00000048;
  undefined4 uStack0000004c;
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
  uint uStack00000078;
  uint uStack0000007c;
  uint in_stack_00000088;
  uint uStack0000008c;
  uint in_stack_00000090;
  uint in_stack_00000094;
  uint in_stack_00000098;
  uint uStack0000009c;
  uint in_stack_000000a0;
  uint in_stack_000000a4;
  int in_stack_000001b4;
  undefined4 auStack_1fef0 [20];
  undefined4 auStack_1fea0 [32680];
  
  uStack0000009c = param_4;
code_r0x0c0686c4:
  uStack0000008c = uStack0000009c;
  unaff_r5[1] = param_3;
  uStack0000009c = param_3;
  unaff_r9[1] = 5;
  uVar8 = uStack0000005a;
  uStack0000005a = uStack00000062;
  uStack00000062 = uVar8;
code_r0x0c0683fe:
  uVar38 = in_stack_00000090;
  if ((int)in_stack_000000a0 < (int)in_stack_00000090) {
    unaff_r4[2] = in_stack_000000a0;
    in_stack_00000090 = in_stack_000000a0;
    unaff_r5[2] = uVar38;
    in_stack_000000a0 = uVar38;
    unaff_r9[2] = 6;
    uVar8 = uStack0000005c;
    uStack0000005c = uStack00000064;
    uStack00000064 = uVar8;
  }
  else {
    unaff_r5[2] = in_stack_000000a0;
    unaff_r4[2] = uVar38;
    unaff_r9[2] = 2;
  }
  uVar21 = in_stack_000000a4;
  uVar38 = in_stack_00000094;
  uVar8 = uStack00000066;
  if ((int)in_stack_000000a4 < (int)in_stack_00000094) {
    unaff_r9[3] = 7;
    unaff_r5[3] = in_stack_00000094;
    unaff_r4[3] = in_stack_000000a4;
    in_stack_00000094 = in_stack_000000a4;
    in_stack_000000a4 = uVar38;
    uStack00000066 = uStack0000005e;
    uStack0000005e = uVar8;
    uVar35 = uVar21;
  }
  else {
    unaff_r4[3] = in_stack_00000094;
    unaff_r5[3] = uVar21;
    unaff_r9[3] = 3;
    uVar35 = uVar38;
    uVar38 = uVar21;
  }
  do {
    uVar14 = *unaff_r5;
    uVar21 = unaff_r5[1];
    uVar18 = *unaff_r4 & ~((int)*unaff_r4 >> 0x1f);
    if ((int)uVar21 < (int)uVar14) {
      iVar31 = 0x10;
      iVar33 = 5;
      iVar36 = 1;
      uVar14 = unaff_r4[1];
      iVar23 = iVar36;
      if ((int)uVar18 < (int)unaff_r4[1]) goto code_r0x0c06844e;
code_r0x0c068502:
      iVar22 = 0;
      iVar20 = iVar22;
      iVar36 = iVar23;
    }
    else {
      iVar31 = 0;
      iVar33 = 4;
      uVar21 = uVar14;
      uVar14 = unaff_r4[1];
      iVar36 = iVar31;
      iVar23 = 0;
      if ((int)unaff_r4[1] <= (int)uVar18) goto code_r0x0c068502;
code_r0x0c06844e:
      uVar18 = uVar14;
      iVar22 = 1;
      iVar20 = 0x10;
    }
    if ((int)unaff_r5[2] < (int)uVar21) {
      iVar31 = 0x20;
      iVar33 = 6;
      iVar36 = 2;
      uVar21 = unaff_r5[2];
    }
    if ((int)uVar18 < (int)unaff_r4[2]) {
      iVar20 = 0x20;
      iVar22 = 2;
      uVar18 = unaff_r4[2];
    }
    if ((int)uVar38 < (int)uVar21) {
      iVar31 = 0x30;
      iVar33 = 7;
      iVar36 = 3;
      uVar21 = uVar38;
    }
    if ((int)uVar18 < (int)uVar35) {
      if ((int)uVar35 <= (int)uVar21) break;
      iVar20 = 0x30;
      iVar22 = 3;
    }
    else if ((int)uVar18 <= (int)uVar21) break;
    unaff_r4[iVar22] = 0;
    unaff_r5[iVar36] = 0x7fffffff;
    unaff_r9[iVar22] = unaff_r9[iVar36] ^ 4;
    uVar30 = *(undefined4 *)(&stack0x000000ac + iVar31);
    uVar13 = *(undefined4 *)(&stack0x000000b0 + iVar31);
    uVar17 = *(undefined4 *)(&stack0x000000b4 + iVar31);
    *(undefined4 *)(&stack0x000000a8 + iVar20) = *(undefined4 *)(&stack0x000000a8 + iVar31);
    *(undefined4 *)(&stack0x000000b4 + iVar20) = uVar17;
    *(undefined4 *)(&stack0x000000ac + iVar20) = uVar30;
    *(undefined4 *)(&stack0x000000b0 + iVar20) = uVar13;
    (&stack0x00000088)[iVar22] = (&stack0x00000088)[iVar33];
    uVar38 = unaff_r5[3];
    uVar35 = unaff_r4[3];
    *(undefined2 *)((int)&stack0x00000058 + iVar22 * 2) =
         *(undefined2 *)((int)&stack0x00000058 + iVar33 * 2);
  } while( true );
  in_stack_00000030[-1] = in_stack_00000030[-1] + (char)(*unaff_r9 >> 2);
  in_stack_00000030[0xf] = in_stack_00000030[0xf] + (char)(unaff_r9[1] >> 2);
  in_stack_00000030[0x1f] = in_stack_00000030[0x1f] + (char)(unaff_r9[2] >> 2);
  in_stack_00000030[0x2f] = in_stack_00000030[0x2f] + (char)(unaff_r9[3] >> 2);
  iVar36 = in_stack_00000014;
code_r0x0c068546:
  in_stack_00000014 = iVar36;
  iVar23 = in_stack_00000018 + -1;
  if (iVar23 == -1) {
    uVar38 = uStack0000008c;
    if ((int)in_stack_00000088 <= (int)uStack0000008c) {
      uVar38 = in_stack_00000088;
    }
    uVar21 = (uint)((int)uStack0000008c < (int)in_stack_00000088);
    if ((int)in_stack_00000090 < (int)uVar38) {
      uVar21 = 2;
      uVar38 = in_stack_00000090;
    }
    if ((int)in_stack_00000094 < (int)uVar38) {
      uVar21 = 3;
      uVar38 = in_stack_00000094;
    }
    if ((int)in_stack_00000098 < (int)uVar38) {
      uVar21 = 4;
      uVar38 = in_stack_00000098;
    }
    if ((int)uStack0000009c < (int)uVar38) {
      uVar21 = 5;
      uVar38 = uStack0000009c;
    }
    if ((int)in_stack_000000a0 < (int)uVar38) {
      uVar21 = 6;
      uVar38 = in_stack_000000a0;
    }
    if ((int)in_stack_000000a4 < (int)uVar38) {
      uVar21 = 7;
      uVar38 = in_stack_000000a4;
    }
    if ((int)in_stack_0000003c < 1) goto code_r0x0c068610;
    if (2 < in_stack_00000044) {
      puVar19 = (undefined4 *)(&stack0x000000a8 + (uVar21 & 3) * 0x10);
      pcVar24 = in_stack_00000040;
      do {
        pcVar25 = pcVar24 + 4;
        *(undefined4 *)pcVar24 = *puVar19;
        puVar19 = puVar19 + 1;
        pcVar24 = pcVar25;
      } while (in_stack_00000040 + (in_stack_0000003c & 0xfffffffc) != pcVar25);
      uVar35 = in_stack_0000003c & 0xfffffffc;
      if ((in_stack_0000003c & 3) != 0) {
code_r0x0c0685e2:
        iVar36 = (uVar21 & 3) * 0x10 + 0x188;
        in_stack_00000040[uVar35] = (&stack0x000000a8)[uVar35 + iVar36 + -0x188];
        iVar23 = uVar35 + 1;
        if (iVar23 < (int)in_stack_0000003c) {
          iVar31 = uVar35 + 2;
          in_stack_00000040[iVar23] = (&stack0x000000a9)[iVar23 + iVar36 + -0x189];
          if (iVar31 < (int)in_stack_0000003c) {
            in_stack_00000040[iVar31] = (&stack0x000000aa)[iVar31 + iVar36 + -0x18a];
          }
        }
      }
code_r0x0c068610:
      *in_stack_00000040 = *in_stack_00000040 + (char)(uVar21 >> 2);
      return uVar38;
    }
    uVar35 = 0;
    goto code_r0x0c0685e2;
  }
  iVar36 = in_stack_00000014 * 2;
  puVar28 = in_stack_0000001c + -1;
  in_stack_00000030 = in_stack_0000001c;
  psVar27 = in_stack_00000024 + -1;
  psVar15 = in_stack_00000020 + -1;
  sVar2 = *in_stack_00000020;
  iVar31 = in_stack_000001b4 + *in_stack_00000024;
  pbVar12 = in_stack_0000002c + -1;
  bVar1 = *in_stack_0000002c;
  psVar16 = in_stack_00000028 + -1;
  sVar3 = *in_stack_00000028;
  psVar34 = &stack0x00000058 + in_stack_00000014 + -1;
  piVar37 = (int *)(&stack0x00000084 + in_stack_00000014 * 4);
  psVar9 = &stack0x00000058;
  puVar29 = puVar28;
  piVar32 = (int *)&stack0x00000088;
  do {
    sVar5 = (short)((uint)((int)(short)(ushort)bVar1 * (int)*psVar9) >> 8);
    iVar20 = (int)in_stack_0000000c * (int)(short)(sVar2 - sVar5) >> 0x10;
    iVar33 = -10;
    if (-10 < iVar20) {
      iVar33 = iVar20;
    }
    if (8 < iVar33) {
      iVar33 = 9;
    }
    iVar22 = (iVar33 + 10) * 4;
    sVar4 = (short)*(undefined4 *)(&stack0x000000e8 + iVar22) + sVar5;
    sVar5 = sVar5 + (short)*(undefined4 *)(&stack0x00000138 + iVar22);
    psVar10 = psVar9 + 1;
    *psVar9 = sVar4;
    sVar7 = sStack00000058;
    *puVar29 = (char)iVar33;
    psVar34 = psVar34 + 1;
    *psVar34 = sVar5;
    if (iVar20 < 3) {
      if (iVar20 + 3 < 0 == SCARRY4(iVar20,3)) {
        uVar11 = (ushort)*(byte *)(iVar31 + iVar33 + 4);
        uVar26 = (ushort)*(byte *)(iVar31 + iVar33 + 5);
      }
      else if (iVar20 == -4) {
        uVar11 = 0x118;
        uVar26 = (ushort)*(byte *)(iVar31 + 1);
      }
      else {
        sVar6 = (short)iVar33 * -0x2b;
        uVar11 = sVar6 + 0x6c;
        uVar26 = sVar6 + 0x41;
      }
    }
    else if (iVar20 == 3) {
      uVar26 = 0x118;
      uVar11 = (ushort)*(byte *)(iVar31 + 7);
    }
    else {
      sVar6 = (short)iVar33 * 0x2b;
      uVar11 = sVar6 + 0x6c;
      uVar26 = sVar6 + 0x97;
    }
    iVar33 = *piVar32;
    sVar4 = sVar2 - sVar4;
    sVar5 = sVar2 - sVar5;
    *piVar32 = (int)unaff_r11 * (int)(short)uVar11 + (int)sVar4 * (int)sVar4 * (int)sVar3 + iVar33;
    puVar29 = puVar29 + 0x10;
    piVar37 = piVar37 + 1;
    *piVar37 = (int)unaff_r11 * (int)(short)uVar26 + (int)sVar5 * (int)sVar5 * (int)sVar3 + iVar33;
    uStack00000068 = in_stack_00000098;
    uStack00000078 = in_stack_00000088;
    psVar9 = psVar10;
    piVar32 = piVar32 + 1;
  } while (&stack0x00000058 + in_stack_00000014 != psVar10);
  in_stack_00000020 = psVar15;
  in_stack_00000024 = psVar27;
  in_stack_00000028 = psVar16;
  in_stack_0000002c = pbVar12;
  if (in_stack_00000014 < 3) {
    *(char *)((int)&stack0x000000a4 + iVar23 + in_stack_00000014 * 0x10 + 4) =
         in_stack_0000001c[-1] + '\x01';
    if (in_stack_00000014 == 2) {
      (&stack0x000000d7)[in_stack_00000018] = in_stack_0000001c[0xf] + '\x01';
      in_stack_00000014 = 4;
      iVar36 = in_stack_00000014;
      in_stack_00000018 = iVar23;
      in_stack_0000001c = puVar28;
    }
    else {
      in_stack_00000018 = iVar23;
      in_stack_0000001c = puVar28;
      if (iVar36 != 4) {
        iVar31 = iVar36;
        puVar29 = puVar28;
        while( true ) {
          puVar29[in_stack_00000014 * 0x20] = *puVar29;
          puVar29 = puVar29 + 0x10;
          if (iVar31 == 3) break;
          iVar31 = 3;
        }
      }
    }
    goto code_r0x0c068546;
  }
  if ((int)in_stack_00000098 < (int)in_stack_00000088) {
    sStack00000058 = sStack00000060;
    in_stack_00000088 = in_stack_00000098;
    in_stack_00000098 = uStack00000078;
    sStack00000060 = sVar7;
    iStack00000048 = 4;
  }
  else {
    uStack00000078 = in_stack_00000098;
    uStack00000068 = in_stack_00000088;
    iStack00000048 = 0;
  }
  unaff_r5 = &stack0x00000078;
  unaff_r4 = &stack0x00000068;
  unaff_r9 = &stack0x00000048;
  if ((int)uStack0000009c < (int)uStack0000008c) goto code_r0x0c0686c2;
  uStack0000007c = uStack0000009c;
  uStack0000006c = uStack0000008c;
  uStack0000004c = 1;
  in_stack_00000018 = iVar23;
  in_stack_0000001c = puVar28;
  goto code_r0x0c0683fe;
code_r0x0c0686c2:
  uStack0000006c = uStack0000009c;
  param_3 = uStack0000008c;
  in_stack_00000018 = iVar23;
  in_stack_0000001c = puVar28;
  goto code_r0x0c0686c4;
}

