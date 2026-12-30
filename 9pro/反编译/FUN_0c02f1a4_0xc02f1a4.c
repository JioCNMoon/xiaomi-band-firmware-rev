// FUN_0c02f1a4 @ 0xc02f1a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c02f766: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c02f76a) */

void FUN_0c02f1a4(int *param_1,int *param_2,int *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  int unaff_r5;
  short *psVar23;
  int iVar24;
  int unaff_r7;
  char cVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int unaff_r8;
  int *piVar29;
  short *unaff_r11;
  int in_r12;
  int *piVar30;
  bool bVar31;
  int in_stack_0000000c;
  int in_stack_00000010;
  int *in_stack_00000014;
  short in_stack_00000018;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  short sStack00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  short *in_stack_00000044;
  int in_stack_00000048;
  short *in_stack_0000004c;
  int *in_stack_00000054;
  int in_stack_00000058;
  int *in_stack_0000005c;
  int in_stack_00000060;
  int *in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  short in_stack_00000070;
  short in_stack_00000074;
  int *in_stack_00000078;
  int in_stack_0000007c;
  int *in_stack_00000080;
  uint in_stack_00000084;
  int in_stack_00000088;
  int in_stack_0000008c;
  int *in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  undefined1 *in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int *in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  int in_stack_000000b4;
  undefined2 *in_stack_000000b8;
  int in_stack_000000bc;
  short sStack000000c0;
  short sStack000000c4;
  int in_stack_000000c8;
  int in_stack_000000cc;
  uint in_stack_000000d0;
  int *in_stack_000000d4;
  uint in_stack_000000d8;
  int in_stack_000000dc;
  uint in_stack_000000e0;
  uint in_stack_000000e4;
  int in_stack_000000e8;
  short *in_stack_000000ec;
  int in_stack_000000f0;
  int in_stack_000000f4;
  int in_stack_000000f8;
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
  uint in_stack_00000130;
  int in_stack_00000134;
  int in_stack_00000138;
  uint in_stack_0000013c;
  uint in_stack_00000140;
  int in_stack_00000144;
  short in_stack_00000148;
  short in_stack_0000014c;
  
code_r0x0c02f1a4:
  sVar2 = (short)in_stack_0000001c;
  if (0 < in_r12) goto LAB_0c02e81c;
LAB_0c02f1ac:
  if (in_r12 != 0) {
    if (in_r12 == -1) goto LAB_0c02f274;
    piVar10 = in_stack_00000014 + in_r12 * 0x100 + 0x14;
    piVar22 = in_stack_00000014 + in_r12 * 0x100 + 0x114;
    iVar18 = param_4 - (int)piVar10;
    unaff_r8 = param_4 - (int)piVar22;
    iVar26 = (int)(short)(-0x400 - (short)piVar10) * (int)sVar2;
    iVar17 = (int)(short)-(short)piVar10 * (int)sVar2;
    goto LAB_0c02e83c;
  }
LAB_0c02f1ae:
  iVar17 = (int)in_stack_0000009c;
  iVar18 = unaff_r8;
  unaff_r8 = param_4 - (int)in_stack_00000090;
  iVar26 = (int)in_stack_000000b8;
  piVar22 = in_stack_00000090;
  piVar10 = in_stack_00000014;
LAB_0c02e83c:
  iVar26 = (int)(short)unaff_r8 * (int)(short)unaff_r8 + iVar26 >> 10;
  piVar28 = (int *)((int)(short)iVar18 * (int)(short)iVar18 + iVar17 >> 10);
  if ((int)piVar28 < iVar26) {
    param_3[1] = param_2[0x144] + (int)piVar28;
    iVar17 = param_2[0x144];
    *param_3 = (int)piVar10;
    param_3[8] = iVar17 + iVar26;
    param_3[7] = (int)piVar22;
    piVar7 = piVar22;
    piVar22 = piVar10;
  }
  else {
    param_3[1] = param_2[0x144] + iVar26;
    iVar17 = param_2[0x144];
    param_3[7] = (int)piVar10;
    *param_3 = (int)piVar22;
    param_3[8] = iVar17 + (int)piVar28;
    piVar7 = piVar10;
  }
  iVar17 = (int)piVar22 * 0x10;
  if (param_2[0x142] < 0) {
    iVar17 = (int)piVar22 * -0x10;
  }
  iVar26 = *in_stack_00000020;
  param_3[6] = in_stack_0000002c + iVar17;
  iVar18 = in_stack_0000002c + iVar17 + in_stack_00000010;
  iVar26 = iVar18 + iVar26 * -0x10;
  param_3[2] = iVar18;
  iVar18 = iVar26 - unaff_r7;
  param_3[3] = iVar18;
  param_3[4] = iVar26;
  param_3[5] = iVar18 - unaff_r5;
  in_stack_0000000c = in_stack_0000000c + 0x145;
  iVar18 = (int)piVar7 * 0x10;
  if (param_2[0x142] < 0) {
    iVar18 = (int)piVar7 * -0x10;
  }
  iVar26 = *in_stack_00000020;
  in_stack_00000010 = in_stack_00000010 + in_stack_0000002c + iVar18;
  param_3[0xd] = in_stack_0000002c + iVar18;
  iVar18 = in_stack_00000010 + iVar26 * -0x10;
  iVar26 = iVar18 - unaff_r7;
  param_3[9] = in_stack_00000010;
  param_3[0xb] = iVar18;
  param_3[0xc] = iVar26 - unaff_r5;
  param_3[10] = iVar26;
  param_1 = param_1 + 0x145;
  param_2 = param_2 + 0x145;
  param_3 = param_3 + 0xe;
  if (in_stack_0000000c == in_stack_0000007c) {
LAB_0c02e8ee:
    in_stack_00000060 = in_stack_00000060 + -1;
    if (in_stack_00000060 == -1) {
      iVar18 = 0x9c;
      in_stack_00000060 = 0x27;
    }
    else {
      iVar18 = in_stack_00000060 * 4;
    }
    iVar26 = in_stack_00000064[1];
    uVar21 = (in_stack_00000084 + in_stack_00000060) % 0x28;
    if (in_stack_00000058 < 2) {
      iVar19 = in_stack_00000024[uVar21 + 0x60];
      piVar22 = in_stack_00000024;
      if (in_stack_00000058 == 1) goto LAB_0c02e950;
      iVar19 = 0;
      iVar24 = in_stack_00000064[8];
      iVar4 = 0;
    }
    else {
      iVar17 = 0;
      iVar19 = 1;
      piVar22 = in_stack_00000064;
      do {
        iVar4 = piVar22[0xf];
        piVar22 = piVar22 + 0xe;
        if (iVar4 < iVar26) {
          iVar17 = iVar19;
        }
        iVar19 = iVar19 + 1;
        if (iVar4 < iVar26) {
          iVar26 = iVar4;
        }
      } while (in_stack_00000058 != iVar19);
      iVar19 = (in_stack_00000024 + iVar17 * 0x145)[uVar21 + 0x60];
      piVar22 = in_stack_00000024 + iVar17 * 0x145;
LAB_0c02e950:
      iVar17 = 0;
      piVar7 = in_stack_00000024 + uVar21;
      piVar10 = in_stack_00000064;
      do {
        piVar9 = piVar7 + 0x60;
        iVar17 = iVar17 + 1;
        piVar7 = piVar7 + 0x145;
        if (*piVar9 != iVar19) {
          piVar10[1] = piVar10[1] + 0x7ffffff;
          piVar10[8] = piVar10[8] + 0x7ffffff;
        }
        piVar10 = piVar10 + 0xe;
      } while (iVar17 < in_stack_00000058);
      iVar19 = 0;
      iVar26 = in_stack_00000064[1];
      iVar24 = in_stack_00000064[8];
      iVar4 = iVar19;
      iVar17 = in_stack_00000058;
      if (1 < in_stack_00000058) {
        iVar20 = 1;
        iVar4 = 0;
        iVar27 = iVar26;
        piVar10 = in_stack_00000064;
        do {
          iVar5 = piVar10[0xf];
          iVar26 = iVar27;
          if (iVar27 < iVar5) {
            iVar26 = iVar5;
          }
          iVar6 = piVar10[0x16];
          if (iVar27 < iVar5) {
            iVar4 = iVar20;
          }
          if (iVar6 < iVar24) {
            iVar19 = iVar20;
          }
          iVar20 = iVar20 + 1;
          if (iVar6 < iVar24) {
            iVar24 = iVar6;
          }
          iVar27 = iVar26;
          piVar10 = piVar10 + 0xe;
        } while (in_stack_00000058 != iVar20);
      }
    }
    if (iVar24 < iVar26) {
      iVar17 = 0xc02f36d;
      func_0x0c034bec(in_stack_00000024 + in_stack_00000088 + iVar4 * 0x145 + -0x10,
                      in_stack_00000024 + in_stack_00000088 + iVar19 * 0x145 + -0x10,
                      in_stack_00000088 * -4 + 0x554);
      iVar26 = in_stack_00000064[iVar19 * 0xe + 8];
      iVar24 = in_stack_00000064[iVar19 * 0xe + 9];
      iVar27 = in_stack_00000064[iVar19 * 0xe + 10];
      in_stack_00000064[iVar4 * 0xe] = in_stack_00000064[iVar19 * 0xe + 7];
      in_stack_00000064[iVar4 * 0xe + 1] = iVar26;
      in_stack_00000064[iVar4 * 0xe + 2] = iVar24;
      in_stack_00000064[iVar4 * 0xe + 3] = iVar27;
      iVar26 = in_stack_00000064[iVar19 * 0xe + 0xc];
      iVar24 = in_stack_00000064[iVar19 * 0xe + 0xd];
      in_stack_00000064[iVar4 * 0xe + 4] = in_stack_00000064[iVar19 * 0xe + 0xb];
      in_stack_00000064[iVar4 * 0xe + 5] = iVar26;
      in_stack_00000064[iVar4 * 0xe + 6] = iVar24;
    }
    if (in_stack_000000c8 != 0) {
      *(char *)((in_stack_000000dc - in_stack_00000084) + -0x10 + in_stack_00000088) =
           (char)((piVar22[uVar21 + 0x88] >> 9) + 1 >> 1);
      iVar19 = piVar22[uVar21 + 0xb0];
      iVar26 = *(int *)(in_stack_00000098 + uVar21 * 4);
      if (((int)(((uint)((longlong)iVar19 * (longlong)iVar26) >> 0x10) +
                (int)((ulonglong)((longlong)iVar19 * (longlong)iVar26) >> 0x20) * 0x10000) >> 7) + 1
          < 0x10000) {
        iVar4 = (int)(((uint)((longlong)iVar19 * (longlong)iVar26) >> 0x10) +
                     (int)((ulonglong)((longlong)iVar19 * (longlong)iVar26) >> 0x20) * 0x10000) >> 7
        ;
        if (iVar4 + 0x10001 < 0 == SCARRY4(iVar4 + 1,0x10000)) {
          uVar14 = (undefined2)
                   ((uint)((((int)(((uint)((longlong)iVar19 * (longlong)iVar26) >> 0x10) +
                                  (int)((ulonglong)((longlong)iVar19 * (longlong)iVar26) >> 0x20) *
                                  0x10000) >> 7) + 1) * 0x8000) >> 0x10);
        }
        else {
          uVar14 = 0x8000;
        }
      }
      else {
        uVar14 = 0x7fff;
      }
      *(undefined2 *)(in_stack_000000e8 + in_stack_00000088 * 2) = uVar14;
      *(int *)(in_stack_000000a4 +
              ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + 0x140) * 4) =
           piVar22[uVar21 + 0x100];
      *(int *)(in_stack_000000b0 + (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
           piVar22[uVar21 + 0xd8];
    }
    *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
    *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
    if (0 < in_stack_00000058) {
      iVar26 = 0;
      piVar7 = in_stack_00000024 + in_stack_00000060;
      piVar22 = in_stack_00000024;
      piVar10 = in_stack_00000064;
      do {
        iVar26 = iVar26 + 1;
        piVar22[0x140] = piVar10[3];
        piVar22[0x141] = piVar10[4];
        iVar19 = piVar10[2];
        piVar22[in_stack_00000088] = iVar19;
        piVar7[0xb0] = iVar19;
        piVar7[0x88] = *piVar10;
        piVar7[0xd8] = piVar10[6] << 1;
        piVar7[0x100] = piVar10[5];
        iVar19 = piVar22[0x142] + ((*piVar10 >> 9) + 1 >> 1);
        piVar22[0x142] = iVar19;
        piVar7[0x60] = iVar19;
        piVar7 = piVar7 + 0x145;
        piVar22[0x144] = piVar10[1];
        piVar22 = piVar22 + 0x145;
        piVar10 = piVar10 + 0xe;
      } while (in_stack_00000058 != iVar26);
    }
    *(int *)(in_stack_00000098 + iVar18) = in_stack_000000b4;
    in_stack_00000020 = in_stack_00000020 + 1;
    in_stack_0000005c = in_stack_0000005c + 1;
    iVar18 = in_stack_00000088 + -0xf;
    in_stack_00000088 = in_stack_00000088 + 1;
    if ((int)in_stack_000000e0 <= iVar18) {
      if ((int)in_stack_000000d8 <= iVar18) goto LAB_0c02f3b0;
LAB_0c02eb22:
      in_stack_00000054 = in_stack_00000024 + iVar18 + 0xf;
      in_stack_000000b8 = (undefined2 *)(in_stack_00000100 + (iVar18 - in_stack_00000084) * 2);
      in_stack_0000009c = (undefined1 *)(in_stack_000000dc + (iVar18 - in_stack_00000084));
      in_stack_00000088 = iVar18 + 0x10;
      _in_stack_00000018 = in_stack_0000010c + iVar18;
      if (in_stack_000000a0 == 2) goto FUN_0c02f102;
LAB_0c02eb7a:
      in_stack_0000002c = 0;
      if (in_stack_000000ac < 1) goto LAB_0c02f142;
LAB_0c02eb8c:
      iVar18 = *in_stack_000000a8;
      piVar22 = in_stack_000000a8 + -2;
      piVar10 = in_stack_000000a8 + -1;
      in_stack_000000a8 = in_stack_000000a8 + 1;
      in_stack_0000005c =
           (int *)(in_stack_0000002c +
                  (int)((uint6)((int6)*piVar10 * (int6)(short)(in_stack_000000d0 >> 0x10) +
                               (int6)(int)((ulonglong)
                                           ((longlong)(*piVar22 + iVar18) *
                                           (longlong)(short)in_stack_000000d0) >> 0x10) * 0x10000)
                       >> 0x10) * -4);
      do {
        if (0 < in_stack_00000058) {
          iVar26 = 0;
          iVar18 = (int)(short)in_stack_00000014 * (int)sVar2;
          piVar22 = in_stack_00000024;
          piVar10 = in_stack_00000064;
          piVar7 = in_stack_00000054;
          do {
            iVar17 = piVar22[0x142] * 0xbb38435 + 0x3619636b;
            piVar22[0x142] = iVar17;
            iVar19 = (int)((uint6)((int6)piVar7[-9] * (int6)unaff_r11[9] +
                                  (int6)(int)((uint6)((int6)piVar7[-8] * (int6)unaff_r11[8] +
                                                     (int6)(int)((uint6)((int6)piVar7[-7] *
                                                                         (int6)unaff_r11[7] +
                                                                        (int6)(int)((uint6)((int6)
                                                  piVar7[-6] * (int6)unaff_r11[6] +
                                                  (int6)(int)((uint6)((int6)piVar7[-5] *
                                                                      (int6)unaff_r11[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar7[-4] * (int6)unaff_r11[4] +
                                                  (int6)(int)((uint6)((int6)piVar7[-3] *
                                                                      (int6)unaff_r11[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar7[-2] * (int6)unaff_r11[2] +
                                                  (int6)(int)((uint6)((int6)piVar7[-1] *
                                                                      (int6)unaff_r11[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  in_stack_00000054[iVar26] * (int6)*unaff_r11 +
                                                  (int6)in_stack_00000048 * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                             >> 0x10) * 0x10000) >> 0x10);
            if (in_stack_0000003c == 0x10) {
              iVar19 = (int)((uint6)((int6)piVar7[-0xf] * (int6)unaff_r11[0xf] +
                                    (int6)(int)((uint6)((int6)piVar7[-0xe] * (int6)unaff_r11[0xe] +
                                                       (int6)(int)((uint6)((int6)piVar7[-0xd] *
                                                                           (int6)unaff_r11[0xd] +
                                                                          (int6)(int)((uint6)((int6)
                                                  piVar7[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar7[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar7[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar19 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
            }
            iVar19 = iVar19 * 0x10;
            iVar4 = (int)((uint6)((int6)piVar22[0x128] * (int6)sStack000000c4 +
                                 (int6)piVar22[0x141] * 0x10000) >> 0x10);
            iVar24 = (int)((uint6)((int6)(piVar22[0x129] - iVar4) * (int6)sStack000000c4 +
                                  (int6)piVar22[0x128] * 0x10000) >> 0x10);
            piVar22[0x128] = iVar4;
            iVar4 = (int)((uint6)((int6)iVar4 *
                                  (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                                 (int6)in_stack_00000040 * 0x10000) >> 0x10);
            if (2 < in_stack_00000034) {
              iVar27 = in_stack_00000024[iVar26 + 0x129];
              piVar28 = piVar22;
              psVar23 = in_stack_0000004c;
              do {
                iVar5 = piVar28[0x12a];
                piVar28[0x129] = iVar24;
                sVar1 = psVar23[1];
                iVar20 = (int)((uint6)((int6)(iVar5 - iVar24) * (int6)sStack000000c4 +
                                      (int6)iVar27 * 0x10000) >> 0x10);
                iVar27 = piVar28[299];
                piVar28[0x12a] = iVar20;
                psVar23 = psVar23 + 2;
                iVar4 = (int)((uint6)((int6)iVar20 * (int6)*psVar23 +
                                     (int6)(int)((uint6)((int6)iVar24 * (int6)sVar1 +
                                                        (int6)iVar4 * 0x10000) >> 0x10) * 0x10000)
                             >> 0x10);
                iVar24 = (int)((uint6)((int6)(iVar27 - iVar20) * (int6)sStack000000c4 +
                                      (int6)iVar5 * 0x10000) >> 0x10);
                piVar28 = piVar28 + 2;
              } while (in_stack_0000004c + ((in_stack_00000130 >> 1) + 1) * 2 != psVar23);
            }
            in_stack_00000024[in_stack_00000134 + iVar26 + 0x128] = iVar24;
            iVar27 = (int)((uint6)((int6)piVar22[0x140] *
                                   (int6)(short)((uint)_sStack00000028 >> 0x10) +
                                  (int6)(int)((ulonglong)
                                              ((longlong)
                                               in_stack_00000024[in_stack_00000060 + iVar26 + 0x100]
                                              * (longlong)sStack00000028) >> 0x10) * 0x10000) >>
                          0x10);
            iVar24 = (int)((uint6)((int6)piVar22[0x140] * (int6)sStack000000c0 +
                                  (int6)((int)((uint6)((int6)iVar24 * (int6)*in_stack_00000044 +
                                                      (int6)iVar4 * 0x10000) >> 0x10) << 1) *
                                  0x10000) >> 0x10);
            iVar4 = ((iVar19 + (int)in_stack_0000005c) - (iVar27 * 4 + iVar24 * 4) >> 3) + 1 >> 1;
            if (iVar17 < 0) {
              iVar4 = iVar4 - *_in_stack_00000018;
            }
            else {
              iVar4 = *_in_stack_00000018 - iVar4;
            }
            if (iVar4 < -0x7c00) {
              iVar4 = -0x7c00;
            }
            if (0x77ff < iVar4) {
              iVar4 = 0x7800;
            }
            piVar28 = (int *)(iVar4 - (int)in_stack_00000014);
            if (in_stack_0000001c < 0x801) {
              iVar17 = (int)piVar28 >> 10;
              if (0 < iVar17) goto LAB_0c02edf0;
LAB_0c02f16a:
              if (iVar17 == 0) goto LAB_0c02f16c;
              if (iVar17 == -1) {
LAB_0c02f25a:
                piVar30 = in_stack_00000014 + -0xec;
                piVar29 = (int *)(iVar4 - (int)piVar30);
                iVar17 = in_stack_000000f4;
                piVar9 = in_stack_00000014;
                iVar20 = iVar18;
              }
              else {
                piVar30 = in_stack_00000014 + iVar17 * 0x100 + 0x14;
                piVar9 = in_stack_00000014 + iVar17 * 0x100 + 0x114;
                piVar29 = (int *)(iVar4 - (int)piVar30);
                piVar28 = (int *)(iVar4 - (int)piVar9);
                iVar17 = (int)(short)-(short)piVar30 * (int)sVar2;
                iVar20 = (int)(short)(-0x400 - (short)piVar30) * (int)sVar2;
              }
            }
            else if (in_stack_00000068 < (int)piVar28) {
              iVar17 = -in_stack_00000068;
LAB_0c02eddc:
              iVar17 = (int)piVar28 + iVar17 >> 10;
              if (iVar17 < 1) goto LAB_0c02f16a;
LAB_0c02edf0:
              piVar30 = in_stack_00000014 + iVar17 * 0x100 + -0x14;
              piVar9 = in_stack_00000014 + iVar17 * 0x100 + 0xec;
              iVar17 = (int)(short)piVar30 * (int)sVar2;
              piVar29 = (int *)(iVar4 - (int)piVar30);
              iVar20 = (int)(short)piVar9 * (int)sVar2;
              piVar28 = (int *)(iVar4 - (int)piVar9);
            }
            else {
              iVar17 = in_stack_00000068;
              if ((int)piVar28 < in_stack_0000008c) goto LAB_0c02eddc;
              if ((int)piVar28 < 0) goto LAB_0c02f25a;
LAB_0c02f16c:
              iVar17 = iVar18;
              piVar9 = in_stack_00000090;
              piVar29 = piVar28;
              iVar20 = in_stack_000000bc;
              piVar28 = (int *)(iVar4 - (int)in_stack_00000090);
              piVar30 = in_stack_00000014;
            }
            iVar4 = (int)(short)piVar28 * (int)(short)piVar28 + iVar20 >> 10;
            iVar17 = (int)(short)piVar29 * (int)(short)piVar29 + iVar17 >> 10;
            if (iVar17 < iVar4) {
              piVar10[1] = piVar22[0x144] + iVar17;
              iVar17 = piVar22[0x144];
              piVar10[7] = (int)piVar9;
              *piVar10 = (int)piVar30;
              piVar10[8] = iVar17 + iVar4;
              piVar29 = piVar30;
              piVar28 = piVar9;
              piVar30 = piVar9;
            }
            else {
              piVar10[1] = piVar22[0x144] + iVar4;
              iVar4 = piVar22[0x144];
              *piVar10 = (int)piVar9;
              piVar10[8] = iVar4 + iVar17;
              piVar10[7] = (int)piVar30;
              piVar29 = piVar9;
            }
            iVar17 = (int)piVar29 * 0x10;
            if (piVar22[0x142] < 0) {
              iVar17 = (int)piVar29 * -0x10;
            }
            iVar4 = *_in_stack_00000018;
            piVar10[6] = iVar17 + in_stack_0000002c;
            iVar17 = iVar17 + in_stack_0000002c + iVar19;
            piVar10[2] = iVar17;
            iVar17 = iVar17 + iVar4 * -0x10;
            piVar10[4] = iVar17;
            iVar17 = iVar17 + iVar24 * -4;
            piVar10[3] = iVar17;
            piVar10[5] = iVar17 + iVar27 * -4;
            iVar17 = (int)piVar30 * 0x10;
            if (piVar22[0x142] < 0) {
              iVar17 = (int)piVar30 * -0x10;
            }
            iVar26 = iVar26 + 0x145;
            iVar19 = iVar19 + iVar17 + in_stack_0000002c;
            piVar22 = piVar22 + 0x145;
            iVar4 = *_in_stack_00000018;
            piVar10[0xd] = iVar17 + in_stack_0000002c;
            iVar20 = iVar19 + iVar4 * -0x10;
            iVar4 = iVar20 + iVar24 * -4;
            piVar10[0xb] = iVar20;
            piVar10[9] = iVar19;
            piVar10[0xc] = iVar4 + iVar27 * -4;
            piVar10[10] = iVar4;
            piVar7 = piVar7 + 0x145;
            piVar10 = piVar10 + 0xe;
          } while ((in_stack_00000138 + in_stack_00000058) * 0x41 != iVar26);
        }
        in_stack_00000060 = in_stack_00000060 + -1;
        bVar31 = in_stack_00000060 == -1;
        if (bVar31) {
          in_stack_00000060 = 0x27;
        }
        else {
          piVar28 = (int *)(in_stack_00000060 * 4);
        }
        iVar18 = (int)(in_stack_00000084 + in_stack_00000060) % 0x28;
        if (bVar31) {
          piVar28 = (int *)0x9c;
        }
        iVar26 = in_stack_00000064[1];
        if (in_stack_00000058 < 2) {
          iVar19 = in_stack_00000024[iVar18 + 0x60];
          piVar22 = in_stack_00000024;
          if (in_stack_00000058 == 1) goto LAB_0c02ef34;
          iVar4 = 0;
          iVar19 = in_stack_00000064[8];
          iVar24 = 0;
        }
        else {
          iVar4 = 0;
          iVar19 = 1;
          piVar22 = in_stack_00000064;
          do {
            iVar24 = piVar22[0xf];
            piVar22 = piVar22 + 0xe;
            if (iVar24 < iVar26) {
              iVar4 = iVar19;
            }
            iVar19 = iVar19 + 1;
            if (iVar24 < iVar26) {
              iVar26 = iVar24;
            }
          } while (in_stack_00000058 != iVar19);
          iVar19 = (in_stack_00000024 + iVar4 * 0x145)[iVar18 + 0x60];
          piVar22 = in_stack_00000024 + iVar4 * 0x145;
LAB_0c02ef34:
          iVar26 = 0;
          piVar7 = in_stack_00000024 + iVar18;
          piVar10 = in_stack_00000064;
          do {
            piVar9 = piVar7 + 0x60;
            iVar26 = iVar26 + 1;
            piVar7 = piVar7 + 0x145;
            if (*piVar9 != iVar19) {
              piVar10[1] = piVar10[1] + 0x7ffffff;
              piVar10[8] = piVar10[8] + 0x7ffffff;
            }
            piVar10 = piVar10 + 0xe;
          } while (iVar26 < in_stack_00000058);
          iVar4 = 0;
          iVar26 = in_stack_00000064[1];
          iVar19 = in_stack_00000064[8];
          iVar24 = iVar4;
          if (1 < in_stack_00000058) {
            iVar20 = 1;
            iVar24 = 0;
            iVar27 = iVar26;
            piVar10 = in_stack_00000064;
            do {
              iVar5 = piVar10[0xf];
              iVar26 = iVar27;
              if (iVar27 < iVar5) {
                iVar26 = iVar5;
              }
              iVar6 = piVar10[0x16];
              if (iVar27 < iVar5) {
                iVar24 = iVar20;
              }
              if (iVar6 < iVar19) {
                iVar4 = iVar20;
              }
              iVar20 = iVar20 + 1;
              if (iVar6 < iVar19) {
                iVar19 = iVar6;
              }
              iVar27 = iVar26;
              piVar10 = piVar10 + 0xe;
            } while (in_stack_00000058 != iVar20);
          }
        }
        if (iVar19 < iVar26) {
          iVar17 = 0xc02f313;
          func_0x0c034bec(in_stack_00000024 + in_stack_00000088 + iVar24 * 0x145 + -0x10,
                          in_stack_00000024 + in_stack_00000088 + iVar4 * 0x145 + -0x10,
                          in_stack_00000088 * -4 + 0x554);
          iVar26 = in_stack_00000064[iVar4 * 0xe + 8];
          iVar19 = in_stack_00000064[iVar4 * 0xe + 9];
          iVar27 = in_stack_00000064[iVar4 * 0xe + 10];
          in_stack_00000064[iVar24 * 0xe] = in_stack_00000064[iVar4 * 0xe + 7];
          in_stack_00000064[iVar24 * 0xe + 1] = iVar26;
          in_stack_00000064[iVar24 * 0xe + 2] = iVar19;
          in_stack_00000064[iVar24 * 0xe + 3] = iVar27;
          iVar26 = in_stack_00000064[iVar4 * 0xe + 0xc];
          iVar19 = in_stack_00000064[iVar4 * 0xe + 0xd];
          in_stack_00000064[iVar24 * 0xe + 4] = in_stack_00000064[iVar4 * 0xe + 0xb];
          in_stack_00000064[iVar24 * 0xe + 5] = iVar26;
          in_stack_00000064[iVar24 * 0xe + 6] = iVar19;
        }
        puVar12 = in_stack_0000009c + 1;
        *in_stack_0000009c = (char)((piVar22[iVar18 + 0x88] >> 9) + 1 >> 1);
        iVar26 = *(int *)(in_stack_00000098 + iVar18 * 4);
        iVar19 = piVar22[iVar18 + 0xb0];
        if (((int)((int)((ulonglong)((longlong)iVar19 * (longlong)iVar26) >> 0x20) * 0x10000 +
                  ((uint)((longlong)iVar19 * (longlong)iVar26) >> 0x10)) >> 7) + 1 < 0x10000) {
          iVar4 = (int)((int)((ulonglong)((longlong)iVar19 * (longlong)iVar26) >> 0x20) * 0x10000 +
                       ((uint)((longlong)iVar19 * (longlong)iVar26) >> 0x10)) >> 7;
          if (iVar4 + 0x10001 < 0 == SCARRY4(iVar4 + 1,0x10000)) {
            uVar14 = (undefined2)
                     ((uint)((((int)((int)((ulonglong)((longlong)iVar19 * (longlong)iVar26) >> 0x20)
                                     * 0x10000 +
                                    ((uint)((longlong)iVar19 * (longlong)iVar26) >> 0x10)) >> 7) + 1
                             ) * 0x8000) >> 0x10);
          }
          else {
            uVar14 = 0x8000;
          }
        }
        else {
          uVar14 = 0x7fff;
        }
        puVar8 = in_stack_000000b8 + 1;
        *in_stack_000000b8 = uVar14;
        *(int *)(in_stack_000000a4 +
                ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + 0x140) * 4) =
             piVar22[iVar18 + 0x100];
        *(int *)(in_stack_000000b0 + (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
             piVar22[iVar18 + 0xd8];
        *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
        *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
        if (0 < in_stack_00000058) {
          iVar18 = 0;
          piVar7 = in_stack_00000024 + in_stack_00000060;
          piVar22 = in_stack_00000024;
          piVar10 = in_stack_00000064;
          do {
            iVar18 = iVar18 + 1;
            piVar22[0x140] = piVar10[3];
            piVar22[0x141] = piVar10[4];
            iVar26 = piVar10[2];
            piVar22[in_stack_00000088] = iVar26;
            piVar7[0xb0] = iVar26;
            piVar7[0x88] = *piVar10;
            piVar7[0xd8] = piVar10[6] << 1;
            piVar7[0x100] = piVar10[5];
            iVar26 = piVar22[0x142] + ((*piVar10 >> 9) + 1 >> 1);
            piVar22[0x142] = iVar26;
            piVar7[0x60] = iVar26;
            piVar7 = piVar7 + 0x145;
            piVar22[0x144] = piVar10[1];
            piVar22 = piVar22 + 0x145;
            piVar10 = piVar10 + 0xe;
          } while (in_stack_00000058 != iVar18);
        }
        *(int *)(in_stack_00000098 + (int)piVar28) = in_stack_000000b4;
        _in_stack_00000018 = _in_stack_00000018 + 1;
        in_stack_00000054 = in_stack_00000054 + 1;
        iVar18 = in_stack_00000088 + -0xf;
        in_stack_00000088 = in_stack_00000088 + 1;
        if ((int)in_stack_000000d8 <= iVar18) goto LAB_0c02f3b0;
        in_stack_0000009c = puVar12;
        in_stack_000000b8 = puVar8;
        if (in_stack_000000a0 != 2) goto LAB_0c02eb7a;
FUN_0c02f102:
        piVar22 = in_stack_000000d4 + 1;
        in_stack_0000002c =
             (int)((uint6)((int6)in_stack_000000d4[-4] * (int6)in_stack_000000ec[4] +
                          (int6)(int)((uint6)((int6)in_stack_000000d4[-3] *
                                              (int6)in_stack_000000ec[3] +
                                             (int6)(int)((uint6)((int6)in_stack_000000d4[-2] *
                                                                 (int6)in_stack_000000ec[2] +
                                                                (int6)(int)((uint6)((int6)
                                                  in_stack_000000d4[-1] * (int6)in_stack_000000ec[1]
                                                  + (int6)(int)((uint6)((int6)*in_stack_000000d4 *
                                                                        (int6)*in_stack_000000ec +
                                                                       (int6)in_stack_000000a0 *
                                                                       0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                          0x10000) >> 0x10) << 1;
        in_stack_000000d4 = piVar22;
        if (0 < in_stack_000000ac) goto LAB_0c02eb8c;
LAB_0c02f142:
        in_stack_0000005c = (int *)0x0;
      } while( true );
    }
    goto LAB_0c02e5a0;
  }
  goto LAB_0c02e614;
  while( true ) {
    iVar26 = *(int *)(in_stack_00000108 + in_stack_000000e4 * 4);
    if (iVar26 < 1) {
      iVar26 = 1;
    }
    uVar21 = LZCOUNT(iVar26) - 1;
    iVar4 = iVar26 << (uVar21 & 0xff);
    uVar21 = 0xe - uVar21;
    iVar19 = 0x1fffffff / (iVar4 >> 0x10);
    lVar3 = (longlong)((int)((ulonglong)((longlong)iVar4 * (longlong)(short)iVar19) >> 0x10) * -8) *
            (longlong)iVar19;
    iVar4 = *(int *)(in_stack_000000cc + 0x210);
    iVar19 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar19 * 0x10000 + ((uint)lVar3 >> 0x10);
    if ((int)uVar21 < 1) {
      uVar21 = LZCOUNT(iVar26) - 0xf;
      iVar24 = -0x80000000 >> (uVar21 & 0xff);
      iVar26 = 0x7fffffff >> (uVar21 & 0xff);
      if (iVar26 < iVar24) {
        iVar27 = iVar24;
        if ((iVar19 <= iVar24) && (iVar27 = iVar19, iVar19 < iVar26)) {
          iVar27 = iVar26;
        }
      }
      else {
        iVar27 = iVar26;
        if ((iVar19 <= iVar26) && (iVar27 = iVar19, iVar19 < iVar24)) {
          iVar27 = iVar24;
        }
      }
      iVar19 = iVar27 << (uVar21 & 0xff);
      iVar26 = (iVar19 >> 4) + 1 >> 1;
    }
    else if ((int)uVar21 < 0x20) {
      iVar19 = iVar19 >> (uVar21 & 0xff);
      iVar26 = (iVar19 >> 4) + 1 >> 1;
    }
    else {
      iVar26 = 0;
      iVar19 = iVar26;
    }
    if (0 < *(int *)(in_stack_000000cc + 0x1e8)) {
      iVar24 = 0;
      psVar23 = (short *)(in_stack_00000110 + -2);
      piVar22 = in_stack_0000010c + -1;
      do {
        psVar23 = psVar23 + 1;
        iVar17 = (int)((ulonglong)((longlong)(int)*psVar23 * (longlong)iVar26) >> 0x20);
        piVar22 = piVar22 + 1;
        *piVar22 = ((uint)((longlong)(int)*psVar23 * (longlong)iVar26) >> 0x10) + iVar17 * 0x10000;
        iVar24 = iVar24 + 1;
      } while (iVar24 < *(int *)(in_stack_000000cc + 0x1e8));
    }
    if (*(int *)(in_stack_00000094 + 0xfc) != 0) {
      if (in_stack_000000e4 == 0) {
        iVar19 = (int)((ulonglong)((longlong)iVar19 * (longlong)in_stack_00000148) >> 0x10) << 2;
      }
      iVar24 = *(int *)(in_stack_00000094 + 0xec) - iVar18;
      iVar26 = iVar24 + -2;
      if (iVar26 < *(int *)(in_stack_00000094 + 0xec)) {
        psVar23 = (short *)(in_stack_0000011c + (iVar24 + 0x7ffffffd) * 2);
        puVar15 = (undefined4 *)(in_stack_000000b0 + (iVar24 + 0x3ffffffd) * 4);
        do {
          psVar23 = psVar23 + 1;
          puVar15 = puVar15 + 1;
          *puVar15 = (int)((ulonglong)((longlong)iVar19 * (longlong)*psVar23) >> 0x10);
          iVar26 = iVar26 + 1;
        } while (iVar26 < *(int *)(in_stack_00000094 + 0xec));
      }
    }
    uVar21 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
    uVar16 = *(uint *)(in_stack_00000094 + 0xf8);
    if (uVar21 != uVar16) {
      uVar11 = LZCOUNT((uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f)) - 1;
      iVar26 = uVar21 << (uVar11 & 0xff);
      iVar19 = LZCOUNT((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f));
      iVar24 = uVar16 << (iVar19 - 1U & 0xff);
      iVar19 = (iVar19 + 0x1c) - uVar11;
      sVar1 = (short)(0x1fffffff / (iVar26 >> 0x10));
      iVar27 = (int)((ulonglong)((longlong)iVar24 * (longlong)sVar1) >> 0x10);
      iVar26 = (int)((uint6)((int6)(iVar24 + (int)((ulonglong)((longlong)iVar26 * (longlong)iVar27)
                                                  >> 0x20) * -8) * (int6)sVar1 +
                            (int6)iVar27 * 0x10000) >> 0x10);
      uVar21 = iVar19 - 0x10;
      if ((int)uVar21 < 0) {
        uVar21 = 0x10 - iVar19;
        iVar24 = -0x80000000 >> (uVar21 & 0xff);
        iVar19 = 0x7fffffff >> (uVar21 & 0xff);
        if (iVar19 < iVar24) {
          iVar17 = iVar24;
          if ((iVar26 <= iVar24) && (iVar17 = iVar26, iVar26 < iVar19)) {
            iVar17 = iVar19;
          }
        }
        else {
          iVar17 = iVar19;
          if ((iVar26 <= iVar19) && (iVar17 = iVar26, iVar26 < iVar24)) {
            iVar17 = iVar24;
          }
        }
        iVar17 = iVar17 << (uVar21 & 0xff);
      }
      else {
        if (0x1f < (int)uVar21) {
          iVar17 = 0;
        }
        if (uVar21 == 0x1f || iVar19 + -0x2f < 0 != SBORROW4(uVar21,0x1f)) {
          iVar17 = iVar26 >> (uVar21 & 0xff);
        }
      }
      iVar19 = *(int *)(in_stack_00000094 + 0xf0);
      iVar26 = iVar19 - *(int *)(in_stack_000000cc + 0x1ec);
      if (iVar26 < iVar19) {
        piVar22 = (int *)(in_stack_000000a4 + (iVar26 + 0x140) * 4);
        do {
          iVar26 = iVar26 + 1;
          *piVar22 = ((uint)((longlong)iVar17 * (longlong)*piVar22) >> 0x10) +
                     (int)((ulonglong)((longlong)iVar17 * (longlong)*piVar22) >> 0x20) * 0x10000;
          piVar22 = piVar22 + 1;
        } while (iVar19 != iVar26);
      }
      if ((cVar25 == '\x02') && (*(int *)(in_stack_00000094 + 0xfc) == 0)) {
        iVar18 = *(int *)(in_stack_00000094 + 0xec) - iVar18;
        iVar26 = iVar18 + -2;
        if (iVar26 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084)) {
          piVar22 = (int *)(in_stack_000000b0 + (iVar18 + 0x3ffffffd) * 4);
          do {
            piVar22 = piVar22 + 1;
            *piVar22 = ((uint)((longlong)iVar17 * (longlong)*piVar22) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)*piVar22) >> 0x20) * 0x10000;
            iVar26 = iVar26 + 1;
          } while (iVar26 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084));
        }
      }
      if (0 < iVar4) {
        iVar18 = 0;
        piVar28 = in_stack_00000024 + 0xff;
        piVar10 = in_stack_00000024 + 0x13f;
        piVar22 = in_stack_00000024;
        do {
          piVar22[0x140] =
               ((uint)((longlong)iVar17 * (longlong)piVar22[0x140]) >> 0x10) +
               (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[0x140]) >> 0x20) * 0x10000;
          piVar22[0x141] =
               ((uint)((longlong)iVar17 * (longlong)piVar22[0x141]) >> 0x10) +
               (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[0x141]) >> 0x20) * 0x10000;
          *piVar22 = (int)((ulonglong)((longlong)iVar17 * (longlong)*piVar22) >> 0x20) * 0x10000 +
                     ((uint)((longlong)iVar17 * (longlong)*piVar22) >> 0x10);
          piVar22[1] = ((uint)((longlong)iVar17 * (longlong)piVar22[1]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[1]) >> 0x20) * 0x10000
          ;
          piVar22[2] = ((uint)((longlong)iVar17 * (longlong)piVar22[2]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[2]) >> 0x20) * 0x10000
          ;
          piVar22[3] = ((uint)((longlong)iVar17 * (longlong)piVar22[3]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[3]) >> 0x20) * 0x10000
          ;
          piVar22[4] = ((uint)((longlong)iVar17 * (longlong)piVar22[4]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[4]) >> 0x20) * 0x10000
          ;
          piVar22[5] = ((uint)((longlong)iVar17 * (longlong)piVar22[5]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[5]) >> 0x20) * 0x10000
          ;
          piVar22[6] = ((uint)((longlong)iVar17 * (longlong)piVar22[6]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[6]) >> 0x20) * 0x10000
          ;
          piVar22[7] = ((uint)((longlong)iVar17 * (longlong)piVar22[7]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[7]) >> 0x20) * 0x10000
          ;
          piVar22[8] = ((uint)((longlong)iVar17 * (longlong)piVar22[8]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[8]) >> 0x20) * 0x10000
          ;
          piVar22[9] = ((uint)((longlong)iVar17 * (longlong)piVar22[9]) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[9]) >> 0x20) * 0x10000
          ;
          piVar22[10] = ((uint)((longlong)iVar17 * (longlong)piVar22[10]) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[10]) >> 0x20) *
                        0x10000;
          piVar22[0xb] = ((uint)((longlong)iVar17 * (longlong)piVar22[0xb]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[0xb]) >> 0x20) *
                         0x10000;
          piVar22[0xc] = ((uint)((longlong)iVar17 * (longlong)piVar22[0xc]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[0xc]) >> 0x20) *
                         0x10000;
          piVar22[0xd] = ((uint)((longlong)iVar17 * (longlong)piVar22[0xd]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[0xd]) >> 0x20) *
                         0x10000;
          piVar22[0xe] = ((uint)((longlong)iVar17 * (longlong)piVar22[0xe]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[0xe]) >> 0x20) *
                         0x10000;
          piVar22[0xf] = ((uint)((longlong)iVar17 * (longlong)piVar22[0xf]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar17 * (longlong)piVar22[0xf]) >> 0x20) *
                         0x10000;
          piVar7 = piVar22 + 0x127;
          do {
            piVar7 = piVar7 + 1;
            *piVar7 = ((uint)((longlong)iVar17 * (longlong)*piVar7) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar17 * (longlong)*piVar7) >> 0x20) * 0x10000;
          } while (piVar7 != piVar10);
          piVar7 = piVar22 + 0xd7;
          piVar9 = piVar28;
          do {
            piVar7 = piVar7 + 1;
            *piVar7 = ((uint)((longlong)iVar17 * (longlong)*piVar7) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar17 * (longlong)*piVar7) >> 0x20) * 0x10000;
            piVar9 = piVar9 + 1;
            *piVar9 = ((uint)((longlong)iVar17 * (longlong)*piVar9) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar17 * (longlong)*piVar9) >> 0x20) * 0x10000;
          } while (piVar7 != piVar28);
          iVar18 = iVar18 + 1;
          piVar22 = piVar22 + 0x145;
          piVar28 = piVar28 + 0x145;
          piVar10 = piVar10 + 0x145;
        } while (iVar4 != iVar18);
      }
      uVar16 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
      *(uint *)(in_stack_00000094 + 0xf8) = uVar16;
    }
    in_stack_000000b4 = (int)uVar16 >> 6;
    in_stack_000000a8 =
         (int *)(in_stack_000000a4 +
                ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_000000ac) + 0x141) * 4);
    in_stack_000000d4 =
         (int *)(in_stack_000000b0 +
                ((*(int *)(in_stack_00000094 + 0xec) - in_stack_000000ac) + 2) * 4);
    in_stack_000000a0 = (int)*(char *)(in_stack_000000fc + 0x1d);
    in_stack_000000d8 = *(uint *)(in_stack_000000cc + 0x1e8);
    in_stack_00000124 = in_stack_00000124 + 1;
    _sStack000000c0 = *in_stack_00000124;
    in_stack_0000003c = *(int *)(in_stack_000000cc + 0x21c);
    in_stack_00000128 = in_stack_00000128 + 1;
    _sStack00000028 = *in_stack_00000128;
    in_stack_00000058 = *(int *)(in_stack_000000cc + 0x210);
    _sStack000000c4 = *(undefined4 *)(in_stack_000000cc + 0x23c);
    in_stack_00000034 = *(int *)(in_stack_000000cc + 0x218);
    if (0 < (int)in_stack_000000d8) break;
LAB_0c02f3b0:
    if (0 < in_stack_00000058) {
      iVar18 = 0;
      iVar17 = in_stack_000000d8 * 4;
      piVar22 = in_stack_00000024;
      do {
        piVar7 = piVar22 + in_stack_000000d8;
        piVar9 = piVar7 + 0x10;
        piVar10 = piVar22;
        do {
          iVar24 = *piVar7;
          iVar4 = piVar7[1];
          iVar26 = piVar7[2];
          iVar19 = piVar7[3];
          piVar7 = piVar7 + 4;
          *piVar10 = iVar24;
          piVar10[1] = iVar4;
          piVar10[2] = iVar26;
          piVar10[3] = iVar19;
          piVar10 = piVar10 + 4;
        } while (piVar7 != piVar9);
        iVar18 = iVar18 + 1;
        piVar22 = piVar22 + 0x145;
      } while (in_stack_00000058 != iVar18);
    }
    in_stack_0000004c = in_stack_0000004c + 0x18;
    in_stack_00000030 = in_stack_00000030 + 0x18;
    in_stack_000000ec = in_stack_000000ec + 5;
    in_stack_000000e4 = in_stack_000000e4 + 1;
    in_stack_00000104 = in_stack_00000104 + 1;
    iVar18 = *(int *)(in_stack_000000cc + 0x1e8);
    in_stack_00000110 = in_stack_00000110 + iVar18 * 2;
    in_stack_000000dc = in_stack_000000dc + iVar18;
    in_stack_00000100 = in_stack_00000100 + iVar18 * 2;
    if (*(int *)(in_stack_000000cc + 0x1e0) <= (int)in_stack_000000e4) {
      in_stack_00000060 = in_stack_00000060 + in_stack_00000084;
      iVar17 = in_stack_00000024[0x144];
      if (1 < *(int *)(in_stack_000000cc + 0x210)) {
        iVar18 = 0;
        iVar26 = 1;
        piVar22 = in_stack_00000024;
        do {
          iVar19 = piVar22[0x289];
          piVar22 = piVar22 + 0x145;
          if (iVar19 < iVar17) {
            iVar18 = iVar26;
          }
          iVar26 = iVar26 + 1;
          if (iVar19 < iVar17) {
            iVar17 = iVar19;
          }
        } while (*(int *)(in_stack_000000cc + 0x210) != iVar26);
        in_stack_00000024 = in_stack_00000024 + iVar18 * 0x145;
      }
      *(char *)(in_stack_000000fc + 0x22) = (char)in_stack_00000024[0x143];
      iVar17 = *(int *)(in_stack_00000108 + (*(int *)(in_stack_000000cc + 0x1e0) + 0x3fffffff) * 4)
               >> 6;
      if (0 < (int)in_stack_00000084) {
        puVar8 = (undefined2 *)(in_stack_00000100 + ~(in_stack_00000084 << 1 ^ 1));
        puVar12 = (undefined1 *)(in_stack_000000dc + ~in_stack_00000084);
        uVar21 = 0;
        do {
          in_stack_00000060 = (in_stack_00000060 + -1) % 0x28;
          if (in_stack_00000060 < 0) {
            in_stack_00000060 = in_stack_00000060 + 0x28;
          }
          puVar12 = puVar12 + 1;
          *puVar12 = (char)((in_stack_00000024[in_stack_00000060 + 0x88] >> 9) + 1 >> 1);
          iVar18 = in_stack_00000024[in_stack_00000060 + 0xb0];
          if (((int)(((uint)((longlong)iVar18 * (longlong)iVar17) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar18 * (longlong)iVar17) >> 0x20) * 0x10000) >> 7)
              + 1 < 0x10000) {
            iVar26 = (int)(((uint)((longlong)iVar18 * (longlong)iVar17) >> 0x10) +
                          (int)((ulonglong)((longlong)iVar18 * (longlong)iVar17) >> 0x20) * 0x10000)
                     >> 7;
            if (iVar26 + 0x10001 < 0 == SCARRY4(iVar26 + 1,0x10000)) {
              uVar14 = (undefined2)
                       ((uint)((((int)(((uint)((longlong)iVar18 * (longlong)iVar17) >> 0x10) +
                                      (int)((ulonglong)((longlong)iVar18 * (longlong)iVar17) >> 0x20
                                           ) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
            }
            else {
              uVar14 = 0x8000;
            }
          }
          else {
            uVar14 = 0x7fff;
          }
          puVar8 = puVar8 + 1;
          *puVar8 = uVar14;
          iVar18 = (*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + uVar21;
          uVar21 = uVar21 + 1;
          *(int *)(in_stack_000000a4 + (iVar18 + 0x140) * 4) =
               in_stack_00000024[in_stack_00000060 + 0x100];
        } while (in_stack_00000084 != uVar21);
      }
      piVar10 = in_stack_00000024 + *(int *)(in_stack_000000cc + 0x1e8);
      piVar22 = piVar10 + 0x10;
      do {
        iVar19 = *piVar10;
        iVar26 = piVar10[1];
        iVar18 = piVar10[2];
        iVar17 = piVar10[3];
        piVar10 = piVar10 + 4;
        *in_stack_00000118 = iVar19;
        in_stack_00000118[1] = iVar26;
        in_stack_00000118[2] = iVar18;
        in_stack_00000118[3] = iVar17;
        in_stack_00000118 = in_stack_00000118 + 4;
      } while (piVar10 != piVar22);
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
    iVar18 = *in_stack_00000120;
    *(undefined4 *)(in_stack_00000094 + 0xfc) = 0;
    in_stack_000000d0 = (iVar18 >> 1) << 0x10 | iVar18 >> 2;
    cVar25 = *(char *)(in_stack_000000fc + 0x1d);
    unaff_r11 = (short *)(in_stack_00000144 +
                         (in_stack_00000140 | (int)in_stack_000000e4 >> 1) * 0x20);
    if (cVar25 == '\x02') {
      in_stack_000000ac = *in_stack_00000104;
      if ((in_stack_0000013c & in_stack_000000e4) == 0) {
        if (in_stack_000000e4 == 2) {
          iVar17 = *(int *)(in_stack_000000cc + 0x210);
          iVar26 = in_stack_00000024[0x144];
          iVar18 = 0;
          if (iVar17 < 2) {
            piVar22 = in_stack_00000024;
            if (iVar17 == 1) goto LAB_0c02f818;
          }
          else {
            iVar19 = 1;
            piVar22 = in_stack_00000024;
            do {
              iVar4 = piVar22[0x289];
              piVar22 = piVar22 + 0x145;
              if (iVar4 < iVar26) {
                iVar18 = iVar19;
              }
              iVar19 = iVar19 + 1;
              if (iVar4 < iVar26) {
                iVar26 = iVar4;
              }
            } while (iVar19 != iVar17);
LAB_0c02f818:
            iVar26 = 0;
            piVar22 = in_stack_00000024;
            do {
              while (iVar26 == iVar18) {
                iVar26 = iVar26 + 1;
                piVar22 = piVar22 + 0x145;
                if (iVar17 <= iVar26) goto LAB_0c02f84c;
              }
              iVar26 = iVar26 + 1;
              piVar22[0x144] = piVar22[0x144] + 0x7ffffff;
              piVar22 = piVar22 + 0x145;
              iVar17 = *(int *)(in_stack_000000cc + 0x210);
            } while (iVar26 < iVar17);
LAB_0c02f84c:
            piVar22 = in_stack_00000024 + iVar18 * 0x145;
          }
          iVar17 = in_stack_00000060 + in_stack_00000084;
          if (0 < (int)in_stack_00000084) {
            uVar21 = 0;
            puVar8 = (undefined2 *)(in_stack_00000100 + in_stack_0000012c);
            puVar12 = (undefined1 *)(~in_stack_00000084 + in_stack_000000dc);
            do {
              iVar17 = (iVar17 + -1) % 0x28;
              if (iVar17 < 0) {
                iVar17 = iVar17 + 0x28;
              }
              puVar12 = puVar12 + 1;
              *puVar12 = (char)((piVar22[iVar17 + 0x88] >> 9) + 1 >> 1);
              iVar18 = piVar22[iVar17 + 0xb0];
              iVar26 = *(int *)(in_stack_00000108 + 4);
              piVar28 = (int *)((ulonglong)((longlong)iVar18 * (longlong)iVar26) >> 0x20);
              if (((int)(((uint)((longlong)iVar18 * (longlong)iVar26) >> 0x10) +
                        (int)piVar28 * 0x10000) >> 0xd) + 1 < 0x10000) {
                piVar28 = (int *)((ulonglong)((longlong)iVar18 * (longlong)iVar26) >> 0x20);
                iVar19 = (int)(((uint)((longlong)iVar18 * (longlong)iVar26) >> 0x10) +
                              (int)piVar28 * 0x10000) >> 0xd;
                if (iVar19 + 0x10001 < 0 == SCARRY4(iVar19 + 1,0x10000)) {
                  piVar28 = (int *)((ulonglong)((longlong)iVar18 * (longlong)iVar26) >> 0x20);
                  uVar14 = (undefined2)
                           ((uint)((((int)(((uint)((longlong)iVar18 * (longlong)iVar26) >> 0x10) +
                                          (int)piVar28 * 0x10000) >> 0xd) + 1) * 0x8000) >> 0x10);
                }
                else {
                  uVar14 = 0x8000;
                }
              }
              else {
                uVar14 = 0x7fff;
              }
              puVar8 = puVar8 + 1;
              *puVar8 = uVar14;
              iVar18 = (*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + uVar21;
              uVar21 = uVar21 + 1;
              *(int *)(in_stack_000000a4 + (iVar18 + 0x140) * 4) = piVar22[iVar17 + 0x100];
            } while (in_stack_00000084 != uVar21);
          }
          in_stack_000000f8 = 1;
          in_stack_000000c8 = 0;
        }
        else {
          in_stack_000000c8 = in_stack_000000f8;
          in_stack_000000f8 = in_stack_000000f8 + 1;
        }
        iVar18 = ((*(int *)(in_stack_000000cc + 0x1ec) - in_stack_000000ac) -
                 *(int *)(in_stack_000000cc + 0x21c)) + -2;
        iVar17 = 0xc02f6c9;
        sensor_prox(in_stack_0000011c + iVar18 * 2,
                    in_stack_000000a4 +
                    (*(int *)(in_stack_000000cc + 0x1e8) * in_stack_000000e4 + iVar18) * 2,unaff_r11
                    ,*(int *)(in_stack_000000cc + 0x1ec) - iVar18);
        uVar13 = *(undefined4 *)(in_stack_000000cc + 0x1ec);
        *(undefined4 *)(in_stack_00000094 + 0xfc) = 1;
        *(undefined4 *)(in_stack_00000094 + 0xec) = uVar13;
        cVar25 = *(char *)(in_stack_000000fc + 0x1d);
        iVar18 = *in_stack_00000104;
      }
      else {
        in_stack_000000c8 = in_stack_000000f8;
        in_stack_000000f8 = in_stack_000000f8 + 1;
        iVar18 = in_stack_000000ac;
      }
    }
    else {
      in_stack_000000c8 = in_stack_000000f8;
      in_stack_000000f8 = in_stack_000000f8 + 1;
      iVar18 = *in_stack_00000104;
    }
  }
  in_stack_00000044 = in_stack_0000004c + in_stack_00000034 + 0x7fffffff;
  in_stack_00000048 = in_stack_0000003c >> 1;
  in_stack_00000040 = in_stack_00000034 >> 1;
  if (0 < (int)in_stack_00000084) goto code_r0x0c02e540;
  in_stack_00000138 = in_stack_00000058 << 2;
  iVar18 = 0;
  in_stack_00000130 = in_stack_00000034 - 3;
  in_stack_00000134 = in_stack_00000034 + -1;
  goto LAB_0c02eb22;
code_r0x0c02e540:
  in_stack_000000e0 = in_stack_000000d8;
  if ((int)in_stack_00000084 <= (int)in_stack_000000d8) {
    in_stack_000000e0 = in_stack_00000084;
  }
  in_stack_00000020 = in_stack_0000010c;
  in_stack_00000088 = 0x10;
  in_stack_00000130 = in_stack_00000034 - 3;
  in_stack_00000054 = (int *)(in_stack_0000004c + ((in_stack_00000130 >> 1) + 1) * 2);
  in_stack_0000007c = in_stack_00000058 * 0x145;
  in_stack_00000134 = in_stack_00000034 + -1;
  in_stack_00000080 = in_stack_00000024 + in_stack_00000034 + 0x127;
  in_stack_000000e8 = in_stack_00000100 + in_stack_0000012c + -0x1e;
  in_stack_0000005c = in_stack_00000024 + 0xf;
  in_stack_00000138 = in_stack_00000058 << 2;
  in_stack_000000f0 = (int)in_stack_0000014c * (int)sVar2;
  in_stack_000000b8 = (undefined2 *)((int)(short)in_stack_00000090 * (int)sVar2);
LAB_0c02e5a0:
  if (in_stack_000000a0 == 2) {
    in_stack_0000002c =
         (int)((uint6)((int6)in_stack_000000d4[-4] * (int6)in_stack_000000ec[4] +
                      (int6)(int)((uint6)((int6)in_stack_000000d4[-3] * (int6)in_stack_000000ec[3] +
                                         (int6)(int)((uint6)((int6)in_stack_000000d4[-2] *
                                                             (int6)in_stack_000000ec[2] +
                                                            (int6)(int)((uint6)((int6)
                                                  in_stack_000000d4[-1] * (int6)in_stack_000000ec[1]
                                                  + (int6)(int)((uint6)((int6)*in_stack_000000d4 *
                                                                        (int6)*in_stack_000000ec +
                                                                       0x20000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                      0x10000) >> 0x10) << 1;
    in_stack_000000d4 = in_stack_000000d4 + 1;
  }
  else {
    in_stack_0000002c = 0;
  }
  if (in_stack_000000ac < 1) {
    in_stack_0000006c = 0;
  }
  else {
    piVar22 = in_stack_000000a8 + -2;
    iVar18 = *in_stack_000000a8;
    piVar10 = in_stack_000000a8 + -1;
    in_stack_000000a8 = in_stack_000000a8 + 1;
    in_stack_0000006c =
         in_stack_0000002c +
         (int)((uint6)((int6)*piVar10 * (int6)(short)(in_stack_000000d0 >> 0x10) +
                      (int6)(int)((ulonglong)
                                  ((longlong)(iVar18 + *piVar22) *
                                  (longlong)(short)in_stack_000000d0) >> 0x10) * 0x10000) >> 0x10) *
         -4;
  }
  if (0 < in_stack_00000058) goto code_r0x0c02e5e0;
  goto LAB_0c02e8ee;
code_r0x0c02e5e0:
  in_stack_00000078 = in_stack_00000024 + in_stack_00000060 + 0x100;
  in_stack_0000000c = 0;
  in_stack_0000009c = (undefined1 *)((int)(short)in_stack_00000014 * (int)sVar2);
  param_1 = in_stack_0000005c;
  param_2 = in_stack_00000024;
  param_3 = in_stack_00000064;
  in_stack_00000018 = sStack000000c4;
  in_stack_00000074 = sStack00000028;
  in_stack_00000070 = sStack000000c0;
LAB_0c02e614:
  iVar17 = param_2[0x142] * 0xbb38435 + 0x3619636b;
  param_2[0x142] = iVar17;
  in_stack_00000010 =
       (int)((uint6)((int6)param_1[-9] * (int6)unaff_r11[9] +
                    (int6)(int)((uint6)((int6)param_1[-8] * (int6)unaff_r11[8] +
                                       (int6)(int)((uint6)((int6)param_1[-7] * (int6)unaff_r11[7] +
                                                          (int6)(int)((uint6)((int6)param_1[-6] *
                                                                              (int6)unaff_r11[6] +
                                                                             (int6)(int)((uint6)((
                                                  int6)param_1[-5] * (int6)unaff_r11[5] +
                                                  (int6)(int)((uint6)((int6)param_1[-4] *
                                                                      (int6)unaff_r11[4] +
                                                                     (int6)(int)((uint6)((int6)
                                                  param_1[-3] * (int6)unaff_r11[3] +
                                                  (int6)(int)((uint6)((int6)param_1[-2] *
                                                                      (int6)unaff_r11[2] +
                                                                     (int6)(int)((uint6)((int6)
                                                  param_1[-1] * (int6)unaff_r11[1] +
                                                  (int6)(int)((uint6)((int6)in_stack_0000005c
                                                                            [in_stack_0000000c] *
                                                                      (int6)*unaff_r11 +
                                                                     (int6)in_stack_00000048 *
                                                                     0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                    0x10000) >> 0x10);
  if (in_stack_0000003c == 0x10) {
    in_stack_00000010 =
         (int)((uint6)((int6)param_1[-0xf] * (int6)unaff_r11[0xf] +
                      (int6)(int)((uint6)((int6)param_1[-0xe] * (int6)unaff_r11[0xe] +
                                         (int6)(int)((uint6)((int6)param_1[-0xd] *
                                                             (int6)unaff_r11[0xd] +
                                                            (int6)(int)((uint6)((int6)param_1[-0xc]
                                                                                * (int6)unaff_r11[
                                                  0xc] + (int6)(int)((uint6)((int6)param_1[-0xb] *
                                                                             (int6)unaff_r11[0xb] +
                                                                            (int6)(int)((uint6)((
                                                  int6)param_1[-10] * (int6)unaff_r11[10] +
                                                  (int6)in_stack_00000010 * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10);
  }
  in_stack_00000010 = in_stack_00000010 * 0x10;
  iVar26 = (int)((uint6)((int6)param_2[0x128] * (int6)in_stack_00000018 +
                        (int6)param_2[0x141] * 0x10000) >> 0x10);
  iVar18 = (int)((uint6)((int6)(param_2[0x129] - iVar26) * (int6)in_stack_00000018 +
                        (int6)param_2[0x128] * 0x10000) >> 0x10);
  param_2[0x128] = iVar26;
  iVar26 = (int)((uint6)((int6)iVar26 * (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2)
                        + (int6)in_stack_00000040 * 0x10000) >> 0x10);
  if (2 < in_stack_00000034) {
    iVar19 = in_stack_00000024[in_stack_0000000c + 0x129];
    piVar22 = param_2;
    psVar23 = in_stack_0000004c;
    do {
      iVar24 = piVar22[0x12a];
      piVar22[0x129] = iVar18;
      sVar1 = psVar23[1];
      iVar4 = (int)((uint6)((int6)(iVar24 - iVar18) * (int6)in_stack_00000018 +
                           (int6)iVar19 * 0x10000) >> 0x10);
      iVar19 = piVar22[299];
      piVar22[0x12a] = iVar4;
      psVar23 = psVar23 + 2;
      iVar26 = (int)((uint6)((int6)iVar4 * (int6)*psVar23 +
                            (int6)(int)((uint6)((int6)iVar18 * (int6)sVar1 + (int6)iVar26 * 0x10000)
                                       >> 0x10) * 0x10000) >> 0x10);
      iVar18 = (int)((uint6)((int6)(iVar19 - iVar4) * (int6)in_stack_00000018 +
                            (int6)iVar24 * 0x10000) >> 0x10);
      piVar22 = piVar22 + 2;
    } while ((int *)psVar23 != in_stack_00000054);
  }
  in_stack_00000080[in_stack_0000000c] = iVar18;
  iVar18 = (int)((uint6)((int6)param_2[0x140] * (int6)in_stack_00000070 +
                        (int6)((int)((uint6)((int6)iVar18 * (int6)*in_stack_00000044 +
                                            (int6)iVar26 * 0x10000) >> 0x10) << 1) * 0x10000) >>
                0x10);
  unaff_r5 = (int)((uint6)((int6)param_2[0x140] * (int6)(short)((uint)_sStack00000028 >> 0x10) +
                          (int6)(int)((ulonglong)
                                      ((longlong)in_stack_00000078[in_stack_0000000c] *
                                      (longlong)in_stack_00000074) >> 0x10) * 0x10000) >> 0x10) * 4;
  param_4 = ((in_stack_0000006c + in_stack_00000010) - (unaff_r5 + iVar18 * 4) >> 3) + 1 >> 1;
  if (iVar17 < 0) {
    param_4 = param_4 - *in_stack_00000020;
  }
  else {
    param_4 = *in_stack_00000020 - param_4;
  }
  if (param_4 < -0x7c00) {
    param_4 = -0x7c00;
  }
  if (0x77ff < param_4) {
    param_4 = 0x7800;
  }
  unaff_r7 = iVar18 << 2;
  unaff_r8 = param_4 - (int)in_stack_00000014;
  if (in_stack_0000001c < 0x801) {
    in_r12 = unaff_r8 >> 10;
    goto code_r0x0c02f1a4;
  }
  if (in_stack_00000068 < unaff_r8) {
    iVar17 = -in_stack_00000068;
  }
  else {
    iVar17 = in_stack_00000068;
    if (in_stack_0000008c <= unaff_r8) {
      if (-1 < unaff_r8) goto LAB_0c02f1ae;
LAB_0c02f274:
      piVar10 = in_stack_00000014 + -0xec;
      iVar18 = param_4 - (int)piVar10;
      iVar17 = in_stack_000000f0;
      iVar26 = (int)in_stack_0000009c;
      piVar22 = in_stack_00000014;
      goto LAB_0c02e83c;
    }
  }
  in_r12 = unaff_r8 + iVar17 >> 10;
  if (in_r12 < 1) goto LAB_0c02f1ac;
LAB_0c02e81c:
  piVar10 = in_stack_00000014 + in_r12 * 0x100 + -0x14;
  piVar22 = in_stack_00000014 + in_r12 * 0x100 + 0xec;
  iVar18 = param_4 - (int)piVar10;
  unaff_r8 = param_4 - (int)piVar22;
  iVar26 = (int)(short)piVar22 * (int)sVar2;
  iVar17 = (int)(short)piVar10 * (int)sVar2;
  goto LAB_0c02e83c;
}


