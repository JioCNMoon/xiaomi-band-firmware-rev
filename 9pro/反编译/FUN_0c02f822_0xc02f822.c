// FUN_0c02f822 @ 0xc02f822  (thumb)

/* WARNING: Possible PIC construction at 0x0c02f766: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c02f76a) */

void FUN_0c02f822(int param_1,int param_2,int *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  short *psVar29;
  uint uVar30;
  int unaff_r7;
  char cVar31;
  int *piVar32;
  short sVar33;
  int iVar34;
  int *unaff_r10;
  short *unaff_r11;
  int *piVar35;
  undefined2 *puVar36;
  undefined1 *puVar37;
  char in_ZR;
  bool bVar38;
  int iStack00000000;
  undefined4 uStack00000004;
  int iStack0000000c;
  int *in_stack_00000014;
  int *piStack00000018;
  int in_stack_0000001c;
  int *piStack00000020;
  int *in_stack_00000024;
  short sStack00000028;
  int iStack0000002c;
  int in_stack_00000030;
  int in_stack_00000038;
  short *in_stack_0000004c;
  int *piStack00000054;
  int *piStack0000005c;
  int in_stack_00000060;
  int *in_stack_00000064;
  int in_stack_00000068;
  int iStack0000006c;
  uint in_stack_00000084;
  int iStack00000088;
  int in_stack_0000008c;
  int *in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  undefined1 *puStack0000009c;
  int in_stack_000000a4;
  int *piStack000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  undefined2 *puStack000000b8;
  int in_stack_000000bc;
  short sStack000000c0;
  short sStack000000c4;
  int in_stack_000000c8;
  int in_stack_000000cc;
  uint in_stack_000000d0;
  int *piStack000000d4;
  int in_stack_000000dc;
  uint in_stack_000000e4;
  short *in_stack_000000ec;
  int in_stack_000000f4;
  int iStack000000f8;
  int in_stack_000000fc;
  int in_stack_00000100;
  int *in_stack_00000104;
  int in_stack_00000108;
  int *in_stack_0000010c;
  int in_stack_00000110;
  int in_stack_00000114;
  int *in_stack_00000118;
  int in_stack_0000011c;
  int *in_stack_00000120;
  undefined4 *in_stack_00000124;
  undefined4 *in_stack_00000128;
  int in_stack_0000012c;
  uint uStack00000130;
  uint in_stack_0000013c;
  uint in_stack_00000140;
  int in_stack_00000144;
  short in_stack_00000148;
  short in_stack_0000014c;
  
code_r0x0c02f822:
  if (in_ZR == '\0') {
    do {
      param_4 = param_4 + 1;
      param_3[0x144] = param_3[0x144] + param_1;
      param_3 = param_3 + 0x145;
      param_2 = *(int *)(in_stack_000000cc + 0x210);
      if (param_2 <= param_4) goto LAB_0c02f84c;
    } while (param_4 != unaff_r7);
  }
  param_4 = param_4 + 1;
  param_3 = param_3 + 0x145;
  if (param_2 <= param_4) {
LAB_0c02f84c:
    piVar25 = in_stack_00000024 + unaff_r7 * 0x145;
LAB_0c02f856:
    iVar22 = in_stack_00000060 + in_stack_00000084;
    if (0 < (int)in_stack_00000084) {
      uVar30 = 0;
      puVar36 = (undefined2 *)(in_stack_00000100 + in_stack_0000012c);
      puVar37 = (undefined1 *)(~in_stack_00000084 + in_stack_000000dc);
      do {
        iVar22 = (iVar22 + -1) % 0x28;
        if (iVar22 < 0) {
          iVar22 = iVar22 + 0x28;
        }
        puVar37 = puVar37 + 1;
        *puVar37 = (char)((piVar25[iVar22 + 0x88] >> 9) + 1 >> 1);
        iVar12 = piVar25[iVar22 + 0xb0];
        iVar28 = *(int *)(in_stack_00000108 + 4);
        unaff_r10 = (int *)((ulonglong)((longlong)iVar12 * (longlong)iVar28) >> 0x20);
        if (((int)(((uint)((longlong)iVar12 * (longlong)iVar28) >> 0x10) + (int)unaff_r10 * 0x10000)
            >> 0xd) + 1 < 0x10000) {
          unaff_r10 = (int *)((ulonglong)((longlong)iVar12 * (longlong)iVar28) >> 0x20);
          iVar9 = (int)(((uint)((longlong)iVar12 * (longlong)iVar28) >> 0x10) +
                       (int)unaff_r10 * 0x10000) >> 0xd;
          if (iVar9 + 0x10001 < 0 == SCARRY4(iVar9 + 1,0x10000)) {
            unaff_r10 = (int *)((ulonglong)((longlong)iVar12 * (longlong)iVar28) >> 0x20);
            uVar16 = (undefined2)
                     ((uint)((((int)(((uint)((longlong)iVar12 * (longlong)iVar28) >> 0x10) +
                                    (int)unaff_r10 * 0x10000) >> 0xd) + 1) * 0x8000) >> 0x10);
          }
          else {
            uVar16 = 0x8000;
          }
        }
        else {
          uVar16 = 0x7fff;
        }
        puVar36 = puVar36 + 1;
        *puVar36 = uVar16;
        iVar12 = (*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + uVar30;
        uVar30 = uVar30 + 1;
        *(int *)(in_stack_000000a4 + (iVar12 + 0x140) * 4) = piVar25[iVar22 + 0x100];
      } while (in_stack_00000084 != uVar30);
    }
    iStack000000f8 = 1;
    do {
      iStack00000000 = *(int *)(in_stack_000000cc + 0x21c);
      iVar12 = ((*(int *)(in_stack_000000cc + 0x1ec) - in_stack_000000ac) - iStack00000000) + -2;
      uStack00000004 = *(undefined4 *)(in_stack_000000cc + 0x3e0);
      iVar22 = 0xc02f6c9;
      sensor_prox(in_stack_0000011c + iVar12 * 2,
                  in_stack_000000a4 +
                  (*(int *)(in_stack_000000cc + 0x1e8) * in_stack_000000e4 + iVar12) * 2,unaff_r11,
                  *(int *)(in_stack_000000cc + 0x1ec) - iVar12);
      uVar15 = *(undefined4 *)(in_stack_000000cc + 0x1ec);
      *(undefined4 *)(in_stack_00000094 + 0xfc) = 1;
      *(undefined4 *)(in_stack_00000094 + 0xec) = uVar15;
      cVar31 = *(char *)(in_stack_000000fc + 0x1d);
      iVar12 = *in_stack_00000104;
LAB_0c02e15a:
      iVar28 = *(int *)(in_stack_00000108 + in_stack_000000e4 * 4);
      if (iVar28 < 1) {
        iVar28 = 1;
      }
      uVar30 = LZCOUNT(iVar28) - 1;
      iVar17 = iVar28 << (uVar30 & 0xff);
      uVar30 = 0xe - uVar30;
      iVar9 = 0x1fffffff / (iVar17 >> 0x10);
      lVar3 = (longlong)((int)((ulonglong)((longlong)iVar17 * (longlong)(short)iVar9) >> 0x10) * -8)
              * (longlong)iVar9;
      iVar17 = *(int *)(in_stack_000000cc + 0x210);
      iVar9 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar9 * 0x10000 + ((uint)lVar3 >> 0x10);
      if ((int)uVar30 < 1) {
        uVar30 = LZCOUNT(iVar28) - 0xf;
        iVar13 = -0x80000000 >> (uVar30 & 0xff);
        iVar28 = 0x7fffffff >> (uVar30 & 0xff);
        if (iVar28 < iVar13) {
          iVar23 = iVar13;
          if ((iVar9 <= iVar13) && (iVar23 = iVar9, iVar9 < iVar28)) {
            iVar23 = iVar28;
          }
        }
        else {
          iVar23 = iVar28;
          if ((iVar9 <= iVar28) && (iVar23 = iVar9, iVar9 < iVar13)) {
            iVar23 = iVar13;
          }
        }
        iVar9 = iVar23 << (uVar30 & 0xff);
        iVar28 = (iVar9 >> 4) + 1 >> 1;
      }
      else if ((int)uVar30 < 0x20) {
        iVar9 = iVar9 >> (uVar30 & 0xff);
        iVar28 = (iVar9 >> 4) + 1 >> 1;
      }
      else {
        iVar28 = 0;
        iVar9 = iVar28;
      }
      if (0 < *(int *)(in_stack_000000cc + 0x1e8)) {
        iVar13 = 0;
        psVar29 = (short *)(in_stack_00000110 + -2);
        piVar25 = in_stack_0000010c + -1;
        do {
          psVar29 = psVar29 + 1;
          iVar22 = (int)((ulonglong)((longlong)(int)*psVar29 * (longlong)iVar28) >> 0x20);
          piVar25 = piVar25 + 1;
          *piVar25 = ((uint)((longlong)(int)*psVar29 * (longlong)iVar28) >> 0x10) + iVar22 * 0x10000
          ;
          iVar13 = iVar13 + 1;
        } while (iVar13 < *(int *)(in_stack_000000cc + 0x1e8));
      }
      if (*(int *)(in_stack_00000094 + 0xfc) != 0) {
        if (in_stack_000000e4 == 0) {
          iVar9 = (int)((ulonglong)((longlong)iVar9 * (longlong)in_stack_00000148) >> 0x10) << 2;
        }
        iVar13 = *(int *)(in_stack_00000094 + 0xec) - iVar12;
        iVar28 = iVar13 + -2;
        if (iVar28 < *(int *)(in_stack_00000094 + 0xec)) {
          psVar29 = (short *)(in_stack_0000011c + (iVar13 + 0x7ffffffd) * 2);
          puVar18 = (undefined4 *)(in_stack_000000b0 + (iVar13 + 0x3ffffffd) * 4);
          do {
            psVar29 = psVar29 + 1;
            puVar18 = puVar18 + 1;
            *puVar18 = (int)((ulonglong)((longlong)iVar9 * (longlong)*psVar29) >> 0x10);
            iVar28 = iVar28 + 1;
          } while (iVar28 < *(int *)(in_stack_00000094 + 0xec));
        }
      }
      uVar30 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
      uVar19 = *(uint *)(in_stack_00000094 + 0xf8);
      if (uVar30 != uVar19) {
        uVar14 = LZCOUNT((uVar30 ^ (int)uVar30 >> 0x1f) - ((int)uVar30 >> 0x1f)) - 1;
        iVar28 = uVar30 << (uVar14 & 0xff);
        iVar9 = LZCOUNT((uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f));
        iVar13 = uVar19 << (iVar9 - 1U & 0xff);
        iVar9 = (iVar9 + 0x1c) - uVar14;
        sVar4 = (short)(0x1fffffff / (iVar28 >> 0x10));
        iVar23 = (int)((ulonglong)((longlong)iVar13 * (longlong)sVar4) >> 0x10);
        iVar28 = (int)((uint6)((int6)(iVar13 + (int)((ulonglong)
                                                     ((longlong)iVar28 * (longlong)iVar23) >> 0x20)
                                               * -8) * (int6)sVar4 + (int6)iVar23 * 0x10000) >> 0x10
                      );
        uVar30 = iVar9 - 0x10;
        if ((int)uVar30 < 0) {
          uVar30 = 0x10 - iVar9;
          iVar13 = -0x80000000 >> (uVar30 & 0xff);
          iVar9 = 0x7fffffff >> (uVar30 & 0xff);
          if (iVar9 < iVar13) {
            iVar22 = iVar13;
            if ((iVar28 <= iVar13) && (iVar22 = iVar28, iVar28 < iVar9)) {
              iVar22 = iVar9;
            }
          }
          else {
            iVar22 = iVar9;
            if ((iVar28 <= iVar9) && (iVar22 = iVar28, iVar28 < iVar13)) {
              iVar22 = iVar13;
            }
          }
          iVar22 = iVar22 << (uVar30 & 0xff);
        }
        else {
          if (0x1f < (int)uVar30) {
            iVar22 = 0;
          }
          if (uVar30 == 0x1f || iVar9 + -0x2f < 0 != SBORROW4(uVar30,0x1f)) {
            iVar22 = iVar28 >> (uVar30 & 0xff);
          }
        }
        iVar9 = *(int *)(in_stack_00000094 + 0xf0);
        iVar28 = iVar9 - *(int *)(in_stack_000000cc + 0x1ec);
        if (iVar28 < iVar9) {
          piVar25 = (int *)(in_stack_000000a4 + (iVar28 + 0x140) * 4);
          do {
            iVar28 = iVar28 + 1;
            *piVar25 = ((uint)((longlong)iVar22 * (longlong)*piVar25) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar22 * (longlong)*piVar25) >> 0x20) * 0x10000;
            piVar25 = piVar25 + 1;
          } while (iVar9 != iVar28);
        }
        if ((cVar31 == '\x02') && (*(int *)(in_stack_00000094 + 0xfc) == 0)) {
          iVar12 = *(int *)(in_stack_00000094 + 0xec) - iVar12;
          iVar28 = iVar12 + -2;
          if (iVar28 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084)) {
            piVar25 = (int *)(in_stack_000000b0 + (iVar12 + 0x3ffffffd) * 4);
            do {
              piVar25 = piVar25 + 1;
              *piVar25 = ((uint)((longlong)iVar22 * (longlong)*piVar25) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)*piVar25) >> 0x20) * 0x10000
              ;
              iVar28 = iVar28 + 1;
            } while (iVar28 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084));
          }
        }
        if (0 < iVar17) {
          iVar12 = 0;
          unaff_r10 = in_stack_00000024 + 0xff;
          piVar11 = in_stack_00000024 + 0x13f;
          piVar25 = in_stack_00000024;
          do {
            piVar25[0x140] =
                 ((uint)((longlong)iVar22 * (longlong)piVar25[0x140]) >> 0x10) +
                 (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[0x140]) >> 0x20) * 0x10000;
            piVar25[0x141] =
                 ((uint)((longlong)iVar22 * (longlong)piVar25[0x141]) >> 0x10) +
                 (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[0x141]) >> 0x20) * 0x10000;
            *piVar25 = (int)((ulonglong)((longlong)iVar22 * (longlong)*piVar25) >> 0x20) * 0x10000 +
                       ((uint)((longlong)iVar22 * (longlong)*piVar25) >> 0x10);
            piVar25[1] = ((uint)((longlong)iVar22 * (longlong)piVar25[1]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[1]) >> 0x20) *
                         0x10000;
            piVar25[2] = ((uint)((longlong)iVar22 * (longlong)piVar25[2]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[2]) >> 0x20) *
                         0x10000;
            piVar25[3] = ((uint)((longlong)iVar22 * (longlong)piVar25[3]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[3]) >> 0x20) *
                         0x10000;
            piVar25[4] = ((uint)((longlong)iVar22 * (longlong)piVar25[4]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[4]) >> 0x20) *
                         0x10000;
            piVar25[5] = ((uint)((longlong)iVar22 * (longlong)piVar25[5]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[5]) >> 0x20) *
                         0x10000;
            piVar25[6] = ((uint)((longlong)iVar22 * (longlong)piVar25[6]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[6]) >> 0x20) *
                         0x10000;
            piVar25[7] = ((uint)((longlong)iVar22 * (longlong)piVar25[7]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[7]) >> 0x20) *
                         0x10000;
            piVar25[8] = ((uint)((longlong)iVar22 * (longlong)piVar25[8]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[8]) >> 0x20) *
                         0x10000;
            piVar25[9] = ((uint)((longlong)iVar22 * (longlong)piVar25[9]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[9]) >> 0x20) *
                         0x10000;
            piVar25[10] = ((uint)((longlong)iVar22 * (longlong)piVar25[10]) >> 0x10) +
                          (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[10]) >> 0x20) *
                          0x10000;
            piVar25[0xb] = ((uint)((longlong)iVar22 * (longlong)piVar25[0xb]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[0xb]) >> 0x20) *
                           0x10000;
            piVar25[0xc] = ((uint)((longlong)iVar22 * (longlong)piVar25[0xc]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[0xc]) >> 0x20) *
                           0x10000;
            piVar25[0xd] = ((uint)((longlong)iVar22 * (longlong)piVar25[0xd]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[0xd]) >> 0x20) *
                           0x10000;
            piVar25[0xe] = ((uint)((longlong)iVar22 * (longlong)piVar25[0xe]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[0xe]) >> 0x20) *
                           0x10000;
            piVar25[0xf] = ((uint)((longlong)iVar22 * (longlong)piVar25[0xf]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar22 * (longlong)piVar25[0xf]) >> 0x20) *
                           0x10000;
            piVar8 = piVar25 + 0x127;
            do {
              piVar8 = piVar8 + 1;
              *piVar8 = ((uint)((longlong)iVar22 * (longlong)*piVar8) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar22 * (longlong)*piVar8) >> 0x20) * 0x10000;
            } while (piVar8 != piVar11);
            piVar8 = piVar25 + 0xd7;
            piVar10 = unaff_r10;
            do {
              piVar8 = piVar8 + 1;
              *piVar8 = ((uint)((longlong)iVar22 * (longlong)*piVar8) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar22 * (longlong)*piVar8) >> 0x20) * 0x10000;
              piVar10 = piVar10 + 1;
              *piVar10 = ((uint)((longlong)iVar22 * (longlong)*piVar10) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar22 * (longlong)*piVar10) >> 0x20) * 0x10000
              ;
            } while (piVar8 != unaff_r10);
            iVar12 = iVar12 + 1;
            piVar25 = piVar25 + 0x145;
            unaff_r10 = unaff_r10 + 0x145;
            piVar11 = piVar11 + 0x145;
          } while (iVar17 != iVar12);
        }
        uVar19 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
        *(uint *)(in_stack_00000094 + 0xf8) = uVar19;
      }
      piStack000000a8 =
           (int *)(in_stack_000000a4 +
                  ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_000000ac) + 0x141) * 4);
      piStack000000d4 =
           (int *)(in_stack_000000b0 +
                  ((*(int *)(in_stack_00000094 + 0xec) - in_stack_000000ac) + 2) * 4);
      iVar28 = (int)*(char *)(in_stack_000000fc + 0x1d);
      uVar30 = *(uint *)(in_stack_000000cc + 0x1e8);
      in_stack_00000124 = in_stack_00000124 + 1;
      iVar17 = *(int *)(in_stack_000000cc + 0x21c);
      in_stack_00000128 = in_stack_00000128 + 1;
      iVar9 = *(int *)(in_stack_000000cc + 0x210);
      iVar12 = *(int *)(in_stack_000000cc + 0x218);
      if (0 < (int)uVar30) {
        sVar4 = (short)(in_stack_000000d0 >> 0x10);
        sVar2 = (short)in_stack_0000001c;
        sStack000000c4 = (short)*(undefined4 *)(in_stack_000000cc + 0x23c);
        sStack000000c0 = (short)*in_stack_00000124;
        sStack00000028 = (short)*in_stack_00000128;
        sVar1 = (short)((uint)*in_stack_00000128 >> 0x10);
        if ((int)in_stack_00000084 < 1) {
          iVar13 = 0;
LAB_0c02eb22:
          uStack00000130 = iVar12 - 3;
          piStack00000054 = in_stack_00000024 + iVar13 + 0xf;
          puStack000000b8 = (undefined2 *)(in_stack_00000100 + (iVar13 - in_stack_00000084) * 2);
          puStack0000009c = (undefined1 *)(in_stack_000000dc + (iVar13 - in_stack_00000084));
          iStack00000088 = iVar13 + 0x10;
          piStack00000018 = in_stack_0000010c + iVar13;
          if (iVar28 == 2) goto FUN_0c02f102;
LAB_0c02eb7a:
          iStack0000002c = 0;
          if (in_stack_000000ac < 1) goto LAB_0c02f142;
LAB_0c02eb8c:
          iVar13 = *piStack000000a8;
          piVar25 = piStack000000a8 + -2;
          piVar11 = piStack000000a8 + -1;
          piStack000000a8 = piStack000000a8 + 1;
          piStack0000005c =
               (int *)(iStack0000002c +
                      (int)((uint6)((int6)*piVar11 * (int6)sVar4 +
                                   (int6)(int)((ulonglong)
                                               ((longlong)(*piVar25 + iVar13) *
                                               (longlong)(short)in_stack_000000d0) >> 0x10) *
                                   0x10000) >> 0x10) * -4);
          do {
            if (0 < iVar9) {
              iVar23 = 0;
              iVar13 = (int)(short)in_stack_00000014 * (int)sVar2;
              piVar25 = in_stack_00000024;
              piVar11 = in_stack_00000064;
              piVar8 = piStack00000054;
              do {
                iVar22 = piVar25[0x142] * 0xbb38435 + 0x3619636b;
                piVar25[0x142] = iVar22;
                iVar20 = (int)((uint6)((int6)piVar8[-9] * (int6)unaff_r11[9] +
                                      (int6)(int)((uint6)((int6)piVar8[-8] * (int6)unaff_r11[8] +
                                                         (int6)(int)((uint6)((int6)piVar8[-7] *
                                                                             (int6)unaff_r11[7] +
                                                                            (int6)(int)((uint6)((
                                                  int6)piVar8[-6] * (int6)unaff_r11[6] +
                                                  (int6)(int)((uint6)((int6)piVar8[-5] *
                                                                      (int6)unaff_r11[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar8[-4] * (int6)unaff_r11[4] +
                                                  (int6)(int)((uint6)((int6)piVar8[-3] *
                                                                      (int6)unaff_r11[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar8[-2] * (int6)unaff_r11[2] +
                                                  (int6)(int)((uint6)((int6)piVar8[-1] *
                                                                      (int6)unaff_r11[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piStack00000054[iVar23] * (int6)*unaff_r11 +
                                                  (int6)(iVar17 >> 1) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                      0x10000) >> 0x10);
                if (iVar17 == 0x10) {
                  iVar20 = (int)((uint6)((int6)piVar8[-0xf] * (int6)unaff_r11[0xf] +
                                        (int6)(int)((uint6)((int6)piVar8[-0xe] *
                                                            (int6)unaff_r11[0xe] +
                                                           (int6)(int)((uint6)((int6)piVar8[-0xd] *
                                                                               (int6)unaff_r11[0xd]
                                                                              + (int6)(int)((uint6)(
                                                  (int6)piVar8[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar8[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar8[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar20 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
                }
                iVar20 = iVar20 * 0x10;
                iVar26 = (int)((uint6)((int6)piVar25[0x128] * (int6)sStack000000c4 +
                                      (int6)piVar25[0x141] * 0x10000) >> 0x10);
                iVar27 = (int)((uint6)((int6)(piVar25[0x129] - iVar26) * (int6)sStack000000c4 +
                                      (int6)piVar25[0x128] * 0x10000) >> 0x10);
                piVar25[0x128] = iVar26;
                iVar26 = (int)((uint6)((int6)iVar26 *
                                       (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                                      (int6)(iVar12 >> 1) * 0x10000) >> 0x10);
                if (2 < iVar12) {
                  iVar21 = in_stack_00000024[iVar23 + 0x129];
                  piVar10 = piVar25;
                  psVar29 = in_stack_0000004c;
                  do {
                    iVar6 = piVar10[0x12a];
                    piVar10[0x129] = iVar27;
                    sVar33 = psVar29[1];
                    iVar34 = (int)((uint6)((int6)(iVar6 - iVar27) * (int6)sStack000000c4 +
                                          (int6)iVar21 * 0x10000) >> 0x10);
                    iVar21 = piVar10[299];
                    piVar10[0x12a] = iVar34;
                    psVar29 = psVar29 + 2;
                    iVar26 = (int)((uint6)((int6)iVar34 * (int6)*psVar29 +
                                          (int6)(int)((uint6)((int6)iVar27 * (int6)sVar33 +
                                                             (int6)iVar26 * 0x10000) >> 0x10) *
                                          0x10000) >> 0x10);
                    iVar27 = (int)((uint6)((int6)(iVar21 - iVar34) * (int6)sStack000000c4 +
                                          (int6)iVar6 * 0x10000) >> 0x10);
                    piVar10 = piVar10 + 2;
                  } while (in_stack_0000004c + ((uStack00000130 >> 1) + 1) * 2 != psVar29);
                }
                in_stack_00000024[iVar12 + iVar23 + 0x127] = iVar27;
                iVar21 = (int)((uint6)((int6)piVar25[0x140] * (int6)sVar1 +
                                      (int6)(int)((ulonglong)
                                                  ((longlong)
                                                   in_stack_00000024
                                                   [in_stack_00000060 + iVar23 + 0x100] *
                                                  (longlong)sStack00000028) >> 0x10) * 0x10000) >>
                              0x10);
                iVar27 = (int)((uint6)((int6)piVar25[0x140] * (int6)sStack000000c0 +
                                      (int6)((int)((uint6)((int6)iVar27 *
                                                           (int6)in_stack_0000004c
                                                                 [iVar12 + 0x7fffffff] +
                                                          (int6)iVar26 * 0x10000) >> 0x10) << 1) *
                                      0x10000) >> 0x10);
                iVar26 = ((iVar20 + (int)piStack0000005c) - (iVar21 * 4 + iVar27 * 4) >> 3) + 1 >> 1
                ;
                if (iVar22 < 0) {
                  iVar26 = iVar26 - *piStack00000018;
                }
                else {
                  iVar26 = *piStack00000018 - iVar26;
                }
                if (iVar26 < -0x7c00) {
                  iVar26 = -0x7c00;
                }
                if (0x77ff < iVar26) {
                  iVar26 = 0x7800;
                }
                unaff_r10 = (int *)(iVar26 - (int)in_stack_00000014);
                if (in_stack_0000001c < 0x801) {
                  iVar22 = (int)unaff_r10 >> 10;
                  if (0 < iVar22) goto LAB_0c02edf0;
LAB_0c02f16a:
                  if (iVar22 == 0) goto LAB_0c02f16c;
                  if (iVar22 == -1) {
LAB_0c02f25a:
                    piVar35 = in_stack_00000014 + -0xec;
                    piVar32 = (int *)(iVar26 - (int)piVar35);
                    iVar22 = in_stack_000000f4;
                    piVar10 = in_stack_00000014;
                    iVar34 = iVar13;
                  }
                  else {
                    piVar35 = in_stack_00000014 + iVar22 * 0x100 + 0x14;
                    piVar10 = in_stack_00000014 + iVar22 * 0x100 + 0x114;
                    piVar32 = (int *)(iVar26 - (int)piVar35);
                    unaff_r10 = (int *)(iVar26 - (int)piVar10);
                    iVar22 = (int)(short)-(short)piVar35 * (int)sVar2;
                    iVar34 = (int)(short)(-0x400 - (short)piVar35) * (int)sVar2;
                  }
                }
                else if (in_stack_00000068 < (int)unaff_r10) {
                  iVar22 = -in_stack_00000068;
LAB_0c02eddc:
                  iVar22 = (int)unaff_r10 + iVar22 >> 10;
                  if (iVar22 < 1) goto LAB_0c02f16a;
LAB_0c02edf0:
                  piVar35 = in_stack_00000014 + iVar22 * 0x100 + -0x14;
                  piVar10 = in_stack_00000014 + iVar22 * 0x100 + 0xec;
                  iVar22 = (int)(short)piVar35 * (int)sVar2;
                  piVar32 = (int *)(iVar26 - (int)piVar35);
                  iVar34 = (int)(short)piVar10 * (int)sVar2;
                  unaff_r10 = (int *)(iVar26 - (int)piVar10);
                }
                else {
                  iVar22 = in_stack_00000068;
                  if ((int)unaff_r10 < in_stack_0000008c) goto LAB_0c02eddc;
                  if ((int)unaff_r10 < 0) goto LAB_0c02f25a;
LAB_0c02f16c:
                  iVar22 = iVar13;
                  piVar10 = in_stack_00000090;
                  piVar32 = unaff_r10;
                  iVar34 = in_stack_000000bc;
                  unaff_r10 = (int *)(iVar26 - (int)in_stack_00000090);
                  piVar35 = in_stack_00000014;
                }
                iVar26 = (int)(short)unaff_r10 * (int)(short)unaff_r10 + iVar34 >> 10;
                iVar22 = (int)(short)piVar32 * (int)(short)piVar32 + iVar22 >> 10;
                if (iVar22 < iVar26) {
                  piVar11[1] = piVar25[0x144] + iVar22;
                  iVar22 = piVar25[0x144];
                  piVar11[7] = (int)piVar10;
                  *piVar11 = (int)piVar35;
                  piVar11[8] = iVar22 + iVar26;
                  piVar32 = piVar35;
                  unaff_r10 = piVar10;
                  piVar35 = piVar10;
                }
                else {
                  piVar11[1] = piVar25[0x144] + iVar26;
                  iVar26 = piVar25[0x144];
                  *piVar11 = (int)piVar10;
                  piVar11[8] = iVar26 + iVar22;
                  piVar11[7] = (int)piVar35;
                  piVar32 = piVar10;
                }
                iVar22 = (int)piVar32 * 0x10;
                if (piVar25[0x142] < 0) {
                  iVar22 = (int)piVar32 * -0x10;
                }
                iVar26 = *piStack00000018;
                piVar11[6] = iVar22 + iStack0000002c;
                iVar22 = iVar22 + iStack0000002c + iVar20;
                piVar11[2] = iVar22;
                iVar22 = iVar22 + iVar26 * -0x10;
                piVar11[4] = iVar22;
                iVar22 = iVar22 + iVar27 * -4;
                piVar11[3] = iVar22;
                piVar11[5] = iVar22 + iVar21 * -4;
                iVar22 = (int)piVar35 * 0x10;
                if (piVar25[0x142] < 0) {
                  iVar22 = (int)piVar35 * -0x10;
                }
                iVar23 = iVar23 + 0x145;
                iVar20 = iVar20 + iVar22 + iStack0000002c;
                piVar25 = piVar25 + 0x145;
                iVar26 = *piStack00000018;
                piVar11[0xd] = iVar22 + iStack0000002c;
                iVar34 = iVar20 + iVar26 * -0x10;
                iVar26 = iVar34 + iVar27 * -4;
                piVar11[0xb] = iVar34;
                piVar11[9] = iVar20;
                piVar11[0xc] = iVar26 + iVar21 * -4;
                piVar11[10] = iVar26;
                piVar8 = piVar8 + 0x145;
                piVar11 = piVar11 + 0xe;
              } while (iVar9 * 0x145 != iVar23);
            }
            in_stack_00000060 = in_stack_00000060 + -1;
            bVar38 = in_stack_00000060 == -1;
            if (bVar38) {
              in_stack_00000060 = 0x27;
            }
            else {
              unaff_r10 = (int *)(in_stack_00000060 * 4);
            }
            iVar13 = (int)(in_stack_00000084 + in_stack_00000060) % 0x28;
            if (bVar38) {
              unaff_r10 = (int *)0x9c;
            }
            iVar23 = in_stack_00000064[1];
            if (iVar9 < 2) {
              iVar20 = in_stack_00000024[iVar13 + 0x60];
              piVar25 = in_stack_00000024;
              if (iVar9 == 1) goto LAB_0c02ef34;
              iVar26 = 0;
              iVar20 = in_stack_00000064[8];
              iVar27 = 0;
            }
            else {
              iVar26 = 0;
              iVar20 = 1;
              piVar25 = in_stack_00000064;
              do {
                iVar27 = piVar25[0xf];
                piVar25 = piVar25 + 0xe;
                if (iVar27 < iVar23) {
                  iVar26 = iVar20;
                }
                iVar20 = iVar20 + 1;
                if (iVar27 < iVar23) {
                  iVar23 = iVar27;
                }
              } while (iVar9 != iVar20);
              iVar20 = (in_stack_00000024 + iVar26 * 0x145)[iVar13 + 0x60];
              piVar25 = in_stack_00000024 + iVar26 * 0x145;
LAB_0c02ef34:
              iVar23 = 0;
              piVar8 = in_stack_00000024 + iVar13;
              piVar11 = in_stack_00000064;
              do {
                piVar10 = piVar8 + 0x60;
                iVar23 = iVar23 + 1;
                piVar8 = piVar8 + 0x145;
                if (*piVar10 != iVar20) {
                  piVar11[1] = piVar11[1] + 0x7ffffff;
                  piVar11[8] = piVar11[8] + 0x7ffffff;
                }
                piVar11 = piVar11 + 0xe;
              } while (iVar23 < iVar9);
              iVar26 = 0;
              iVar23 = in_stack_00000064[1];
              iVar20 = in_stack_00000064[8];
              iVar27 = iVar26;
              if (1 < iVar9) {
                iVar34 = 1;
                iVar27 = 0;
                iVar21 = iVar23;
                piVar11 = in_stack_00000064;
                do {
                  iVar6 = piVar11[0xf];
                  iVar23 = iVar21;
                  if (iVar21 < iVar6) {
                    iVar23 = iVar6;
                  }
                  iVar7 = piVar11[0x16];
                  if (iVar21 < iVar6) {
                    iVar27 = iVar34;
                  }
                  if (iVar7 < iVar20) {
                    iVar26 = iVar34;
                  }
                  iVar34 = iVar34 + 1;
                  if (iVar7 < iVar20) {
                    iVar20 = iVar7;
                  }
                  iVar21 = iVar23;
                  piVar11 = piVar11 + 0xe;
                } while (iVar9 != iVar34);
              }
            }
            if (iVar20 < iVar23) {
              iVar22 = 0xc02f313;
              func_0x0c034bec(in_stack_00000024 + iStack00000088 + iVar27 * 0x145 + -0x10,
                              in_stack_00000024 + iStack00000088 + iVar26 * 0x145 + -0x10,
                              iStack00000088 * -4 + 0x554);
              iVar23 = in_stack_00000064[iVar26 * 0xe + 8];
              iVar20 = in_stack_00000064[iVar26 * 0xe + 9];
              iVar21 = in_stack_00000064[iVar26 * 0xe + 10];
              in_stack_00000064[iVar27 * 0xe] = in_stack_00000064[iVar26 * 0xe + 7];
              in_stack_00000064[iVar27 * 0xe + 1] = iVar23;
              in_stack_00000064[iVar27 * 0xe + 2] = iVar20;
              in_stack_00000064[iVar27 * 0xe + 3] = iVar21;
              iVar23 = in_stack_00000064[iVar26 * 0xe + 0xc];
              iVar20 = in_stack_00000064[iVar26 * 0xe + 0xd];
              in_stack_00000064[iVar27 * 0xe + 4] = in_stack_00000064[iVar26 * 0xe + 0xb];
              in_stack_00000064[iVar27 * 0xe + 5] = iVar23;
              in_stack_00000064[iVar27 * 0xe + 6] = iVar20;
            }
            puVar37 = puStack0000009c + 1;
            *puStack0000009c = (char)((piVar25[iVar13 + 0x88] >> 9) + 1 >> 1);
            iVar23 = *(int *)(in_stack_00000098 + iVar13 * 4);
            iVar20 = piVar25[iVar13 + 0xb0];
            if (((int)((int)((ulonglong)((longlong)iVar20 * (longlong)iVar23) >> 0x20) * 0x10000 +
                      ((uint)((longlong)iVar20 * (longlong)iVar23) >> 0x10)) >> 7) + 1 < 0x10000) {
              iVar26 = (int)((int)((ulonglong)((longlong)iVar20 * (longlong)iVar23) >> 0x20) *
                             0x10000 + ((uint)((longlong)iVar20 * (longlong)iVar23) >> 0x10)) >> 7;
              if (iVar26 + 0x10001 < 0 == SCARRY4(iVar26 + 1,0x10000)) {
                uVar16 = (undefined2)
                         ((uint)((((int)((int)((ulonglong)((longlong)iVar20 * (longlong)iVar23) >>
                                              0x20) * 0x10000 +
                                        ((uint)((longlong)iVar20 * (longlong)iVar23) >> 0x10)) >> 7)
                                 + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar16 = 0x8000;
              }
            }
            else {
              uVar16 = 0x7fff;
            }
            puVar36 = puStack000000b8 + 1;
            *puStack000000b8 = uVar16;
            *(int *)(in_stack_000000a4 +
                    ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + 0x140) * 4) =
                 piVar25[iVar13 + 0x100];
            *(int *)(in_stack_000000b0 +
                    (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
                 piVar25[iVar13 + 0xd8];
            *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
            *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
            if (0 < iVar9) {
              iVar13 = 0;
              piVar8 = in_stack_00000024 + in_stack_00000060;
              piVar25 = in_stack_00000024;
              piVar11 = in_stack_00000064;
              do {
                iVar13 = iVar13 + 1;
                piVar25[0x140] = piVar11[3];
                piVar25[0x141] = piVar11[4];
                iVar23 = piVar11[2];
                piVar25[iStack00000088] = iVar23;
                piVar8[0xb0] = iVar23;
                piVar8[0x88] = *piVar11;
                piVar8[0xd8] = piVar11[6] << 1;
                piVar8[0x100] = piVar11[5];
                iVar23 = piVar25[0x142] + ((*piVar11 >> 9) + 1 >> 1);
                piVar25[0x142] = iVar23;
                piVar8[0x60] = iVar23;
                piVar8 = piVar8 + 0x145;
                piVar25[0x144] = piVar11[1];
                piVar25 = piVar25 + 0x145;
                piVar11 = piVar11 + 0xe;
              } while (iVar9 != iVar13);
            }
            *(int *)(in_stack_00000098 + (int)unaff_r10) = (int)uVar19 >> 6;
            piStack00000018 = piStack00000018 + 1;
            piStack00000054 = piStack00000054 + 1;
            iVar13 = iStack00000088 + -0xf;
            iStack00000088 = iStack00000088 + 1;
            if ((int)uVar30 <= iVar13) goto LAB_0c02f3b0;
            puStack0000009c = puVar37;
            puStack000000b8 = puVar36;
            if (iVar28 != 2) goto LAB_0c02eb7a;
FUN_0c02f102:
            piVar25 = piStack000000d4 + 1;
            iStack0000002c =
                 (int)((uint6)((int6)piStack000000d4[-4] * (int6)in_stack_000000ec[4] +
                              (int6)(int)((uint6)((int6)piStack000000d4[-3] *
                                                  (int6)in_stack_000000ec[3] +
                                                 (int6)(int)((uint6)((int6)piStack000000d4[-2] *
                                                                     (int6)in_stack_000000ec[2] +
                                                                    (int6)(int)((uint6)((int6)
                                                  piStack000000d4[-1] * (int6)in_stack_000000ec[1] +
                                                  (int6)(int)((uint6)((int6)*piStack000000d4 *
                                                                      (int6)*in_stack_000000ec +
                                                                     (int6)iVar28 * 0x10000) >> 0x10
                                                             ) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) << 1
            ;
            piStack000000d4 = piVar25;
            if (0 < in_stack_000000ac) goto LAB_0c02eb8c;
LAB_0c02f142:
            piStack0000005c = (int *)0x0;
          } while( true );
        }
        uVar14 = uVar30;
        if ((int)in_stack_00000084 <= (int)uVar30) {
          uVar14 = in_stack_00000084;
        }
        piStack00000020 = in_stack_0000010c;
        iStack00000088 = 0x10;
        piStack0000005c = in_stack_00000024 + 0xf;
        do {
          if (iVar28 == 2) {
            iStack0000002c =
                 (int)((uint6)((int6)piStack000000d4[-4] * (int6)in_stack_000000ec[4] +
                              (int6)(int)((uint6)((int6)piStack000000d4[-3] *
                                                  (int6)in_stack_000000ec[3] +
                                                 (int6)(int)((uint6)((int6)piStack000000d4[-2] *
                                                                     (int6)in_stack_000000ec[2] +
                                                                    (int6)(int)((uint6)((int6)
                                                  piStack000000d4[-1] * (int6)in_stack_000000ec[1] +
                                                  (int6)(int)((uint6)((int6)*piStack000000d4 *
                                                                      (int6)*in_stack_000000ec +
                                                                     0x20000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                              0x10000) >> 0x10) << 1;
            piStack000000d4 = piStack000000d4 + 1;
          }
          else {
            iStack0000002c = 0;
          }
          if (in_stack_000000ac < 1) {
            iStack0000006c = 0;
          }
          else {
            piVar25 = piStack000000a8 + -2;
            iVar13 = *piStack000000a8;
            piVar11 = piStack000000a8 + -1;
            piStack000000a8 = piStack000000a8 + 1;
            iStack0000006c =
                 iStack0000002c +
                 (int)((uint6)((int6)*piVar11 * (int6)sVar4 +
                              (int6)(int)((ulonglong)
                                          ((longlong)(iVar13 + *piVar25) *
                                          (longlong)(short)in_stack_000000d0) >> 0x10) * 0x10000) >>
                      0x10) * -4;
          }
          if (0 < iVar9) {
            iStack0000000c = 0;
            iVar13 = (int)(short)in_stack_00000014 * (int)sVar2;
            piVar25 = piStack0000005c;
            piVar11 = in_stack_00000024;
            piVar8 = in_stack_00000064;
            do {
              iVar22 = piVar11[0x142] * 0xbb38435 + 0x3619636b;
              piVar11[0x142] = iVar22;
              iVar23 = (int)((uint6)((int6)piVar25[-9] * (int6)unaff_r11[9] +
                                    (int6)(int)((uint6)((int6)piVar25[-8] * (int6)unaff_r11[8] +
                                                       (int6)(int)((uint6)((int6)piVar25[-7] *
                                                                           (int6)unaff_r11[7] +
                                                                          (int6)(int)((uint6)((int6)
                                                  piVar25[-6] * (int6)unaff_r11[6] +
                                                  (int6)(int)((uint6)((int6)piVar25[-5] *
                                                                      (int6)unaff_r11[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar25[-4] * (int6)unaff_r11[4] +
                                                  (int6)(int)((uint6)((int6)piVar25[-3] *
                                                                      (int6)unaff_r11[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar25[-2] * (int6)unaff_r11[2] +
                                                  (int6)(int)((uint6)((int6)piVar25[-1] *
                                                                      (int6)unaff_r11[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piStack0000005c[iStack0000000c] * (int6)*unaff_r11
                                                  + (int6)(iVar17 >> 1) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                               >> 0x10) * 0x10000) >> 0x10);
              if (iVar17 == 0x10) {
                iVar23 = (int)((uint6)((int6)piVar25[-0xf] * (int6)unaff_r11[0xf] +
                                      (int6)(int)((uint6)((int6)piVar25[-0xe] * (int6)unaff_r11[0xe]
                                                         + (int6)(int)((uint6)((int6)piVar25[-0xd] *
                                                                               (int6)unaff_r11[0xd]
                                                                              + (int6)(int)((uint6)(
                                                  (int6)piVar25[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar25[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar25[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar23 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
              }
              iVar23 = iVar23 * 0x10;
              iVar26 = (int)((uint6)((int6)piVar11[0x128] * (int6)sStack000000c4 +
                                    (int6)piVar11[0x141] * 0x10000) >> 0x10);
              iVar20 = (int)((uint6)((int6)(piVar11[0x129] - iVar26) * (int6)sStack000000c4 +
                                    (int6)piVar11[0x128] * 0x10000) >> 0x10);
              piVar11[0x128] = iVar26;
              iVar26 = (int)((uint6)((int6)iVar26 *
                                     (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                                    (int6)(iVar12 >> 1) * 0x10000) >> 0x10);
              if (2 < iVar12) {
                iVar27 = in_stack_00000024[iStack0000000c + 0x129];
                piVar10 = piVar11;
                psVar29 = in_stack_0000004c;
                do {
                  iVar34 = piVar10[0x12a];
                  piVar10[0x129] = iVar20;
                  sVar33 = psVar29[1];
                  iVar21 = (int)((uint6)((int6)(iVar34 - iVar20) * (int6)sStack000000c4 +
                                        (int6)iVar27 * 0x10000) >> 0x10);
                  iVar27 = piVar10[299];
                  piVar10[0x12a] = iVar21;
                  psVar29 = psVar29 + 2;
                  iVar26 = (int)((uint6)((int6)iVar21 * (int6)*psVar29 +
                                        (int6)(int)((uint6)((int6)iVar20 * (int6)sVar33 +
                                                           (int6)iVar26 * 0x10000) >> 0x10) *
                                        0x10000) >> 0x10);
                  iVar20 = (int)((uint6)((int6)(iVar27 - iVar21) * (int6)sStack000000c4 +
                                        (int6)iVar34 * 0x10000) >> 0x10);
                  piVar10 = piVar10 + 2;
                } while (psVar29 != in_stack_0000004c + ((iVar12 - 3U >> 1) + 1) * 2);
              }
              in_stack_00000024[iVar12 + iStack0000000c + 0x127] = iVar20;
              iVar27 = (int)((uint6)((int6)piVar11[0x140] * (int6)sVar1 +
                                    (int6)(int)((ulonglong)
                                                ((longlong)
                                                 in_stack_00000024
                                                 [in_stack_00000060 + iStack0000000c + 0x100] *
                                                (longlong)sStack00000028) >> 0x10) * 0x10000) >>
                            0x10);
              iVar26 = (int)((uint6)((int6)piVar11[0x140] * (int6)sStack000000c0 +
                                    (int6)((int)((uint6)((int6)iVar20 *
                                                         (int6)in_stack_0000004c
                                                               [iVar12 + 0x7fffffff] +
                                                        (int6)iVar26 * 0x10000) >> 0x10) << 1) *
                                    0x10000) >> 0x10);
              iVar20 = ((iStack0000006c + iVar23) - (iVar27 * 4 + iVar26 * 4) >> 3) + 1 >> 1;
              if (iVar22 < 0) {
                iVar20 = iVar20 - *piStack00000020;
              }
              else {
                iVar20 = *piStack00000020 - iVar20;
              }
              if (iVar20 < -0x7c00) {
                iVar20 = -0x7c00;
              }
              if (0x77ff < iVar20) {
                iVar20 = 0x7800;
              }
              iVar22 = iVar20 - (int)in_stack_00000014;
              sVar33 = (short)iVar20;
              if (in_stack_0000001c < 0x801) {
                iVar21 = iVar22 >> 10;
                if (0 < iVar21) goto LAB_0c02e81c;
LAB_0c02f1ac:
                if (iVar21 == 0) goto LAB_0c02f1ae;
                if (iVar21 == -1) {
LAB_0c02f274:
                  sVar33 = (short)iVar22;
                  piVar32 = in_stack_00000014 + -0xec;
                  iVar22 = iVar20 - (int)piVar32;
                  iVar20 = (int)in_stack_0000014c * (int)sVar2;
                  iVar34 = iVar13;
                  piVar10 = in_stack_00000014;
                }
                else {
                  piVar32 = in_stack_00000014 + iVar21 * 0x100 + 0x14;
                  piVar10 = in_stack_00000014 + iVar21 * 0x100 + 0x114;
                  iVar22 = iVar20 - (int)piVar32;
                  sVar33 = sVar33 - (short)piVar10;
                  iVar20 = (int)(short)-(short)piVar32 * (int)sVar2;
                  iVar34 = (int)(short)(-0x400 - (short)piVar32) * (int)sVar2;
                }
              }
              else if (in_stack_00000068 < iVar22) {
                iVar21 = -in_stack_00000068;
LAB_0c02e806:
                iVar21 = iVar22 + iVar21 >> 10;
                if (iVar21 < 1) goto LAB_0c02f1ac;
LAB_0c02e81c:
                piVar32 = in_stack_00000014 + iVar21 * 0x100 + -0x14;
                iVar22 = iVar20 - (int)piVar32;
                sVar5 = (short)(in_stack_00000014 + iVar21 * 0x100 + 0xec);
                sVar33 = sVar33 - sVar5;
                iVar20 = (int)(short)piVar32 * (int)sVar2;
                iVar34 = (int)sVar5 * (int)sVar2;
                piVar10 = in_stack_00000014 + iVar21 * 0x100 + 0xec;
              }
              else {
                iVar21 = in_stack_00000068;
                if (iVar22 < in_stack_0000008c) goto LAB_0c02e806;
                if (iVar22 < 0) goto LAB_0c02f274;
LAB_0c02f1ae:
                sVar33 = sVar33 - (short)in_stack_00000090;
                iVar20 = iVar13;
                iVar34 = (int)(short)in_stack_00000090 * (int)sVar2;
                piVar10 = in_stack_00000090;
                piVar32 = in_stack_00000014;
              }
              iVar21 = (int)sVar33 * (int)sVar33 + iVar34 >> 10;
              unaff_r10 = (int *)((int)(short)iVar22 * (int)(short)iVar22 + iVar20 >> 10);
              if ((int)unaff_r10 < iVar21) {
                piVar8[1] = piVar11[0x144] + (int)unaff_r10;
                iVar22 = piVar11[0x144];
                *piVar8 = (int)piVar32;
                piVar8[8] = iVar22 + iVar21;
                piVar8[7] = (int)piVar10;
                piVar35 = piVar10;
                piVar10 = piVar32;
              }
              else {
                piVar8[1] = piVar11[0x144] + iVar21;
                iVar22 = piVar11[0x144];
                piVar8[7] = (int)piVar32;
                *piVar8 = (int)piVar10;
                piVar8[8] = iVar22 + (int)unaff_r10;
                piVar35 = piVar32;
              }
              iVar22 = (int)piVar10 * 0x10;
              if (piVar11[0x142] < 0) {
                iVar22 = (int)piVar10 * -0x10;
              }
              iVar21 = *piStack00000020;
              piVar8[6] = iStack0000002c + iVar22;
              iVar20 = iStack0000002c + iVar22 + iVar23;
              iVar21 = iVar20 + iVar21 * -0x10;
              piVar8[2] = iVar20;
              iVar20 = iVar21 + iVar26 * -4;
              piVar8[3] = iVar20;
              piVar8[4] = iVar21;
              piVar8[5] = iVar20 + iVar27 * -4;
              iStack0000000c = iStack0000000c + 0x145;
              iVar20 = (int)piVar35 * 0x10;
              if (piVar11[0x142] < 0) {
                iVar20 = (int)piVar35 * -0x10;
              }
              iVar21 = *piStack00000020;
              iVar23 = iVar23 + iStack0000002c + iVar20;
              piVar8[0xd] = iStack0000002c + iVar20;
              iVar20 = iVar23 + iVar21 * -0x10;
              iVar26 = iVar20 + iVar26 * -4;
              piVar8[9] = iVar23;
              piVar8[0xb] = iVar20;
              piVar8[0xc] = iVar26 + iVar27 * -4;
              piVar8[10] = iVar26;
              piVar11 = piVar11 + 0x145;
              piVar25 = piVar25 + 0x145;
              piVar8 = piVar8 + 0xe;
            } while (iStack0000000c != iVar9 * 0x145);
          }
          in_stack_00000060 = in_stack_00000060 + -1;
          if (in_stack_00000060 == -1) {
            iVar13 = 0x9c;
            in_stack_00000060 = 0x27;
          }
          else {
            iVar13 = in_stack_00000060 * 4;
          }
          iVar23 = in_stack_00000064[1];
          uVar24 = (in_stack_00000084 + in_stack_00000060) % 0x28;
          if (iVar9 < 2) {
            iVar20 = in_stack_00000024[uVar24 + 0x60];
            piVar25 = in_stack_00000024;
            if (iVar9 == 1) goto LAB_0c02e950;
            iVar20 = 0;
            iVar27 = in_stack_00000064[8];
            iVar26 = 0;
          }
          else {
            iVar22 = 0;
            iVar20 = 1;
            piVar25 = in_stack_00000064;
            do {
              iVar26 = piVar25[0xf];
              piVar25 = piVar25 + 0xe;
              if (iVar26 < iVar23) {
                iVar22 = iVar20;
              }
              iVar20 = iVar20 + 1;
              if (iVar26 < iVar23) {
                iVar23 = iVar26;
              }
            } while (iVar9 != iVar20);
            iVar20 = (in_stack_00000024 + iVar22 * 0x145)[uVar24 + 0x60];
            piVar25 = in_stack_00000024 + iVar22 * 0x145;
LAB_0c02e950:
            iVar22 = 0;
            piVar8 = in_stack_00000024 + uVar24;
            piVar11 = in_stack_00000064;
            do {
              piVar10 = piVar8 + 0x60;
              iVar22 = iVar22 + 1;
              piVar8 = piVar8 + 0x145;
              if (*piVar10 != iVar20) {
                piVar11[1] = piVar11[1] + 0x7ffffff;
                piVar11[8] = piVar11[8] + 0x7ffffff;
              }
              piVar11 = piVar11 + 0xe;
            } while (iVar22 < iVar9);
            iVar20 = 0;
            iVar23 = in_stack_00000064[1];
            iVar27 = in_stack_00000064[8];
            iVar26 = iVar20;
            iVar22 = iVar9;
            if (1 < iVar9) {
              iVar34 = 1;
              iVar26 = 0;
              iVar21 = iVar23;
              piVar11 = in_stack_00000064;
              do {
                iVar6 = piVar11[0xf];
                iVar23 = iVar21;
                if (iVar21 < iVar6) {
                  iVar23 = iVar6;
                }
                iVar7 = piVar11[0x16];
                if (iVar21 < iVar6) {
                  iVar26 = iVar34;
                }
                if (iVar7 < iVar27) {
                  iVar20 = iVar34;
                }
                iVar34 = iVar34 + 1;
                if (iVar7 < iVar27) {
                  iVar27 = iVar7;
                }
                iVar21 = iVar23;
                piVar11 = piVar11 + 0xe;
              } while (iVar9 != iVar34);
            }
          }
          if (iVar27 < iVar23) {
            iVar22 = 0xc02f36d;
            func_0x0c034bec(in_stack_00000024 + iStack00000088 + iVar26 * 0x145 + -0x10,
                            in_stack_00000024 + iStack00000088 + iVar20 * 0x145 + -0x10,
                            iStack00000088 * -4 + 0x554);
            iVar23 = in_stack_00000064[iVar20 * 0xe + 8];
            iVar27 = in_stack_00000064[iVar20 * 0xe + 9];
            iVar21 = in_stack_00000064[iVar20 * 0xe + 10];
            in_stack_00000064[iVar26 * 0xe] = in_stack_00000064[iVar20 * 0xe + 7];
            in_stack_00000064[iVar26 * 0xe + 1] = iVar23;
            in_stack_00000064[iVar26 * 0xe + 2] = iVar27;
            in_stack_00000064[iVar26 * 0xe + 3] = iVar21;
            iVar23 = in_stack_00000064[iVar20 * 0xe + 0xc];
            iVar27 = in_stack_00000064[iVar20 * 0xe + 0xd];
            in_stack_00000064[iVar26 * 0xe + 4] = in_stack_00000064[iVar20 * 0xe + 0xb];
            in_stack_00000064[iVar26 * 0xe + 5] = iVar23;
            in_stack_00000064[iVar26 * 0xe + 6] = iVar27;
          }
          if (in_stack_000000c8 != 0) {
            *(char *)((in_stack_000000dc - in_stack_00000084) + -0x10 + iStack00000088) =
                 (char)((piVar25[uVar24 + 0x88] >> 9) + 1 >> 1);
            iVar20 = piVar25[uVar24 + 0xb0];
            iVar23 = *(int *)(in_stack_00000098 + uVar24 * 4);
            if (((int)(((uint)((longlong)iVar20 * (longlong)iVar23) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar20 * (longlong)iVar23) >> 0x20) * 0x10000) >>
                7) + 1 < 0x10000) {
              iVar26 = (int)(((uint)((longlong)iVar20 * (longlong)iVar23) >> 0x10) +
                            (int)((ulonglong)((longlong)iVar20 * (longlong)iVar23) >> 0x20) *
                            0x10000) >> 7;
              if (iVar26 + 0x10001 < 0 == SCARRY4(iVar26 + 1,0x10000)) {
                uVar16 = (undefined2)
                         ((uint)((((int)(((uint)((longlong)iVar20 * (longlong)iVar23) >> 0x10) +
                                        (int)((ulonglong)((longlong)iVar20 * (longlong)iVar23) >>
                                             0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar16 = 0x8000;
              }
            }
            else {
              uVar16 = 0x7fff;
            }
            *(undefined2 *)(in_stack_00000100 + in_stack_0000012c + -0x1e + iStack00000088 * 2) =
                 uVar16;
            *(int *)(in_stack_000000a4 +
                    ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + 0x140) * 4) =
                 piVar25[uVar24 + 0x100];
            *(int *)(in_stack_000000b0 +
                    (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
                 piVar25[uVar24 + 0xd8];
          }
          *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
          *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
          if (0 < iVar9) {
            iVar23 = 0;
            piVar8 = in_stack_00000024 + in_stack_00000060;
            piVar25 = in_stack_00000024;
            piVar11 = in_stack_00000064;
            do {
              iVar23 = iVar23 + 1;
              piVar25[0x140] = piVar11[3];
              piVar25[0x141] = piVar11[4];
              iVar20 = piVar11[2];
              piVar25[iStack00000088] = iVar20;
              piVar8[0xb0] = iVar20;
              piVar8[0x88] = *piVar11;
              piVar8[0xd8] = piVar11[6] << 1;
              piVar8[0x100] = piVar11[5];
              iVar20 = piVar25[0x142] + ((*piVar11 >> 9) + 1 >> 1);
              piVar25[0x142] = iVar20;
              piVar8[0x60] = iVar20;
              piVar8 = piVar8 + 0x145;
              piVar25[0x144] = piVar11[1];
              piVar25 = piVar25 + 0x145;
              piVar11 = piVar11 + 0xe;
            } while (iVar9 != iVar23);
          }
          *(int *)(in_stack_00000098 + iVar13) = (int)uVar19 >> 6;
          piStack00000020 = piStack00000020 + 1;
          piStack0000005c = piStack0000005c + 1;
          iVar13 = iStack00000088 + -0xf;
          iStack00000088 = iStack00000088 + 1;
        } while (iVar13 < (int)uVar14);
        if (iVar13 < (int)uVar30) goto LAB_0c02eb22;
      }
LAB_0c02f3b0:
      if (0 < iVar9) {
        iVar12 = 0;
        iVar22 = uVar30 * 4;
        piVar25 = in_stack_00000024;
        do {
          piVar8 = piVar25 + uVar30;
          piVar10 = piVar8 + 0x10;
          piVar11 = piVar25;
          do {
            iVar23 = *piVar8;
            iVar13 = piVar8[1];
            iVar28 = piVar8[2];
            iVar17 = piVar8[3];
            piVar8 = piVar8 + 4;
            *piVar11 = iVar23;
            piVar11[1] = iVar13;
            piVar11[2] = iVar28;
            piVar11[3] = iVar17;
            piVar11 = piVar11 + 4;
          } while (piVar8 != piVar10);
          iVar12 = iVar12 + 1;
          piVar25 = piVar25 + 0x145;
        } while (iVar9 != iVar12);
      }
      in_stack_0000004c = in_stack_0000004c + 0x18;
      in_stack_00000030 = in_stack_00000030 + 0x18;
      in_stack_000000ec = in_stack_000000ec + 5;
      in_stack_000000e4 = in_stack_000000e4 + 1;
      in_stack_00000104 = in_stack_00000104 + 1;
      iVar12 = *(int *)(in_stack_000000cc + 0x1e8);
      in_stack_00000110 = in_stack_00000110 + iVar12 * 2;
      in_stack_000000dc = in_stack_000000dc + iVar12;
      in_stack_00000100 = in_stack_00000100 + iVar12 * 2;
      if (*(int *)(in_stack_000000cc + 0x1e0) <= (int)in_stack_000000e4) {
        in_stack_00000060 = in_stack_00000060 + in_stack_00000084;
        iVar22 = in_stack_00000024[0x144];
        if (1 < *(int *)(in_stack_000000cc + 0x210)) {
          iVar12 = 0;
          iVar28 = 1;
          piVar25 = in_stack_00000024;
          do {
            iVar9 = piVar25[0x289];
            piVar25 = piVar25 + 0x145;
            if (iVar9 < iVar22) {
              iVar12 = iVar28;
            }
            iVar28 = iVar28 + 1;
            if (iVar9 < iVar22) {
              iVar22 = iVar9;
            }
          } while (*(int *)(in_stack_000000cc + 0x210) != iVar28);
          in_stack_00000024 = in_stack_00000024 + iVar12 * 0x145;
        }
        *(char *)(in_stack_000000fc + 0x22) = (char)in_stack_00000024[0x143];
        iVar22 = *(int *)(in_stack_00000108 + (*(int *)(in_stack_000000cc + 0x1e0) + 0x3fffffff) * 4
                         ) >> 6;
        if (0 < (int)in_stack_00000084) {
          puVar36 = (undefined2 *)(in_stack_00000100 + ~(in_stack_00000084 << 1 ^ 1));
          puVar37 = (undefined1 *)(in_stack_000000dc + ~in_stack_00000084);
          uVar30 = 0;
          do {
            in_stack_00000060 = (in_stack_00000060 + -1) % 0x28;
            if (in_stack_00000060 < 0) {
              in_stack_00000060 = in_stack_00000060 + 0x28;
            }
            puVar37 = puVar37 + 1;
            *puVar37 = (char)((in_stack_00000024[in_stack_00000060 + 0x88] >> 9) + 1 >> 1);
            iVar12 = in_stack_00000024[in_stack_00000060 + 0xb0];
            if (((int)(((uint)((longlong)iVar12 * (longlong)iVar22) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar12 * (longlong)iVar22) >> 0x20) * 0x10000) >>
                7) + 1 < 0x10000) {
              iVar28 = (int)(((uint)((longlong)iVar12 * (longlong)iVar22) >> 0x10) +
                            (int)((ulonglong)((longlong)iVar12 * (longlong)iVar22) >> 0x20) *
                            0x10000) >> 7;
              if (iVar28 + 0x10001 < 0 == SCARRY4(iVar28 + 1,0x10000)) {
                uVar16 = (undefined2)
                         ((uint)((((int)(((uint)((longlong)iVar12 * (longlong)iVar22) >> 0x10) +
                                        (int)((ulonglong)((longlong)iVar12 * (longlong)iVar22) >>
                                             0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar16 = 0x8000;
              }
            }
            else {
              uVar16 = 0x7fff;
            }
            puVar36 = puVar36 + 1;
            *puVar36 = uVar16;
            iVar12 = (*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + uVar30;
            uVar30 = uVar30 + 1;
            *(int *)(in_stack_000000a4 + (iVar12 + 0x140) * 4) =
                 in_stack_00000024[in_stack_00000060 + 0x100];
          } while (in_stack_00000084 != uVar30);
        }
        piVar11 = in_stack_00000024 + *(int *)(in_stack_000000cc + 0x1e8);
        piVar25 = piVar11 + 0x10;
        do {
          iVar9 = *piVar11;
          iVar28 = piVar11[1];
          iVar12 = piVar11[2];
          iVar22 = piVar11[3];
          piVar11 = piVar11 + 4;
          *in_stack_00000118 = iVar9;
          in_stack_00000118[1] = iVar28;
          in_stack_00000118[2] = iVar12;
          in_stack_00000118[3] = iVar22;
          in_stack_00000118 = in_stack_00000118 + 4;
        } while (piVar11 != piVar25);
        func_0x0c034bec();
        *(int *)(in_stack_00000094 + 0xe0) = in_stack_00000024[0x140];
        *(int *)(in_stack_00000094 + 0xe4) = in_stack_00000024[0x141];
        *(undefined4 *)(in_stack_00000094 + 0xe8) =
             *(undefined4 *)
              (in_stack_00000114 + (*(int *)(in_stack_000000cc + 0x1e0) + 0x3fffffff) * 4);
        (*(code *)0x2767f9)(in_stack_000000a4,
                            in_stack_000000a4 + *(int *)(in_stack_000000cc + 0x1e4) * 2,
                            *(int *)(in_stack_000000cc + 0x1ec) << 1);
        return;
      }
      in_stack_00000120 = in_stack_00000120 + 1;
      iVar12 = *in_stack_00000120;
      *(undefined4 *)(in_stack_00000094 + 0xfc) = 0;
      in_stack_000000d0 = (iVar12 >> 1) << 0x10 | iVar12 >> 2;
      cVar31 = *(char *)(in_stack_000000fc + 0x1d);
      unaff_r11 = (short *)(in_stack_00000144 +
                           (in_stack_00000140 | (int)in_stack_000000e4 >> 1) * 0x20);
      if (cVar31 != '\x02') {
        in_stack_000000c8 = iStack000000f8;
        iStack000000f8 = iStack000000f8 + 1;
        iVar12 = *in_stack_00000104;
        goto LAB_0c02e15a;
      }
      iVar12 = *in_stack_00000104;
      in_stack_000000ac = iVar12;
      if ((in_stack_0000013c & in_stack_000000e4) != 0) {
        in_stack_000000c8 = iStack000000f8;
        iStack000000f8 = iStack000000f8 + 1;
        goto LAB_0c02e15a;
      }
      if (in_stack_000000e4 == 2) goto LAB_0c02f7e8;
      in_stack_000000c8 = iStack000000f8;
      iStack000000f8 = iStack000000f8 + 1;
    } while( true );
  }
  goto LAB_0c02f820;
LAB_0c02f7e8:
  param_2 = *(int *)(in_stack_000000cc + 0x210);
  iVar22 = in_stack_00000024[0x144];
  in_stack_000000c8 = 0;
  unaff_r7 = in_stack_000000c8;
  if (param_2 < 2) {
    piVar25 = in_stack_00000024;
    if (param_2 == 1) goto LAB_0c02f818;
    goto LAB_0c02f856;
  }
  iVar12 = 1;
  piVar25 = in_stack_00000024;
  do {
    iVar28 = piVar25[0x289];
    piVar25 = piVar25 + 0x145;
    if (iVar28 < iVar22) {
      unaff_r7 = iVar12;
    }
    iVar12 = iVar12 + 1;
    if (iVar28 < iVar22) {
      iVar22 = iVar28;
    }
  } while (iVar12 != param_2);
LAB_0c02f818:
  param_4 = 0;
  param_1 = 0x7ffffff;
  param_3 = in_stack_00000024;
LAB_0c02f820:
  in_ZR = param_4 == unaff_r7;
  goto code_r0x0c02f822;
}


