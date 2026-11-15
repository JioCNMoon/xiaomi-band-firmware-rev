//  @ 0xc4dd004  (thumb)

undefined4 FUN_0c4dd004(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  char cVar9;
  ushort uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 *unaff_r4;
  int iVar17;
  int unaff_r5;
  int iVar18;
  int unaff_r6;
  uint uVar19;
  byte *pbVar20;
  undefined1 unaff_r7;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar25;
  char *pcStack_24;
  int iStack_18;
  uint uStack_14;
  char *pcStack_10;
  char *pcStack_c;
  
  pcStack_c = (char *)(param_2[2] + 1 + *param_2);
  pcStack_10 = (char *)(param_2[2] + 1 + *param_2);
  uStack_14 = 0;
  if (*(char *)(param_2[2] + *param_2) == '\"') {
    iStack_18 = 0;
    for (; ((uint)((int)pcStack_10 - *param_2) < (uint)param_2[1] && (*pcStack_10 != '\"'));
        pcStack_10 = pcStack_10 + 1) {
      if (*pcStack_10 == '\\') {
        if ((char *)param_2[1] <= pcStack_10 + (1 - *param_2)) goto LAB_0c4dd266;
        iStack_18 = iStack_18 + 1;
        pcStack_10 = pcStack_10 + 1;
      }
    }
    if (((uint)((int)pcStack_10 - *param_2) < (uint)param_2[1]) && (*pcStack_10 == '\"')) {
      uVar25 = (*(code *)param_2[4])(pcStack_10 + (-iStack_18 - (param_2[2] + *param_2)) + 1);
      uStack_14 = (uint)uVar25;
      if (uStack_14 != 0) {
        while( true ) {
          while( true ) {
            iVar14 = iRam0c55d2b0;
            iVar13 = (int)((ulonglong)uVar25 >> 0x20);
            pcStack_24 = (char *)uVar25;
            if (pcStack_10 <= pcStack_c) {
              *pcStack_24 = '\0';
              *(undefined4 *)(param_1 + 0xc) = 0x10;
              *(uint *)(param_1 + 0x10) = uStack_14;
              param_2[2] = (int)pcStack_10 - *param_2;
              param_2[2] = param_2[2] + 1;
              return 1;
            }
            if (*pcStack_c == '\\') break;
            uVar25 = CONCAT44(pcStack_24 + 1,pcStack_24 + 1);
            *pcStack_24 = *pcStack_c;
            pcStack_c = pcStack_c + 1;
          }
          if (((int)pcStack_10 - (int)pcStack_c < 1) ||
             (uVar15 = (uint)(byte)pcStack_c[1], 0x75 < uVar15)) goto LAB_0c4dd266;
          if (0x5b < uVar15) break;
          if ((uVar15 != 0x22) && (uVar15 != 0x2f)) goto LAB_0c4dd266;
          uVar25 = CONCAT44(iVar13,pcStack_24 + 1);
          *pcStack_24 = pcStack_c[1];
          pcStack_c = pcStack_c + 2;
        }
        iVar16 = uVar15 - 0x5c;
        iVar17 = unaff_r6;
        switch(iVar16) {
        case 6:
          *(int *)(unaff_r4 + 0x34) = iVar13;
          *(int *)(unaff_r4 + 0x54) = iVar16;
          unaff_r5 = iVar14;
        case 10:
          uStack_14 = *(uint *)(unaff_r6 + 0x74);
          iVar16 = *(int *)(unaff_r6 + 0x14);
          unaff_r4 = *(undefined1 **)(unaff_r6 + 0x14);
          *(int *)(unaff_r6 + 0x54) = unaff_r6;
        case 0x12:
          *(uint *)(unaff_r4 + 0x40) = uStack_14;
          unaff_r4[0x11] = (char)((ulonglong)uVar25 >> 0x20);
          unaff_r6 = unaff_r6 + -0x2d;
          uStack_14 = 0x3a;
          *(int *)(unaff_r4 + 0x60) = unaff_r5;
        case 0x16:
          *(uint *)(unaff_r4 + 0x70) = uStack_14;
          iVar16 = -iVar16;
          uStack_14 = (uint)(byte)unaff_r4[unaff_r6];
          iVar13 = iRam0c55d304;
        case 0x18:
          *(uint *)(unaff_r4 + 0x10) = uStack_14;
          *(int *)(unaff_r4 + 0x34) = iVar16;
          unaff_r5 = *(int *)(unaff_r4 + 0x44);
          *unaff_r4 = unaff_r4[4];
          *(undefined1 *)(unaff_r5 + 0xd) = unaff_r7;
        case 0:
          *(char *)(unaff_r5 + 0x11) = (char)iVar13;
          *(char *)(unaff_r5 + 0x19) = (char)iVar13;
          *(undefined1 **)(unaff_r4 + 0x14) = unaff_r4;
          *(undefined1 **)(unaff_r6 + 0x14) = unaff_r4;
          iVar17 = unaff_r6;
        case 0x19:
          uVar11 = uRam0c55d300;
          *(int *)(unaff_r4 + 0x34) = iVar13;
          *(int *)(unaff_r4 + 0x54) = iVar16;
          iVar16 = *(int *)(iVar17 + 0x14);
          uVar15 = *(uint *)(iVar17 + 0x14);
          *(int *)(iVar17 + 0x54) = iVar17;
          *(undefined4 *)(uVar15 + 0x40) = *(undefined4 *)(iVar17 + 0x74);
          *(char *)(uVar15 + 0x11) = (char)iVar13;
          unaff_r6 = iVar17 + -0x2d;
          *(undefined4 *)(uVar15 + 0x60) = uVar11;
          *(undefined4 *)(uVar15 + 0x70) = 0x3a;
          iVar13 = iRam0c55d358;
          iVar16 = -iVar16;
          *(uint *)(uVar15 + 0x10) = (uint)*(byte *)(unaff_r6 + uVar15);
          *(int *)(uVar15 + 0x34) = iVar16;
          *(int *)(uVar15 + 0x74) = *(int *)(uVar15 + 0x44);
          *(char *)(uVar15 + 0x11) = (char)iVar13;
          *(char *)(*(int *)(uVar15 + 0x44) + 0x19) = (char)iVar13;
          *(uint *)(uVar15 + 0x14) = uVar15;
          *(uint *)(iVar17 + -0x19) = uVar15;
          unaff_r5 = iRam0c55d354;
          *(int *)(uVar15 + 0x34) = iVar13;
          *(int *)(uVar15 + 0x54) = iVar16;
          uStack_14 = 0x79;
          *(int *)(unaff_r5 + 0x54) = unaff_r6;
          *(uint *)(uVar15 + 0x14) = uVar15 >> 9;
          unaff_r4 = *(undefined1 **)(iVar17 + -0x19);
          *(int *)(iVar17 + 0x27) = unaff_r6;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x17:
          *(uint *)(unaff_r4 + 0x40) = uStack_14;
          unaff_r4[0x11] = (char)iVar13;
          uVar19 = unaff_r6 - 0x2d;
          *(int *)(unaff_r4 + 0x60) = unaff_r5;
          *(undefined4 *)(unaff_r4 + 0x70) = 0x3a;
          iVar17 = iRam0c55d3a8;
          iVar16 = -iVar16;
          *(uint *)(unaff_r4 + 0x10) = (uint)(byte)unaff_r4[uVar19];
          *(int *)(unaff_r4 + 0x34) = iVar16;
          *(int *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x44);
          uVar7 = (undefined1)iVar17;
          unaff_r4[0x11] = uVar7;
          *(undefined1 *)(*(int *)(unaff_r4 + 0x44) + 0x19) = uVar7;
          *(undefined1 **)(unaff_r4 + 0x14) = unaff_r4;
          *(undefined1 **)(unaff_r6 + -0x19) = unaff_r4;
          iVar14 = iRam0c55d3a4;
          *(int *)(iVar13 + 0x91) = iVar16;
          *(undefined1 **)(iVar14 + 100) = unaff_r4;
          *(undefined1 **)(iVar13 + 0x91) = unaff_r4;
          *(char *)(unaff_r6 + -0x1c) = (char)iVar16;
          iVar14 = iRam0c55d3bc;
          uVar15 = uVar19 >> 9;
          iVar13 = *(int *)(unaff_r4 + 0x54);
          *(uint *)(uVar15 + 0x34) = (uint)unaff_r4 >> 9;
          *(char *)(unaff_r6 + -0x24) = (char)unaff_r4;
          uVar21 = *(undefined4 *)(iVar14 + 0x44);
          *(undefined4 *)(unaff_r4 + 0x30) = 0x8f;
          *(int *)(iVar14 + 0x44) = iVar14;
          *(undefined4 *)(unaff_r4 + 0x10) = 0x8f;
          *(int *)(unaff_r6 + 0x47) = iVar13 + 0x69;
          bVar1 = unaff_r4[uVar19];
          unaff_r4[0xc] = bVar1;
          unaff_r4[0x11] = 0x3a;
          *(uint *)(unaff_r4 + 0x60) = (uint)bVar1;
          *(undefined4 *)(unaff_r4 + 0x14) = 0x3a;
          *(char *)(unaff_r6 + -0x18) = (char)unaff_r4;
          *(int *)(unaff_r6 + 0x27) = iVar17 + 0x32;
          *(uint *)(unaff_r4 + 0x60) = (uint)bVar1;
          *(undefined4 *)(unaff_r4 + 0x40) = 0x3a;
          bVar1 = unaff_r4[uVar19];
          unaff_r4[0xc] = bVar1;
          unaff_r4[0x11] = 0x3a;
          *(uint *)(unaff_r4 + 0x10) = (uint)bVar1;
          *(uint *)(unaff_r4 + 0x34) = uVar15;
          unaff_r4[0xc] = bVar1;
          *(uint *)(unaff_r4 + 0x14) = uVar15;
          puRam0000008e = unaff_r4;
          *(uint *)(unaff_r4 + 0x60) = (uint)bVar1;
          *(undefined4 *)(unaff_r4 + 0x40) = 0x3a;
          iVar14 = iRam0c55d450;
          unaff_r4[8] = unaff_r4[uVar19];
          *(undefined4 *)(unaff_r4 + 0x74) = 0x3a;
          *(uint *)(unaff_r6 + -0x19) = uVar19;
          *(undefined4 *)(unaff_r4 + 0x40) = 0x3a;
          iVar13 = *(int *)(unaff_r6 + -0x19);
          *(char *)(iVar13 + 0x11) = (char)uVar19;
          unaff_r4[9] = (char)iVar14;
          *(int *)(unaff_r4 + 0x40) = iVar13;
          uVar11 = *(undefined4 *)(unaff_r4 + 0x10);
          *(char *)(iVar13 + 0x11) = (char)uVar19;
          unaff_r4[9] = (char)iVar13;
          *(uint *)(unaff_r6 + -0x19) = uVar19;
          iVar14 = iVar14 + -0x3a;
          iVar16 = *(int *)(unaff_r4 + 0x40);
          *(char *)(iVar16 + 0x14) = (char)uVar11;
          iVar13 = *(int *)(iVar16 + 100);
          *(char *)(uVar15 + 0x11) = (char)uVar21;
          *(int *)(iVar16 + 0x10) = iVar13;
          *(int *)(unaff_r6 + 0x47) = iVar14;
          uVar7 = (undefined1)(unaff_r6 + 5);
          iVar22 = *(int *)(uVar15 + 0x14);
          uRam0000004f = 0x3a;
          uRam00000053 = uVar7;
          *(char *)(uVar15 + 9) = (char)iVar22;
          *(undefined4 *)(((uint)unaff_r4 >> 9) + 0x61) = 0x3a;
          iVar18 = *(int *)(unaff_r6 + 0x69);
          iVar17 = *(int *)(iVar18 + 0x74);
          iVar16 = *(int *)(iVar17 + 0x34);
          *(char *)(iVar16 + 9) = (char)iVar22;
          *(int *)(iVar17 + 0x74) = iVar18;
          *(char *)(iVar22 + 0xc) = (char)iVar14;
          *(undefined1 *)(iVar13 * iVar13 + iVar18) = uVar7;
          iVar14 = iRam0c55d4a8;
          *(int *)(unaff_r6 + 0xae) = iVar22;
          sVar4 = *(short *)(unaff_r6 + 5 + iVar14);
          iVar18 = (int)sVar4;
          uVar15 = *(uint *)(iVar14 + 0x54);
          sVar5 = *(short *)(iVar18 + iVar14);
          iVar17 = (int)sVar5;
          *(int *)(iVar18 + 0x54) = iVar16;
          sVar6 = *(short *)(iVar18 + iVar17);
          *(uint *)(sVar6 + 0x34) = uVar15;
          *(int *)(sVar6 + 0x54) = iVar16;
          *(char *)(*(short *)(iVar17 * 2) + 0xd) = (char)sVar4;
          iVar13 = iVar13 * iVar13 + -0x3e;
          *(char *)(iVar17 + 0xd) = (char)uVar15;
          iVar14 = iRam0c55d440;
          uVar19 = uVar15 >> 9;
          iVar18 = iRam0c55d440 + 0x32;
          uVar7 = (undefined1)iVar18;
          *(undefined1 *)(iVar17 + 0x19) = uVar7;
          iVar22 = *(int *)(iVar16 + 0x14);
          uVar8 = (undefined1)sVar5;
          *(undefined1 *)(iVar17 + 0x15) = uVar8;
          *(char *)(iVar16 + 0xd) = (char)iVar22;
          *(undefined1 *)(uVar19 + 0x5e) = uVar8;
          *(int *)(iVar16 + 0x14) = iVar22;
          *(int *)(uVar19 + 0x81) = iVar16;
          *(int *)(iVar16 + 100) = iVar22;
          *(int *)(iVar14 + 0x86) = iVar13;
          *(char *)(iVar14 + 0x47) = (char)(uVar15 * uVar15);
          iVar16 = *(int *)(uVar19 + 0xb1);
          bVar1 = *(byte *)(uVar19 + 0x52);
          *(char *)(iVar22 + 0xc) = (char)iVar13;
          *(undefined1 *)(uVar15 * uVar15 + iVar16) = uVar7;
          iVar13 = iRam0c55d508;
          *(int *)(iVar14 + 0xdb) = iVar22;
          sVar4 = *(short *)(iVar18 + iVar13);
          iVar18 = (int)sVar4;
          iVar14 = *(int *)(iVar13 + 0x54);
          sVar5 = *(short *)(iVar18 + iVar13);
          *(uint *)(iVar18 + 0x54) = (uint)bVar1;
          iVar13 = (int)*(short *)(iVar18 + sVar5);
          uVar23 = (uint)*(byte *)(iVar13 + 5);
          uVar11 = *(undefined4 *)(iVar18 + 0x74);
          *(uint *)(bVar1 + 100) = uVar23;
          *(undefined4 *)(iVar18 + 0x54) = uVar11;
          cVar9 = (char)iVar14;
          *(char *)(iVar18 + 0x15) = cVar9;
          iVar16 = *(int *)(iVar13 + 100);
          bVar1 = *(byte *)(iVar13 + 5);
          uVar15 = (uint)bVar1;
          *(char *)(uVar23 + 0xc) = (char)uVar11;
          *(char *)(iVar14 + iVar16) = (char)sVar4;
          uVar11 = uRam0c55d598;
          iVar13 = iRam0c55d558;
          iVar14 = iRam0c55d53c;
          *(uint *)(iVar18 + 0xa9) = uVar23;
          *(undefined4 *)(iVar14 + 0x34) = uVar11;
          *(uint *)(iVar18 + 0x86) = uVar15;
          *(int *)(iVar18 + 0x86) = iVar13 + 0x6d;
          *(char *)(iVar18 + 0x4b) = cVar9 + '4';
          iVar16 = *(int *)(iVar13 + 0xb1);
          uVar19 = (uint)*(byte *)(iVar18 + 0x37);
          *(undefined4 *)(iVar18 + 0x86) = 0x3a;
          *(int *)(uVar19 + 0x40) = iVar14;
          *(char *)(uVar19 + 9) = (char)(iVar18 + 0x32U);
          *(char *)(uVar19 + 5) = (char)iVar14;
          *(int *)(uVar19 + 0x60) = iVar14;
          iVar13 = iRam0c55d5d0;
          iVar14 = iRam0c55d574;
          *(uint *)(iVar18 + 0xa2) = uVar23 + 0x30;
          *(uint *)(iVar16 + 0x88) = uVar15;
          *(uint *)(iVar14 + 100) = uVar19;
          *(undefined1 *)(uVar19 + 0x10) = 0x5d;
          uRam0000007d = (undefined1)iVar14;
          *(undefined1 *)(uVar19 + 0xd) = uRam0000007d;
          *(byte *)(iVar18 + 0x43) = bVar1;
          *(char *)(uVar19 + 9) = (char)iVar13;
          iVar13 = iVar13 * iVar13;
          iVar22 = iVar18 + 100;
          iVar24 = uVar23 + 0x60;
          bVar2 = *(byte *)((iVar18 + 0x32U >> 9) + iVar14);
          *(ushort *)((uVar19 + 0x4d) * 2) = (ushort)bVar2;
          uVar11 = *(undefined4 *)(uVar19 + 0x91);
          *(char *)(uVar19 + 0x4d + iVar13) = (char)iVar22;
          uVar7 = (undefined1)uVar11;
          *(undefined1 *)(uVar19 + 0x5a) = uVar7;
          *(undefined1 *)(uVar19 + 0x59) = uVar7;
          uVar11 = uRam0c55d60c;
          iVar14 = iRam0c55d5ac;
          *(int *)(iVar22 + bVar2 + 0x36) = iVar24;
          *(byte *)(iVar13 + 0x45) = bVar1;
          *(char *)(uVar19 + 0x56) = (char)uVar11;
          *(uint *)(iVar13 + 0x88) = uVar15;
          sVar4 = *(short *)(iVar14 + 0x74);
          iVar17 = (int)sVar4;
          iVar16 = *(int *)(iVar14 + 0x14);
          iRam00000088 = iVar17;
          *(char *)(iVar16 + 0x19) = (char)iVar13 + '4';
          *(int *)(iVar18 + 0xb8) = iVar14;
          *(int *)(iVar14 + 0x30) = iVar22;
          *(char *)(iVar17 + 0x19) = (char)iVar24;
          *(int *)(iVar16 + 0x60) = iVar14;
          *(int *)(iVar16 + 0x14) = iVar17;
          *(int *)(iVar18 + 0x78) = iVar22;
          uVar15 = (uint)*(ushort *)(iVar14 * 2);
          uVar19 = (uint)(*(ushort *)(iVar14 * 2) >> 9);
          uVar3 = *(ushort *)(uVar15 + 10);
          *(char *)(iVar17 + 0x19) = (char)iVar24;
          iVar13 = *(int *)(uVar15 + 0x44);
          *(undefined4 *)(uVar15 + 0x60) = 0x3a;
          uVar11 = uRam0c55d664;
          iVar14 = iRam0c55d608;
          *(int *)(uVar19 + uVar3 + 0x36) = iVar24;
          *(char *)(iVar13 + 0x45) = (char)sVar4;
          *(char *)(uVar15 + 9) = (char)uVar11;
          *(int *)(iVar13 + 0x88) = iVar17;
          sVar4 = *(short *)(uVar19 + iVar14);
          iVar18 = iVar17 * iRam0c55d658;
          *(undefined4 *)(iVar14 + 0x24) = *(undefined4 *)(sVar4 + 0x44);
          *(uint *)(uVar19 + 0x14) = uVar19;
          *(char *)(iVar14 + 0x15) = (char)sVar4;
          *(int *)(sVar4 + 0x14) = iVar17;
          *(uint *)(uVar19 + 0x14) = uVar19;
          uVar15 = (uint)*(ushort *)(iVar14 * 2);
          uVar19 = (uint)(*(ushort *)(iVar14 * 2) >> 9);
          uVar7 = (undefined1)iVar18;
          uRam0000006a = uVar19;
          *(undefined1 *)(iVar17 + 0x19) = uVar7;
          iVar13 = *(int *)(uVar15 + 0x44);
          iVar16 = iVar13 + 0x5b;
          *(undefined4 *)(uVar15 + 0x60) = 0x3a;
          *(int *)(uVar15 + 0x14) = iVar17;
          *(uint *)(uVar19 + 0x14) = uVar19;
          uVar10 = uRam00000074;
          uVar15 = (uint)uRam00000074;
          pbVar20 = (byte *)(uint)(uRam00000074 >> 9);
          *(undefined4 *)((uint)*(byte *)(uVar19 + uVar15) + iVar16) = 10;
          uVar11 = *(undefined4 *)(uVar15 + 4);
          uVar3 = *(ushort *)(iVar18 + 0x3a);
          puVar12 = (undefined1 *)(uint)uVar3;
          iRam0000007e = iVar16;
          *(undefined4 *)(uVar15 + 0x40) = 0x3a;
          iVar14 = *(int *)(uVar15 + 0x40);
          uVar19 = (uint)(uVar10 >> 9);
          uVar8 = (undefined1)uVar3;
          *puVar12 = uVar8;
          *(uint *)(iVar14 + 0x14) = uVar19;
          *(uint *)(pbVar20 + 100) = uVar19;
          *(undefined1 *)(iVar14 + 9) = uVar7;
          *(undefined4 *)(pbVar20 + 0x54) = uVar11;
          bRam0000004e = (byte)(uVar10 >> 8);
          bVar1 = bRam0000004e >> 1;
          *(byte *)(iVar14 + 0xd) = bVar1;
          *(undefined1 *)(iVar14 + 9) = uVar7;
          uVar11 = *(undefined4 *)(uVar19 + 4);
          uVar15 = (uint)*pbVar20;
          *(undefined4 *)(iVar14 + 0x70) = uVar11;
          puVar12[0x15] = 0x23;
          *(short *)(pbVar20 + 0x23) = (short)(uVar15 + 5);
          iVar14 = (int)*(short *)(uVar19 + 0x73);
          *(uint *)(puVar12 + 0x14) = uVar15 + 5;
          *(int *)(pbVar20 + 0x34) = iVar14;
          iVar17 = *(int *)(iVar14 + 0x40);
          *(undefined4 *)(uVar15 + 0x19) = uVar11;
          *(byte *)(iVar17 + 0x11) = bVar1;
          *(undefined1 *)(iVar14 + 0x10) = uVar8;
          *(undefined4 *)(uVar15 + 0x59) = 0x23;
          iVar14 = -(int)pbVar20;
          *(char *)(iVar14 + 0x11) = (char)iVar16;
          iRam00000083 = iVar13 + -0x18;
          *(undefined4 *)(iVar13 + 0x3c) = 0x23;
          pbVar20[0x11] = (byte)iVar14;
          *(undefined4 *)(iVar14 + 0x44) = 0x23;
          *(undefined2 *)((int)pbVar20 * -2) = 0x6f;
          sVar4 = *(short *)(iVar14 + 0x73);
          iVar14 = (int)sVar4;
          *(int *)(pbVar20 + 0x34) = iVar14;
          bRam0000004e = bRam0000004e >> 1;
          *(byte *)(iVar14 + 9) = bRam0000004e;
          uRam00000035 = (undefined1)sVar4;
          iRam00000088._0_3_ = CONCAT12(0x23,(undefined2)iRam00000088);
          *(short *)(pbVar20 + 0x23) = (short)(iVar13 + -0x18);
          *(int *)(pbVar20 + 0x54) = (int)*(short *)(iVar14 + 0x73);
          bVar1 = (byte)(iVar13 + -0x18);
          pbVar20[0x19] = bVar1;
          iVar13 = *(int *)(pbVar20 + 0x74);
          *(undefined1 *)(iVar13 + 0xc) = 0x74;
          *(undefined1 *)(iVar13 + 0x11) = 0x3d;
          iVar14 = iRam00000037;
          *(undefined1 *)(iVar13 + 9) = 0x3d;
          *(byte **)(pbVar20 + 0x14) = pbVar20;
          *(undefined1 *)(iVar13 + 0xc) = 0;
          *(byte *)(iVar14 + 0xc) = bVar1;
          *(undefined1 *)(iVar13 + 0x11) = 0;
          *(undefined2 *)(iVar13 * 2) = 0x74;
          sVar4 = *(short *)(iVar13 + 0x73);
          iVar13 = (int)sVar4;
          *(int *)(pbVar20 + 0x54) = iVar13;
          pbVar20[0x19] = bVar1;
          uRam00000052 = (undefined1)sVar4;
          *(undefined4 *)(iVar13 + 0x60) = 0x74;
          uVar11 = *(undefined4 *)(pbVar20 + iRam0c55d760);
          iVar14 = *(int *)(pbVar20 + iRam0c55d760);
          uVar15 = uRam0c55d75c >> 9;
          *(short *)(iVar13 * 2) = (short)uVar15;
          *(uint *)(iVar13 + 0x30) = uVar15;
          iVar16 = *(int *)(iVar13 + 0x14);
          *(char *)(iVar13 + 0x15) = (char)uRam00000064;
          *(int *)(iVar16 + 0x14) = iVar14 + -0x73;
          iRam00000054 = *(int *)(iVar16 + 0x14);
          *(uint *)(iRam00000054 + 0x60) = uVar15;
                    /* WARNING: Could not recover jumptable at 0x0c55d67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar11 = (*UNRECOVERED_JUMPTABLE)
                             (uVar15,*(undefined4 *)(iRam00000054 + 0x14),
                              *(undefined4 *)(iRam00000054 + 0x14),uVar11);
          return uVar11;
        }
      }
    }
  }
LAB_0c4dd266:
  if (uStack_14 != 0) {
    (*(code *)param_2[5])(uStack_14);
  }
  if (pcStack_c != (char *)0x0) {
    param_2[2] = (int)pcStack_c - *param_2;
  }
  return 0;
}


