// FUN_0c020104 @ 0xc020104  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c020104(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int *piStack00000004;
  int *piStack00000008;
  undefined4 *puStack0000000c;
  undefined4 *in_stack_00000010;
  int *in_stack_00000014;
  undefined4 *in_stack_00000018;
  int in_stack_0000001c;
  int *in_stack_00000020;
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
  
code_r0x0c020104:
  do {
    puVar18 = *(undefined4 **)(in_stack_0000005c + 0x34);
    piStack00000004 = (int *)in_stack_0000001c;
    piVar4 = (int *)((int)in_stack_00000014 + param_3 * 2);
    piVar9 = (int *)(param_3 + (int)in_stack_00000014);
    puVar21 = puVar18;
    iVar6 = param_3 + 4 + (int)in_stack_00000014;
    piVar26 = in_stack_00000014;
    do {
      sVar2 = (short)*puVar21;
      sVar3 = (short)((uint)*puVar21 >> 0x10);
      iVar17 = (int)((uint6)((int6)*piVar4 * (int6)sVar3 +
                            (int6)(int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar2) >> 0x10)
                            * 0x10000) >> 0x10);
      iVar10 = (int)((ulonglong)((longlong)*piVar4 * (longlong)sVar2) >> 0x10) -
               (int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar3) >> 0x10);
      puVar21 = (undefined4 *)((int)puVar21 + (int)in_stack_00000010);
      sVar2 = (short)*puVar18;
      sVar3 = (short)((uint)*puVar18 >> 0x10);
      iVar24 = (int)((uint6)((int6)*piVar9 * (int6)sVar3 +
                            (int6)(int)((ulonglong)((longlong)piVar9[1] * (longlong)sVar2) >> 0x10)
                            * 0x10000) >> 0x10);
      iVar5 = (int)((ulonglong)((longlong)*piVar9 * (longlong)sVar2) >> 0x10) -
              (int)((ulonglong)((longlong)piVar9[1] * (longlong)sVar3) >> 0x10);
      iVar15 = iVar10 * 2 + iVar5 * 2;
      *(int *)(iVar6 + -4) = *piVar26 - (iVar15 >> 1);
      iVar19 = iVar17 * 2 + iVar24 * 2;
      piVar9[1] = piVar26[1] - (iVar19 >> 1);
      puVar18 = (undefined4 *)((int)puVar18 + param_2);
      iVar10 = (int)((ulonglong)((longlong)(iVar5 * 2 + iVar10 * -2) * -0x6eda) >> 0x10);
      iVar5 = (int)((ulonglong)((longlong)(iVar24 * 2 + iVar17 * -2) * -0x6eda) >> 0x10);
      *piVar26 = *piVar26 + iVar15;
      piVar26[1] = piVar26[1] + iVar19;
      *piVar4 = *(int *)(iVar6 + -4) + iVar5 * 2;
      piVar4[1] = piVar9[1] + iVar10 * -2;
      *(int *)(iVar6 + -4) = *(int *)(iVar6 + -4) + iVar5 * -2;
      piVar9[1] = piVar9[1] + iVar10 * 2;
      piStack00000004 = (int *)((int)piStack00000004 + -1);
      piVar4 = piVar4 + 2;
      piVar9 = piVar9 + 2;
      iVar6 = iVar6 + 8;
      piVar26 = piVar26 + 2;
    } while (piStack00000004 != (int *)0x0);
    in_stack_00000014 = (int *)((int)in_stack_00000014 + param_4);
    in_stack_00000018 = (undefined4 *)((int)in_stack_00000018 + 1);
  } while (in_stack_00000020 != in_stack_00000018);
LAB_0c0200b6:
  in_stack_0000001c = in_stack_0000006c;
