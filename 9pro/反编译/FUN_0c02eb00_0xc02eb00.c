// FUN_0c02eb00 @ 0xc02eb00  (thumb)

/* WARNING: Possible PIC construction at 0x0c02f766: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c02f76a) */

void FUN_0c02eb00(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  short sVar1;
  longlong lVar2;
  short sVar3;
  int *piVar4;
  undefined2 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  short *psVar21;
  int iVar22;
  char cVar23;
  int iVar24;
  int *piVar25;
  short sVar26;
  int iVar27;
  int *unaff_r10;
  short *unaff_r11;
  int *piVar28;
  int in_lr;
  int iVar29;
  bool bVar30;
  int iStack0000000c;
  int *in_stack_00000014;
  int *piStack00000018;
  int in_stack_0000001c;
  int *piStack00000020;
  int *in_stack_00000024;
  short sStack00000028;
  int iStack0000002c;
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
  int iStack0000006c;
  int in_stack_0000007c;
  int *in_stack_00000080;
  uint in_stack_00000084;
  int iStack00000088;
  int in_stack_0000008c;
  int *in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  undefined1 *puStack0000009c;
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
  
  iStack00000088 = param_3;
  piStack00000020 = param_4;
code_r0x0c02eb00:
  piStack00000020 = piStack00000020 + 1;
  in_stack_0000005c = in_stack_0000005c + 1;
  iVar16 = iStack00000088 + -0xf;
  iStack00000088 = iStack00000088 + 1;
  sVar1 = (short)in_stack_0000001c;
  if ((int)in_stack_000000e0 <= iVar16) {
    if ((int)in_stack_000000d8 <= iVar16) goto LAB_0c02f3b0;
LAB_0c02eb22:
    in_stack_00000054 = in_stack_00000024 + iVar16 + 0xf;
    in_stack_000000b8 = (undefined2 *)(in_stack_00000100 + (iVar16 - in_stack_00000084) * 2);
    puStack0000009c = (undefined1 *)(in_stack_000000dc + (iVar16 - in_stack_00000084));
    piStack00000018 = in_stack_0000010c + iVar16;
    iStack00000088 = iVar16 + 0x10;
    if (in_stack_000000a0 == 2) goto FUN_0c02f102;
LAB_0c02eb7a:
    iStack0000002c = 0;
    if (in_stack_000000ac < 1) goto LAB_0c02f142;
LAB_0c02eb8c:
    iVar16 = *in_stack_000000a8;
    piVar20 = in_stack_000000a8 + -2;
    piVar8 = in_stack_000000a8 + -1;
    in_stack_000000a8 = in_stack_000000a8 + 1;
    in_stack_0000005c =
         (int *)(iStack0000002c +
                (int)((uint6)((int6)*piVar8 * (int6)(short)(in_stack_000000d0 >> 0x10) +
                             (int6)(int)((ulonglong)
                                         ((longlong)(*piVar20 + iVar16) *
                                         (longlong)(short)in_stack_000000d0) >> 0x10) * 0x10000) >>
                     0x10) * -4);
    do {
      if (0 < in_stack_00000058) {
        iVar22 = 0;
        iVar16 = (int)(short)in_stack_00000014 * (int)sVar1;
        piVar20 = in_stack_00000024;
        piVar8 = in_stack_00000064;
        piVar4 = in_stack_00000054;
        do {
          iVar29 = piVar20[0x142] * 0xbb38435 + 0x3619636b;
          piVar20[0x142] = iVar29;
          iVar17 = (int)((uint6)((int6)piVar4[-9] * (int6)unaff_r11[9] +
                                (int6)(int)((uint6)((int6)piVar4[-8] * (int6)unaff_r11[8] +
                                                   (int6)(int)((uint6)((int6)piVar4[-7] *
                                                                       (int6)unaff_r11[7] +
                                                                      (int6)(int)((uint6)((int6)
                                                  piVar4[-6] * (int6)unaff_r11[6] +
                                                  (int6)(int)((uint6)((int6)piVar4[-5] *
                                                                      (int6)unaff_r11[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar4[-4] * (int6)unaff_r11[4] +
                                                  (int6)(int)((uint6)((int6)piVar4[-3] *
                                                                      (int6)unaff_r11[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar4[-2] * (int6)unaff_r11[2] +
                                                  (int6)(int)((uint6)((int6)piVar4[-1] *
                                                                      (int6)unaff_r11[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  in_stack_00000054[iVar22] * (int6)*unaff_r11 +
                                                  (int6)in_stack_00000048 * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                           >> 0x10) * 0x10000) >> 0x10);
          if (in_stack_0000003c == 0x10) {
            iVar17 = (int)((uint6)((int6)piVar4[-0xf] * (int6)unaff_r11[0xf] +
                                  (int6)(int)((uint6)((int6)piVar4[-0xe] * (int6)unaff_r11[0xe] +
                                                     (int6)(int)((uint6)((int6)piVar4[-0xd] *
                                                                         (int6)unaff_r11[0xd] +
                                                                        (int6)(int)((uint6)((int6)
                                                  piVar4[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar4[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar4[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar17 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
          }
          iVar17 = iVar17 * 0x10;
          iVar10 = (int)((uint6)((int6)piVar20[0x128] * (int6)sStack000000c4 +
                                (int6)piVar20[0x141] * 0x10000) >> 0x10);
          iVar18 = (int)((uint6)((int6)(piVar20[0x129] - iVar10) * (int6)sStack000000c4 +
                                (int6)piVar20[0x128] * 0x10000) >> 0x10);
          piVar20[0x128] = iVar10;
          iVar10 = (int)((uint6)((int6)iVar10 *
                                 (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                                (int6)in_stack_00000040 * 0x10000) >> 0x10);
          if (2 < in_stack_00000034) {
            iVar24 = in_stack_00000024[iVar22 + 0x129];
            piVar7 = piVar20;
            psVar21 = in_stack_0000004c;
            do {
              iVar27 = piVar7[0x12a];
              piVar7[0x129] = iVar18;
              sVar26 = psVar21[1];
              iVar19 = (int)((uint6)((int6)(iVar27 - iVar18) * (int6)sStack000000c4 +
                                    (int6)iVar24 * 0x10000) >> 0x10);
              iVar24 = piVar7[299];
              piVar7[0x12a] = iVar19;
              psVar21 = psVar21 + 2;
              iVar10 = (int)((uint6)((int6)iVar19 * (int6)*psVar21 +
                                    (int6)(int)((uint6)((int6)iVar18 * (int6)sVar26 +
                                                       (int6)iVar10 * 0x10000) >> 0x10) * 0x10000)
                            >> 0x10);
              iVar18 = (int)((uint6)((int6)(iVar24 - iVar19) * (int6)sStack000000c4 +
                                    (int6)iVar27 * 0x10000) >> 0x10);
              piVar7 = piVar7 + 2;
            } while (in_stack_0000004c + ((in_stack_00000130 >> 1) + 1) * 2 != psVar21);
          }
          in_stack_00000024[in_stack_00000134 + iVar22 + 0x128] = iVar18;
          iVar24 = (int)((uint6)((int6)piVar20[0x140] * (int6)(short)((uint)_sStack00000028 >> 0x10)
                                + (int6)(int)((ulonglong)
                                              ((longlong)
                                               in_stack_00000024[in_stack_00000060 + iVar22 + 0x100]
                                              * (longlong)sStack00000028) >> 0x10) * 0x10000) >>
                        0x10);
          piStack00000020 = (int *)(iVar24 * 4);
          iVar18 = (int)((uint6)((int6)piVar20[0x140] * (int6)sStack000000c0 +
                                (int6)((int)((uint6)((int6)iVar18 * (int6)*in_stack_00000044 +
                                                    (int6)iVar10 * 0x10000) >> 0x10) << 1) * 0x10000
                                ) >> 0x10);
          iVar10 = ((iVar17 + (int)in_stack_0000005c) - (int)(piStack00000020 + iVar18) >> 3) + 1 >>
                   1;
          if (iVar29 < 0) {
            iVar10 = iVar10 - *piStack00000018;
          }
          else {
            iVar10 = *piStack00000018 - iVar10;
          }
          if (iVar10 < -0x7c00) {
            iVar10 = -0x7c00;
          }
          if (0x77ff < iVar10) {
            iVar10 = 0x7800;
          }
          unaff_r10 = (int *)(iVar10 - (int)in_stack_00000014);
          if (in_stack_0000001c < 0x801) {
            iVar29 = (int)unaff_r10 >> 10;
            if (0 < iVar29) goto LAB_0c02edf0;
LAB_0c02f16a:
            if (iVar29 == 0) goto LAB_0c02f16c;
            if (iVar29 == -1) {
LAB_0c02f25a:
              piVar28 = in_stack_00000014 + -0xec;
              piVar25 = (int *)(iVar10 - (int)piVar28);
              iVar29 = in_stack_000000f4;
              piVar7 = in_stack_00000014;
              iVar19 = iVar16;
            }
            else {
              piVar28 = in_stack_00000014 + iVar29 * 0x100 + 0x14;
              piVar7 = in_stack_00000014 + iVar29 * 0x100 + 0x114;
              piVar25 = (int *)(iVar10 - (int)piVar28);
              unaff_r10 = (int *)(iVar10 - (int)piVar7);
              iVar29 = (int)(short)-(short)piVar28 * (int)sVar1;
              iVar19 = (int)(short)(-0x400 - (short)piVar28) * (int)sVar1;
            }
          }
          else if (in_stack_00000068 < (int)unaff_r10) {
            iVar29 = -in_stack_00000068;
LAB_0c02eddc:
            iVar29 = (int)unaff_r10 + iVar29 >> 10;
            if (iVar29 < 1) goto LAB_0c02f16a;
LAB_0c02edf0:
            piVar28 = in_stack_00000014 + iVar29 * 0x100 + -0x14;
            piVar7 = in_stack_00000014 + iVar29 * 0x100 + 0xec;
            iVar29 = (int)(short)piVar28 * (int)sVar1;
            piVar25 = (int *)(iVar10 - (int)piVar28);
            iVar19 = (int)(short)piVar7 * (int)sVar1;
            unaff_r10 = (int *)(iVar10 - (int)piVar7);
          }
          else {
            iVar29 = in_stack_00000068;
            if ((int)unaff_r10 < in_stack_0000008c) goto LAB_0c02eddc;
            if ((int)unaff_r10 < 0) goto LAB_0c02f25a;
LAB_0c02f16c:
            iVar29 = iVar16;
            piVar7 = in_stack_00000090;
            piVar25 = unaff_r10;
            iVar19 = in_stack_000000bc;
            unaff_r10 = (int *)(iVar10 - (int)in_stack_00000090);
            piVar28 = in_stack_00000014;
          }
          iVar10 = (int)(short)unaff_r10 * (int)(short)unaff_r10 + iVar19 >> 10;
          iVar29 = (int)(short)piVar25 * (int)(short)piVar25 + iVar29 >> 10;
          if (iVar29 < iVar10) {
            piVar8[1] = piVar20[0x144] + iVar29;
            iVar29 = piVar20[0x144];
            piVar8[7] = (int)piVar7;
            *piVar8 = (int)piVar28;
            piVar8[8] = iVar29 + iVar10;
            piVar25 = piVar28;
            unaff_r10 = piVar7;
            piVar28 = piVar7;
          }
          else {
            piVar8[1] = piVar20[0x144] + iVar10;
            iVar10 = piVar20[0x144];
            *piVar8 = (int)piVar7;
            piVar8[8] = iVar10 + iVar29;
            piVar8[7] = (int)piVar28;
            piVar25 = piVar7;
          }
          iVar29 = (int)piVar25 * 0x10;
          if (piVar20[0x142] < 0) {
            iVar29 = (int)piVar25 * -0x10;
          }
          iVar10 = *piStack00000018;
          piVar8[6] = iVar29 + iStack0000002c;
          iVar29 = iVar29 + iStack0000002c + iVar17;
          piVar8[2] = iVar29;
          iVar29 = iVar29 + iVar10 * -0x10;
          piVar8[4] = iVar29;
          iVar29 = iVar29 + iVar18 * -4;
          piVar8[3] = iVar29;
          piVar8[5] = iVar29 + iVar24 * -4;
          in_lr = (int)piVar28 * 0x10;
          if (piVar20[0x142] < 0) {
            in_lr = (int)piVar28 * -0x10;
          }
          iVar22 = iVar22 + 0x145;
          iVar17 = iVar17 + in_lr + iStack0000002c;
          piVar20 = piVar20 + 0x145;
          iVar29 = *piStack00000018;
          piVar8[0xd] = in_lr + iStack0000002c;
          iVar10 = iVar17 + iVar29 * -0x10;
          iVar29 = iVar10 + iVar18 * -4;
          piVar8[0xb] = iVar10;
          piVar8[9] = iVar17;
          piVar8[0xc] = iVar29 + iVar24 * -4;
          piVar8[10] = iVar29;
          piVar4 = piVar4 + 0x145;
          piVar8 = piVar8 + 0xe;
        } while ((in_stack_00000138 + in_stack_00000058) * 0x41 != iVar22);
      }
      in_stack_00000060 = in_stack_00000060 + -1;
      bVar30 = in_stack_00000060 == -1;
      if (bVar30) {
        in_stack_00000060 = 0x27;
      }
      else {
        unaff_r10 = (int *)(in_stack_00000060 * 4);
      }
      iVar16 = (int)(in_stack_00000084 + in_stack_00000060) % 0x28;
      if (bVar30) {
        unaff_r10 = (int *)0x9c;
      }
      iVar22 = in_stack_00000064[1];
      if (in_stack_00000058 < 2) {
        iVar17 = in_stack_00000024[iVar16 + 0x60];
        piVar20 = in_stack_00000024;
        if (in_stack_00000058 == 1) goto LAB_0c02ef34;
        iVar29 = 0;
        iVar17 = in_stack_00000064[8];
        iVar10 = 0;
      }
      else {
        iVar29 = 0;
        iVar17 = 1;
        piVar20 = in_stack_00000064;
        do {
          iVar10 = piVar20[0xf];
          piVar20 = piVar20 + 0xe;
          if (iVar10 < iVar22) {
            iVar29 = iVar17;
          }
          iVar17 = iVar17 + 1;
          if (iVar10 < iVar22) {
            iVar22 = iVar10;
          }
        } while (in_stack_00000058 != iVar17);
        iVar17 = (in_stack_00000024 + iVar29 * 0x145)[iVar16 + 0x60];
        piVar20 = in_stack_00000024 + iVar29 * 0x145;
LAB_0c02ef34:
        iVar22 = 0;
        piVar4 = in_stack_00000024 + iVar16;
        piVar8 = in_stack_00000064;
        do {
          piVar7 = piVar4 + 0x60;
          iVar22 = iVar22 + 1;
          piVar4 = piVar4 + 0x145;
          if (*piVar7 != iVar17) {
            piVar8[1] = piVar8[1] + 0x7ffffff;
            piVar8[8] = piVar8[8] + 0x7ffffff;
          }
          piVar8 = piVar8 + 0xe;
        } while (iVar22 < in_stack_00000058);
        iVar29 = 0;
        iVar22 = in_stack_00000064[1];
        iVar17 = in_stack_00000064[8];
        iVar10 = iVar29;
        if (1 < in_stack_00000058) {
          iVar24 = 1;
          iVar10 = 0;
          iVar18 = iVar22;
          piVar8 = in_stack_00000064;
          do {
            iVar19 = piVar8[0xf];
            iVar22 = iVar18;
            if (iVar18 < iVar19) {
              iVar22 = iVar19;
            }
            iVar27 = piVar8[0x16];
            if (iVar18 < iVar19) {
              iVar10 = iVar24;
            }
            if (iVar27 < iVar17) {
              iVar29 = iVar24;
            }
            iVar24 = iVar24 + 1;
            if (iVar27 < iVar17) {
              iVar17 = iVar27;
            }
            iVar18 = iVar22;
            piVar8 = piVar8 + 0xe;
          } while (in_stack_00000058 != iVar24);
        }
      }
      if (iVar17 < iVar22) {
        in_lr = 0xc02f313;
        func_0x0c034bec(in_stack_00000024 + iStack00000088 + iVar10 * 0x145 + -0x10,
                        in_stack_00000024 + iStack00000088 + iVar29 * 0x145 + -0x10,
                        iStack00000088 * -4 + 0x554);
        iVar22 = in_stack_00000064[iVar29 * 0xe + 8];
        iVar17 = in_stack_00000064[iVar29 * 0xe + 9];
        iVar18 = in_stack_00000064[iVar29 * 0xe + 10];
        in_stack_00000064[iVar10 * 0xe] = in_stack_00000064[iVar29 * 0xe + 7];
        in_stack_00000064[iVar10 * 0xe + 1] = iVar22;
        in_stack_00000064[iVar10 * 0xe + 2] = iVar17;
        in_stack_00000064[iVar10 * 0xe + 3] = iVar18;
        iVar22 = in_stack_00000064[iVar29 * 0xe + 0xc];
        iVar17 = in_stack_00000064[iVar29 * 0xe + 0xd];
        in_stack_00000064[iVar10 * 0xe + 4] = in_stack_00000064[iVar29 * 0xe + 0xb];
        in_stack_00000064[iVar10 * 0xe + 5] = iVar22;
        in_stack_00000064[iVar10 * 0xe + 6] = iVar17;
      }
      puVar11 = puStack0000009c + 1;
      *puStack0000009c = (char)((piVar20[iVar16 + 0x88] >> 9) + 1 >> 1);
      iVar22 = *(int *)(in_stack_00000098 + iVar16 * 4);
      iVar17 = piVar20[iVar16 + 0xb0];
      if (((int)((int)((ulonglong)((longlong)iVar17 * (longlong)iVar22) >> 0x20) * 0x10000 +
                ((uint)((longlong)iVar17 * (longlong)iVar22) >> 0x10)) >> 7) + 1 < 0x10000) {
        iVar29 = (int)((int)((ulonglong)((longlong)iVar17 * (longlong)iVar22) >> 0x20) * 0x10000 +
                      ((uint)((longlong)iVar17 * (longlong)iVar22) >> 0x10)) >> 7;
        if (iVar29 + 0x10001 < 0 == SCARRY4(iVar29 + 1,0x10000)) {
          uVar13 = (undefined2)
                   ((uint)((((int)((int)((ulonglong)((longlong)iVar17 * (longlong)iVar22) >> 0x20) *
                                   0x10000 + ((uint)((longlong)iVar17 * (longlong)iVar22) >> 0x10))
                            >> 7) + 1) * 0x8000) >> 0x10);
        }
        else {
          uVar13 = 0x8000;
        }
      }
      else {
        uVar13 = 0x7fff;
      }
      puVar5 = in_stack_000000b8 + 1;
      *in_stack_000000b8 = uVar13;
      *(int *)(in_stack_000000a4 +
              ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + 0x140) * 4) =
           piVar20[iVar16 + 0x100];
      *(int *)(in_stack_000000b0 + (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
           piVar20[iVar16 + 0xd8];
      *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
      *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
      if (0 < in_stack_00000058) {
        iVar16 = 0;
        piVar4 = in_stack_00000024 + in_stack_00000060;
        piVar20 = in_stack_00000024;
        piVar8 = in_stack_00000064;
        do {
          iVar16 = iVar16 + 1;
          piVar20[0x140] = piVar8[3];
          piVar20[0x141] = piVar8[4];
          iVar22 = piVar8[2];
          piVar20[iStack00000088] = iVar22;
          piVar4[0xb0] = iVar22;
          piVar4[0x88] = *piVar8;
          piVar4[0xd8] = piVar8[6] << 1;
          piVar4[0x100] = piVar8[5];
          iVar22 = piVar20[0x142] + ((*piVar8 >> 9) + 1 >> 1);
          piVar20[0x142] = iVar22;
          piVar4[0x60] = iVar22;
          piVar4 = piVar4 + 0x145;
          piVar20[0x144] = piVar8[1];
          piVar20 = piVar20 + 0x145;
          piVar8 = piVar8 + 0xe;
        } while (in_stack_00000058 != iVar16);
      }
      *(int *)(in_stack_00000098 + (int)unaff_r10) = in_stack_000000b4;
      piStack00000018 = piStack00000018 + 1;
      in_stack_00000054 = in_stack_00000054 + 1;
      iVar16 = iStack00000088 + 1;
      if ((int)in_stack_000000d8 <= iStack00000088 + -0xf) goto LAB_0c02f3b0;
      iStack00000088 = iVar16;
      puStack0000009c = puVar11;
      in_stack_000000b8 = puVar5;
      if (in_stack_000000a0 != 2) goto LAB_0c02eb7a;
FUN_0c02f102:
      piVar20 = in_stack_000000d4 + 1;
      iStack0000002c =
           (int)((uint6)((int6)in_stack_000000d4[-4] * (int6)in_stack_000000ec[4] +
                        (int6)(int)((uint6)((int6)in_stack_000000d4[-3] * (int6)in_stack_000000ec[3]
                                           + (int6)(int)((uint6)((int6)in_stack_000000d4[-2] *
                                                                 (int6)in_stack_000000ec[2] +
                                                                (int6)(int)((uint6)((int6)
                                                  in_stack_000000d4[-1] * (int6)in_stack_000000ec[1]
                                                  + (int6)(int)((uint6)((int6)*in_stack_000000d4 *
                                                                        (int6)*in_stack_000000ec +
                                                                       (int6)in_stack_000000a0 *
                                                                       0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                        0x10000) >> 0x10) << 1;
      in_stack_000000d4 = piVar20;
      if (0 < in_stack_000000ac) goto LAB_0c02eb8c;
LAB_0c02f142:
      in_stack_0000005c = (int *)0x0;
    } while( true );
  }
  goto LAB_0c02e5a0;
  while( true ) {
    iVar22 = *(int *)(in_stack_00000108 + in_stack_000000e4 * 4);
    if (iVar22 < 1) {
      iVar22 = 1;
    }
    uVar6 = LZCOUNT(iVar22) - 1;
    iVar29 = iVar22 << (uVar6 & 0xff);
    uVar6 = 0xe - uVar6;
    iVar17 = 0x1fffffff / (iVar29 >> 0x10);
    lVar2 = (longlong)((int)((ulonglong)((longlong)iVar29 * (longlong)(short)iVar17) >> 0x10) * -8)
            * (longlong)iVar17;
    iVar29 = *(int *)(in_stack_000000cc + 0x210);
    iVar17 = (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + iVar17 * 0x10000 + ((uint)lVar2 >> 0x10);
    if ((int)uVar6 < 1) {
      uVar6 = LZCOUNT(iVar22) - 0xf;
      iVar10 = -0x80000000 >> (uVar6 & 0xff);
      iVar22 = 0x7fffffff >> (uVar6 & 0xff);
      if (iVar22 < iVar10) {
        iVar18 = iVar10;
        if ((iVar17 <= iVar10) && (iVar18 = iVar17, iVar17 < iVar22)) {
          iVar18 = iVar22;
        }
      }
      else {
        iVar18 = iVar22;
        if ((iVar17 <= iVar22) && (iVar18 = iVar17, iVar17 < iVar10)) {
          iVar18 = iVar10;
        }
      }
      iVar17 = iVar18 << (uVar6 & 0xff);
      iVar22 = (iVar17 >> 4) + 1 >> 1;
    }
    else if ((int)uVar6 < 0x20) {
      iVar17 = iVar17 >> (uVar6 & 0xff);
      iVar22 = (iVar17 >> 4) + 1 >> 1;
    }
    else {
      iVar22 = 0;
      iVar17 = iVar22;
    }
    if (0 < *(int *)(in_stack_000000cc + 0x1e8)) {
      iVar10 = 0;
      psVar21 = (short *)(in_stack_00000110 + -2);
      piVar20 = in_stack_0000010c + -1;
      do {
        psVar21 = psVar21 + 1;
        in_lr = (int)((ulonglong)((longlong)(int)*psVar21 * (longlong)iVar22) >> 0x20);
        piVar20 = piVar20 + 1;
        *piVar20 = ((uint)((longlong)(int)*psVar21 * (longlong)iVar22) >> 0x10) + in_lr * 0x10000;
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(in_stack_000000cc + 0x1e8));
    }
    if (*(int *)(in_stack_00000094 + 0xfc) != 0) {
      if (in_stack_000000e4 == 0) {
        iVar17 = (int)((ulonglong)((longlong)iVar17 * (longlong)in_stack_00000148) >> 0x10) << 2;
      }
      iVar10 = *(int *)(in_stack_00000094 + 0xec) - iVar16;
      iVar22 = iVar10 + -2;
      if (iVar22 < *(int *)(in_stack_00000094 + 0xec)) {
        psVar21 = (short *)(in_stack_0000011c + (iVar10 + 0x7ffffffd) * 2);
        puVar14 = (undefined4 *)(in_stack_000000b0 + (iVar10 + 0x3ffffffd) * 4);
        do {
          psVar21 = psVar21 + 1;
          puVar14 = puVar14 + 1;
          *puVar14 = (int)((ulonglong)((longlong)iVar17 * (longlong)*psVar21) >> 0x10);
          iVar22 = iVar22 + 1;
        } while (iVar22 < *(int *)(in_stack_00000094 + 0xec));
      }
    }
    uVar6 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
    uVar15 = *(uint *)(in_stack_00000094 + 0xf8);
    if (uVar6 != uVar15) {
      uVar9 = LZCOUNT((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) - 1;
      iVar22 = uVar6 << (uVar9 & 0xff);
      iVar17 = LZCOUNT((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f));
      iVar10 = uVar15 << (iVar17 - 1U & 0xff);
      iVar17 = (iVar17 + 0x1c) - uVar9;
      sVar26 = (short)(0x1fffffff / (iVar22 >> 0x10));
      iVar18 = (int)((ulonglong)((longlong)iVar10 * (longlong)sVar26) >> 0x10);
      iVar22 = (int)((uint6)((int6)(iVar10 + (int)((ulonglong)((longlong)iVar22 * (longlong)iVar18)
                                                  >> 0x20) * -8) * (int6)sVar26 +
                            (int6)iVar18 * 0x10000) >> 0x10);
      uVar6 = iVar17 - 0x10;
      if ((int)uVar6 < 0) {
        uVar6 = 0x10 - iVar17;
        iVar10 = -0x80000000 >> (uVar6 & 0xff);
        iVar17 = 0x7fffffff >> (uVar6 & 0xff);
        if (iVar17 < iVar10) {
          iVar18 = iVar10;
          if ((iVar22 <= iVar10) && (iVar18 = iVar22, iVar22 < iVar17)) {
            iVar18 = iVar17;
          }
        }
        else {
          iVar18 = iVar17;
          if ((iVar22 <= iVar17) && (iVar18 = iVar22, iVar22 < iVar10)) {
            iVar18 = iVar10;
          }
        }
        in_lr = iVar18 << (uVar6 & 0xff);
      }
      else {
        if (0x1f < (int)uVar6) {
          in_lr = 0;
        }
        if (uVar6 == 0x1f || iVar17 + -0x2f < 0 != SBORROW4(uVar6,0x1f)) {
          in_lr = iVar22 >> (uVar6 & 0xff);
        }
      }
      iVar17 = *(int *)(in_stack_00000094 + 0xf0);
      iVar22 = iVar17 - *(int *)(in_stack_000000cc + 0x1ec);
      if (iVar22 < iVar17) {
        piVar20 = (int *)(in_stack_000000a4 + (iVar22 + 0x140) * 4);
        do {
          iVar22 = iVar22 + 1;
          *piVar20 = ((uint)((longlong)in_lr * (longlong)*piVar20) >> 0x10) +
                     (int)((ulonglong)((longlong)in_lr * (longlong)*piVar20) >> 0x20) * 0x10000;
          piVar20 = piVar20 + 1;
        } while (iVar17 != iVar22);
      }
      if ((cVar23 == '\x02') && (*(int *)(in_stack_00000094 + 0xfc) == 0)) {
        iVar16 = *(int *)(in_stack_00000094 + 0xec) - iVar16;
        iVar22 = iVar16 + -2;
        if (iVar22 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084)) {
          piVar20 = (int *)(in_stack_000000b0 + (iVar16 + 0x3ffffffd) * 4);
          do {
            piVar20 = piVar20 + 1;
            *piVar20 = ((uint)((longlong)in_lr * (longlong)*piVar20) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)*piVar20) >> 0x20) * 0x10000;
            iVar22 = iVar22 + 1;
          } while (iVar22 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084));
        }
      }
      if (0 < iVar29) {
        iVar16 = 0;
        unaff_r10 = in_stack_00000024 + 0xff;
        piVar8 = in_stack_00000024 + 0x13f;
        piVar20 = in_stack_00000024;
        do {
          piVar20[0x140] =
               ((uint)((longlong)in_lr * (longlong)piVar20[0x140]) >> 0x10) +
               (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[0x140]) >> 0x20) * 0x10000;
          piVar20[0x141] =
               ((uint)((longlong)in_lr * (longlong)piVar20[0x141]) >> 0x10) +
               (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[0x141]) >> 0x20) * 0x10000;
          *piVar20 = (int)((ulonglong)((longlong)in_lr * (longlong)*piVar20) >> 0x20) * 0x10000 +
                     ((uint)((longlong)in_lr * (longlong)*piVar20) >> 0x10);
          piVar20[1] = ((uint)((longlong)in_lr * (longlong)piVar20[1]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[1]) >> 0x20) * 0x10000;
          piVar20[2] = ((uint)((longlong)in_lr * (longlong)piVar20[2]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[2]) >> 0x20) * 0x10000;
          piVar20[3] = ((uint)((longlong)in_lr * (longlong)piVar20[3]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[3]) >> 0x20) * 0x10000;
          piVar20[4] = ((uint)((longlong)in_lr * (longlong)piVar20[4]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[4]) >> 0x20) * 0x10000;
          piVar20[5] = ((uint)((longlong)in_lr * (longlong)piVar20[5]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[5]) >> 0x20) * 0x10000;
          piVar20[6] = ((uint)((longlong)in_lr * (longlong)piVar20[6]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[6]) >> 0x20) * 0x10000;
          piVar20[7] = ((uint)((longlong)in_lr * (longlong)piVar20[7]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[7]) >> 0x20) * 0x10000;
          piVar20[8] = ((uint)((longlong)in_lr * (longlong)piVar20[8]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[8]) >> 0x20) * 0x10000;
          piVar20[9] = ((uint)((longlong)in_lr * (longlong)piVar20[9]) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[9]) >> 0x20) * 0x10000;
          piVar20[10] = ((uint)((longlong)in_lr * (longlong)piVar20[10]) >> 0x10) +
                        (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[10]) >> 0x20) *
                        0x10000;
          piVar20[0xb] = ((uint)((longlong)in_lr * (longlong)piVar20[0xb]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[0xb]) >> 0x20) *
                         0x10000;
          piVar20[0xc] = ((uint)((longlong)in_lr * (longlong)piVar20[0xc]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[0xc]) >> 0x20) *
                         0x10000;
          piVar20[0xd] = ((uint)((longlong)in_lr * (longlong)piVar20[0xd]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[0xd]) >> 0x20) *
                         0x10000;
          piVar20[0xe] = ((uint)((longlong)in_lr * (longlong)piVar20[0xe]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[0xe]) >> 0x20) *
                         0x10000;
          piVar20[0xf] = ((uint)((longlong)in_lr * (longlong)piVar20[0xf]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar20[0xf]) >> 0x20) *
                         0x10000;
          piVar4 = piVar20 + 0x127;
          do {
            piVar4 = piVar4 + 1;
            *piVar4 = ((uint)((longlong)in_lr * (longlong)*piVar4) >> 0x10) +
                      (int)((ulonglong)((longlong)in_lr * (longlong)*piVar4) >> 0x20) * 0x10000;
          } while (piVar4 != piVar8);
          piVar4 = piVar20 + 0xd7;
          piVar7 = unaff_r10;
          do {
            piVar4 = piVar4 + 1;
            *piVar4 = ((uint)((longlong)in_lr * (longlong)*piVar4) >> 0x10) +
                      (int)((ulonglong)((longlong)in_lr * (longlong)*piVar4) >> 0x20) * 0x10000;
            piVar7 = piVar7 + 1;
            *piVar7 = ((uint)((longlong)in_lr * (longlong)*piVar7) >> 0x10) +
                      (int)((ulonglong)((longlong)in_lr * (longlong)*piVar7) >> 0x20) * 0x10000;
          } while (piVar4 != unaff_r10);
          iVar16 = iVar16 + 1;
          piVar20 = piVar20 + 0x145;
          unaff_r10 = unaff_r10 + 0x145;
          piVar8 = piVar8 + 0x145;
        } while (iVar29 != iVar16);
      }
      uVar15 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
      *(uint *)(in_stack_00000094 + 0xf8) = uVar15;
    }
    in_stack_000000b4 = (int)uVar15 >> 6;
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
      iVar16 = 0;
      in_lr = in_stack_000000d8 * 4;
      piVar20 = in_stack_00000024;
      do {
        piVar4 = piVar20 + in_stack_000000d8;
        piVar7 = piVar4 + 0x10;
        piVar8 = piVar20;
        do {
          iVar10 = *piVar4;
          iVar29 = piVar4[1];
          iVar22 = piVar4[2];
          iVar17 = piVar4[3];
          piVar4 = piVar4 + 4;
          *piVar8 = iVar10;
          piVar8[1] = iVar29;
          piVar8[2] = iVar22;
          piVar8[3] = iVar17;
          piVar8 = piVar8 + 4;
        } while (piVar4 != piVar7);
        iVar16 = iVar16 + 1;
        piVar20 = piVar20 + 0x145;
      } while (in_stack_00000058 != iVar16);
    }
    in_stack_0000004c = in_stack_0000004c + 0x18;
    in_stack_00000030 = in_stack_00000030 + 0x18;
    in_stack_000000ec = in_stack_000000ec + 5;
    in_stack_000000e4 = in_stack_000000e4 + 1;
    in_stack_00000104 = in_stack_00000104 + 1;
    iVar16 = *(int *)(in_stack_000000cc + 0x1e8);
    in_stack_00000110 = in_stack_00000110 + iVar16 * 2;
    in_stack_000000dc = in_stack_000000dc + iVar16;
    in_stack_00000100 = in_stack_00000100 + iVar16 * 2;
    if (*(int *)(in_stack_000000cc + 0x1e0) <= (int)in_stack_000000e4) {
      in_stack_00000060 = in_stack_00000060 + in_stack_00000084;
      iVar16 = in_stack_00000024[0x144];
      if (1 < *(int *)(in_stack_000000cc + 0x210)) {
        iVar22 = 0;
        iVar17 = 1;
        piVar20 = in_stack_00000024;
        do {
          iVar29 = piVar20[0x289];
          piVar20 = piVar20 + 0x145;
          if (iVar29 < iVar16) {
            iVar22 = iVar17;
          }
          iVar17 = iVar17 + 1;
          if (iVar29 < iVar16) {
            iVar16 = iVar29;
          }
        } while (*(int *)(in_stack_000000cc + 0x210) != iVar17);
        in_stack_00000024 = in_stack_00000024 + iVar22 * 0x145;
      }
      *(char *)(in_stack_000000fc + 0x22) = (char)in_stack_00000024[0x143];
      iVar16 = *(int *)(in_stack_00000108 + (*(int *)(in_stack_000000cc + 0x1e0) + 0x3fffffff) * 4)
               >> 6;
      if (0 < (int)in_stack_00000084) {
        puVar5 = (undefined2 *)(in_stack_00000100 + ~(in_stack_00000084 << 1 ^ 1));
        puVar11 = (undefined1 *)(in_stack_000000dc + ~in_stack_00000084);
        uVar6 = 0;
        do {
          in_stack_00000060 = (in_stack_00000060 + -1) % 0x28;
          if (in_stack_00000060 < 0) {
            in_stack_00000060 = in_stack_00000060 + 0x28;
          }
          puVar11 = puVar11 + 1;
          *puVar11 = (char)((in_stack_00000024[in_stack_00000060 + 0x88] >> 9) + 1 >> 1);
          iVar22 = in_stack_00000024[in_stack_00000060 + 0xb0];
          if (((int)(((uint)((longlong)iVar22 * (longlong)iVar16) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar22 * (longlong)iVar16) >> 0x20) * 0x10000) >> 7)
              + 1 < 0x10000) {
            iVar17 = (int)(((uint)((longlong)iVar22 * (longlong)iVar16) >> 0x10) +
                          (int)((ulonglong)((longlong)iVar22 * (longlong)iVar16) >> 0x20) * 0x10000)
                     >> 7;
            if (iVar17 + 0x10001 < 0 == SCARRY4(iVar17 + 1,0x10000)) {
              uVar13 = (undefined2)
                       ((uint)((((int)(((uint)((longlong)iVar22 * (longlong)iVar16) >> 0x10) +
                                      (int)((ulonglong)((longlong)iVar22 * (longlong)iVar16) >> 0x20
                                           ) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
            }
            else {
              uVar13 = 0x8000;
            }
          }
          else {
            uVar13 = 0x7fff;
          }
          puVar5 = puVar5 + 1;
          *puVar5 = uVar13;
          iVar22 = (*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + uVar6;
          uVar6 = uVar6 + 1;
          *(int *)(in_stack_000000a4 + (iVar22 + 0x140) * 4) =
               in_stack_00000024[in_stack_00000060 + 0x100];
        } while (in_stack_00000084 != uVar6);
      }
      piVar8 = in_stack_00000024 + *(int *)(in_stack_000000cc + 0x1e8);
      piVar20 = piVar8 + 0x10;
      do {
        iVar29 = *piVar8;
        iVar17 = piVar8[1];
        iVar22 = piVar8[2];
        iVar16 = piVar8[3];
        piVar8 = piVar8 + 4;
        *in_stack_00000118 = iVar29;
        in_stack_00000118[1] = iVar17;
        in_stack_00000118[2] = iVar22;
        in_stack_00000118[3] = iVar16;
        in_stack_00000118 = in_stack_00000118 + 4;
      } while (piVar8 != piVar20);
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
    iVar16 = *in_stack_00000120;
    *(undefined4 *)(in_stack_00000094 + 0xfc) = 0;
    in_stack_000000d0 = (iVar16 >> 1) << 0x10 | iVar16 >> 2;
    cVar23 = *(char *)(in_stack_000000fc + 0x1d);
    unaff_r11 = (short *)(in_stack_00000144 +
                         (in_stack_00000140 | (int)in_stack_000000e4 >> 1) * 0x20);
    if (cVar23 == '\x02') {
      in_stack_000000ac = *in_stack_00000104;
      if ((in_stack_0000013c & in_stack_000000e4) == 0) {
        if (in_stack_000000e4 == 2) {
          iVar16 = *(int *)(in_stack_000000cc + 0x210);
          iVar17 = in_stack_00000024[0x144];
          iVar22 = 0;
          if (iVar16 < 2) {
            piVar20 = in_stack_00000024;
            if (iVar16 == 1) goto LAB_0c02f818;
          }
          else {
            iVar29 = 1;
            piVar20 = in_stack_00000024;
            do {
              iVar10 = piVar20[0x289];
              piVar20 = piVar20 + 0x145;
              if (iVar10 < iVar17) {
                iVar22 = iVar29;
              }
              iVar29 = iVar29 + 1;
              if (iVar10 < iVar17) {
                iVar17 = iVar10;
              }
            } while (iVar29 != iVar16);
LAB_0c02f818:
            iVar17 = 0;
            piVar20 = in_stack_00000024;
            do {
              while (iVar17 == iVar22) {
                iVar17 = iVar17 + 1;
                piVar20 = piVar20 + 0x145;
                if (iVar16 <= iVar17) goto LAB_0c02f84c;
              }
              iVar17 = iVar17 + 1;
              piVar20[0x144] = piVar20[0x144] + 0x7ffffff;
              piVar20 = piVar20 + 0x145;
              iVar16 = *(int *)(in_stack_000000cc + 0x210);
            } while (iVar17 < iVar16);
LAB_0c02f84c:
            piVar20 = in_stack_00000024 + iVar22 * 0x145;
          }
          iVar16 = in_stack_00000060 + in_stack_00000084;
          if (0 < (int)in_stack_00000084) {
            uVar6 = 0;
            puVar5 = (undefined2 *)(in_stack_00000100 + in_stack_0000012c);
            puVar11 = (undefined1 *)(~in_stack_00000084 + in_stack_000000dc);
            do {
              iVar16 = (iVar16 + -1) % 0x28;
              if (iVar16 < 0) {
                iVar16 = iVar16 + 0x28;
              }
              puVar11 = puVar11 + 1;
              *puVar11 = (char)((piVar20[iVar16 + 0x88] >> 9) + 1 >> 1);
              iVar22 = piVar20[iVar16 + 0xb0];
              iVar17 = *(int *)(in_stack_00000108 + 4);
              unaff_r10 = (int *)((ulonglong)((longlong)iVar22 * (longlong)iVar17) >> 0x20);
              if (((int)(((uint)((longlong)iVar22 * (longlong)iVar17) >> 0x10) +
                        (int)unaff_r10 * 0x10000) >> 0xd) + 1 < 0x10000) {
                unaff_r10 = (int *)((ulonglong)((longlong)iVar22 * (longlong)iVar17) >> 0x20);
                iVar29 = (int)(((uint)((longlong)iVar22 * (longlong)iVar17) >> 0x10) +
                              (int)unaff_r10 * 0x10000) >> 0xd;
                if (iVar29 + 0x10001 < 0 == SCARRY4(iVar29 + 1,0x10000)) {
                  unaff_r10 = (int *)((ulonglong)((longlong)iVar22 * (longlong)iVar17) >> 0x20);
                  uVar13 = (undefined2)
                           ((uint)((((int)(((uint)((longlong)iVar22 * (longlong)iVar17) >> 0x10) +
                                          (int)unaff_r10 * 0x10000) >> 0xd) + 1) * 0x8000) >> 0x10);
                }
                else {
                  uVar13 = 0x8000;
                }
              }
              else {
                uVar13 = 0x7fff;
              }
              puVar5 = puVar5 + 1;
              *puVar5 = uVar13;
              iVar22 = (*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + uVar6;
              uVar6 = uVar6 + 1;
              *(int *)(in_stack_000000a4 + (iVar22 + 0x140) * 4) = piVar20[iVar16 + 0x100];
            } while (in_stack_00000084 != uVar6);
          }
          in_stack_000000f8 = 1;
          in_stack_000000c8 = 0;
        }
        else {
          in_stack_000000c8 = in_stack_000000f8;
          in_stack_000000f8 = in_stack_000000f8 + 1;
        }
        iVar16 = ((*(int *)(in_stack_000000cc + 0x1ec) - in_stack_000000ac) -
                 *(int *)(in_stack_000000cc + 0x21c)) + -2;
        in_lr = 0xc02f6c9;
        sensor_prox(in_stack_0000011c + iVar16 * 2,
                    in_stack_000000a4 +
                    (*(int *)(in_stack_000000cc + 0x1e8) * in_stack_000000e4 + iVar16) * 2,unaff_r11
                    ,*(int *)(in_stack_000000cc + 0x1ec) - iVar16);
        uVar12 = *(undefined4 *)(in_stack_000000cc + 0x1ec);
        *(undefined4 *)(in_stack_00000094 + 0xfc) = 1;
        *(undefined4 *)(in_stack_00000094 + 0xec) = uVar12;
        cVar23 = *(char *)(in_stack_000000fc + 0x1d);
        iVar16 = *in_stack_00000104;
      }
      else {
        in_stack_000000c8 = in_stack_000000f8;
        in_stack_000000f8 = in_stack_000000f8 + 1;
        iVar16 = in_stack_000000ac;
      }
    }
    else {
      in_stack_000000c8 = in_stack_000000f8;
      in_stack_000000f8 = in_stack_000000f8 + 1;
      iVar16 = *in_stack_00000104;
    }
  }
  in_stack_00000044 = in_stack_0000004c + in_stack_00000034 + 0x7fffffff;
  in_stack_00000048 = in_stack_0000003c >> 1;
  in_stack_00000040 = in_stack_00000034 >> 1;
  if (0 < (int)in_stack_00000084) goto code_r0x0c02e540;
  in_stack_00000138 = in_stack_00000058 << 2;
  iVar16 = 0;
  in_stack_00000130 = in_stack_00000034 - 3;
  in_stack_00000134 = in_stack_00000034 + -1;
  goto LAB_0c02eb22;
code_r0x0c02e540:
  in_stack_000000e0 = in_stack_000000d8;
  if ((int)in_stack_00000084 <= (int)in_stack_000000d8) {
    in_stack_000000e0 = in_stack_00000084;
  }
  piStack00000020 = in_stack_0000010c;
  iStack00000088 = 0x10;
  in_stack_00000130 = in_stack_00000034 - 3;
  in_stack_00000054 = (int *)(in_stack_0000004c + ((in_stack_00000130 >> 1) + 1) * 2);
  in_stack_0000007c = in_stack_00000058 * 0x145;
  in_stack_00000134 = in_stack_00000034 + -1;
  in_stack_00000080 = in_stack_00000024 + in_stack_00000034 + 0x127;
  in_stack_000000e8 = in_stack_00000100 + in_stack_0000012c + -0x1e;
  in_stack_0000005c = in_stack_00000024 + 0xf;
  in_stack_00000138 = in_stack_00000058 << 2;
  in_stack_000000f0 = (int)in_stack_0000014c * (int)sVar1;
  in_stack_000000b8 = (undefined2 *)((int)(short)in_stack_00000090 * (int)sVar1);
LAB_0c02e5a0:
  if (in_stack_000000a0 == 2) {
    iStack0000002c =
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
    iStack0000002c = 0;
  }
  if (in_stack_000000ac < 1) {
    iStack0000006c = 0;
  }
  else {
    piVar20 = in_stack_000000a8 + -2;
    iVar16 = *in_stack_000000a8;
    piVar8 = in_stack_000000a8 + -1;
    in_stack_000000a8 = in_stack_000000a8 + 1;
    iStack0000006c =
         iStack0000002c +
         (int)((uint6)((int6)*piVar8 * (int6)(short)(in_stack_000000d0 >> 0x10) +
                      (int6)(int)((ulonglong)
                                  ((longlong)(iVar16 + *piVar20) *
                                  (longlong)(short)in_stack_000000d0) >> 0x10) * 0x10000) >> 0x10) *
         -4;
  }
  if (0 < in_stack_00000058) {
    iStack0000000c = 0;
    iVar16 = (int)(short)in_stack_00000014 * (int)sVar1;
    piVar20 = in_stack_0000005c;
    piVar8 = in_stack_00000024;
    piVar4 = in_stack_00000064;
    do {
      iVar17 = piVar8[0x142] * 0xbb38435 + 0x3619636b;
      piVar8[0x142] = iVar17;
      iVar22 = (int)((uint6)((int6)piVar20[-9] * (int6)unaff_r11[9] +
                            (int6)(int)((uint6)((int6)piVar20[-8] * (int6)unaff_r11[8] +
                                               (int6)(int)((uint6)((int6)piVar20[-7] *
                                                                   (int6)unaff_r11[7] +
                                                                  (int6)(int)((uint6)((int6)piVar20[
                                                  -6] * (int6)unaff_r11[6] +
                                                  (int6)(int)((uint6)((int6)piVar20[-5] *
                                                                      (int6)unaff_r11[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar20[-4] * (int6)unaff_r11[4] +
                                                  (int6)(int)((uint6)((int6)piVar20[-3] *
                                                                      (int6)unaff_r11[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar20[-2] * (int6)unaff_r11[2] +
                                                  (int6)(int)((uint6)((int6)piVar20[-1] *
                                                                      (int6)unaff_r11[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  in_stack_0000005c[iStack0000000c] *
                                                  (int6)*unaff_r11 +
                                                  (int6)in_stack_00000048 * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                       >> 0x10) * 0x10000) >> 0x10);
      if (in_stack_0000003c == 0x10) {
        iVar22 = (int)((uint6)((int6)piVar20[-0xf] * (int6)unaff_r11[0xf] +
                              (int6)(int)((uint6)((int6)piVar20[-0xe] * (int6)unaff_r11[0xe] +
                                                 (int6)(int)((uint6)((int6)piVar20[-0xd] *
                                                                     (int6)unaff_r11[0xd] +
                                                                    (int6)(int)((uint6)((int6)
                                                  piVar20[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar20[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar20[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar22 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                 0x10000) >> 0x10) * 0x10000) >> 0x10);
      }
      iVar22 = iVar22 * 0x10;
      iVar10 = (int)((uint6)((int6)piVar8[0x128] * (int6)sStack000000c4 +
                            (int6)piVar8[0x141] * 0x10000) >> 0x10);
      iVar29 = (int)((uint6)((int6)(piVar8[0x129] - iVar10) * (int6)sStack000000c4 +
                            (int6)piVar8[0x128] * 0x10000) >> 0x10);
      piVar8[0x128] = iVar10;
      iVar10 = (int)((uint6)((int6)iVar10 *
                             (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                            (int6)in_stack_00000040 * 0x10000) >> 0x10);
      if (2 < in_stack_00000034) {
        iVar18 = in_stack_00000024[iStack0000000c + 0x129];
        piVar7 = piVar8;
        psVar21 = in_stack_0000004c;
        do {
          iVar19 = piVar7[0x12a];
          piVar7[0x129] = iVar29;
          sVar26 = psVar21[1];
          iVar24 = (int)((uint6)((int6)(iVar19 - iVar29) * (int6)sStack000000c4 +
                                (int6)iVar18 * 0x10000) >> 0x10);
          iVar18 = piVar7[299];
          piVar7[0x12a] = iVar24;
          psVar21 = psVar21 + 2;
          iVar10 = (int)((uint6)((int6)iVar24 * (int6)*psVar21 +
                                (int6)(int)((uint6)((int6)iVar29 * (int6)sVar26 +
                                                   (int6)iVar10 * 0x10000) >> 0x10) * 0x10000) >>
                        0x10);
          iVar29 = (int)((uint6)((int6)(iVar18 - iVar24) * (int6)sStack000000c4 +
                                (int6)iVar19 * 0x10000) >> 0x10);
          piVar7 = piVar7 + 2;
        } while ((int *)psVar21 != in_stack_00000054);
      }
      in_stack_00000080[iStack0000000c] = iVar29;
      iVar18 = (int)((uint6)((int6)piVar8[0x140] * (int6)(short)((uint)_sStack00000028 >> 0x10) +
                            (int6)(int)((ulonglong)
                                        ((longlong)
                                         in_stack_00000024
                                         [in_stack_00000060 + iStack0000000c + 0x100] *
                                        (longlong)sStack00000028) >> 0x10) * 0x10000) >> 0x10);
      iVar10 = (int)((uint6)((int6)piVar8[0x140] * (int6)sStack000000c0 +
                            (int6)((int)((uint6)((int6)iVar29 * (int6)*in_stack_00000044 +
                                                (int6)iVar10 * 0x10000) >> 0x10) << 1) * 0x10000) >>
                    0x10);
      iVar29 = ((iStack0000006c + iVar22) - (iVar18 * 4 + iVar10 * 4) >> 3) + 1 >> 1;
      if (iVar17 < 0) {
        iVar29 = iVar29 - *piStack00000020;
      }
      else {
        iVar29 = *piStack00000020 - iVar29;
      }
      if (iVar29 < -0x7c00) {
        iVar29 = -0x7c00;
      }
      if (0x77ff < iVar29) {
        iVar29 = 0x7800;
      }
      iVar17 = iVar29 - (int)in_stack_00000014;
      sVar26 = (short)iVar29;
      if (in_stack_0000001c < 0x801) {
        iVar24 = iVar17 >> 10;
        if (0 < iVar24) goto LAB_0c02e81c;
LAB_0c02f1ac:
        if (iVar24 == 0) goto LAB_0c02f1ae;
        if (iVar24 == -1) {
LAB_0c02f274:
          sVar26 = (short)iVar17;
          piVar25 = in_stack_00000014 + -0xec;
          iVar17 = iVar29 - (int)piVar25;
          iVar29 = in_stack_000000f0;
          iVar19 = iVar16;
          piVar7 = in_stack_00000014;
        }
        else {
          piVar25 = in_stack_00000014 + iVar24 * 0x100 + 0x14;
          piVar7 = in_stack_00000014 + iVar24 * 0x100 + 0x114;
          iVar17 = iVar29 - (int)piVar25;
          sVar26 = sVar26 - (short)piVar7;
          iVar29 = (int)(short)-(short)piVar25 * (int)sVar1;
          iVar19 = (int)(short)(-0x400 - (short)piVar25) * (int)sVar1;
        }
      }
      else if (in_stack_00000068 < iVar17) {
        iVar24 = -in_stack_00000068;
LAB_0c02e806:
        iVar24 = iVar17 + iVar24 >> 10;
        if (iVar24 < 1) goto LAB_0c02f1ac;
LAB_0c02e81c:
        piVar25 = in_stack_00000014 + iVar24 * 0x100 + -0x14;
        iVar17 = iVar29 - (int)piVar25;
        sVar3 = (short)(in_stack_00000014 + iVar24 * 0x100 + 0xec);
        sVar26 = sVar26 - sVar3;
        iVar29 = (int)(short)piVar25 * (int)sVar1;
        iVar19 = (int)sVar3 * (int)sVar1;
        piVar7 = in_stack_00000014 + iVar24 * 0x100 + 0xec;
      }
      else {
        iVar24 = in_stack_00000068;
        if (iVar17 < in_stack_0000008c) goto LAB_0c02e806;
        if (iVar17 < 0) goto LAB_0c02f274;
LAB_0c02f1ae:
        sVar26 = sVar26 - (short)in_stack_00000090;
        iVar29 = iVar16;
        iVar19 = (int)in_stack_000000b8;
        piVar7 = in_stack_00000090;
        piVar25 = in_stack_00000014;
      }
      iVar24 = (int)sVar26 * (int)sVar26 + iVar19 >> 10;
      unaff_r10 = (int *)((int)(short)iVar17 * (int)(short)iVar17 + iVar29 >> 10);
      if ((int)unaff_r10 < iVar24) {
        piVar4[1] = piVar8[0x144] + (int)unaff_r10;
        iVar17 = piVar8[0x144];
        *piVar4 = (int)piVar25;
        piVar4[8] = iVar17 + iVar24;
        piVar4[7] = (int)piVar7;
        piVar28 = piVar7;
        piVar7 = piVar25;
      }
      else {
        piVar4[1] = piVar8[0x144] + iVar24;
        iVar17 = piVar8[0x144];
        piVar4[7] = (int)piVar25;
        *piVar4 = (int)piVar7;
        piVar4[8] = iVar17 + (int)unaff_r10;
        piVar28 = piVar25;
      }
      in_lr = (int)piVar7 * 0x10;
      if (piVar8[0x142] < 0) {
        in_lr = (int)piVar7 * -0x10;
      }
      iVar29 = *piStack00000020;
      piVar4[6] = iStack0000002c + in_lr;
      iVar17 = iStack0000002c + in_lr + iVar22;
      iVar29 = iVar17 + iVar29 * -0x10;
      piVar4[2] = iVar17;
      iVar17 = iVar29 + iVar10 * -4;
      piVar4[3] = iVar17;
      piVar4[4] = iVar29;
      piVar4[5] = iVar17 + iVar18 * -4;
      iStack0000000c = iStack0000000c + 0x145;
      iVar17 = (int)piVar28 * 0x10;
      if (piVar8[0x142] < 0) {
        iVar17 = (int)piVar28 * -0x10;
      }
      iVar29 = *piStack00000020;
      iVar22 = iVar22 + iStack0000002c + iVar17;
      piVar4[0xd] = iStack0000002c + iVar17;
      iVar17 = iVar22 + iVar29 * -0x10;
      iVar29 = iVar17 + iVar10 * -4;
      piVar4[9] = iVar22;
      piVar4[0xb] = iVar17;
      piVar4[0xc] = iVar29 + iVar18 * -4;
      piVar4[10] = iVar29;
      piVar8 = piVar8 + 0x145;
      piVar20 = piVar20 + 0x145;
      piVar4 = piVar4 + 0xe;
    } while (iStack0000000c != in_stack_0000007c);
  }
  in_stack_00000060 = in_stack_00000060 + -1;
  if (in_stack_00000060 == -1) {
    iVar16 = 0x9c;
    in_stack_00000060 = 0x27;
  }
  else {
    iVar16 = in_stack_00000060 * 4;
  }
  iVar22 = in_stack_00000064[1];
  uVar6 = (in_stack_00000084 + in_stack_00000060) % 0x28;
  if (in_stack_00000058 < 2) {
    iVar17 = in_stack_00000024[uVar6 + 0x60];
    piVar20 = in_stack_00000024;
    if (in_stack_00000058 != 1) {
      iVar17 = 0;
      iVar10 = in_stack_00000064[8];
      iVar29 = 0;
      goto LAB_0c02e9be;
    }
  }
  else {
    iVar29 = 0;
    iVar17 = 1;
    piVar20 = in_stack_00000064;
    do {
      iVar10 = piVar20[0xf];
      piVar20 = piVar20 + 0xe;
      if (iVar10 < iVar22) {
        iVar29 = iVar17;
      }
      iVar17 = iVar17 + 1;
      if (iVar10 < iVar22) {
        iVar22 = iVar10;
      }
    } while (in_stack_00000058 != iVar17);
    iVar17 = (in_stack_00000024 + iVar29 * 0x145)[uVar6 + 0x60];
    piVar20 = in_stack_00000024 + iVar29 * 0x145;
  }
  iVar22 = 0;
  piVar4 = in_stack_00000024 + uVar6;
  piVar8 = in_stack_00000064;
  do {
    piVar7 = piVar4 + 0x60;
    iVar22 = iVar22 + 1;
    piVar4 = piVar4 + 0x145;
    if (*piVar7 != iVar17) {
      piVar8[1] = piVar8[1] + 0x7ffffff;
      piVar8[8] = piVar8[8] + 0x7ffffff;
    }
    piVar8 = piVar8 + 0xe;
  } while (iVar22 < in_stack_00000058);
  iVar17 = 0;
  iVar22 = in_stack_00000064[1];
  iVar10 = in_stack_00000064[8];
  iVar29 = iVar17;
  in_lr = in_stack_00000058;
  if (1 < in_stack_00000058) {
    iVar24 = 1;
    iVar29 = 0;
    iVar18 = iVar22;
    piVar8 = in_stack_00000064;
    do {
      iVar19 = piVar8[0xf];
      iVar22 = iVar18;
      if (iVar18 < iVar19) {
        iVar22 = iVar19;
      }
      iVar27 = piVar8[0x16];
      if (iVar18 < iVar19) {
        iVar29 = iVar24;
      }
      if (iVar27 < iVar10) {
        iVar17 = iVar24;
      }
      iVar24 = iVar24 + 1;
      if (iVar27 < iVar10) {
        iVar10 = iVar27;
      }
      iVar18 = iVar22;
      piVar8 = piVar8 + 0xe;
    } while (in_stack_00000058 != iVar24);
  }
LAB_0c02e9be:
  if (iVar10 < iVar22) {
    in_lr = 0xc02f36d;
    func_0x0c034bec(in_stack_00000024 + iStack00000088 + iVar29 * 0x145 + -0x10,
                    in_stack_00000024 + iStack00000088 + iVar17 * 0x145 + -0x10,
                    iStack00000088 * -4 + 0x554);
    iVar22 = in_stack_00000064[iVar17 * 0xe + 8];
    iVar10 = in_stack_00000064[iVar17 * 0xe + 9];
    iVar18 = in_stack_00000064[iVar17 * 0xe + 10];
    in_stack_00000064[iVar29 * 0xe] = in_stack_00000064[iVar17 * 0xe + 7];
    in_stack_00000064[iVar29 * 0xe + 1] = iVar22;
    in_stack_00000064[iVar29 * 0xe + 2] = iVar10;
    in_stack_00000064[iVar29 * 0xe + 3] = iVar18;
    iVar22 = in_stack_00000064[iVar17 * 0xe + 0xc];
    iVar10 = in_stack_00000064[iVar17 * 0xe + 0xd];
    in_stack_00000064[iVar29 * 0xe + 4] = in_stack_00000064[iVar17 * 0xe + 0xb];
    in_stack_00000064[iVar29 * 0xe + 5] = iVar22;
    in_stack_00000064[iVar29 * 0xe + 6] = iVar10;
  }
  if (in_stack_000000c8 != 0) {
    *(char *)((in_stack_000000dc - in_stack_00000084) + -0x10 + iStack00000088) =
         (char)((piVar20[uVar6 + 0x88] >> 9) + 1 >> 1);
    iVar17 = piVar20[uVar6 + 0xb0];
    iVar22 = *(int *)(in_stack_00000098 + uVar6 * 4);
    if (((int)(((uint)((longlong)iVar17 * (longlong)iVar22) >> 0x10) +
              (int)((ulonglong)((longlong)iVar17 * (longlong)iVar22) >> 0x20) * 0x10000) >> 7) + 1 <
        0x10000) {
      iVar29 = (int)(((uint)((longlong)iVar17 * (longlong)iVar22) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar17 * (longlong)iVar22) >> 0x20) * 0x10000) >> 7;
      if (iVar29 + 0x10001 < 0 == SCARRY4(iVar29 + 1,0x10000)) {
        uVar13 = (undefined2)
                 ((uint)((((int)(((uint)((longlong)iVar17 * (longlong)iVar22) >> 0x10) +
                                (int)((ulonglong)((longlong)iVar17 * (longlong)iVar22) >> 0x20) *
                                0x10000) >> 7) + 1) * 0x8000) >> 0x10);
      }
      else {
        uVar13 = 0x8000;
      }
    }
    else {
      uVar13 = 0x7fff;
    }
    *(undefined2 *)(in_stack_000000e8 + iStack00000088 * 2) = uVar13;
    *(int *)(in_stack_000000a4 +
            ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + 0x140) * 4) =
         piVar20[uVar6 + 0x100];
    *(int *)(in_stack_000000b0 + (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
         piVar20[uVar6 + 0xd8];
  }
  *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
  *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
  if (0 < in_stack_00000058) {
    iVar22 = 0;
    piVar4 = in_stack_00000024 + in_stack_00000060;
    piVar20 = in_stack_00000024;
    piVar8 = in_stack_00000064;
    do {
      iVar22 = iVar22 + 1;
      piVar20[0x140] = piVar8[3];
      piVar20[0x141] = piVar8[4];
      iVar17 = piVar8[2];
      piVar20[iStack00000088] = iVar17;
      piVar4[0xb0] = iVar17;
      piVar4[0x88] = *piVar8;
      piVar4[0xd8] = piVar8[6] << 1;
      piVar4[0x100] = piVar8[5];
      iVar17 = piVar20[0x142] + ((*piVar8 >> 9) + 1 >> 1);
      piVar20[0x142] = iVar17;
      piVar4[0x60] = iVar17;
      piVar4 = piVar4 + 0x145;
      piVar20[0x144] = piVar8[1];
      piVar20 = piVar20 + 0x145;
      piVar8 = piVar8 + 0xe;
    } while (in_stack_00000058 != iVar22);
  }
  *(int *)(in_stack_00000098 + iVar16) = in_stack_000000b4;
  goto code_r0x0c02eb00;
}


