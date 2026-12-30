// FUN_0c4dd004 @ 0xc4dd004  (thumb)

undefined4 FUN_0c4dd004(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  ushort uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 *unaff_r4;
  int iVar15;
  int unaff_r5;
  int iVar16;
  int unaff_r6;
  uint uVar17;
  byte *pbVar18;
  undefined1 unaff_r7;
  int iVar19;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar20;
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
      uVar20 = (*(code *)param_2[4])(pcStack_10 + (-iStack_18 - (param_2[2] + *param_2)) + 1);
      uStack_14 = (uint)uVar20;
      if (uStack_14 != 0) {
        while( true ) {
          while( true ) {
            iVar12 = (int)((ulonglong)uVar20 >> 0x20);
            pcStack_24 = (char *)uVar20;
            if (pcStack_10 <= pcStack_c) {
              *pcStack_24 = '\0';
              *(undefined4 *)(param_1 + 0xc) = 0x10;
              *(uint *)(param_1 + 0x10) = uStack_14;
              param_2[2] = (int)pcStack_10 - *param_2;
              param_2[2] = param_2[2] + 1;
              return 1;
            }
            if (*pcStack_c == '\\') break;
            uVar20 = CONCAT44(pcStack_24 + 1,pcStack_24 + 1);
            *pcStack_24 = *pcStack_c;
            pcStack_c = pcStack_c + 1;
          }
          if (((int)pcStack_10 - (int)pcStack_c < 1) ||
             (uVar13 = (uint)(byte)pcStack_c[1], 0x75 < uVar13)) goto LAB_0c4dd266;
          if (0x5b < uVar13) break;
          if ((uVar13 != 0x22) && (uVar13 != 0x2f)) goto LAB_0c4dd266;
          uVar20 = CONCAT44(iVar12,pcStack_24 + 1);
          *pcStack_24 = pcStack_c[1];
          pcStack_c = pcStack_c + 2;
        }
        iVar14 = uVar13 - 0x5c;
        iVar15 = unaff_r6;
        switch(iVar14) {
        case 6:
          unaff_r5 = 0x32494d42;
          *(int *)(unaff_r4 + 0x34) = iVar12;
          *(int *)(unaff_r4 + 0x54) = iVar14;
        case 10:
          uStack_14 = *(uint *)(unaff_r6 + 0x74);
          iVar14 = *(int *)(unaff_r6 + 0x14);
          unaff_r4 = *(undefined1 **)(unaff_r6 + 0x14);
          *(int *)(unaff_r6 + 0x54) = unaff_r6;
        case 0x12:
          *(uint *)(unaff_r4 + 0x40) = uStack_14;
          unaff_r4[0x11] = (char)((ulonglong)uVar20 >> 0x20);
          unaff_r6 = unaff_r6 + -0x2d;
          uStack_14 = 0x3a;
          *(int *)(unaff_r4 + 0x60) = unaff_r5;
        case 0x16:
          *(uint *)(unaff_r4 + 0x70) = uStack_14;
          iVar14 = -iVar14;
          iVar12 = 0x73206363;
          uStack_14 = (uint)(byte)unaff_r4[unaff_r6];
        case 0x18:
          *(uint *)(unaff_r4 + 0x10) = uStack_14;
          *(int *)(unaff_r4 + 0x34) = iVar14;
          unaff_r5 = *(int *)(unaff_r4 + 0x44);
          *unaff_r4 = unaff_r4[4];
          *(undefined1 *)(unaff_r5 + 0xd) = unaff_r7;
        case 0:
          *(char *)(unaff_r5 + 0x11) = (char)iVar12;
          *(char *)(unaff_r5 + 0x19) = (char)iVar12;
          *(undefined1 **)(unaff_r4 + 0x14) = unaff_r4;
          *(undefined1 **)(unaff_r6 + 0x14) = unaff_r4;
          iVar15 = unaff_r6;
        case 0x19:
          *(int *)(unaff_r4 + 0x34) = iVar12;
          *(int *)(unaff_r4 + 0x54) = iVar14;
          iVar14 = *(int *)(iVar15 + 0x14);
          uVar13 = *(uint *)(iVar15 + 0x14);
          *(int *)(iVar15 + 0x54) = iVar15;
          *(undefined4 *)(uVar13 + 0x40) = *(undefined4 *)(iVar15 + 0x74);
          *(char *)(uVar13 + 0x11) = (char)iVar12;
          unaff_r6 = iVar15 + -0x2d;
          *(undefined4 *)(uVar13 + 0x60) = 0x61207465;
          *(undefined4 *)(uVar13 + 0x70) = 0x3a;
          iVar14 = -iVar14;
          iVar12 = 0x38746e69;
          *(uint *)(uVar13 + 0x10) = (uint)*(byte *)(unaff_r6 + uVar13);
          *(int *)(uVar13 + 0x34) = iVar14;
          *(int *)(uVar13 + 0x74) = *(int *)(uVar13 + 0x44);
          *(undefined1 *)(uVar13 + 0x11) = 0x69;
          *(undefined1 *)(*(int *)(uVar13 + 0x44) + 0x19) = 0x69;
          *(uint *)(uVar13 + 0x14) = uVar13;
          *(uint *)(iVar15 + -0x19) = uVar13;
          unaff_r5 = 0x75282a20;
          *(undefined4 *)(uVar13 + 0x34) = 0x38746e69;
          *(int *)(uVar13 + 0x54) = iVar14;
          uStack_14 = 0x79;
          iRam75282a74 = unaff_r6;
          *(uint *)(uVar13 + 0x14) = uVar13 >> 9;
          unaff_r4 = *(undefined1 **)(iVar15 + -0x19);
          *(int *)(iVar15 + 0x27) = unaff_r6;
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
          unaff_r4[0x11] = (char)iVar12;
          uVar17 = unaff_r6 - 0x2d;
          *(int *)(unaff_r4 + 0x60) = unaff_r5;
          *(undefined4 *)(unaff_r4 + 0x70) = 0x3a;
          iVar14 = -iVar14;
          *(uint *)(unaff_r4 + 0x10) = (uint)(byte)unaff_r4[uVar17];
          *(int *)(unaff_r4 + 0x34) = iVar14;
          *(int *)(unaff_r4 + 0x74) = *(int *)(unaff_r4 + 0x44);
          unaff_r4[0x11] = 0x69;
          *(undefined1 *)(*(int *)(unaff_r4 + 0x44) + 0x19) = 0x69;
          *(undefined1 **)(unaff_r4 + 0x14) = unaff_r4;
          *(undefined1 **)(unaff_r6 + -0x19) = unaff_r4;
          *(int *)(iVar12 + 0x91) = iVar14;
          puRam5f766ecd = unaff_r4;
          *(undefined1 **)(iVar12 + 0x91) = unaff_r4;
          *(char *)(unaff_r6 + -0x1c) = (char)iVar14;
          uVar13 = uVar17 >> 9;
          iVar12 = *(int *)(unaff_r4 + 0x54);
          *(uint *)(uVar13 + 0x34) = (uint)unaff_r4 >> 9;
          *(char *)(unaff_r6 + -0x24) = (char)unaff_r4;
          uVar7 = (undefined1)uRam4e2073ad;
          *(undefined4 *)(unaff_r4 + 0x30) = 0x8f;
          uRam4e2073ad = 0x4e207369;
          *(undefined4 *)(unaff_r4 + 0x10) = 0x8f;
          *(int *)(unaff_r6 + 0x47) = iVar12 + 0x69;
          bVar1 = unaff_r4[uVar17];
          unaff_r4[0xc] = bVar1;
          unaff_r4[0x11] = 0x3a;
          *(uint *)(unaff_r4 + 0x60) = (uint)bVar1;
          *(undefined4 *)(unaff_r4 + 0x14) = 0x3a;
          *(char *)(unaff_r6 + -0x18) = (char)unaff_r4;
          *(undefined4 *)(unaff_r6 + 0x27) = 0x5f756d9b;
          *(uint *)(unaff_r4 + 0x60) = (uint)bVar1;
          *(undefined4 *)(unaff_r4 + 0x40) = 0x3a;
          bVar1 = unaff_r4[uVar17];
          unaff_r4[0xc] = bVar1;
          unaff_r4[0x11] = 0x3a;
          *(uint *)(unaff_r4 + 0x10) = (uint)bVar1;
          *(uint *)(unaff_r4 + 0x34) = uVar13;
          unaff_r4[0xc] = bVar1;
          *(uint *)(unaff_r4 + 0x14) = uVar13;
          puRam0000008e = unaff_r4;
          *(uint *)(unaff_r4 + 0x60) = (uint)bVar1;
          *(undefined4 *)(unaff_r4 + 0x40) = 0x3a;
          unaff_r4[8] = unaff_r4[uVar17];
          *(undefined4 *)(unaff_r4 + 0x74) = 0x3a;
          *(uint *)(unaff_r6 + -0x19) = uVar17;
          *(undefined4 *)(unaff_r4 + 0x40) = 0x3a;
          iVar12 = *(int *)(unaff_r6 + -0x19);
          *(char *)(iVar12 + 0x11) = (char)uVar17;
          unaff_r4[9] = 0x70;
          *(int *)(unaff_r4 + 0x40) = iVar12;
          uVar10 = *(undefined4 *)(unaff_r4 + 0x10);
          *(char *)(iVar12 + 0x11) = (char)uVar17;
          unaff_r4[9] = (char)iVar12;
          *(uint *)(unaff_r6 + -0x19) = uVar17;
          iVar14 = *(int *)(unaff_r4 + 0x40);
          *(char *)(iVar14 + 0x14) = (char)uVar10;
          iVar12 = *(int *)(iVar14 + 100);
          *(undefined1 *)(uVar13 + 0x11) = uVar7;
          *(int *)(iVar14 + 0x10) = iVar12;
          *(undefined4 *)(unaff_r6 + 0x47) = 0x203a6536;
          cVar6 = (char)unaff_r6 + '\x05';
          iVar19 = *(int *)(uVar13 + 0x14);
          uRam0000004f = 0x3a;
          cRam00000053 = cVar6;
          *(char *)(uVar13 + 9) = (char)iVar19;
          *(undefined4 *)(((uint)unaff_r4 >> 9) + 0x61) = 0x3a;
          iVar16 = *(int *)(unaff_r6 + 0x69);
          iVar15 = *(int *)(iVar16 + 0x74);
          iVar14 = *(int *)(iVar15 + 0x34);
          *(char *)(iVar14 + 9) = (char)iVar19;
          *(int *)(iVar15 + 0x74) = iVar16;
          *(undefined1 *)(iVar19 + 0xc) = 0x36;
          *(char *)(iVar12 * iVar12 + iVar16) = cVar6;
          *(int *)(unaff_r6 + 0xae) = iVar19;
          uVar13 = uRam726174a7;
          sVar3 = *(short *)(unaff_r6 + 0x72617458);
          iVar16 = (int)sVar3;
          sVar4 = *(short *)(iVar16 + 0x72617453);
          iVar15 = (int)sVar4;
          *(int *)(iVar16 + 0x54) = iVar14;
          sVar5 = *(short *)(iVar16 + iVar15);
          *(uint *)(sVar5 + 0x34) = uVar13;
          *(int *)(sVar5 + 0x54) = iVar14;
          *(char *)(*(short *)(iVar15 * 2) + 0xd) = (char)sVar3;
          iRam207465f9 = iVar12 * iVar12 + -0x3e;
          *(char *)(iVar15 + 0xd) = (char)uVar13;
          uVar17 = uVar13 >> 9;
          *(undefined1 *)(iVar15 + 0x19) = 0xa5;
          iRam2074664e = *(int *)(iVar14 + 0x14);
          uVar7 = (undefined1)sVar4;
          *(undefined1 *)(iVar15 + 0x15) = uVar7;
          *(char *)(iVar14 + 0xd) = (char)iRam2074664e;
          *(undefined1 *)(uVar17 + 0x5e) = uVar7;
          *(int *)(iVar14 + 0x14) = iRam2074664e;
          *(int *)(uVar17 + 0x81) = iVar14;
          *(int *)(iVar14 + 100) = iRam2074664e;
          uRam207465ba = (undefined1)(uVar13 * uVar13);
          iVar12 = *(int *)(uVar17 + 0xb1);
          bVar1 = *(byte *)(uVar17 + 0x52);
          *(char *)(iRam2074664e + 0xc) = (char)iRam207465f9;
          *(undefined1 *)(uVar13 * uVar13 + iVar12) = 0xa5;
          sVar3 = sRam7fe8caf8;
          iVar12 = iRam5f7465a7;
          iVar19 = (int)sRam7fe8caf8;
          *(uint *)(iVar19 + 0x54) = (uint)bVar1;
          iVar14 = (int)*(short *)(iVar19 + *(short *)(iVar19 + 0x5f746553));
          uVar17 = (uint)*(byte *)(iVar14 + 5);
          uVar10 = *(undefined4 *)(iVar19 + 0x74);
          *(uint *)(bVar1 + 100) = uVar17;
          *(undefined4 *)(iVar19 + 0x54) = uVar10;
          cVar6 = (char)iVar12;
          *(char *)(iVar19 + 0x15) = cVar6;
          iVar15 = *(int *)(iVar14 + 100);
          bRam8ecaba85 = *(byte *)(iVar14 + 5);
          uRam8ecabac8 = (uint)bRam8ecaba85;
          *(char *)(uVar17 + 0xc) = (char)uVar10;
          *(char *)(iVar12 + iVar15) = (char)sVar3;
          *(uint *)(iVar19 + 0xa9) = uVar17;
          uRam200a6659 = 0x63746142;
          *(uint *)(iVar19 + 0x86) = uRam8ecabac8;
          *(undefined4 *)(iVar19 + 0x86) = 0x646968d0;
          *(char *)(iVar19 + 0x4b) = cVar6 + '4';
          iVar12 = iRam64696914;
          uVar13 = (uint)*(byte *)(iVar19 + 0x37);
          *(undefined4 *)(iVar19 + 0x86) = 0x3a;
          *(undefined4 *)(uVar13 + 0x40) = 0x200a6625;
          *(char *)(uVar13 + 9) = (char)(iVar19 + 0x32U);
          *(undefined1 *)(uVar13 + 5) = 0x25;
          *(undefined4 *)(uVar13 + 0x60) = 0x200a6625;
          *(uint *)(iVar19 + 0xa2) = uVar17 + 0x30;
          *(uint *)(iVar12 + 0x88) = uRam8ecabac8;
          uRam2f7372d3 = uVar13;
          *(undefined1 *)(uVar13 + 0x10) = 0x5d;
          *(undefined1 *)(uVar13 + 0xd) = 0x6f;
          *(byte *)(iVar19 + 0x43) = bRam8ecaba85;
          *(undefined1 *)(uVar13 + 9) = 0x68;
          uRam0000007d = 0x6f;
          iVar14 = iVar19 + 100;
          iVar15 = uVar17 + 0x60;
          bVar1 = *(byte *)((iVar19 + 0x32U >> 9) + 0x2f73726f);
          *(ushort *)((uVar13 + 0x4d) * 2) = (ushort)bVar1;
          *(char *)(uVar13 + 0x8ecaba8d) = (char)iVar14;
          uVar7 = (undefined1)*(undefined4 *)(uVar13 + 0x91);
          *(undefined1 *)(uVar13 + 0x5a) = uVar7;
          *(undefined1 *)(uVar13 + 0x59) = uVar7;
          *(int *)(iVar14 + bVar1 + 0x36) = iVar15;
          *(undefined1 *)(uVar13 + 0x56) = 0x65;
          sVar3 = sRam746142e8;
          iVar12 = iRam74614288;
          iVar16 = (int)sRam746142e8;
          iRam00000088 = iVar16;
          *(undefined1 *)(iRam74614288 + 0x19) = 0x74;
          *(undefined4 *)(iVar19 + 0xb8) = 0x74614274;
          iRam746142a4 = iVar14;
          *(char *)(iVar16 + 0x19) = (char)iVar15;
          *(undefined4 *)(iVar12 + 0x60) = 0x74614274;
          *(int *)(iVar12 + 0x14) = iVar16;
          *(int *)(iVar19 + 0x78) = iVar14;
          uVar13 = (uint)uRame8c284e8;
          uVar17 = (uint)(uRame8c284e8 >> 9);
          uVar2 = *(ushort *)(uVar13 + 10);
          *(char *)(iVar16 + 0x19) = (char)iVar15;
          iVar12 = *(int *)(uVar13 + 0x44);
          *(undefined4 *)(uVar13 + 0x60) = 0x3a;
          *(int *)(uVar17 + uVar2 + 0x36) = iVar15;
          *(char *)(iVar12 + 0x45) = (char)sVar3;
          *(undefined1 *)(uVar13 + 9) = 0x6f;
          *(int *)(iVar12 + 0x88) = iVar16;
          sVar3 = *(short *)(uVar17 + 0x746e695f);
          uRam746e6983 = *(undefined4 *)(sVar3 + 0x44);
          *(uint *)(uVar17 + 0x14) = uVar17;
          uRam746e6974 = (undefined1)sVar3;
          *(int *)(sVar3 + 0x14) = iVar16;
          *(uint *)(uVar17 + 0x14) = uVar17;
          uVar13 = (uint)uRame8dcd2be;
          uVar17 = (uint)(uRame8dcd2be >> 9);
          uVar7 = (undefined1)(iVar16 * 0x25000a78);
          uRam0000006a = uVar17;
          *(undefined1 *)(iVar16 + 0x19) = uVar7;
          iVar14 = *(int *)(uVar13 + 0x44);
          iVar15 = iVar14 + 0x5b;
          *(undefined4 *)(uVar13 + 0x60) = 0x3a;
          *(int *)(uVar13 + 0x14) = iVar16;
          *(uint *)(uVar17 + 0x14) = uVar17;
          uVar9 = uRam00000074;
          uVar13 = (uint)uRam00000074;
          pbVar18 = (byte *)(uint)(uRam00000074 >> 9);
          *(undefined4 *)((uint)*(byte *)(uVar17 + uVar13) + iVar15) = 10;
          uVar10 = *(undefined4 *)(uVar13 + 4);
          uVar2 = *(ushort *)(iVar16 * 0x25000a78 + 0x3a);
          puVar11 = (undefined1 *)(uint)uVar2;
          iRam0000007e = iVar15;
          *(undefined4 *)(uVar13 + 0x40) = 0x3a;
          iVar12 = *(int *)(uVar13 + 0x40);
          uVar17 = (uint)(uVar9 >> 9);
          uVar8 = (undefined1)uVar2;
          *puVar11 = uVar8;
          *(uint *)(iVar12 + 0x14) = uVar17;
          *(uint *)(pbVar18 + 100) = uVar17;
          *(undefined1 *)(iVar12 + 9) = uVar7;
          *(undefined4 *)(pbVar18 + 0x54) = uVar10;
          bRam0000004e = (byte)(uVar9 >> 8);
          bVar1 = bRam0000004e >> 1;
          *(byte *)(iVar12 + 0xd) = bVar1;
          *(undefined1 *)(iVar12 + 9) = uVar7;
          uVar10 = *(undefined4 *)(uVar17 + 4);
          uVar13 = (uint)*pbVar18;
          *(undefined4 *)(iVar12 + 0x70) = uVar10;
          puVar11[0x15] = 0x23;
          *(short *)(pbVar18 + 0x23) = (short)(uVar13 + 5);
          iVar12 = (int)*(short *)(uVar17 + 0x73);
          *(uint *)(puVar11 + 0x14) = uVar13 + 5;
          *(int *)(pbVar18 + 0x34) = iVar12;
          iVar16 = *(int *)(iVar12 + 0x40);
          *(undefined4 *)(uVar13 + 0x19) = uVar10;
          *(byte *)(iVar16 + 0x11) = bVar1;
          *(undefined1 *)(iVar12 + 0x10) = uVar8;
          *(undefined4 *)(uVar13 + 0x59) = 0x23;
          iVar12 = -(int)pbVar18;
          *(char *)(iVar12 + 0x11) = (char)iVar15;
          iRam00000083 = iVar14 + -0x18;
          *(undefined4 *)(iVar14 + 0x3c) = 0x23;
          pbVar18[0x11] = (byte)iVar12;
          *(undefined4 *)(iVar12 + 0x44) = 0x23;
          *(undefined2 *)((int)pbVar18 * -2) = 0x6f;
          sVar3 = *(short *)(iVar12 + 0x73);
          iVar12 = (int)sVar3;
          *(int *)(pbVar18 + 0x34) = iVar12;
          bRam0000004e = bRam0000004e >> 1;
          *(byte *)(iVar12 + 9) = bRam0000004e;
          uRam00000035 = (undefined1)sVar3;
          iRam00000088._0_3_ = CONCAT12(0x23,(undefined2)iRam00000088);
          *(short *)(pbVar18 + 0x23) = (short)(iVar14 + -0x18);
          *(int *)(pbVar18 + 0x54) = (int)*(short *)(iVar12 + 0x73);
          bVar1 = (byte)(iVar14 + -0x18);
          pbVar18[0x19] = bVar1;
          iVar14 = *(int *)(pbVar18 + 0x74);
          *(undefined1 *)(iVar14 + 0xc) = 0x74;
          *(undefined1 *)(iVar14 + 0x11) = 0x3d;
          iVar12 = iRam00000037;
          *(undefined1 *)(iVar14 + 9) = 0x3d;
          *(byte **)(pbVar18 + 0x14) = pbVar18;
          *(undefined1 *)(iVar14 + 0xc) = 0;
          *(byte *)(iVar12 + 0xc) = bVar1;
          *(undefined1 *)(iVar14 + 0x11) = 0;
          *(undefined2 *)(iVar14 * 2) = 0x74;
          sVar3 = *(short *)(iVar14 + 0x73);
          iVar14 = (int)sVar3;
          *(int *)(pbVar18 + 0x54) = iVar14;
          pbVar18[0x19] = bVar1;
          uRam00000052 = (undefined1)sVar3;
          *(undefined4 *)(iVar14 + 0x60) = 0x74;
          uVar10 = *(undefined4 *)(pbVar18 + 0x416f6e36);
          iVar12 = *(int *)(pbVar18 + 0x416f6e36);
          *(undefined2 *)(iVar14 * 2) = 0x18bb;
          *(undefined4 *)(iVar14 + 0x30) = 0x1718bb;
          iVar15 = *(int *)(iVar14 + 0x14);
          *(char *)(iVar14 + 0x15) = (char)uRam00000064;
          *(int *)(iVar15 + 0x14) = iVar12 + -0x73;
          iRam00000054 = *(int *)(iVar15 + 0x14);
          *(undefined4 *)(iRam00000054 + 0x60) = 0x1718bb;
                    /* WARNING: Could not recover jumptable at 0x0c55d67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar10 = (*UNRECOVERED_JUMPTABLE)
                             (0x1718bb,*(undefined4 *)(iRam00000054 + 0x14),
                              *(undefined4 *)(iRam00000054 + 0x14),uVar10);
          return uVar10;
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