LAB_0c0200ba:
  in_stack_00000068 = in_stack_00000068 + -1;
  in_stack_00000060 = in_stack_00000060 + -1;
  iVar6 = in_stack_00000064 + -4;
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
  in_stack_00000064 = iVar6;
  switch(*puVar1) {
  case 2:
    iVar6 = *in_stack_00000068;
    in_stack_0000001c = in_stack_0000006c;
    if (0 < iVar6) {
      iVar5 = 0;
      piVar26 = in_stack_00000080;
      do {
        iVar24 = *piVar26;
        iVar15 = piVar26[9];
        iVar17 = (int)((ulonglong)((longlong)(piVar26[0xf] - piVar26[0xe]) * 0x5a82) >> 0x10);
        iVar10 = (int)((ulonglong)((longlong)-(piVar26[0xf] + piVar26[0xe]) * 0x5a82) >> 0x10);
        *piVar26 = iVar24 + piVar26[8];
        piVar26[9] = piVar26[1] - iVar15;
        piVar26[1] = piVar26[1] + iVar15;
        iVar7 = piVar26[0xc];
        iVar15 = (int)((ulonglong)((longlong)(piVar26[0xb] - piVar26[10]) * 0x5a82) >> 0x10);
        iVar19 = (int)((ulonglong)((longlong)(piVar26[10] + piVar26[0xb]) * 0x5a82) >> 0x10);
        piVar26[0xb] = piVar26[3] + iVar15 * -2;
        piVar26[3] = piVar26[3] + iVar15 * 2;
        iVar15 = piVar26[4];
        piVar26[8] = iVar24 - piVar26[8];
        piVar26[4] = iVar15 + piVar26[0xd];
        piVar26[0xc] = iVar15 - piVar26[0xd];
        piVar26[0xd] = piVar26[5] + iVar7;
        piVar26[0xe] = piVar26[6] + iVar17 * -2;
        piVar26[10] = piVar26[2] + iVar19 * -2;
        piVar26[2] = piVar26[2] + iVar19 * 2;
        piVar26[5] = piVar26[5] - iVar7;
        piVar26[6] = piVar26[6] + iVar17 * 2;
        piVar26[0xf] = piVar26[7] + iVar10 * -2;
        iVar5 = iVar5 + 1;
        piVar26[7] = piVar26[7] + iVar10 * 2;
        piVar26 = piVar26 + 0x10;
      } while (iVar6 != iVar5);
    }
    goto LAB_0c0200ba;
  case 3:
    break;
  case 4:
    iVar6 = *in_stack_00000068;
    if (in_stack_0000001c == 1) {
      if (0 < iVar6) {
        iVar5 = 0;
        piVar26 = in_stack_00000080;
        do {
          iVar7 = piVar26[7];
          iVar8 = piVar26[3];
          iVar19 = *piVar26 - piVar26[4];
          iVar11 = piVar26[2];
          iVar24 = piVar26[6];
          iVar15 = piVar26[4] + *piVar26;
          iVar10 = piVar26[1] - piVar26[5];
          iVar17 = piVar26[5] + piVar26[1];
          piVar26[2] = (iVar19 - iVar7) + iVar8;
          piVar26[7] = (iVar10 - iVar24) + iVar11;
          iVar5 = iVar5 + 1;
          *piVar26 = iVar15 + iVar11 + iVar24;
          piVar26[6] = (iVar19 - iVar8) + iVar7;
          piVar26[3] = (iVar10 - iVar11) + iVar24;
          piVar26[4] = iVar15 - (iVar11 + iVar24);
          piVar26[5] = iVar17 - (iVar8 + iVar7);
          piVar26[1] = iVar17 + iVar8 + iVar7;
          piVar26 = piVar26 + 8;
        } while (iVar6 != iVar5);
      }
    }
    else if ((0 < iVar6) && (iVar5 = iVar6 << (in_stack_00000084 & 0xff), 0 < in_stack_0000001c)) {
      iStack00000034 = 0;
      piStack00000030 = in_stack_00000080;
      in_stack_00000020 = in_stack_00000080 + in_stack_0000001c * 2;
      do {
        puVar21 = *(undefined4 **)(in_stack_0000005c + 0x34);
        piVar4 = piStack00000030 + 1;
        piVar26 = piStack00000030;
        piStack00000004 = puVar21;
        puStack0000000c = puVar21;
        do {
          iVar7 = piVar26[1];
          iVar10 = piVar26[in_stack_0000001c * 6];
          iVar15 = (piVar26 + in_stack_0000001c * 6)[1];
          sVar2 = (short)*piStack00000004;
          sVar3 = (short)((uint)*piStack00000004 >> 0x10);
          iVar8 = (int)((uint6)((int6)iVar10 * (int6)sVar3 +
                               (int6)(int)((ulonglong)((longlong)iVar15 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
          iVar17 = (int)((ulonglong)((longlong)iVar10 * (longlong)sVar2) >> 0x10) -
                   (int)((ulonglong)((longlong)iVar15 * (longlong)sVar3) >> 0x10);
          iVar13 = iVar17 * 2;
          piStack00000004 = piStack00000004 + iVar5 * 3;
          iVar15 = iVar8 * 2;
          iVar10 = piVar26[in_stack_0000001c * 2];
          iVar24 = (piVar26 + in_stack_0000001c * 2)[1];
          sVar2 = (short)*puStack0000000c;
          sVar3 = (short)((uint)*puStack0000000c >> 0x10);
          iVar19 = (int)((uint6)((int6)iVar10 * (int6)sVar3 +
                                (int6)(int)((ulonglong)((longlong)iVar24 * (longlong)sVar2) >> 0x10)
                                * 0x10000) >> 0x10);
          iVar10 = (int)((ulonglong)((longlong)iVar10 * (longlong)sVar2) >> 0x10) -
                   (int)((ulonglong)((longlong)iVar24 * (longlong)sVar3) >> 0x10);
          puStack0000000c = puStack0000000c + iVar5;
          iVar16 = iVar15 + iVar19 * 2;
          iVar24 = piVar26[in_stack_0000001c * 4];
          iVar11 = (piVar26 + in_stack_0000001c * 4)[1];
          sVar2 = (short)*puVar21;
          sVar3 = (short)((uint)*puVar21 >> 0x10);
          iVar14 = (int)((uint6)((int6)iVar24 * (int6)sVar3 +
                                (int6)(int)((ulonglong)((longlong)iVar11 * (longlong)sVar2) >> 0x10)
                                * 0x10000) >> 0x10);
          iVar24 = (int)((ulonglong)((longlong)iVar24 * (longlong)sVar2) >> 0x10) -
                   (int)((ulonglong)((longlong)iVar11 * (longlong)sVar3) >> 0x10);
          puVar21 = puVar21 + iVar5 * 2;
          iVar12 = iVar13 + iVar10 * 2;
          iVar11 = piVar4[-1] + iVar24 * 2;
          iVar24 = piVar4[-1] + iVar24 * -2;
          piVar4[-1] = iVar11;
          piVar26[1] = iVar7 + iVar14 * 2;
          piVar26[in_stack_0000001c * 4] = iVar11 - iVar12;
          piVar4[in_stack_0000001c * 4] = piVar26[1] - iVar16;
          iVar7 = iVar7 + iVar14 * -2;
          piVar4[-1] = piVar4[-1] + iVar12;
          piVar26[1] = piVar26[1] + iVar16;
          piVar26[in_stack_0000001c * 2] = iVar19 * 2 + iVar8 * -2 + iVar24;
          piVar4[in_stack_0000001c * 2] = iVar13 + iVar7 + iVar10 * -2;
          piVar26[in_stack_0000001c * 6] = iVar15 + iVar19 * -2 + iVar24;
          piVar4[in_stack_0000001c * 6] = iVar7 + iVar10 * 2 + iVar17 * -2;
          piVar26 = piVar26 + 2;
          piVar4 = piVar4 + 2;
        } while (piVar26 != in_stack_00000020);
        piStack00000030 = piStack00000030 + in_stack_0000006c * 2;
        in_stack_00000020 = in_stack_00000020 + in_stack_0000006c * 2;
        iStack00000034 = iStack00000034 + 1;
      } while (iVar6 != iStack00000034);
    }
    goto LAB_0c0200b6;
  case 5:
    iVar6 = *in_stack_00000068;
    puVar21 = *(undefined4 **)(in_stack_0000005c + 0x34);
    iVar5 = iVar6 << (in_stack_00000084 & 0xff);
    if ((0 < iVar6) && (0 < in_stack_0000001c)) {
      piStack00000040 = in_stack_00000080 + in_stack_0000001c * 4;
      iStack00000058 = 0;
      piStack00000054 = in_stack_00000080;
      do {
        piVar4 = piStack00000054 + in_stack_0000001c * 4;
        piVar9 = piStack00000054 + in_stack_0000001c * 2;
        piVar26 = piStack00000054;
        piStack00000004 = piVar4 + in_stack_0000001c * 4;
        piStack00000008 = piVar4 + in_stack_0000001c * 2;
        puStack0000000c = puVar21;
        in_stack_00000010 = puVar21;
        in_stack_00000014 = puVar21;
        in_stack_00000018 = puVar21;
        do {
          sVar2 = (short)*in_stack_00000014;
          sVar3 = (short)((uint)*in_stack_00000014 >> 0x10);
          iVar15 = (int)((uint6)((int6)*piStack00000008 * (int6)sVar3 +
                                (int6)(int)((ulonglong)
                                            ((longlong)piStack00000008[1] * (longlong)sVar2) >> 0x10
                                           ) * 0x10000) >> 0x10);
          iVar10 = (int)((ulonglong)((longlong)*piStack00000008 * (longlong)sVar2) >> 0x10) -
                   (int)((ulonglong)((longlong)piStack00000008[1] * (longlong)sVar3) >> 0x10);
          piVar20 = piVar9 + 2;
          in_stack_00000014 = in_stack_00000014 + iVar5 * 3;
          sVar2 = (short)*in_stack_00000018;
          sVar3 = (short)((uint)*in_stack_00000018 >> 0x10);
          iVar11 = (int)((uint6)((int6)*piVar9 * (int6)sVar3 +
                                (int6)(int)((ulonglong)((longlong)piVar9[1] * (longlong)sVar2) >>
                                           0x10) * 0x10000) >> 0x10);
          iVar25 = (int)((ulonglong)((longlong)*piVar9 * (longlong)sVar2) >> 0x10) -
                   (int)((ulonglong)((longlong)piVar9[1] * (longlong)sVar3) >> 0x10);
          in_stack_00000018 = in_stack_00000018 + iVar5;
          iVar16 = piVar26[1];
          sVar2 = (short)*puStack0000000c;
          sVar3 = (short)((uint)*puStack0000000c >> 0x10);
          iVar19 = (int)((uint6)((int6)*piVar4 * (int6)sVar3 +
                                (int6)(int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar2) >>
                                           0x10) * 0x10000) >> 0x10);
          iVar17 = (int)((ulonglong)((longlong)*piVar4 * (longlong)sVar2) >> 0x10) -
                   (int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar3) >> 0x10);
          puStack0000000c = puStack0000000c + iVar5 * 2;
          iVar12 = iVar15 * 2 + iVar19 * 2;
          iVar22 = iVar10 * 2 + iVar17 * 2;
          iVar15 = iVar19 * 2 + iVar15 * -2;
          iVar24 = iVar17 * 2 + iVar10 * -2;
          iVar10 = (int)((ulonglong)((longlong)iVar15 * -0x79bc) >> 0x10);
          iVar7 = (int)((ulonglong)((longlong)iVar24 * -0x79bc) >> 0x10);
          sVar2 = (short)*in_stack_00000010;
          sVar3 = (short)((uint)*in_stack_00000010 >> 0x10);
          iVar17 = (int)((uint6)((int6)*piStack00000004 * (int6)sVar3 +
                                (int6)(int)((ulonglong)
                                            ((longlong)piStack00000004[1] * (longlong)sVar2) >> 0x10
                                           ) * 0x10000) >> 0x10);
          iVar8 = (int)((ulonglong)((longlong)*piStack00000004 * (longlong)sVar2) >> 0x10) -
                  (int)((ulonglong)((longlong)piStack00000004[1] * (longlong)sVar3) >> 0x10);
          iVar13 = iVar8 * 2 + iVar25 * 2;
          in_stack_00000010 = in_stack_00000010 + iVar5 * 4;
          iVar14 = *piVar26;
          *piVar26 = iVar22 + iVar13 + iVar14;
          iVar23 = iVar17 * 2 + iVar11 * 2;
          iVar19 = iVar11 * 2 + iVar17 * -2;
          piVar26[1] = iVar12 + iVar23 + iVar16;
          iVar8 = iVar25 * 2 + iVar8 * -2;
          iVar11 = (int)((ulonglong)((longlong)iVar22 * -0x678e) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)iVar13 * 0x278e) >> 0x10) * 2 + iVar14;
          iVar14 = iVar14 + (int)((ulonglong)((longlong)iVar22 * 0x278e) >> 0x10) * 2 +
                            (int)((ulonglong)((longlong)iVar13 * -0x678e) >> 0x10) * 2;
          iVar13 = (int)((ulonglong)((longlong)iVar15 * -0x4b3d) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)iVar19 * -0x79bc) >> 0x10) * 2;
          iVar15 = (int)((ulonglong)((longlong)iVar12 * -0x678e) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)iVar23 * 0x278e) >> 0x10) * 2 + iVar16;
          iVar17 = (int)((ulonglong)((longlong)iVar24 * -0x4b3d) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)iVar8 * -0x79bc) >> 0x10) * 2;
          piVar9[1] = iVar15 + iVar17;
          *piVar9 = iVar11 - iVar13;
          piStack00000004[1] = iVar15 - iVar17;
          iVar16 = iVar16 + (int)((ulonglong)((longlong)iVar12 * 0x278e) >> 0x10) * 2 +
                            (int)((ulonglong)((longlong)iVar23 * -0x678e) >> 0x10) * 2;
          iVar15 = (int)((ulonglong)((longlong)iVar19 * -0x4b3d) >> 0x10);
          iVar17 = (int)((ulonglong)((longlong)iVar8 * -0x4b3d) >> 0x10);
          *piStack00000004 = iVar11 + iVar13;
          *piVar4 = iVar10 * 2 + iVar15 * -2 + iVar14;
          piVar4[1] = iVar17 * 2 + iVar7 * -2 + iVar16;
          piStack00000008[1] = iVar7 * 2 + iVar17 * -2 + iVar16;
          *piStack00000008 = iVar15 * 2 + iVar10 * -2 + iVar14;
          piVar4 = piVar4 + 2;
          piVar9 = piVar20;
          piVar26 = piVar26 + 2;
          piStack00000004 = piStack00000004 + 2;
          piStack00000008 = piStack00000008 + 2;
        } while (piVar20 != piStack00000040);
        piStack00000054 = piStack00000054 + in_stack_0000006c * 2;
        piStack00000040 = piStack00000040 + in_stack_0000006c * 2;
        iStack00000058 = iStack00000058 + 1;
      } while (iVar6 != iStack00000058);
    }
  default:
    goto LAB_0c0200b6;
  }
  in_stack_00000020 = (int *)*in_stack_00000068;
  iVar6 = (int)in_stack_00000020 << (in_stack_00000084 & 0xff);
  if (0 < (int)in_stack_00000020) goto code_r0x0c0200ee;
  goto LAB_0c0200b6;
code_r0x0c0200ee:
  param_2 = iVar6 << 2;
  in_stack_00000014 = in_stack_00000080;
  in_stack_00000010 = (undefined4 *)(iVar6 << 3);
  in_stack_00000018 = (undefined4 *)0x0;
  param_3 = in_stack_0000001c << 3;
  param_4 = in_stack_0000006c << 3;
  goto code_r0x0c020104;
}


