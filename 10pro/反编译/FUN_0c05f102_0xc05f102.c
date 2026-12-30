// FUN_0c05f102 @ 0xc05f102  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c05f102(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int unaff_r4;
  int unaff_r5;
  int iVar15;
  int iVar16;
  int iVar17;
  int unaff_r6;
  int iVar18;
  int unaff_r7;
  int iVar19;
  int unaff_r8;
  undefined4 *puVar20;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar21;
  int iVar22;
  int in_r12;
  int iVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  int *piStack00000004;
  int *piStack00000008;
  undefined4 *puStack0000000c;
  undefined4 *puStack00000010;
  int *piStack00000014;
  undefined4 *puStack00000018;
  int iStack0000001c;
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
  int *in_stack_00000080;
  uint in_stack_00000084;
  
  while( true ) {
    param_4[-8] = param_2 + in_r12;
    param_4[-2] = (unaff_r5 - unaff_r11) + unaff_r10;
    param_4[-5] = unaff_r4 + unaff_r9;
    param_4[-4] = param_2 - in_r12;
    param_4[-3] = param_3 - unaff_r7;
    param_4[-7] = param_3 + unaff_r7;
    piVar25 = param_4;
    if (unaff_r6 == unaff_r8) break;
LAB_0c05f0b6:
    param_4 = piVar25 + 8;
    unaff_r10 = piVar25[7];
    unaff_r11 = piVar25[3];
    unaff_r5 = *piVar25 - piVar25[4];
    iVar26 = piVar25[2];
    unaff_r9 = piVar25[6];
    param_2 = piVar25[4] + *piVar25;
    iVar7 = piVar25[1] - piVar25[5];
    param_3 = piVar25[5] + piVar25[1];
    piVar25[2] = (unaff_r5 - unaff_r10) + unaff_r11;
    unaff_r4 = iVar7 - iVar26;
    in_r12 = iVar26 + unaff_r9;
    unaff_r7 = unaff_r11 + unaff_r10;
    piVar25[7] = (iVar7 - unaff_r9) + iVar26;
    unaff_r8 = unaff_r8 + 1;
  }
  do {
    iStack0000001c = in_stack_0000006c;
code_r0x0c05ec56:
    in_stack_00000068 = in_stack_00000068 + -1;
    in_stack_00000060 = in_stack_00000060 + -1;
    iVar7 = in_stack_00000064 + -4;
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
    in_stack_00000064 = iVar7;
    switch(*puVar1) {
    case 2:
      iVar7 = *in_stack_00000068;
      iStack0000001c = in_stack_0000006c;
      if (0 < iVar7) {
        iVar26 = 0;
        piVar25 = in_stack_00000080;
        do {
          iVar10 = *piVar25;
          iVar6 = piVar25[9];
          iVar9 = (int)((ulonglong)((longlong)(piVar25[0xf] - piVar25[0xe]) * 0x5a82) >> 0x10);
          iVar4 = (int)((ulonglong)((longlong)-(piVar25[0xf] + piVar25[0xe]) * 0x5a82) >> 0x10);
          *piVar25 = iVar10 + piVar25[8];
          piVar25[9] = piVar25[1] - iVar6;
          piVar25[1] = piVar25[1] + iVar6;
          iVar11 = piVar25[0xc];
          iVar6 = (int)((ulonglong)((longlong)(piVar25[0xb] - piVar25[10]) * 0x5a82) >> 0x10);
          iVar14 = (int)((ulonglong)((longlong)(piVar25[10] + piVar25[0xb]) * 0x5a82) >> 0x10);
          piVar25[0xb] = piVar25[3] + iVar6 * -2;
          piVar25[3] = piVar25[3] + iVar6 * 2;
          iVar6 = piVar25[4];
          piVar25[8] = iVar10 - piVar25[8];
          piVar25[4] = iVar6 + piVar25[0xd];
          piVar25[0xc] = iVar6 - piVar25[0xd];
          piVar25[0xd] = piVar25[5] + iVar11;
          piVar25[0xe] = piVar25[6] + iVar9 * -2;
          piVar25[10] = piVar25[2] + iVar14 * -2;
          piVar25[2] = piVar25[2] + iVar14 * 2;
          piVar25[5] = piVar25[5] - iVar11;
          piVar25[6] = piVar25[6] + iVar9 * 2;
          piVar25[0xf] = piVar25[7] + iVar4 * -2;
          iVar26 = iVar26 + 1;
          piVar25[7] = piVar25[7] + iVar4 * 2;
          piVar25 = piVar25 + 0x10;
        } while (iVar7 != iVar26);
      }
      goto code_r0x0c05ec56;
    case 3:
      iVar7 = *in_stack_00000068;
      iVar26 = iVar7 << (in_stack_00000084 & 0xff);
      if (0 < iVar7) {
        piStack00000014 = in_stack_00000080;
        puStack00000018 = (undefined4 *)0x0;
        do {
          puVar20 = *(undefined4 **)(in_stack_0000005c + 0x34);
          piStack00000004 = (int *)iStack0000001c;
          piVar5 = piStack00000014 + iStack0000001c * 4;
          piVar13 = piStack00000014 + iStack0000001c * 2;
          puVar8 = puVar20;
          piVar24 = piStack00000014 + iStack0000001c * 2 + 1;
          piVar25 = piStack00000014;
          do {
            sVar2 = (short)*puVar8;
            sVar3 = (short)((uint)*puVar8 >> 0x10);
            iVar14 = (int)((uint6)((int6)*piVar5 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar6 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar2) >> 0x10) -
                    (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar3) >> 0x10);
            puVar8 = puVar8 + iVar26 * 2;
            sVar2 = (short)*puVar20;
            sVar3 = (short)((uint)*puVar20 >> 0x10);
            iVar11 = (int)((uint6)((int6)*piVar13 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)piVar13[1] * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar4 = (int)((ulonglong)((longlong)*piVar13 * (longlong)sVar2) >> 0x10) -
                    (int)((ulonglong)((longlong)piVar13[1] * (longlong)sVar3) >> 0x10);
            iVar9 = iVar6 * 2 + iVar4 * 2;
            piVar24[-1] = *piVar25 - (iVar9 >> 1);
            iVar10 = iVar14 * 2 + iVar11 * 2;
            piVar13[1] = piVar25[1] - (iVar10 >> 1);
            puVar20 = puVar20 + iVar26;
            iVar6 = (int)((ulonglong)((longlong)(iVar4 * 2 + iVar6 * -2) * -0x6eda) >> 0x10);
            iVar4 = (int)((ulonglong)((longlong)(iVar11 * 2 + iVar14 * -2) * -0x6eda) >> 0x10);
            *piVar25 = *piVar25 + iVar9;
            piVar25[1] = piVar25[1] + iVar10;
            *piVar5 = piVar24[-1] + iVar4 * 2;
            piVar5[1] = piVar13[1] + iVar6 * -2;
            piVar24[-1] = piVar24[-1] + iVar4 * -2;
            piVar13[1] = piVar13[1] + iVar6 * 2;
            piStack00000004 = (int *)((int)piStack00000004 + -1);
            piVar5 = piVar5 + 2;
            piVar13 = piVar13 + 2;
            piVar24 = piVar24 + 2;
            piVar25 = piVar25 + 2;
          } while (piStack00000004 != (int *)0x0);
          piStack00000014 = piStack00000014 + in_stack_0000006c * 2;
          puStack00000018 = (undefined4 *)((int)puStack00000018 + 1);
        } while ((undefined4 *)iVar7 != puStack00000018);
      }
      break;
    case 4:
      unaff_r6 = *in_stack_00000068;
      if (iStack0000001c != 1) {
        if ((0 < unaff_r6) && (iVar7 = unaff_r6 << (in_stack_00000084 & 0xff), 0 < iStack0000001c))
        {
          iStack00000034 = 0;
          piStack00000030 = in_stack_00000080;
          piStack00000020 = in_stack_00000080 + iStack0000001c * 2;
          do {
            puVar8 = *(undefined4 **)(in_stack_0000005c + 0x34);
            piVar5 = piStack00000030 + 1;
            piVar25 = piStack00000030;
            piStack00000004 = puVar8;
            puStack0000000c = puVar8;
            do {
              iVar10 = piVar25[1];
              iVar26 = piVar25[iStack0000001c * 6];
              iVar4 = (piVar25 + iStack0000001c * 6)[1];
              sVar2 = (short)*piStack00000004;
              sVar3 = (short)((uint)*piStack00000004 >> 0x10);
              iVar11 = (int)((uint6)((int6)iVar26 * (int6)sVar3 +
                                    (int6)(int)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar6 = (int)((ulonglong)((longlong)iVar26 * (longlong)sVar2) >> 0x10) -
                      (int)((ulonglong)((longlong)iVar4 * (longlong)sVar3) >> 0x10);
              iVar15 = iVar6 * 2;
              piStack00000004 = piStack00000004 + iVar7 * 3;
              iVar4 = iVar11 * 2;
              iVar26 = piVar25[iStack0000001c * 2];
              iVar14 = (piVar25 + iStack0000001c * 2)[1];
              sVar2 = (short)*puStack0000000c;
              sVar3 = (short)((uint)*puStack0000000c >> 0x10);
              iVar9 = (int)((uint6)((int6)iVar26 * (int6)sVar3 +
                                   (int6)(int)((ulonglong)((longlong)iVar14 * (longlong)sVar2) >>
                                              0x10) * 0x10000) >> 0x10);
              iVar26 = (int)((ulonglong)((longlong)iVar26 * (longlong)sVar2) >> 0x10) -
                       (int)((ulonglong)((longlong)iVar14 * (longlong)sVar3) >> 0x10);
              puStack0000000c = puStack0000000c + iVar7;
              iVar18 = iVar4 + iVar9 * 2;
              iVar14 = piVar25[iStack0000001c * 4];
              iVar12 = (piVar25 + iStack0000001c * 4)[1];
              sVar2 = (short)*puVar8;
              sVar3 = (short)((uint)*puVar8 >> 0x10);
              iVar16 = (int)((uint6)((int6)iVar14 * (int6)sVar3 +
                                    (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar14 = (int)((ulonglong)((longlong)iVar14 * (longlong)sVar2) >> 0x10) -
                       (int)((ulonglong)((longlong)iVar12 * (longlong)sVar3) >> 0x10);
              puVar8 = puVar8 + iVar7 * 2;
              iVar17 = iVar15 + iVar26 * 2;
              iVar12 = piVar5[-1] + iVar14 * 2;
              iVar14 = piVar5[-1] + iVar14 * -2;
              piVar5[-1] = iVar12;
              piVar25[1] = iVar10 + iVar16 * 2;
              piVar25[iStack0000001c * 4] = iVar12 - iVar17;
              piVar5[iStack0000001c * 4] = piVar25[1] - iVar18;
              iVar10 = iVar10 + iVar16 * -2;
              piVar5[-1] = piVar5[-1] + iVar17;
              piVar25[1] = piVar25[1] + iVar18;
              piVar25[iStack0000001c * 2] = iVar9 * 2 + iVar11 * -2 + iVar14;
              piVar5[iStack0000001c * 2] = iVar15 + iVar10 + iVar26 * -2;
              piVar25[iStack0000001c * 6] = iVar4 + iVar9 * -2 + iVar14;
              piVar5[iStack0000001c * 6] = iVar10 + iVar26 * 2 + iVar6 * -2;
              piVar25 = piVar25 + 2;
              piVar5 = piVar5 + 2;
            } while (piVar25 != piStack00000020);
            piStack00000030 = piStack00000030 + in_stack_0000006c * 2;
            piStack00000020 = piStack00000020 + in_stack_0000006c * 2;
            iStack00000034 = iStack00000034 + 1;
          } while (unaff_r6 != iStack00000034);
        }
        break;
      }
      if (unaff_r6 < 1) break;
      unaff_r8 = 0;
      piVar25 = in_stack_00000080;
      goto LAB_0c05f0b6;
    case 5:
      iVar7 = *in_stack_00000068;
      puVar8 = *(undefined4 **)(in_stack_0000005c + 0x34);
      iVar26 = iVar7 << (in_stack_00000084 & 0xff);
      if ((0 < iVar7) && (0 < iStack0000001c)) {
        piStack00000040 = in_stack_00000080 + iStack0000001c * 4;
        iStack00000058 = 0;
        piStack00000054 = in_stack_00000080;
        do {
          piVar5 = piStack00000054 + iStack0000001c * 4;
          piVar13 = piStack00000054 + iStack0000001c * 2;
          piVar25 = piStack00000054;
          piStack00000004 = piVar5 + iStack0000001c * 4;
          piStack00000008 = piVar5 + iStack0000001c * 2;
          puStack0000000c = puVar8;
          puStack00000010 = puVar8;
          piStack00000014 = puVar8;
          puStack00000018 = puVar8;
          do {
            sVar2 = (short)*piStack00000014;
            sVar3 = (short)((uint)*piStack00000014 >> 0x10);
            iVar6 = (int)((uint6)((int6)*piStack00000008 * (int6)sVar3 +
                                 (int6)(int)((ulonglong)
                                             ((longlong)piStack00000008[1] * (longlong)sVar2) >>
                                            0x10) * 0x10000) >> 0x10);
            iVar4 = (int)((ulonglong)((longlong)*piStack00000008 * (longlong)sVar2) >> 0x10) -
                    (int)((ulonglong)((longlong)piStack00000008[1] * (longlong)sVar3) >> 0x10);
            piVar24 = piVar13 + 2;
            piStack00000014 = piStack00000014 + iVar26 * 3;
            sVar2 = (short)*puStack00000018;
            sVar3 = (short)((uint)*puStack00000018 >> 0x10);
            iVar15 = (int)((uint6)((int6)*piVar13 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)piVar13[1] * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar23 = (int)((ulonglong)((longlong)*piVar13 * (longlong)sVar2) >> 0x10) -
                     (int)((ulonglong)((longlong)piVar13[1] * (longlong)sVar3) >> 0x10);
            puStack00000018 = puStack00000018 + iVar26;
            iVar19 = piVar25[1];
            sVar2 = (short)*puStack0000000c;
            sVar3 = (short)((uint)*puStack0000000c >> 0x10);
            iVar14 = (int)((uint6)((int6)*piVar5 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar9 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar2) >> 0x10) -
                    (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar3) >> 0x10);
            puStack0000000c = puStack0000000c + iVar26 * 2;
            iVar16 = iVar6 * 2 + iVar14 * 2;
            iVar21 = iVar4 * 2 + iVar9 * 2;
            iVar6 = iVar14 * 2 + iVar6 * -2;
            iVar10 = iVar9 * 2 + iVar4 * -2;
            iVar4 = (int)((ulonglong)((longlong)iVar6 * -0x79bc) >> 0x10);
            iVar11 = (int)((ulonglong)((longlong)iVar10 * -0x79bc) >> 0x10);
            sVar2 = (short)*puStack00000010;
            sVar3 = (short)((uint)*puStack00000010 >> 0x10);
            iVar9 = (int)((uint6)((int6)*piStack00000004 * (int6)sVar3 +
                                 (int6)(int)((ulonglong)
                                             ((longlong)piStack00000004[1] * (longlong)sVar2) >>
                                            0x10) * 0x10000) >> 0x10);
            iVar12 = (int)((ulonglong)((longlong)*piStack00000004 * (longlong)sVar2) >> 0x10) -
                     (int)((ulonglong)((longlong)piStack00000004[1] * (longlong)sVar3) >> 0x10);
            iVar17 = iVar12 * 2 + iVar23 * 2;
            puStack00000010 = puStack00000010 + iVar26 * 4;
            iVar18 = *piVar25;
            *piVar25 = iVar21 + iVar17 + iVar18;
            iVar22 = iVar9 * 2 + iVar15 * 2;
            iVar14 = iVar15 * 2 + iVar9 * -2;
            piVar25[1] = iVar16 + iVar22 + iVar19;
            iVar12 = iVar23 * 2 + iVar12 * -2;
            iVar15 = (int)((ulonglong)((longlong)iVar21 * -0x678e) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar17 * 0x278e) >> 0x10) * 2 + iVar18;
            iVar18 = iVar18 + (int)((ulonglong)((longlong)iVar21 * 0x278e) >> 0x10) * 2 +
                              (int)((ulonglong)((longlong)iVar17 * -0x678e) >> 0x10) * 2;
            iVar17 = (int)((ulonglong)((longlong)iVar6 * -0x4b3d) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar14 * -0x79bc) >> 0x10) * 2;
            iVar6 = (int)((ulonglong)((longlong)iVar16 * -0x678e) >> 0x10) * 2 +
                    (int)((ulonglong)((longlong)iVar22 * 0x278e) >> 0x10) * 2 + iVar19;
            iVar9 = (int)((ulonglong)((longlong)iVar10 * -0x4b3d) >> 0x10) * 2 +
                    (int)((ulonglong)((longlong)iVar12 * -0x79bc) >> 0x10) * 2;
            piVar13[1] = iVar6 + iVar9;
            *piVar13 = iVar15 - iVar17;
            piStack00000004[1] = iVar6 - iVar9;
            iVar19 = iVar19 + (int)((ulonglong)((longlong)iVar16 * 0x278e) >> 0x10) * 2 +
                              (int)((ulonglong)((longlong)iVar22 * -0x678e) >> 0x10) * 2;
            iVar6 = (int)((ulonglong)((longlong)iVar14 * -0x4b3d) >> 0x10);
            iVar9 = (int)((ulonglong)((longlong)iVar12 * -0x4b3d) >> 0x10);
            *piStack00000004 = iVar15 + iVar17;
            *piVar5 = iVar4 * 2 + iVar6 * -2 + iVar18;
            piVar5[1] = iVar9 * 2 + iVar11 * -2 + iVar19;
            piStack00000008[1] = iVar11 * 2 + iVar9 * -2 + iVar19;
            *piStack00000008 = iVar6 * 2 + iVar4 * -2 + iVar18;
            piVar5 = piVar5 + 2;
            piVar13 = piVar24;
            piVar25 = piVar25 + 2;
            piStack00000004 = piStack00000004 + 2;
            piStack00000008 = piStack00000008 + 2;
          } while (piVar24 != piStack00000040);
          piStack00000054 = piStack00000054 + in_stack_0000006c * 2;
          piStack00000040 = piStack00000040 + in_stack_0000006c * 2;
          iStack00000058 = iStack00000058 + 1;
        } while (iVar7 != iStack00000058);
      }
    default:
      break;
    }
  } while( true );
}


