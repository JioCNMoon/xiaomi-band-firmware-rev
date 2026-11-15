// hynitron_plug_cb @ 0xc0136a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c013940: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c013944) */
/* WARNING: Removing unreachable block (ram,0x0c013960) */
/* WARNING: Removing unreachable block (ram,0x0c01399e) */

void hynitron_plug_cb(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                     int param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int unaff_r4;
  int unaff_r5;
  int iVar13;
  int iVar14;
  int unaff_r6;
  int unaff_r7;
  int iVar15;
  short *unaff_r8;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  short *unaff_r9;
  int iVar19;
  short *psVar20;
  int *piVar21;
  undefined4 *puVar22;
  int iVar23;
  short *unaff_r10;
  undefined4 unaff_r11;
  int *piVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 in_lr;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  short *psStack_50;
  int iStack_4c;
  
  psStack_50 = (short *)param_5;
  iVar6 = param_1[param_6 + 2];
  iVar19 = param_1[6];
  iVar13 = *param_1;
  iStack_58 = iVar6;
  uVar7 = *(int *)(iVar6 + 8) - 1;
  sVar1 = *(short *)(iVar6 + 4);
  if (0 < param_6) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      iVar13 = iVar13 >> 1;
      iVar19 = iVar19 + iVar13 * 2;
    } while (param_6 != iVar8);
  }
  iStack_5c = iVar13 >> 2;
  iVar13 = iVar13 >> 1;
  iVar8 = param_5 >> 1;
  iVar14 = (-param_9 & 3U) + iVar13 * 4 + param_9;
  iStack_4c = param_9 + (-param_9 & 3U);
  piStack_54 = (int *)(param_2 + (iVar8 + 0x3fffffff + iVar13) * 4);
  param_2 = param_2 + iVar8 * 4;
  iVar14 = iVar14 + (-iVar14 & 7U);
  iVar4 = param_5 + 3 >> 2;
  iVar25 = param_4 + iVar8 * 2;
  if (iVar4 < 1) {
    iVar8 = 0;
    iVar25 = iStack_4c;
  }
  else {
    iVar9 = 0;
    iVar8 = iVar8 * 2 + -6 + param_4;
    piVar5 = piStack_54;
    do {
      *(int *)(iStack_4c + iVar9 * 8) =
           (int)((ulonglong)
                 ((longlong)*(int *)(param_2 + iVar13 * 4 + iVar9 * 8) *
                 (longlong)*(short *)(iVar8 + 4)) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)*piVar5 * (longlong)*(short *)(iVar25 + iVar9 * 4)) >> 0x10)
           * 2;
      *(int *)(iStack_4c + 4 + iVar9 * 8) =
           (int)((ulonglong)
                 ((longlong)*(int *)(param_2 + iVar9 * 8) * (longlong)*(short *)(iVar25 + iVar9 * 4)
                 ) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)(piVar5 + -2)[2 - iVar13] * (longlong)*(short *)(iVar8 + 4))
                >> 0x10) * -2;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + -4;
      piVar5 = piVar5 + -2;
    } while (iVar9 != iVar4);
    piStack_54 = piStack_54 + iVar4 * -2;
    param_2 = param_2 + iVar4 * 8;
    iVar8 = iVar4;
    iVar25 = iStack_4c + iVar4 * 8;
  }
  iVar4 = iStack_5c - iVar4;
  if (iVar8 < iVar4) {
    iVar9 = 0;
    iVar8 = iVar4 - iVar8;
    piVar5 = piStack_54;
    do {
      *(int *)(iVar25 + iVar9 * 8) = *piVar5;
      *(undefined4 *)(iVar25 + 4 + iVar9 * 8) = *(undefined4 *)(param_2 + iVar9 * 8);
      iVar9 = iVar9 + 1;
      piVar5 = piVar5 + -2;
    } while (iVar8 != iVar9);
    param_2 = param_2 + iVar8 * 8;
    iVar25 = iVar25 + iVar8 * 8;
    piStack_54 = piStack_54 + iVar8 * -2;
    iVar8 = iVar4;
    if (iVar4 < iStack_5c) goto LAB_0c013822;
LAB_0c0139b4:
    if (iStack_5c < 1) goto SUB_0c01fda4;
  }
  else {
    if (iStack_5c <= iVar8) goto LAB_0c0139b4;
LAB_0c013822:
    iVar4 = 0;
    iVar9 = (param_5 + 0x7fffffff) * 2 + -4 + param_4;
    do {
      *(int *)(iVar25 + iVar4 * 8) =
           (int)((ulonglong)((longlong)*piStack_54 * (longlong)*(short *)(iVar9 + 4)) >> 0x10) * 2 +
           (int)((ulonglong)
                 ((longlong)*(int *)(param_2 + iVar13 * -4 + iVar4 * 8) *
                 (longlong)*(short *)(param_4 + iVar4 * 4)) >> 0x10) * -2;
      *(int *)(iVar25 + 4 + iVar4 * 8) =
           (int)((ulonglong)
                 ((longlong)*(int *)(param_2 + iVar4 * 8) * (longlong)*(short *)(iVar9 + 4)) >> 0x10
                ) * 2 +
           (int)((ulonglong)
                 ((longlong)(piStack_54 + -2)[iVar13 + 2] *
                 (longlong)*(short *)(param_4 + iVar4 * 4)) >> 0x10) * 2;
      iVar4 = iVar4 + 1;
      iVar9 = iVar9 + -4;
      piStack_54 = piStack_54 + -2;
    } while (iStack_5c - iVar8 != iVar4);
  }
  unaff_r4 = 0;
  unaff_r8 = (short *)(iVar19 + (iStack_5c + 0x7fffffff) * 2);
  unaff_r9 = (short *)(iVar19 + -2);
  psStack_50 = unaff_r8;
  unaff_r6 = iStack_4c + 8;
  iVar13 = (1 << (uVar7 & 0xff)) >> 1;
  piStack_54 = (int *)unaff_r9;
  iStack_4c = param_3;
  psVar20 = unaff_r9;
  unaff_r10 = unaff_r8;
  do {
    psVar20 = psVar20 + 1;
    unaff_r10 = unaff_r10 + 1;
    sVar3 = *unaff_r10;
    iVar19 = (int)*(short *)(*(int *)(iVar6 + 0x30) + unaff_r4 * 2);
    iVar8 = *(int *)(unaff_r6 + -8);
    unaff_r7 = (int)((ulonglong)((longlong)*(int *)(unaff_r6 + -4) * (longlong)*psVar20) >> 0x10) *
               2;
    unaff_r4 = unaff_r4 + 1;
    *(int *)(iVar14 + iVar19 * 8) =
         (int)((ulonglong)
               ((longlong)
                ((int)((ulonglong)((longlong)iVar8 * (longlong)*psVar20) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)*(int *)(unaff_r6 + -4) * (longlong)sVar3) >> 0x10) * -2
                ) * (longlong)sVar1) >> 0x10) + iVar13 >> (uVar7 & 0xff);
    *(int *)(iVar14 + iVar19 * 8 + 4) =
         (int)((ulonglong)
               ((longlong)
                (unaff_r7 + (int)((ulonglong)((longlong)iVar8 * (longlong)sVar3) >> 0x10) * 2) *
               (longlong)sVar1) >> 0x10) + iVar13 >> (uVar7 & 0xff);
    unaff_r6 = unaff_r6 + 8;
  } while (unaff_r4 < iStack_5c);
  in_lr = 0xc013945;
  unaff_r5 = iVar14;
  unaff_r11 = param_3;
  register0x00000054 = (BADSPACEBASE *)auStack_60;
