// FUN_0c05e9d8 @ 0xc05e9d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c05e9d8(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  int *piStack00000004;
  int *piStack00000008;
  undefined4 *puStack0000000c;
  undefined4 *puStack00000010;
  int *piStack00000014;
  undefined4 *puStack00000018;
  int in_stack_0000001c;
  int *piStack00000020;
  int *piStack00000030;
  int iStack00000034;
  int *piStack00000040;
  int *piStack00000054;
  int iStack00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int *in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  undefined4 *in_stack_00000074;
  int *in_stack_00000080;
  uint in_stack_00000084;
  
code_r0x0c05e9d8:
  param_4 = param_4 << (param_2 & 0xff);
  if ((!(bool)in_ZR && in_NG == in_OV) && (0 < in_stack_0000001c)) {
    piStack00000040 = in_stack_00000080 + in_stack_0000001c * 4;
    iStack00000058 = 0;
    piStack00000054 = in_stack_00000080;
    do {
      piVar5 = piStack00000054 + in_stack_0000001c * 4;
      puStack00000010 = in_stack_00000074;
      piStack00000014 = in_stack_00000074;
      puStack00000018 = in_stack_00000074;
      puStack0000000c = in_stack_00000074;
      piVar11 = piStack00000054 + in_stack_0000001c * 2;
      piVar24 = piStack00000054;
      piStack00000004 = piVar5 + in_stack_0000001c * 4;
      piStack00000008 = piVar5 + in_stack_0000001c * 2;
      do {
        sVar2 = (short)*piStack00000014;
        sVar3 = (short)((uint)*piStack00000014 >> 0x10);
        iVar6 = (int)((uint6)((int6)*piStack00000008 * (int6)sVar3 +
                             (int6)(int)((ulonglong)((longlong)piStack00000008[1] * (longlong)sVar2)
                                        >> 0x10) * 0x10000) >> 0x10);
        iVar4 = (int)((ulonglong)((longlong)*piStack00000008 * (longlong)sVar2) >> 0x10) -
                (int)((ulonglong)((longlong)piStack00000008[1] * (longlong)sVar3) >> 0x10);
        piVar23 = piVar11 + 2;
        piStack00000014 = piStack00000014 + param_4 * 3;
        sVar2 = (short)*puStack00000018;
        sVar3 = (short)((uint)*puStack00000018 >> 0x10);
        iVar13 = (int)((uint6)((int6)*piVar11 * (int6)sVar3 +
                              (int6)(int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar2) >>
                                         0x10) * 0x10000) >> 0x10);
        iVar22 = (int)((ulonglong)((longlong)*piVar11 * (longlong)sVar2) >> 0x10) -
                 (int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar3) >> 0x10);
        puStack00000018 = puStack00000018 + param_4;
        iVar17 = piVar24[1];
        sVar2 = (short)*puStack0000000c;
        sVar3 = (short)((uint)*puStack0000000c >> 0x10);
        iVar12 = (int)((uint6)((int6)*piVar5 * (int6)sVar3 +
                              (int6)(int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar2) >> 0x10
                                         ) * 0x10000) >> 0x10);
        iVar7 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar2) >> 0x10) -
                (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar3) >> 0x10);
        puStack0000000c = puStack0000000c + param_4 * 2;
        iVar14 = iVar6 * 2 + iVar12 * 2;
        iVar20 = iVar4 * 2 + iVar7 * 2;
        iVar6 = iVar12 * 2 + iVar6 * -2;
        iVar8 = iVar7 * 2 + iVar4 * -2;
        iVar4 = (int)((ulonglong)((longlong)iVar6 * -0x79bc) >> 0x10);
        iVar9 = (int)((ulonglong)((longlong)iVar8 * -0x79bc) >> 0x10);
        sVar2 = (short)*puStack00000010;
        sVar3 = (short)((uint)*puStack00000010 >> 0x10);
        iVar7 = (int)((uint6)((int6)*piStack00000004 * (int6)sVar3 +
                             (int6)(int)((ulonglong)((longlong)piStack00000004[1] * (longlong)sVar2)
                                        >> 0x10) * 0x10000) >> 0x10);
        iVar10 = (int)((ulonglong)((longlong)*piStack00000004 * (longlong)sVar2) >> 0x10) -
                 (int)((ulonglong)((longlong)piStack00000004[1] * (longlong)sVar3) >> 0x10);
        iVar15 = iVar10 * 2 + iVar22 * 2;
        puStack00000010 = puStack00000010 + param_4 * 4;
        iVar16 = *piVar24;
        *piVar24 = iVar20 + iVar15 + iVar16;
        iVar21 = iVar7 * 2 + iVar13 * 2;
        iVar12 = iVar13 * 2 + iVar7 * -2;
        piVar24[1] = iVar14 + iVar21 + iVar17;
        iVar10 = iVar22 * 2 + iVar10 * -2;
        iVar13 = (int)((ulonglong)((longlong)iVar20 * -0x678e) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar15 * 0x278e) >> 0x10) * 2 + iVar16;
        iVar16 = iVar16 + (int)((ulonglong)((longlong)iVar20 * 0x278e) >> 0x10) * 2 +
                          (int)((ulonglong)((longlong)iVar15 * -0x678e) >> 0x10) * 2;
        iVar15 = (int)((ulonglong)((longlong)iVar6 * -0x4b3d) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar12 * -0x79bc) >> 0x10) * 2;
        iVar6 = (int)((ulonglong)((longlong)iVar14 * -0x678e) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar21 * 0x278e) >> 0x10) * 2 + iVar17;
        iVar7 = (int)((ulonglong)((longlong)iVar8 * -0x4b3d) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar10 * -0x79bc) >> 0x10) * 2;
        piVar11[1] = iVar6 + iVar7;
        *piVar11 = iVar13 - iVar15;
        piStack00000004[1] = iVar6 - iVar7;
        iVar17 = iVar17 + (int)((ulonglong)((longlong)iVar14 * 0x278e) >> 0x10) * 2 +
                          (int)((ulonglong)((longlong)iVar21 * -0x678e) >> 0x10) * 2;
        iVar6 = (int)((ulonglong)((longlong)iVar12 * -0x4b3d) >> 0x10);
        iVar7 = (int)((ulonglong)((longlong)iVar10 * -0x4b3d) >> 0x10);
        *piStack00000004 = iVar13 + iVar15;
        *piVar5 = iVar4 * 2 + iVar6 * -2 + iVar16;
        piVar5[1] = iVar7 * 2 + iVar9 * -2 + iVar17;
        piStack00000008[1] = iVar9 * 2 + iVar7 * -2 + iVar17;
        *piStack00000008 = iVar6 * 2 + iVar4 * -2 + iVar16;
        piVar5 = piVar5 + 2;
        piVar11 = piVar23;
        piVar24 = piVar24 + 2;
        piStack00000004 = piStack00000004 + 2;
        piStack00000008 = piStack00000008 + 2;
      } while (piVar23 != piStack00000040);
      piStack00000054 = piStack00000054 + in_stack_0000006c * 2;
      piStack00000040 = piStack00000040 + in_stack_0000006c * 2;
      iStack00000058 = iStack00000058 + 1;
    } while (in_stack_00000070 != iStack00000058);
  }
  do {
    in_stack_0000001c = in_stack_0000006c;
code_r0x0c05ec56:
    in_stack_00000068 = in_stack_00000068 + -1;
    in_stack_00000060 = in_stack_00000060 + -1;
    iVar4 = in_stack_00000064 + -4;
    if (in_stack_00000060 == -1) {
      return;
    }
    if (in_stack_00000060 == 0) {
      switch(*(undefined2 *)(in_stack_00000064 + 0xc)) {
      case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      default:
        return;
      }
    }
    puVar1 = (undefined2 *)(in_stack_00000064 + 0xc);
    in_stack_0000006c = (int)*(short *)(in_stack_00000064 + 10);
    in_stack_00000064 = iVar4;
    switch(*puVar1) {
    case 2:
      iVar4 = *in_stack_00000068;
      in_stack_0000001c = in_stack_0000006c;
      if (0 < iVar4) {
        iVar6 = 0;
        piVar24 = in_stack_00000080;
        do {
          iVar10 = *piVar24;
          iVar12 = piVar24[9];
          iVar8 = (int)((ulonglong)((longlong)(piVar24[0xf] - piVar24[0xe]) * 0x5a82) >> 0x10);
          iVar7 = (int)((ulonglong)((longlong)-(piVar24[0xf] + piVar24[0xe]) * 0x5a82) >> 0x10);
          *piVar24 = iVar10 + piVar24[8];
          piVar24[9] = piVar24[1] - iVar12;
          piVar24[1] = piVar24[1] + iVar12;
          iVar13 = piVar24[0xc];
          iVar12 = (int)((ulonglong)((longlong)(piVar24[0xb] - piVar24[10]) * 0x5a82) >> 0x10);
          iVar9 = (int)((ulonglong)((longlong)(piVar24[10] + piVar24[0xb]) * 0x5a82) >> 0x10);
          piVar24[0xb] = piVar24[3] + iVar12 * -2;
          piVar24[3] = piVar24[3] + iVar12 * 2;
          iVar12 = piVar24[4];
          piVar24[8] = iVar10 - piVar24[8];
          piVar24[4] = iVar12 + piVar24[0xd];
          piVar24[0xc] = iVar12 - piVar24[0xd];
          piVar24[0xd] = piVar24[5] + iVar13;
          piVar24[0xe] = piVar24[6] + iVar8 * -2;
          piVar24[10] = piVar24[2] + iVar9 * -2;
          piVar24[2] = piVar24[2] + iVar9 * 2;
          piVar24[5] = piVar24[5] - iVar13;
          piVar24[6] = piVar24[6] + iVar8 * 2;
          piVar24[0xf] = piVar24[7] + iVar7 * -2;
          iVar6 = iVar6 + 1;
          piVar24[7] = piVar24[7] + iVar7 * 2;
          piVar24 = piVar24 + 0x10;
        } while (iVar4 != iVar6);
      }
      goto code_r0x0c05ec56;
    case 3:
      iVar4 = *in_stack_00000068;
      iVar6 = iVar4 << (in_stack_00000084 & 0xff);
      if (0 < iVar4) {
        piStack00000014 = in_stack_00000080;
        puStack00000018 = (undefined4 *)0x0;
        do {
          puVar19 = *(undefined4 **)(in_stack_0000005c + 0x34);
          piStack00000004 = (int *)in_stack_0000001c;
          piVar5 = piStack00000014 + in_stack_0000001c * 4;
          piVar11 = piStack00000014 + in_stack_0000001c * 2;
          puVar18 = puVar19;
          piVar23 = piStack00000014 + in_stack_0000001c * 2 + 1;
          piVar24 = piStack00000014;
          do {
            sVar2 = (short)*puVar18;
            sVar3 = (short)((uint)*puVar18 >> 0x10);
            iVar9 = (int)((uint6)((int6)*piVar5 * (int6)sVar3 +
                                 (int6)(int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar2) >>
                                            0x10) * 0x10000) >> 0x10);
            iVar12 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar2) >> 0x10) -
                     (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar3) >> 0x10);
            puVar18 = puVar18 + iVar6 * 2;
            sVar2 = (short)*puVar19;
            sVar3 = (short)((uint)*puVar19 >> 0x10);
            iVar13 = (int)((uint6)((int6)*piVar11 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar7 = (int)((ulonglong)((longlong)*piVar11 * (longlong)sVar2) >> 0x10) -
                    (int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar3) >> 0x10);
            iVar8 = iVar12 * 2 + iVar7 * 2;
            piVar23[-1] = *piVar24 - (iVar8 >> 1);
            iVar10 = iVar9 * 2 + iVar13 * 2;
            piVar11[1] = piVar24[1] - (iVar10 >> 1);
            puVar19 = puVar19 + iVar6;
            iVar12 = (int)((ulonglong)((longlong)(iVar7 * 2 + iVar12 * -2) * -0x6eda) >> 0x10);
            iVar7 = (int)((ulonglong)((longlong)(iVar13 * 2 + iVar9 * -2) * -0x6eda) >> 0x10);
            *piVar24 = *piVar24 + iVar8;
            piVar24[1] = piVar24[1] + iVar10;
            *piVar5 = piVar23[-1] + iVar7 * 2;
            piVar5[1] = piVar11[1] + iVar12 * -2;
            piVar23[-1] = piVar23[-1] + iVar7 * -2;
            piVar11[1] = piVar11[1] + iVar12 * 2;
            piStack00000004 = (int *)((int)piStack00000004 + -1);
            piVar5 = piVar5 + 2;
            piVar11 = piVar11 + 2;
            piVar23 = piVar23 + 2;
            piVar24 = piVar24 + 2;
          } while (piStack00000004 != (int *)0x0);
          piStack00000014 = piStack00000014 + in_stack_0000006c * 2;
          puStack00000018 = (undefined4 *)((int)puStack00000018 + 1);
        } while ((undefined4 *)iVar4 != puStack00000018);
      }
      break;
    case 4:
      iVar4 = *in_stack_00000068;
      if (in_stack_0000001c == 1) {
        if (0 < iVar4) {
          iVar6 = 0;
          piVar24 = in_stack_00000080;
          do {
            iVar13 = piVar24[7];
            iVar15 = piVar24[3];
            iVar9 = *piVar24 - piVar24[4];
            iVar14 = piVar24[2];
            iVar10 = piVar24[6];
            iVar12 = piVar24[4] + *piVar24;
            iVar7 = piVar24[1] - piVar24[5];
            iVar8 = piVar24[5] + piVar24[1];
            piVar24[2] = (iVar9 - iVar13) + iVar15;
            piVar24[7] = (iVar7 - iVar10) + iVar14;
            iVar6 = iVar6 + 1;
            *piVar24 = iVar12 + iVar14 + iVar10;
            piVar24[6] = (iVar9 - iVar15) + iVar13;
            piVar24[3] = (iVar7 - iVar14) + iVar10;
            piVar24[4] = iVar12 - (iVar14 + iVar10);
            piVar24[5] = iVar8 - (iVar15 + iVar13);
            piVar24[1] = iVar8 + iVar15 + iVar13;
            piVar24 = piVar24 + 8;
          } while (iVar4 != iVar6);
        }
      }
      else if ((0 < iVar4) && (iVar6 = iVar4 << (in_stack_00000084 & 0xff), 0 < in_stack_0000001c))
      {
        iStack00000034 = 0;
        piStack00000030 = in_stack_00000080;
        piStack00000020 = in_stack_00000080 + in_stack_0000001c * 2;
        do {
          puVar18 = *(undefined4 **)(in_stack_0000005c + 0x34);
          piVar5 = piStack00000030 + 1;
          piVar24 = piStack00000030;
          piStack00000004 = puVar18;
          puStack0000000c = puVar18;
          do {
            iVar13 = piVar24[1];
            iVar7 = piVar24[in_stack_0000001c * 6];
            iVar12 = (piVar24 + in_stack_0000001c * 6)[1];
            sVar2 = (short)*piStack00000004;
            sVar3 = (short)((uint)*piStack00000004 >> 0x10);
            iVar15 = (int)((uint6)((int6)iVar7 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar8 = (int)((ulonglong)((longlong)iVar7 * (longlong)sVar2) >> 0x10) -
                    (int)((ulonglong)((longlong)iVar12 * (longlong)sVar3) >> 0x10);
            iVar16 = iVar8 * 2;
            piStack00000004 = piStack00000004 + iVar6 * 3;
            iVar12 = iVar15 * 2;
            iVar7 = piVar24[in_stack_0000001c * 2];
            iVar10 = (piVar24 + in_stack_0000001c * 2)[1];
            sVar2 = (short)*puStack0000000c;
            sVar3 = (short)((uint)*puStack0000000c >> 0x10);
            iVar9 = (int)((uint6)((int6)iVar7 * (int6)sVar3 +
                                 (int6)(int)((ulonglong)((longlong)iVar10 * (longlong)sVar2) >> 0x10
                                            ) * 0x10000) >> 0x10);
            iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)sVar2) >> 0x10) -
                    (int)((ulonglong)((longlong)iVar10 * (longlong)sVar3) >> 0x10);
            puStack0000000c = puStack0000000c + iVar6;
            iVar21 = iVar12 + iVar9 * 2;
            iVar10 = piVar24[in_stack_0000001c * 4];
            iVar14 = (piVar24 + in_stack_0000001c * 4)[1];
            sVar2 = (short)*puVar18;
            sVar3 = (short)((uint)*puVar18 >> 0x10);
            iVar20 = (int)((uint6)((int6)iVar10 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)iVar14 * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar10 = (int)((ulonglong)((longlong)iVar10 * (longlong)sVar2) >> 0x10) -
                     (int)((ulonglong)((longlong)iVar14 * (longlong)sVar3) >> 0x10);
            puVar18 = puVar18 + iVar6 * 2;
            iVar17 = iVar16 + iVar7 * 2;
            iVar14 = piVar5[-1] + iVar10 * 2;
            iVar10 = piVar5[-1] + iVar10 * -2;
            piVar5[-1] = iVar14;
            piVar24[1] = iVar13 + iVar20 * 2;
            piVar24[in_stack_0000001c * 4] = iVar14 - iVar17;
            piVar5[in_stack_0000001c * 4] = piVar24[1] - iVar21;
            iVar13 = iVar13 + iVar20 * -2;
            piVar5[-1] = piVar5[-1] + iVar17;
            piVar24[1] = piVar24[1] + iVar21;
            piVar24[in_stack_0000001c * 2] = iVar9 * 2 + iVar15 * -2 + iVar10;
            piVar5[in_stack_0000001c * 2] = iVar16 + iVar13 + iVar7 * -2;
            piVar24[in_stack_0000001c * 6] = iVar12 + iVar9 * -2 + iVar10;
            piVar5[in_stack_0000001c * 6] = iVar13 + iVar7 * 2 + iVar8 * -2;
            piVar24 = piVar24 + 2;
            piVar5 = piVar5 + 2;
          } while (piVar24 != piStack00000020);
          piStack00000030 = piStack00000030 + in_stack_0000006c * 2;
          piStack00000020 = piStack00000020 + in_stack_0000006c * 2;
          iStack00000034 = iStack00000034 + 1;
        } while (iVar4 != iStack00000034);
      }
      break;
    case 5:
      param_4 = *in_stack_00000068;
      in_NG = param_4 < 0;
      in_ZR = param_4 == 0;
      in_OV = '\0';
      in_stack_00000074 = *(undefined4 **)(in_stack_0000005c + 0x34);
      param_2 = in_stack_00000084;
      in_stack_00000070 = param_4;
      goto code_r0x0c05e9d8;
    default:
      break;
    }
  } while( true );
}