SUB_0c01fda4:
  iVar19 = 1;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(short **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(short **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(short **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x50) = iVar14;
  uVar7 = *(uint *)(iVar6 + 0xc);
  piVar5 = (int *)((int)register0x00000054 + -0x48);
  *(int *)((int)register0x00000054 + -0x74) = iVar6;
  *(undefined4 *)((int)register0x00000054 + -0x48) = 1;
  *(uint *)((int)register0x00000054 + -0x4c) = uVar7 & ~((int)uVar7 >> 0x1f);
  iVar13 = 0;
  do {
    iVar8 = iVar13;
    sVar1 = *(short *)(iVar6 + 0x12 + iVar8 * 4);
    iVar19 = *(short *)(iVar6 + 0x10 + iVar8 * 4) * iVar19;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar19;
    iVar13 = iVar8 + 1;
  } while (sVar1 != 1);
  *(int *)((int)register0x00000054 + -0x70) = iVar8;
  *(int *)((int)register0x00000054 + -0xb4) =
       (int)*(short *)(*(int *)((int)register0x00000054 + -0x74) + (iVar8 + 1) * 4 + 0xe);
  *(undefined1 **)((int)register0x00000054 + -0x68) =
       (undefined1 *)((int)register0x00000054 + iVar8 * 4 + -0x48);
  *(int *)((int)register0x00000054 + -0x6c) = *(int *)((int)register0x00000054 + -0x74) + iVar8 * 4;
  do {
    if (*(int *)((int)register0x00000054 + -0x70) == 0) {
      switch(*(undefined2 *)(*(int *)((int)register0x00000054 + -0x6c) + 0x10)) {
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
    uVar2 = *(undefined2 *)(*(int *)((int)register0x00000054 + -0x6c) + 0x10);
    *(int *)((int)register0x00000054 + -100) =
         (int)*(short *)(*(int *)((int)register0x00000054 + -0x6c) + 0xe);
    switch(uVar2) {
    case 2:
      *(undefined4 *)((int)register0x00000054 + -0xb4) =
           *(undefined4 *)((int)register0x00000054 + -100);
      if (0 < **(int **)((int)register0x00000054 + -0x68)) {
        iVar6 = 0;
        *(int *)((int)register0x00000054 + -0xcc) = **(int **)((int)register0x00000054 + -0x68);
        piVar5 = *(int **)((int)register0x00000054 + -0x50);
        do {
          iVar14 = *piVar5;
          iVar19 = piVar5[9];
          iVar8 = (int)((ulonglong)((longlong)(piVar5[0xf] - piVar5[0xe]) * 0x5a82) >> 0x10);
          iVar13 = (int)((ulonglong)((longlong)-(piVar5[0xf] + piVar5[0xe]) * 0x5a82) >> 0x10);
          *piVar5 = iVar14 + piVar5[8];
          piVar5[9] = piVar5[1] - iVar19;
          piVar5[1] = piVar5[1] + iVar19;
          iVar25 = piVar5[0xc];
          iVar19 = (int)((ulonglong)((longlong)(piVar5[0xb] - piVar5[10]) * 0x5a82) >> 0x10);
          iVar4 = (int)((ulonglong)((longlong)(piVar5[10] + piVar5[0xb]) * 0x5a82) >> 0x10);
          piVar5[0xb] = piVar5[3] + iVar19 * -2;
          piVar5[3] = piVar5[3] + iVar19 * 2;
          iVar19 = piVar5[4];
          piVar5[8] = iVar14 - piVar5[8];
          piVar5[4] = iVar19 + piVar5[0xd];
          piVar5[0xc] = iVar19 - piVar5[0xd];
          piVar5[0xd] = piVar5[5] + iVar25;
          piVar5[0xe] = piVar5[6] + iVar8 * -2;
          piVar5[10] = piVar5[2] + iVar4 * -2;
          piVar5[2] = piVar5[2] + iVar4 * 2;
          piVar5[5] = piVar5[5] - iVar25;
          piVar5[6] = piVar5[6] + iVar8 * 2;
          piVar5[0xf] = piVar5[7] + iVar13 * -2;
          iVar19 = *(int *)((int)register0x00000054 + -0xcc);
          iVar6 = iVar6 + 1;
          piVar5[7] = piVar5[7] + iVar13 * 2;
          piVar5 = piVar5 + 0x10;
        } while (iVar19 != iVar6);
      }
      goto code_r0x0c0200ba;
    case 3:
      iVar6 = **(int **)((int)register0x00000054 + -0x68);
      *(int *)((int)register0x00000054 + -0xb0) = iVar6;
      if (0 < iVar6) {
        *(undefined4 *)((int)register0x00000054 + -0xbc) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -0xb8) = 0;
        *(int *)((int)register0x00000054 + -0xc0) =
             (iVar6 << (*(uint *)((int)register0x00000054 + -0x4c) & 0xff)) << 3;
        *(int *)((int)register0x00000054 + -0xa8) = *(int *)((int)register0x00000054 + -100) << 3;
        *(int *)((int)register0x00000054 + -0xac) = *(int *)((int)register0x00000054 + -0xb4) * 8;
        *(int *)((int)register0x00000054 + -0xc4) =
             (iVar6 << (*(uint *)((int)register0x00000054 + -0x4c) & 0xff)) << 2;
        *(int *)((int)register0x00000054 + -0xa4) =
             *(int *)((int)register0x00000054 + -0xb4) * 8 + 4;
        do {
          piVar5 = *(int **)((int)register0x00000054 + -0xbc);
          puVar22 = *(undefined4 **)(*(int *)((int)register0x00000054 + -0x74) + 0x34);
          *(undefined4 *)((int)register0x00000054 + -0xcc) =
               *(undefined4 *)((int)register0x00000054 + -0xb4);
          piVar21 = (int *)((int)piVar5 + *(int *)((int)register0x00000054 + -0xac) * 2);
          piVar12 = (int *)(*(int *)((int)register0x00000054 + -0xac) + (int)piVar5);
          puVar17 = puVar22;
          iVar6 = *(int *)((int)register0x00000054 + -0xa4) + (int)piVar5;
          do {
            sVar1 = (short)*puVar17;
            sVar3 = (short)((uint)*puVar17 >> 0x10);
            iVar14 = (int)((uint6)((int6)*piVar21 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)piVar21[1] * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar19 = (int)((ulonglong)((longlong)*piVar21 * (longlong)sVar1) >> 0x10) -
                     (int)((ulonglong)((longlong)piVar21[1] * (longlong)sVar3) >> 0x10);
            *(int *)((int)register0x00000054 + -200) = *piVar5;
            puVar17 = (undefined4 *)((int)puVar17 + *(int *)((int)register0x00000054 + -0xc0));
            sVar1 = (short)*puVar22;
            sVar3 = (short)((uint)*puVar22 >> 0x10);
            iVar9 = (int)((uint6)((int6)*piVar12 * (int6)sVar3 +
                                 (int6)(int)((ulonglong)((longlong)piVar12[1] * (longlong)sVar1) >>
                                            0x10) * 0x10000) >> 0x10);
            iVar13 = (int)((ulonglong)((longlong)*piVar12 * (longlong)sVar1) >> 0x10) -
                     (int)((ulonglong)((longlong)piVar12[1] * (longlong)sVar3) >> 0x10);
            iVar4 = iVar19 * 2 + iVar13 * 2;
            *(int *)(iVar6 + -4) = *(int *)((int)register0x00000054 + -200) - (iVar4 >> 1);
            iVar25 = iVar14 * 2 + iVar9 * 2;
            iVar8 = *(int *)((int)register0x00000054 + -0xc4);
            piVar12[1] = piVar5[1] - (iVar25 >> 1);
            puVar22 = (undefined4 *)((int)puVar22 + iVar8);
            iVar19 = (int)((ulonglong)((longlong)(iVar13 * 2 + iVar19 * -2) * -0x6eda) >> 0x10);
            iVar13 = (int)((ulonglong)((longlong)(iVar9 * 2 + iVar14 * -2) * -0x6eda) >> 0x10);
            *piVar5 = *piVar5 + iVar4;
            piVar5[1] = piVar5[1] + iVar25;
            *piVar21 = *(int *)(iVar6 + -4) + iVar13 * 2;
            piVar21[1] = piVar12[1] + iVar19 * -2;
            *(int *)(iVar6 + -4) = *(int *)(iVar6 + -4) + iVar13 * -2;
            piVar12[1] = piVar12[1] + iVar19 * 2;
            iVar13 = *(int *)((int)register0x00000054 + -0xcc);
            *(int *)((int)register0x00000054 + -0xcc) = iVar13 + -1;
            piVar21 = piVar21 + 2;
            piVar12 = piVar12 + 2;
            iVar6 = iVar6 + 8;
            piVar5 = piVar5 + 2;
          } while (iVar13 + -1 != 0);
          iVar6 = *(int *)((int)register0x00000054 + -0xb8);
          *(int *)((int)register0x00000054 + -0xbc) =
               *(int *)((int)register0x00000054 + -0xbc) + *(int *)((int)register0x00000054 + -0xa8)
          ;
          *(int *)((int)register0x00000054 + -0xb8) = iVar6 + 1;
        } while (*(int *)((int)register0x00000054 + -0xb0) != iVar6 + 1);
      }
      break;
    case 4:
      *(undefined4 *)((int)register0x00000054 + -0x98) =
           **(undefined4 **)((int)register0x00000054 + -0x68);
      iVar6 = *(int *)((int)register0x00000054 + -0xb4);
      if (iVar6 == 1) {
        iVar6 = *(int *)((int)register0x00000054 + -0x98);
        if (0 < iVar6) {
          iVar13 = 0;
          piVar5 = *(int **)((int)register0x00000054 + -0x50);
          do {
            iVar9 = piVar5[7];
            iVar15 = piVar5[3];
            iVar14 = *piVar5 - piVar5[4];
            iVar16 = piVar5[2];
            iVar25 = piVar5[6];
            iVar8 = piVar5[4] + *piVar5;
            iVar19 = piVar5[1] - piVar5[5];
            iVar4 = piVar5[5] + piVar5[1];
            piVar5[2] = (iVar14 - iVar9) + iVar15;
            piVar5[7] = (iVar19 - iVar25) + iVar16;
            iVar13 = iVar13 + 1;
            *piVar5 = iVar8 + iVar16 + iVar25;
            piVar5[6] = (iVar14 - iVar15) + iVar9;
            piVar5[3] = (iVar19 - iVar16) + iVar25;
            piVar5[4] = iVar8 - (iVar16 + iVar25);
            piVar5[5] = iVar4 - (iVar15 + iVar9);
            piVar5[1] = iVar4 + iVar15 + iVar9;
            piVar5 = piVar5 + 8;
          } while (iVar6 != iVar13);
        }
      }
      else if (0 < *(int *)((int)register0x00000054 + -0x98)) {
        *(int *)((int)register0x00000054 + -0xbc) = iVar6 * 0x18;
        iVar13 = *(int *)((int)register0x00000054 + -0x98) <<
                 (*(uint *)((int)register0x00000054 + -0x4c) & 0xff);
        *(int *)((int)register0x00000054 + -0xa4) = iVar13 * 0xc;
        *(int *)((int)register0x00000054 + -0xc0) = iVar6 << 4;
        *(int *)((int)register0x00000054 + -0xac) = iVar13 << 2;
        *(int *)((int)register0x00000054 + -0xa8) = iVar13 << 3;
        if (0 < iVar6) {
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
          *(int *)((int)register0x00000054 + -0xa0) = *(int *)((int)register0x00000054 + -0x50);
          *(int *)((int)register0x00000054 + -0x94) = *(int *)((int)register0x00000054 + -100) << 3;
          *(int *)((int)register0x00000054 + -0xb0) =
               *(int *)((int)register0x00000054 + -0x50) + iVar6 * 8;
          *(int *)((int)register0x00000054 + -0xb8) = iVar6 * 8;
          do {
            puVar17 = *(undefined4 **)(*(int *)((int)register0x00000054 + -0x74) + 0x34);
            iVar6 = *(int *)((int)register0x00000054 + -0xa0);
            iVar13 = iVar6 + 4;
            *(undefined4 **)((int)register0x00000054 + -0xc4) = puVar17;
            *(undefined4 **)((int)register0x00000054 + -0xcc) = puVar17;
            do {
              *(undefined4 *)((int)register0x00000054 + -200) = *(undefined4 *)(iVar6 + 4);
              iVar19 = *(int *)(*(int *)((int)register0x00000054 + -0xbc) + iVar6);
              iVar8 = ((int *)(*(int *)((int)register0x00000054 + -0xbc) + iVar6))[1];
              sVar1 = (short)**(undefined4 **)((int)register0x00000054 + -0xcc);
              sVar3 = (short)((uint)**(undefined4 **)((int)register0x00000054 + -0xcc) >> 0x10);
              iVar25 = (int)((uint6)((int6)iVar19 * (int6)sVar3 +
                                    (int6)(int)((ulonglong)((longlong)iVar8 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar4 = (int)((ulonglong)((longlong)iVar19 * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)iVar8 * (longlong)sVar3) >> 0x10);
              iVar16 = iVar4 * 2;
              iVar8 = iVar25 * 2;
              *(int *)((int)register0x00000054 + -0xcc) =
                   *(int *)((int)register0x00000054 + -0xcc) +
                   *(int *)((int)register0x00000054 + -0xa4);
              iVar19 = *(int *)(*(int *)((int)register0x00000054 + -0xb8) + iVar6);
              iVar9 = ((int *)(*(int *)((int)register0x00000054 + -0xb8) + iVar6))[1];
              uVar10 = **(undefined4 **)((int)register0x00000054 + -0xc4);
              sVar1 = (short)uVar10;
              sVar3 = (short)((uint)uVar10 >> 0x10);
              iVar14 = (int)((uint6)((int6)iVar19 * (int6)sVar3 +
                                    (int6)(int)((ulonglong)((longlong)iVar9 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar19 = (int)((ulonglong)((longlong)iVar19 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)iVar9 * (longlong)sVar3) >> 0x10);
              *(int *)((int)register0x00000054 + -0xb4) = iVar14 * 2 + iVar25 * -2;
              *(int *)((int)register0x00000054 + -0xc4) =
                   (int)*(undefined4 **)((int)register0x00000054 + -0xc4) +
                   *(int *)((int)register0x00000054 + -0xac);
              iVar27 = iVar8 + iVar14 * 2;
              iVar25 = *(int *)(*(int *)((int)register0x00000054 + -0xc0) + iVar6);
              iVar9 = ((int *)(*(int *)((int)register0x00000054 + -0xc0) + iVar6))[1];
              sVar1 = (short)*puVar17;
              sVar3 = (short)((uint)*puVar17 >> 0x10);
              iVar23 = (int)((uint6)((int6)iVar25 * (int6)sVar3 +
                                    (int6)(int)((ulonglong)((longlong)iVar9 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)iVar9 * (longlong)sVar3) >> 0x10);
              iVar26 = *(int *)((int)register0x00000054 + -0xb4);
              puVar17 = (undefined4 *)((int)puVar17 + *(int *)((int)register0x00000054 + -0xa8));
              iVar18 = iVar16 + iVar19 * 2;
              iVar15 = *(int *)(iVar13 + -4) + iVar25 * 2;
              iVar25 = *(int *)(iVar13 + -4) + iVar25 * -2;
              iVar9 = *(int *)((int)register0x00000054 + -200);
              *(int *)(iVar13 + -4) = iVar15;
              *(int *)(iVar6 + 4) = iVar9 + iVar23 * 2;
              iVar9 = *(int *)((int)register0x00000054 + -0xc0);
              *(int *)(iVar6 + iVar9) = iVar15 - iVar18;
              iVar15 = *(int *)((int)register0x00000054 + -200);
              *(int *)(iVar13 + iVar9) = *(int *)(iVar6 + 4) - iVar27;
              iVar15 = iVar15 + iVar23 * -2;
              *(int *)(iVar13 + -4) = *(int *)(iVar13 + -4) + iVar18;
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar27;
              iVar9 = *(int *)((int)register0x00000054 + -0xb8);
              *(int *)(iVar6 + iVar9) = iVar26 + iVar25;
              *(int *)(iVar13 + iVar9) = iVar16 + iVar15 + iVar19 * -2;
              iVar9 = *(int *)((int)register0x00000054 + -0xbc);
              *(int *)(iVar6 + iVar9) = iVar8 + iVar14 * -2 + iVar25;
              *(int *)(iVar13 + iVar9) = iVar15 + iVar19 * 2 + iVar4 * -2;
              iVar6 = iVar6 + 8;
              iVar13 = iVar13 + 8;
            } while (iVar6 != *(int *)((int)register0x00000054 + -0xb0));
            iVar6 = *(int *)((int)register0x00000054 + -0x9c);
            *(int *)((int)register0x00000054 + -0x9c) = iVar6 + 1;
            *(int *)((int)register0x00000054 + -0xa0) =
                 *(int *)((int)register0x00000054 + -0xa0) +
                 *(int *)((int)register0x00000054 + -0x94);
            *(int *)((int)register0x00000054 + -0xb0) =
                 *(int *)((int)register0x00000054 + -0xb0) +
                 *(int *)((int)register0x00000054 + -0x94);
          } while (*(int *)((int)register0x00000054 + -0x98) != iVar6 + 1);
        }
      }
      break;
    case 5:
      iVar6 = **(int **)((int)register0x00000054 + -0x68);
      uVar10 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x74) + 0x34);
      *(int *)((int)register0x00000054 + -0x60) = iVar6;
      *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar10;
      iVar13 = iVar6 << (*(uint *)((int)register0x00000054 + -0x4c) & 0xff);
      if (0 < iVar6) {
        iVar6 = *(int *)((int)register0x00000054 + -0xb4);
        *(int *)((int)register0x00000054 + -0x58) = iVar6 << 3;
        if (0 < iVar6) {
          *(int *)((int)register0x00000054 + -0x90) =
               *(int *)((int)register0x00000054 + -0x50) + iVar6 * 0x10;
          *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
          *(int *)((int)register0x00000054 + -0x80) = iVar13 * 0xc;
          *(int *)((int)register0x00000054 + -0x7c) = *(int *)((int)register0x00000054 + -0x50);
          *(int *)((int)register0x00000054 + -0x54) = *(int *)((int)register0x00000054 + -100) << 3;
          *(int *)((int)register0x00000054 + -0x84) = iVar13 << 2;
          *(int *)((int)register0x00000054 + -0x88) = iVar13 << 3;
          *(int *)((int)register0x00000054 + -0x8c) = iVar13 << 4;
          do {
            iVar6 = *(int *)((int)register0x00000054 + -0x58);
            piVar5 = *(int **)((int)register0x00000054 + -0x7c);
            uVar10 = *(undefined4 *)((int)register0x00000054 + -0x5c);
            piVar21 = (int *)((int)piVar5 + iVar6 * 2);
            *(undefined4 *)((int)register0x00000054 + -0xc0) = uVar10;
            *(undefined4 *)((int)register0x00000054 + -0xbc) = uVar10;
            *(undefined4 *)((int)register0x00000054 + -0xb8) = uVar10;
            *(undefined4 *)((int)register0x00000054 + -0xc4) = uVar10;
            *(int *)((int)register0x00000054 + -0xcc) = (int)piVar21 + iVar6 * 2;
            *(int *)((int)register0x00000054 + -200) = iVar6 + (int)piVar21;
            piVar12 = (int *)(iVar6 + (int)piVar5);
            do {
              piVar11 = *(int **)((int)register0x00000054 + -200);
              *(int *)((int)register0x00000054 + -0xcc) =
                   *(int *)((int)register0x00000054 + -0xcc) + 8;
              *(int **)((int)register0x00000054 + -200) = piVar11 + 2;
              uVar10 = **(undefined4 **)((int)register0x00000054 + -0xbc);
              sVar1 = (short)uVar10;
              sVar3 = (short)((uint)uVar10 >> 0x10);
              iVar13 = (int)((uint6)((int6)*piVar11 * (int6)sVar3 +
                                    (int6)(int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar6 = (int)((ulonglong)((longlong)*piVar11 * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)piVar11[1] * (longlong)sVar3) >> 0x10);
              piVar24 = piVar12 + 2;
              *(int *)((int)register0x00000054 + -0xbc) =
                   (int)*(undefined4 **)((int)register0x00000054 + -0xbc) +
                   *(int *)((int)register0x00000054 + -0x80);
              uVar10 = **(undefined4 **)((int)register0x00000054 + -0xb8);
              sVar1 = (short)uVar10;
              sVar3 = (short)((uint)uVar10 >> 0x10);
              iVar25 = (int)((ulonglong)((longlong)*piVar12 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)piVar12[1] * (longlong)sVar3) >> 0x10);
              iVar16 = piVar5[1];
              *(int *)((int)register0x00000054 + -0xac) =
                   (int)((uint6)((int6)*piVar12 * (int6)sVar3 +
                                (int6)(int)((ulonglong)((longlong)piVar12[1] * (longlong)sVar1) >>
                                           0x10) * 0x10000) >> 0x10);
              *(int *)((int)register0x00000054 + -0xb8) =
                   (int)*(undefined4 **)((int)register0x00000054 + -0xb8) +
                   *(int *)((int)register0x00000054 + -0x84);
              sVar1 = (short)**(undefined4 **)((int)register0x00000054 + -0xc4);
              sVar3 = (short)((uint)**(undefined4 **)((int)register0x00000054 + -0xc4) >> 0x10);
              iVar8 = (int)((uint6)((int6)*piVar21 * (int6)sVar3 +
                                   (int6)(int)((ulonglong)((longlong)piVar21[1] * (longlong)sVar1)
                                              >> 0x10) * 0x10000) >> 0x10);
              iVar19 = (int)((ulonglong)((longlong)*piVar21 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)piVar21[1] * (longlong)sVar3) >> 0x10);
              iVar9 = iVar13 * 2 + iVar8 * 2;
              iVar4 = iVar6 * 2 + iVar19 * 2;
              iVar13 = iVar8 * 2 + iVar13 * -2;
              *(int *)((int)register0x00000054 + -0xc4) =
                   *(int *)((int)register0x00000054 + -0xc4) +
                   *(int *)((int)register0x00000054 + -0x88);
              *(int *)((int)register0x00000054 + -0xa8) =
                   (int)((ulonglong)((longlong)iVar4 * -0x678e) >> 0x10) << 1;
              iVar6 = iVar19 * 2 + iVar6 * -2;
              *(int *)((int)register0x00000054 + -0xa0) =
                   (int)((ulonglong)((longlong)iVar13 * -0x4b3d) >> 0x10) << 1;
              *(int *)((int)register0x00000054 + -0xb0) =
                   (int)((ulonglong)((longlong)iVar6 * -0x79bc) >> 0x10) << 1;
              *(int *)((int)register0x00000054 + -0x94) =
                   (int)((ulonglong)((longlong)iVar13 * -0x79bc) >> 0x10);
              *(int *)((int)register0x00000054 + -0x9c) =
                   (int)((ulonglong)((longlong)iVar6 * -0x4b3d) >> 0x10) << 1;
              *(int *)((int)register0x00000054 + -0xa4) =
                   (int)((ulonglong)((longlong)iVar9 * -0x678e) >> 0x10) << 1;
              *(int *)((int)register0x00000054 + -0x98) =
                   (int)((ulonglong)((longlong)iVar4 * 0x278e) >> 0x10) << 1;
              *(int *)((int)register0x00000054 + -0xb4) = iVar9;
              iVar6 = *(int *)(*(int *)((int)register0x00000054 + -0xcc) + -8);
              iVar19 = *(int *)(*(int *)((int)register0x00000054 + -0xcc) + -4);
              uVar10 = **(undefined4 **)((int)register0x00000054 + -0xc0);
              sVar1 = (short)uVar10;
              sVar3 = (short)((uint)uVar10 >> 0x10);
              iVar13 = (int)((uint6)((int6)iVar6 * (int6)sVar3 +
                                    (int6)(int)((ulonglong)((longlong)iVar19 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar8 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)iVar19 * (longlong)sVar3) >> 0x10);
              iVar14 = iVar8 * 2 + iVar25 * 2;
              iVar15 = *piVar5;
              iVar19 = *(int *)((int)register0x00000054 + -0xac);
              *(int *)((int)register0x00000054 + -0xc0) =
                   (int)*(undefined4 **)((int)register0x00000054 + -0xc0) +
                   *(int *)((int)register0x00000054 + -0x8c);
              iVar6 = *(int *)((int)register0x00000054 + -0xb4);
              *piVar5 = iVar4 + iVar14 + iVar15;
              iVar26 = iVar13 * 2 + iVar19 * 2;
              iVar19 = iVar19 * 2 + iVar13 * -2;
              iVar13 = *(int *)((int)register0x00000054 + -0xa8);
              piVar5[1] = iVar6 + iVar26 + iVar16;
              iVar8 = iVar25 * 2 + iVar8 * -2;
              iVar4 = iVar13 + (int)((ulonglong)((longlong)iVar14 * 0x278e) >> 0x10) * 2 + iVar15;
              iVar15 = iVar15 + *(int *)((int)register0x00000054 + -0x98) +
                                (int)((ulonglong)((longlong)iVar14 * -0x678e) >> 0x10) * 2;
              iVar14 = *(int *)((int)register0x00000054 + -0xa0) +
                       (int)((ulonglong)((longlong)iVar19 * -0x79bc) >> 0x10) * 2;
              iVar6 = *(int *)((int)register0x00000054 + -0xa4) +
                      (int)((ulonglong)((longlong)iVar26 * 0x278e) >> 0x10) * 2 + iVar16;
              iVar13 = *(int *)((int)register0x00000054 + -0x9c) +
                       (int)((ulonglong)((longlong)iVar8 * -0x79bc) >> 0x10) * 2;
              piVar12[1] = iVar6 + iVar13;
              iVar25 = *(int *)((int)register0x00000054 + -0xcc);
              *piVar12 = iVar4 - iVar14;
              *(int *)(iVar25 + -4) = iVar6 - iVar13;
              iVar6 = *(int *)((int)register0x00000054 + -0x94);
              iVar16 = iVar16 + (int)((ulonglong)((longlong)iVar9 * 0x278e) >> 0x10) * 2 +
                                (int)((ulonglong)((longlong)iVar26 * -0x678e) >> 0x10) * 2;
              iVar19 = (int)((ulonglong)((longlong)iVar19 * -0x4b3d) >> 0x10);
              iVar8 = (int)((ulonglong)((longlong)iVar8 * -0x4b3d) >> 0x10);
              *(int *)(iVar25 + -8) = iVar4 + iVar14;
              iVar4 = *(int *)((int)register0x00000054 + -0xb0);
              *piVar21 = iVar6 * 2 + iVar19 * -2 + iVar15;
              iVar13 = *(int *)((int)register0x00000054 + -200);
              piVar21[1] = (iVar8 * 2 - iVar4) + iVar16;
              *(int *)(iVar13 + -4) = iVar4 + iVar8 * -2 + iVar16;
              piVar11 = *(int **)((int)register0x00000054 + -0x90);
              *(int *)(iVar13 + -8) = iVar19 * 2 + iVar6 * -2 + iVar15;
              piVar21 = piVar21 + 2;
              piVar12 = piVar24;
              piVar5 = piVar5 + 2;
            } while (piVar24 != piVar11);
            iVar6 = *(int *)((int)register0x00000054 + -0x78);
            *(int *)((int)register0x00000054 + -0x78) = iVar6 + 1;
            *(int *)((int)register0x00000054 + -0x7c) =
                 *(int *)((int)register0x00000054 + -0x7c) +
                 *(int *)((int)register0x00000054 + -0x54);
            *(int *)((int)register0x00000054 + -0x90) =
                 *(int *)((int)register0x00000054 + -0x90) +
                 *(int *)((int)register0x00000054 + -0x54);
          } while (*(int *)((int)register0x00000054 + -0x60) != iVar6 + 1);
        }
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0xb4) =
         *(undefined4 *)((int)register0x00000054 + -100);
code_r0x0c0200ba:
    iVar6 = *(int *)((int)register0x00000054 + -0x70);
    *(int *)((int)register0x00000054 + -0x68) = *(int *)((int)register0x00000054 + -0x68) + -4;
    *(int *)((int)register0x00000054 + -0x70) = iVar6 + -1;
    *(int *)((int)register0x00000054 + -0x6c) = *(int *)((int)register0x00000054 + -0x6c) + -4;
    if (iVar6 + -1 == -1) {
      return;
    }
  } while( true );
}


