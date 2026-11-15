/* animationFillMode @ 0xc9cf06c */

int animationFillMode(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  code cVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  code cVar11;
  undefined4 uVar12;
  code *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  char cVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  code *unaff_r4;
  int iVar22;
  int iVar23;
  code *unaff_r5;
  int iVar24;
  int unaff_r6;
  int iVar25;
  int *unaff_r7;
  undefined4 uVar26;
  code *UNRECOVERED_JUMPTABLE_02;
  code *UNRECOVERED_JUMPTABLE_01;
  code *UNRECOVERED_JUMPTABLE_00;
  bool bVar27;
  float fVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  
  uVar30 = (*unaff_r4)();
  unaff_r7[8] = unaff_r7[8] + 1;
LAB_0c9cf090:
  do {
    while( true ) {
      while( true ) {
        uVar12 = (undefined4)uVar30;
        if (*(char *)unaff_r7[8] == '\0') {
          if ((uint)unaff_r7[0x1f] < (uint)unaff_r7[9]) {
            iVar16 = unaff_r7[0x1f];
          }
          else {
            iVar16 = unaff_r7[9] + -1;
          }
          (*(code *)unaff_r7[0xb])(0,unaff_r7[10],iVar16,unaff_r7[9]);
          return unaff_r7[0x1f];
        }
        if (*(char *)unaff_r7[8] == '%') break;
        uVar1 = *(undefined1 *)unaff_r7[8];
        iVar16 = unaff_r7[0x1f];
        unaff_r7[0x1f] = iVar16 + 1;
        unaff_r4 = (code *)unaff_r7[0xb];
        uVar30 = (*unaff_r4)(uVar1,unaff_r7[10],iVar16,unaff_r7[9]);
        unaff_r7[8] = unaff_r7[8] + 1;
      }
      unaff_r7[8] = unaff_r7[8] + 1;
      if (*(char *)unaff_r7[8] != '%') break;
      uVar1 = *(undefined1 *)unaff_r7[8];
      iVar16 = unaff_r7[0x1f];
      unaff_r7[0x1f] = iVar16 + 1;
      unaff_r4 = (code *)unaff_r7[0xb];
      uVar30 = (*unaff_r4)(uVar1,unaff_r7[10],iVar16,unaff_r7[9]);
      unaff_r7[8] = unaff_r7[8] + 1;
    }
    unaff_r7[0x23] = 0;
    do {
      iVar16 = *(byte *)unaff_r7[8] - 0x20;
      cVar8 = SUB41(unaff_r7,0);
      uVar1 = (undefined1)unaff_r6;
      uVar14 = 0xc9ce5d0;
      cVar11 = SUB41(UNRECOVERED_JUMPTABLE_01,0);
      switch(iVar16) {
      case 0x10:
        unaff_r5[0xd] = cVar8;
        *(code **)(unaff_r4 + 0x44) = unaff_r5;
        unaff_r4[0x10] = SUB81(uVar30,0);
        unaff_r5 = *(code **)(unaff_r4 + 0x54);
        *(undefined4 *)(unaff_r6 + 0x14) = 0xc9ce5d0;
        uVar14 = (uint)*(byte *)(unaff_r6 + 5);
        *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r6 + 0x74);
        uVar30 = CONCAT44(*(undefined4 *)(unaff_r5 + 0x44),0x65);
      case 0xd:
        unaff_r4[0xc] = SUB41(unaff_r5,0);
        *(code *)((int)((ulonglong)uVar30 >> 0x20) + 1) = cVar8;
        *(undefined4 *)(unaff_r4 + 0x44) = *(undefined4 *)(unaff_r4 + 100);
        unaff_r4[0x10] = SUB81(uVar30,0);
        unaff_r5 = *(code **)(unaff_r4 + 0x54);
        *(uint *)(unaff_r6 + 0x14) = uVar14;
        *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r6 + 0x74);
      case 0xb:
        unaff_r4[0xc] = SUB41(unaff_r5,0);
        *(undefined4 *)(unaff_r4 + 0x50) = 0x65;
        *(undefined1 *)((int)unaff_r7 + 0x11) = 0x65;
        unaff_r5 = *(code **)(unaff_r4 + 100);
        iVar16 = *(int *)(unaff_r6 + 0x14);
        unaff_r7 = *(int **)(unaff_r5 + 100);
        uVar12 = *(undefined4 *)(unaff_r4 + 0x50);
        unaff_r4[9] = cVar11;
      case 0:
        *(int *)(unaff_r5 + 0x54) = iVar16;
        uVar21 = uRam0ca8e694;
        uVar20 = *(undefined4 *)(unaff_r4 + 0x74);
        unaff_r5[1] = SUB41(unaff_r5,0);
        *(undefined4 *)(unaff_r6 + 0x54) = uVar21;
        *(char *)(unaff_r6 + 0xd) = (char)uVar20;
        *(code **)(unaff_r4 + 0x44) = unaff_r5;
        unaff_r4[0x10] = SUB41(uVar12,0);
        unaff_r5[0x15] = SUB41(uVar12,0);
        *(code **)(unaff_r5 + 0x24) = unaff_r5;
      case 3:
        *(int *)(unaff_r5 + 0x14) = unaff_r6;
        *(code **)(unaff_r5 + 0x14) = unaff_r5;
        *(int **)(unaff_r4 + 0x54) = unaff_r7;
        *(code **)(unaff_r5 + 0x54) = unaff_r4;
        *(int *)(unaff_r5 + 0x74) = unaff_r6;
        unaff_r4 = *(code **)(unaff_r6 + 4);
        uVar12 = 0x2c;
      case 1:
      case 2:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xc:
      case 0xe:
      case 0xf:
        *(undefined4 *)(unaff_r4 + 0x50) = uVar12;
        *(char *)((int)unaff_r7 + 0x11) = (char)uVar12;
        iVar16 = *(int *)(unaff_r4 + 100);
        uVar21 = *(undefined4 *)(unaff_r6 + 0x14);
        iVar15 = *(int *)(iVar16 + 100);
        uVar12 = *(undefined4 *)(unaff_r4 + 0x50);
        unaff_r4[9] = cVar11;
        *(undefined4 *)(iVar16 + 0x54) = uVar21;
        cVar8 = SUB41(uVar12,0);
        *unaff_r4 = cVar8;
        unaff_r4[0x11] = SUB41(iVar16,0);
        *(code **)(unaff_r6 + 0x54) = unaff_r4;
        unaff_r4[0x10] = cVar8;
        *(code *)(iVar16 + 0x15) = cVar8;
        *(int *)(iVar16 + 0x24) = iVar16;
        *(int *)(iVar16 + 0x14) = unaff_r6;
        *(int *)(iVar16 + 0x14) = iVar16;
        *(int *)(unaff_r4 + 0x54) = iVar15;
        *(code **)(iVar16 + 0x54) = unaff_r4;
        *(int *)(iVar16 + 0x74) = unaff_r6;
        iVar22 = *(int *)(unaff_r6 + 4);
        *(undefined4 *)(iVar22 + 0x50) = 0x2c;
        *(undefined1 *)(iVar15 + 0x11) = 0x2c;
        iVar15 = *(int *)(iVar22 + 100);
        uVar12 = *(undefined4 *)(unaff_r6 + 0x14);
        iVar16 = *(int *)(iVar22 + 0x50);
        *(code *)(iVar22 + 9) = cVar11;
        *(undefined4 *)(iVar15 + 0x54) = uVar12;
        *(short *)(iVar22 + iVar16) = (short)iVar16;
        *(char *)(iVar22 + 0x10) = (char)iVar16;
        *(char *)(iVar15 + 0x15) = (char)iVar16;
        *(int *)(iVar15 + 0x24) = iVar15;
        *(int *)(iVar15 + 0x14) = unaff_r6;
        *(int *)(iVar15 + 0x14) = iVar15;
        *(int *)(iVar22 + 0x54) = -iVar16;
        *(int *)(iVar15 + 0x54) = iVar22;
        *(int *)(iVar15 + 0x74) = unaff_r6;
        iVar23 = *(int *)(unaff_r6 + 4);
        iVar22 = *(int *)(UNRECOVERED_JUMPTABLE_01 + -0xe);
        *(code **)(unaff_r6 + 0x54) = UNRECOVERED_JUMPTABLE_01 + -0x72;
        iVar15 = *(int *)(iVar23 + 0x74);
        *(int *)(iVar23 + 0x44) = iVar22;
        *(undefined4 *)(iVar23 + 0x30) = 0x2c;
        unaff_r7 = *(int **)(iVar22 + 0x54);
        iVar16 = *(int *)(unaff_r6 + 0x74);
        *(int *)(iVar22 + 0x54) = unaff_r6;
        *(undefined1 *)(iVar22 + 0x11) = uVar1;
        *(char *)(iVar16 + 0xd) = (char)iVar23;
        *(undefined4 *)(iVar23 + 0x40) = 0x20;
        *(undefined4 *)(iVar23 + 0x10) = 100;
        *(char *)(unaff_r6 + 0xd) = (char)iVar15;
        iVar22 = *(int *)(*(int *)(unaff_r6 + 0x54) + 100);
        uRam00000070 = uVar1;
        *(int *)(iVar23 + 0x54) = *(int *)(unaff_r6 + 0x54);
        iVar16 = iRam0ca8e850;
        *(undefined4 *)(iRam0ca8e850 + 0x14) = 0x53;
        *(int *)(iVar16 + 0x44) = unaff_r6;
        *(int *)(iVar16 + 0x54) = iVar23;
        iVar24 = unaff_r6 * 2;
        *(int **)(iVar15 * iVar22 + 0x24) = unaff_r7;
        *(int *)(unaff_r6 + 0x14) = iVar23;
        iVar16 = *(int *)(iVar24 + 100);
        *(int *)(iVar23 + 0x44) = iVar24;
        *(short *)(iVar16 + iVar24) = (short)iVar24;
        uRam000000b2 = *(undefined4 *)(iVar23 + 100);
        iVar16 = *(int *)(iVar23 + 0x44);
        *(char *)(iVar16 + 0x14) = (char)iVar24;
        iVar22 = *(int *)(unaff_r6 * 2 + 100);
        *(char *)(iVar22 + 0x1d) = (char)unaff_r7;
        *(int **)(iVar22 + 0x24) = unaff_r7;
        uVar21 = *(undefined4 *)(iVar16 + 0x74);
        unaff_r4 = *(code **)(iVar22 + 0x74);
        *(char *)(unaff_r6 + 9) = (char)unaff_r4;
        uVar12 = *(undefined4 *)(unaff_r4 + 100);
        *(undefined4 *)(unaff_r6 + 100) = uVar21;
        *(char *)(iVar22 + 9) = (char)unaff_r7;
        uVar29 = CONCAT44(uVar12,0x6d);
        goto code_r0x0ca8e734;
      }
      unaff_r7[0x20] = 0;
    } while (unaff_r7[0x20] != 0);
    unaff_r7[0x22] = 0;
    uVar29 = func_0x0c9cd674(*(undefined1 *)unaff_r7[8]);
    if ((int)uVar29 == 0) {
      uVar29 = uVar29 & 0xffffffff00000000;
      if (*(char *)unaff_r7[8] == '*') {
        return -1;
      }
    }
    else {
      uVar29 = func_0x0c9cd6a2(unaff_r7 + 8);
      unaff_r7[0x22] = (int)uVar29;
    }
    unaff_r7[0x21] = 0;
    if (*(char *)unaff_r7[8] == '.') {
      unaff_r7[0x23] = unaff_r7[0x23] | 0x400;
      unaff_r7[8] = unaff_r7[8] + 1;
      uVar29 = func_0x0c9cd674(*(undefined1 *)unaff_r7[8]);
      if ((int)uVar29 == 0) {
        uVar29 = uVar29 & 0xffffffff00000000;
        if (*(char *)unaff_r7[8] == '*') {
          return -1;
        }
      }
      else {
        uVar29 = func_0x0c9cd6a2(unaff_r7 + 8);
        unaff_r7[0x21] = (int)uVar29;
      }
    }
    iVar22 = (int)(uVar29 >> 0x20);
    cVar11 = SUB81(uVar29,0);
    iVar15 = 0xc9ce73c;
    iVar16 = unaff_r6;
    switch(*(undefined1 *)unaff_r7[8]) {
    case 0x6a:
      *(char *)(unaff_r6 + 9) = (char)unaff_r4;
      uVar12 = *(undefined4 *)(unaff_r4 + 100);
      uVar29 = CONCAT44(uVar12,0x75);
      unaff_r5 = *(code **)(unaff_r4 + 0x74);
      *(char *)(unaff_r6 + 0xd) = (char)unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x20) = 0x75;
      *(char *)((int)unaff_r7 + 0x11) = (char)uVar12;
    case 0x7a:
      iVar22 = (int)(uVar29 >> 0x20);
      unaff_r4[0xd] = SUB41(unaff_r5,0);
      *(int *)(unaff_r4 + 0x20) = (int)uVar29;
      *(code **)(unaff_r4 + 100) = unaff_r5;
      unaff_r5[9] = cVar8;
      *(code **)(unaff_r5 + 0x14) = unaff_r5;
      iVar15 = *(int *)(unaff_r6 + 0x34);
      unaff_r4[9] = SUB41(unaff_r5,0);
      unaff_r5 = (code *)0x78;
    case 0x69:
    case 0x6b:
    case 0x6d:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
      iVar15 = iVar15 + 0x30;
      uVar12 = *(undefined4 *)((int)unaff_r7 * 2 + 0x74);
      *(char *)(unaff_r6 + 9) = (char)iVar15;
      *(char *)(unaff_r6 + 1) = (char)unaff_r5;
      *(int *)(iVar22 * 2) = iVar15;
                    /* WARNING: Could not recover jumptable at 0x0ca8e7c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar16 = (*UNRECOVERED_JUMPTABLE_02)(0x74,iVar22,iVar15,uVar12);
      return iVar16;
    case 0x6c:
code_r0x0ca8e734:
      *(code **)(unaff_r4 + 0x54) = unaff_r4;
      unaff_r5 = (code *)0x20;
      unaff_r4 = (code *)((int)unaff_r4 * 2);
      iVar22 = *(int *)((int)(uVar29 >> 0x20) + 100);
      uRam0000002d = (undefined1)iVar22;
      *(code **)(unaff_r6 + 0x54) = unaff_r4;
      uRam00000031 = uVar1;
      *unaff_r4 = SUB81(uVar29,0);
      iVar15 = *(int *)(unaff_r6 + 0x74);
      unaff_r4[9] = SUB41(unaff_r7,0);
      unaff_r4[0xd] = (code)0x20;
      unaff_r4[0xc] = SUB81(uVar29,0);
      unaff_r4[5] = (code)0x20;
      *(undefined4 *)(unaff_r6 + 0x54) = 0x20;
      iVar16 = *(int *)(unaff_r4 + 0x74);
      iRam00000054 = unaff_r6;
    case 0x68:
      unaff_r5[1] = SUB41(unaff_r5,0);
      uVar12 = *(undefined4 *)(unaff_r5 + 100);
      iVar23 = *(int *)(unaff_r4 + 100);
      *(int *)(unaff_r4 + 0x40) = iVar23;
      *(undefined4 *)(unaff_r4 + 0x30) = 0x74;
      *(undefined4 *)(iVar23 + 0x54) = uVar12;
      *(int *)(unaff_r4 + 100) = iVar16;
      *(int *)(iVar23 + 0x34) = iVar22;
      *(int *)(iVar23 + 0x54) = iVar22;
      *(char *)(iVar23 + 0x11) = (char)iVar16;
      uVar12 = uRam000000e8;
      *(char *)(iVar16 + 9) = (char)iVar15;
      *(undefined1 *)(iVar16 + 1) = 0x20;
      *(int *)(iVar22 * 2) = iVar15;
                    /* WARNING: Could not recover jumptable at 0x0ca8e78a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar16 = (*UNRECOVERED_JUMPTABLE_02)(0x74,iVar22,iVar15,uVar12);
      return iVar16;
    }
    if (unaff_r7[0x2c] <= unaff_r7[0x1e]) {
      return -1;
    }
    bVar2 = *(byte *)unaff_r7[8];
    if (0x78 < bVar2) {
code_r0x0c9ce8ac:
      uVar14 = (uint)*(byte *)unaff_r7[8];
      if (uVar14 < 0x68) {
        if (0x24 < uVar14) {
          iVar16 = uVar14 - 0x25;
          switch(iVar16) {
          case 0x20:
          case 0x22:
          case 0x40:
          case 0x42:
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(int **)(unaff_r5 + 100) = unaff_r7;
            uVar12 = *(undefined4 *)(unaff_r5 + 0x44);
            uVar21 = *(undefined4 *)(unaff_r4 + 0x74);
            iVar16 = *(int *)(unaff_r5 + 0x74);
            *(char *)(unaff_r6 + 1) = (char)uVar21;
            *(undefined4 *)(iVar16 + 0x34) = uVar12;
            iVar16 = iVar16 * 2;
            uVar12 = *(undefined4 *)(iVar16 + 100);
            *(int *)(unaff_r6 + 0x14) = unaff_r6;
            iVar16 = *(int *)(iVar16 + 0x14);
            iVar22 = *(int *)(iVar16 + 0x54);
            *(undefined4 *)(iVar16 + 0x54) = 0xc9ce910;
            *(int *)(iVar16 + 0x44) = iVar16;
            *(int *)(iVar16 + 0x44) = iVar22;
            *(undefined1 *)(iVar16 + 0xd) = 0x10;
            *(char *)(unaff_r6 + 9) = (char)iVar16;
            *(undefined4 *)(iVar16 + 0x34) = uVar12;
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(int **)(iVar22 + 100) = unaff_r7;
            uVar12 = *(undefined4 *)(iVar22 + 0x44);
            bVar2 = *(byte *)(iVar16 + 1);
            uVar14 = (uint)bVar2;
            *(undefined4 *)(unaff_r6 + 0x54) = 0x43;
            *(char *)(iVar16 + 0x11) = (char)uVar21;
            *(uint *)(iVar16 + 0x44) = uVar14;
            *(byte *)(iVar16 + 0x19) = bVar2;
            *(undefined4 *)(uVar14 + 0x34) = uVar12;
            iVar16 = iRam0ca8ef24;
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(int **)(uVar14 + 100) = unaff_r7;
            *(char *)(iVar16 + 0xd) = (char)*(undefined4 *)(uVar14 + 0x44);
            uVar14 = (uint)*(byte *)(iVar16 + 1);
            *(undefined4 *)(unaff_r6 + 0x54) = 0x65;
            *(char *)(iVar16 + 0x11) = (char)(unaff_r6 << 1);
            *(uint *)(iVar16 + 0x44) = uVar14;
            unaff_r6 = iRam0ca8ee30;
            *(uint *)(iVar16 + 0x44) = uVar14;
            unaff_r4 = *(code **)(uVar14 + 0x74);
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(int **)(uVar14 + 100) = unaff_r7;
            uVar29 = CONCAT44(*(undefined4 *)(uVar14 + 0x44),0x65);
          case 0x3e:
            iVar16 = (int)uVar29;
            unaff_r4[0xd] = SUB81(uVar29 >> 0x20,0);
            iVar15 = *(int *)(unaff_r6 + 100);
            *(undefined4 *)(unaff_r6 + 0x54) = 0xc9ce910;
            iVar22 = *(int *)(unaff_r4 + 0x74);
            uVar12 = *(undefined4 *)(unaff_r4 + 100);
            *(int *)(unaff_r4 + 0x44) = iVar15;
            *unaff_r4 = SUB81(uVar29,0);
            uVar21 = *(undefined4 *)(unaff_r6 + 0x74);
            iVar23 = *(int *)(unaff_r4 + 0x14);
            *(code **)(iVar15 + 0x54) = unaff_r4;
            *(int *)(unaff_r4 + 0x30) = iVar16;
            *(code **)(iVar15 + 0x14) = unaff_r4;
            cVar8 = SUB41(iVar16 * iVar22,0);
            *(code *)(iVar23 + 0xd) = cVar8;
            uVar14 = (uint)(byte)unaff_r4[1];
            *(int *)(iVar23 + 0x54) = iVar16;
            unaff_r4[0x11] = cVar8;
            *(uint *)(unaff_r4 + 0x44) = uVar14;
            iVar22 = iVar16 * iVar16 * iVar22;
            *(int *)(unaff_r4 + iVar16) = iVar16;
            *(short *)(iVar16 + uVar14) = (short)iVar22;
            *(int *)(unaff_r4 + 0x50) = iVar16;
            *(int *)(uVar14 + 0x34) = iVar23;
            *(undefined4 *)(uVar14 + 0x44) = uVar12;
            iVar16 = (int)unaff_r4 << 1;
            *(undefined1 *)(iVar23 + 9) = 0x43;
            *(int *)(uVar14 + 100) = iVar16;
            uVar12 = *(undefined4 *)(uVar14 + 0x44);
            *(code **)(iVar23 + 0x14) = unaff_r4;
            *(char *)(uVar14 + 0x15) = (char)iVar16;
            *(char *)(iVar23 + 0xd) = (char)unaff_r4;
            *(undefined4 *)(uVar14 + 0x44) = uVar12;
            *(undefined1 *)(iVar23 + 9) = 0x65;
            *(int *)(uVar14 + 100) = iVar16;
            iVar15 = (int)unaff_r4 * 2;
            *(undefined1 *)(iVar23 + 9) = 0x43;
            *(int *)(iVar15 + 100) = iVar16;
            uVar12 = *(undefined4 *)(iVar15 + 0x44);
            *(code **)(iVar23 + 0x14) = unaff_r4;
            *(char *)(iVar23 + 0x11) = (char)iVar22;
            cVar8 = SUB41(uVar12,0);
            unaff_r4[9] = cVar8;
            puVar19 = *(undefined1 **)(iVar15 + 0x74);
            *(char *)(iVar15 + 0x15) = (char)iVar15;
            *(char *)(iVar15 + 0x11) = (char)unaff_r4;
            *(code *)(iVar15 + 1) = cVar8;
            *(code **)(iVar15 + 0x54) = unaff_r4;
            *(char *)(iVar15 + 0x1d) = (char)iVar16;
            iVar16 = *(int *)(iVar15 + 100);
            uVar12 = *(undefined4 *)(puVar19 + 0x74);
            puVar19[9] = (char)uVar21;
            *(int *)(puVar19 + 0x34) = iVar15;
            *(short *)(puVar19 + iVar16) = (short)uVar12;
            *puVar19 = 0x74;
            iVar22 = *(int *)(puVar19 + 0x14);
            *(undefined1 **)(iVar15 + 0x54) = puVar19;
            *(undefined1 *)(iVar15 + 0x15) = 0x8c;
            *(undefined4 *)(iVar15 + 100) = 0xffffff8c;
            *(int *)(iVar15 + 0x40) = iVar15;
            puVar19[0x11] = (char)iVar16;
            *(short *)(iVar22 + iVar16) = (short)uVar12;
            *puVar19 = 0x65;
            uVar12 = *(undefined4 *)(iVar22 + 0x74);
            *(undefined1 **)(iVar15 + 0x54) = puVar19;
            puVar19[0x1c] = 0x65;
            *(char *)(iVar15 + 0x11) = (char)iVar16;
            iVar22 = *(int *)(iVar15 + 0x74);
            puVar19[0xc] = 0x68;
            *(int *)(iVar15 + 0x74) = iVar16;
            *(int *)(iVar15 + 0x14) = iVar22;
            *(char *)(iVar22 + 0x15) = (char)puVar19;
            *(undefined4 *)(iVar22 + 0x54) = uVar12;
            iVar16 = *(int *)(iVar16 + 0x74);
            *(undefined4 *)(iVar16 + 0x54) = uVar12;
            *(char *)(iVar15 + 0x1d) = (char)*(undefined4 *)(puVar19 + 100);
            *(short *)(iVar16 + *(int *)(iVar15 + 100)) = (short)*(undefined4 *)(iVar15 + 100);
            *puVar19 = 0x6e;
            uVar12 = *(undefined4 *)(iVar16 + 0x74);
            iVar24 = *(int *)(puVar19 + 0x14);
            *(undefined1 **)(iVar15 + 0x54) = puVar19;
            puVar19[0x10] = 0x6e;
            *(undefined4 *)(iVar15 + 0x14) = 0x6e;
            *(undefined4 *)(iVar15 + 0x14) = 0x74;
            *(undefined4 *)(puVar19 + 0x54) = uVar12;
            iVar23 = *(int *)(puVar19 + 100);
            *(undefined4 *)(puVar19 + 0x50) = 0x73;
            iVar22 = *(int *)(puVar19 + 0x14);
            *(int *)(iVar24 + 0x54) = iVar22;
            iVar22 = iVar22 * 2;
            *(int *)(iVar24 + 0x54) = iVar22;
            uVar12 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar22 + 0x50) = 0x73;
            *(char *)(iVar24 + 9) = (char)uVar12;
            *(undefined1 *)(iVar23 + 9) = 0x92;
            uVar12 = uRam0ca8f080;
            iVar16 = iRam0ca8f03c;
            iVar15 = *(int *)(iVar22 + 0x44);
            uVar21 = *(undefined4 *)(iVar23 + 100);
            *(undefined4 *)(iVar15 + 0x30) = uRam0ca8f080;
            *(undefined4 *)(iVar16 + 0x54) = 0xffffff92;
            *(int *)(iVar15 + 100) = iVar24;
            *(undefined4 *)(iVar16 + 0x34) = uVar21;
            *(undefined4 *)(iVar16 + 0x54) = uVar21;
            *(char *)(iVar16 + 0x11) = (char)iVar24;
            *(int *)(iVar24 + 0x54) = iVar15;
            uVar21 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar15 + 0x50) = uVar12;
            *(char *)(iVar24 + 9) = (char)uVar21;
            *(undefined1 *)(iVar16 + 9) = 0x92;
            iVar22 = iRam0ca8f068;
            iVar15 = *(int *)(iVar15 + 0x44);
            unaff_r6 = iVar24 + -0x2d;
            uVar12 = *(undefined4 *)(*(int *)(iVar16 + 100) + 0x54);
            *(undefined4 *)(iVar15 + 0x74) = uVar12;
            *(char *)(iVar15 + 0x11) = (char)iVar15;
            *(char *)(iVar22 + 0xd) = (char)uVar12;
            *(char *)(iVar15 + 9) = (char)iVar22;
            *(int *)(iVar24 + -0x19) = unaff_r6;
            iVar23 = *(int *)(iVar22 + 0x14);
            *(undefined4 *)(iVar23 + 0x74) = *(undefined4 *)(iVar22 + 0x54);
            uVar1 = (undefined1)iVar23;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            iVar15 = *(int *)(iRam0ca8efdc + 0x54);
            *(int *)(iVar23 + 0x74) = iVar15;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            uVar9 = (undefined1)iVar15;
            *(undefined1 *)(iVar22 + 0xd) = uVar9;
            *(undefined1 *)(iVar23 + 0x10) = 0x68;
            uVar21 = *(undefined4 *)(iVar22 + 0x74);
            uVar12 = *(undefined4 *)(iVar23 + 0x40);
            *(undefined1 *)(iVar23 + 9) = uVar9;
            *(undefined4 *)(iVar23 + 0x54) = uVar21;
            *(undefined4 *)(iVar23 + 0x60) = uVar12;
            *(char *)(iVar22 + 9) = (char)uVar21;
            *(char *)(iVar23 + 0x10) = (char)uVar12;
            *(undefined1 *)(iVar23 + 9) = uVar9;
            iVar16 = *(int *)(iVar23 + 4);
            *(undefined1 *)(iVar22 + 0x11) = uVar9;
            *(int *)(iVar23 + 0x34) = iVar22;
            *(undefined1 *)(iVar24 + -0x18) = uVar1;
            *(int *)(iVar24 + 0x27) = iVar24 << 4;
            *(undefined4 *)(iVar23 + 0x74) = *(undefined4 *)(iVar15 + 0x54);
            unaff_r7 = *(int **)(iVar24 + -0x19);
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            bVar2 = *(byte *)(iVar23 + 1);
            unaff_r5 = (code *)(uint)bVar2;
            *(int *)(iVar23 + 0x54) = iVar16;
            *(code **)(iVar23 + 0x44) = unaff_r5;
            *(byte *)(iVar24 + -0x20) = bVar2;
            *(byte *)(iVar23 + 9) = bVar2;
            iVar22 = *(int *)(unaff_r5 + 0x54);
            unaff_r5[0x11] = SUB41(iVar22,0);
            *(short *)(iRam0ca8f0d8 + iVar22) = (short)iVar23;
            iVar22 = *(int *)(iVar22 + 0x54);
            *(int *)(iVar23 + 0x74) = iVar22;
            *(undefined4 *)(unaff_r5 + 0x54) = 0x65;
            *(int *)(unaff_r5 + 0x74) = iVar22;
            unaff_r5[0x11] = (code)0x65;
            unaff_r7[0x15] = iVar24 << 4;
            *(short *)(iRam0ca8f0f8 + iVar22) = (short)iVar23;
            *(int *)(iVar24 + -0x19) = unaff_r6;
            unaff_r4 = *(code **)(unaff_r5 + 0x14);
            iVar22 = *(int *)(unaff_r5 + 0x54);
            *(int *)(unaff_r4 + 0x74) = iVar22;
            *(undefined4 *)(unaff_r5 + 0x54) = 0x65;
            *(int *)(unaff_r5 + 0x74) = iVar22;
            unaff_r5[0x11] = (code)0x65;
            *(short *)(iRam0ca8f118 + iVar22) = (short)unaff_r4;
            uVar12 = *(undefined4 *)(iVar22 + 0x54);
            *(undefined4 *)(unaff_r4 + 0x74) = uVar12;
            cVar11 = (code)0x65;
            *(undefined4 *)(unaff_r5 + 0x54) = 0x65;
            *(undefined4 *)(unaff_r5 + 0x74) = uVar12;
            unaff_r5[0x11] = (code)0x65;
            *(undefined4 *)(unaff_r4 + 0x50) = 0x65;
            unaff_r7[0xd] = 0x65;
            *(code **)(unaff_r4 + 0x54) = unaff_r5;
          case 0:
            unaff_r4[0xd] = SUB41(unaff_r4,0);
            unaff_r4[0x14] = cVar11;
            *(int *)(unaff_r6 + 0x54) = iVar16;
            unaff_r5 = *(code **)(unaff_r5 + 0x14);
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x3b:
          case 0x3c:
            *(int *)(unaff_r6 + 0x14) = unaff_r6;
            *(int *)(*(int *)(unaff_r5 + 0x14) + 0x54) = *(int *)(unaff_r5 + 0x14);
            *(undefined1 *)(unaff_r6 + 0x11) = 0x74;
            iVar16 = *(int *)(iRam0ca8f0b8 + 100);
            *(int *)(unaff_r6 + 0x14) = unaff_r6;
            *(undefined4 *)(unaff_r6 + 0x54) = 0x72;
            *(ushort *)(iRam0ca8f178 + iVar16) = (ushort)*(byte *)(unaff_r6 + 5);
            iVar16 = *(int *)(iVar16 + 100);
            *(int *)(unaff_r6 + 0x14) = unaff_r6;
            bVar2 = *(byte *)(unaff_r6 + 5);
            *(undefined4 *)(unaff_r6 + 0x54) = 0x72;
            *(int **)(unaff_r5 + 0x20) = unaff_r7;
            unaff_r5[0x11] = SUB41(iVar16,0);
            *(undefined4 *)(bVar2 + 0x40) = 0x72;
            *(char *)(bVar2 + 1) = (char)unaff_r5;
            iVar22 = *(int *)(unaff_r6 + 4);
            *(undefined4 *)(iVar22 + 0x30) = 0x72;
            iVar22 = *(int *)(iVar22 + 0x14);
            *(int *)(unaff_r5 + 0x14) = unaff_r6;
            iVar23 = *(int *)(unaff_r6 + 0x14);
            uVar21 = *(undefined4 *)(unaff_r5 + 100);
            *(short *)(iRam0ca8f1ac + iVar16) = (short)iVar23;
            iVar24 = *(int *)(iVar22 + 100);
            uVar1 = (undefined1)uVar21;
            *(undefined1 *)(iVar24 + 0x1d) = uVar1;
            iVar16 = *(int *)(iVar24 + 100);
            *(int *)(unaff_r6 + 0x54) = iVar23;
            iVar15 = *(int *)(unaff_r6 + 0x44);
            *(int *)(iVar23 + 0x34) = iVar16;
            *(int *)(iVar24 + 0x54) = iVar24;
            iVar22 = *(int *)(unaff_r6 + 4);
            *(undefined4 *)(iVar24 + 0x44) = uVar21;
            *(short *)(iRam0ca8f1d0 + iVar16) = (short)iVar22;
            iVar24 = *(int *)(iVar15 + 100);
            *(undefined1 *)(iVar24 + 0x1d) = uVar1;
            uVar12 = *(undefined4 *)(iVar22 + 0x74);
            uVar9 = (undefined1)iVar24;
            *(undefined1 *)(iVar24 + 1) = uVar9;
            *(int *)(unaff_r6 + 0x54) = iVar15;
            uVar10 = (undefined1)uVar12;
            *(undefined1 *)(unaff_r6 + 0xd) = uVar10;
            iVar22 = *(int *)(iVar24 + 0x74);
            *(int *)(iVar24 + 0x54) = iVar24;
            iVar23 = *(int *)(unaff_r6 + 4);
            *(undefined4 *)(iVar24 + 0x44) = uVar21;
            *(short *)(iRam0ca8f1f4 + iVar22) = (short)iVar23;
            iVar16 = iRam0ca8f20c;
            *(int *)(iVar23 + 0x54) = iRam0ca8f20c;
            *(char *)(iVar23 + 0x11) = (char)iVar22;
            *(undefined1 *)(iVar16 + 9) = uVar9;
            *(undefined1 *)(iVar23 + 0xd) = uVar9;
            *(undefined4 *)(iVar23 + 0x10) = 0x47;
            *(int *)(iVar16 + 0x54) = iVar15;
            uVar12 = *(undefined4 *)(iVar23 + 0x60);
            *(undefined1 *)(iVar24 + 0x11) = uVar1;
            *(undefined4 *)(iVar23 + 0x10) = uVar12;
            iVar22 = *(int *)(iVar24 + 0x44);
            *(undefined1 *)(iVar24 + 0x1d) = uVar1;
            *(int *)(iVar22 + 0x44) = iVar24;
            iVar16 = iRam0ca8f238;
            *(int *)(iVar22 + 0x14) = iVar22;
            *(int *)(iVar16 + 0x14) = iVar22;
            *(undefined1 *)(iVar16 + 0x11) = uVar10;
            *(int *)(iVar16 + 0x54) = iVar15;
            iVar23 = *(int *)(iVar15 + 100);
            *(undefined1 *)(iVar23 + 0x1d) = uVar1;
            iVar16 = *(int *)(iVar22 + 0x14);
            *(char *)(iVar23 + 0x11) = (char)iVar22;
            uVar1 = (undefined1)iVar23;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(undefined1 *)(iVar22 + 0x11) = uVar1;
            *(int *)(iVar16 + 0x14) = iVar16;
            iVar16 = *(int *)(iVar23 + 0x14);
            iVar24 = *(int *)(iVar16 + 0x14);
            *(char *)(iVar23 + 0x11) = (char)iVar16;
            *(undefined1 *)(iVar16 + 9) = uVar1;
            *(undefined1 *)(iVar16 + 0x11) = uVar1;
            iVar22 = *(int *)(iRam0ca8f1c4 + 100);
            *(int *)(iVar24 + 0x14) = iVar24;
            iVar16 = iRam0ca8f278;
            iVar15 = *(int *)(iVar23 + 0x14);
            *(short *)(iRam0ca8f278 + iVar22) = (short)iVar15;
            *(int *)(iVar15 + 0x40) = iVar16;
            *(char *)(iVar15 + 0x11) = (char)iVar22;
            uVar12 = *(undefined4 *)(iVar23 + 100);
            *(char *)(iVar23 + 0xd) = (char)iVar24;
            uVar1 = (undefined1)uVar12;
            *(undefined1 *)(iVar23 + 0xd) = uVar1;
            *(int *)(iVar24 + 0x54) = iVar15;
            *(char *)(iVar23 + 0x11) = (char)iVar24;
            *(int *)(iVar15 + 0x30) = iVar16;
            *(char *)(iVar23 + 9) = (char)iVar16;
            uVar20 = *(undefined4 *)(iVar23 + 0x54);
            *(undefined1 *)(iVar15 + 0x11) = uVar1;
            *(undefined4 *)(iVar23 + 0x34) = uVar12;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            *(undefined4 *)(iVar23 + 0x54) = uVar12;
            *(int *)(iVar24 + 0x14) = iVar24;
            iVar16 = *(int *)(iVar23 + 0x14);
            iVar22 = *(int *)(iVar16 + 100);
            uVar12 = *(undefined4 *)(iVar24 + 0x74);
            *(char *)(iVar24 + 0xd) = (char)iVar16;
            *(int *)(iVar24 + 0x54) = iVar16;
            uVar21 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar16 + 0x50) = uVar12;
            *(char *)(iVar24 + 9) = (char)uVar21;
            uVar1 = (undefined1)uVar20;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(undefined4 *)(iVar16 + 0x30) = uVar12;
            *(undefined4 *)(iVar22 + 0x54) = uVar12;
            *(int *)(iVar22 + 0x14) = iVar22;
            *(char *)(*(int *)(iVar24 + 0x14) + 0xd) = (char)iVar22;
            *(int *)(iVar24 + 0x14) = iVar24;
            *(int *)(iVar22 + 0x14) = iVar22;
            iVar16 = *(int *)(iVar24 + 0x14);
            *(char *)(iVar16 + 0xd) = (char)iVar22;
            *(undefined4 *)(iVar16 + 0x14) = uVar20;
            iVar22 = *(int *)(iVar22 + 0x54);
            *(int *)(iVar24 + 0x14) = iVar16;
            uVar21 = *(undefined4 *)(iVar16 + 0x44);
            *(undefined4 *)(iVar16 + 0x54) = uVar21;
            *(undefined4 *)(iVar24 + 0x54) = uVar21;
            uVar9 = (undefined1)uVar21;
            *(undefined1 *)(iVar16 + 0x15) = uVar9;
            uVar12 = *(undefined4 *)(iVar22 + 0x44);
            iVar16 = *(int *)(iVar22 + 0x14);
            *(undefined1 *)(iVar16 + 1) = uVar9;
            *(int *)(iVar22 + 0x74) = iVar24;
            *(undefined1 *)(iVar16 + 0x1c) = 0x67;
            *(char *)(iVar16 + 9) = (char)uVar12;
            iVar25 = *(int *)(iVar22 + 0x14);
            *(int *)(iVar22 + 0x74) = iVar25;
            *(char *)(iVar16 + 0xc) = (char)iVar22;
            iVar16 = *(int *)(iVar22 + 0x14);
            *(undefined1 *)(iVar16 + 1) = uVar9;
            *(int *)(iVar22 + 0x74) = iVar25;
            *(undefined4 *)(iVar16 + 0x50) = 0x3a;
            *(undefined1 *)(iVar25 + 9) = uVar9;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(char *)(iVar16 + 0xc) = (char)iVar22;
            *(undefined4 *)(iVar16 + 0x14) = uVar21;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x74) = iVar25;
            *(int *)(iVar25 + 0x54) = iVar16;
            uVar21 = *(undefined4 *)(iVar25 + 100);
            uVar12 = *(undefined4 *)(iVar16 + 0x44);
            *(int *)(iVar16 + 0x50) = iVar16;
            *(char *)(iVar25 + 9) = (char)uVar21;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(char *)(iVar16 + 9) = (char)uVar12;
            *(undefined4 *)(iVar25 + 0x14) = uVar21;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar25 + 0x54) = iVar16;
            uVar21 = *(undefined4 *)(iVar25 + 100);
            uVar12 = *(undefined4 *)(iVar16 + 0x44);
            *(undefined4 *)(iVar16 + 0x50) = 0x79;
            *(char *)(iVar25 + 9) = (char)uVar21;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(char *)(iVar16 + 9) = (char)uVar12;
            *(undefined4 *)(iVar25 + 0x14) = uVar21;
            *(undefined4 *)(iVar25 + 0x54) = uVar21;
            uVar12 = *(undefined4 *)(iVar16 + 0x44);
            iVar15 = *(int *)(iVar22 + 0x74);
            *(undefined4 *)(iVar25 + 0x54) = uVar21;
            *(undefined4 *)(iVar15 + 0x44) = uVar12;
            *(undefined4 *)(iVar15 + 0x20) = 0x79;
            uVar21 = *(undefined4 *)(*(byte *)(iVar15 + 5) + 100);
            iVar22 = *(int *)(iVar15 + 100);
            *(undefined4 *)(iVar22 + 100) = uVar21;
            *(undefined4 *)(iVar15 + 0x40) = 100;
            *(char *)(iVar15 + 0x11) = (char)uVar12;
            iVar16 = *(int *)(iVar22 + 100);
            *(int *)(iVar25 + 0x14) = iVar25;
            iVar23 = *(int *)(iVar22 + 0x14);
            *(int *)(iVar22 + 0x54) = iVar22;
            uVar12 = *(undefined4 *)(iVar22 + 0x74);
            bVar2 = *(byte *)(iVar25 + 5);
            *(undefined1 *)(iVar23 + 8) = 100;
            *(undefined4 *)(iVar23 + 0x14) = uVar12;
            iVar23 = iVar23 * 2;
            iVar24 = *(int *)(iVar16 + 0x14);
            uVar1 = (undefined1)(iVar15 << 1);
            *(undefined1 *)(iVar25 + 0xd) = uVar1;
            iVar16 = iRam0ca8f3b8;
            iVar22 = *(int *)(iVar24 + 100);
            *(short *)(iRam0ca8f3b8 + iVar22) = (short)iVar23;
            *(int *)(iVar23 + 0x20) = iVar16;
            *(int *)(iVar23 + 100) = iVar24;
            uVar9 = (undefined1)uVar21;
            *(undefined1 *)(iVar24 + 9) = uVar9;
            pcVar13 = UNRECOVERED_JUMPTABLE_01 + iVar22;
            pcVar13[0x65] = SUB41(pcVar13,0);
            iVar23 = *(int *)(pcVar13 + 0x14);
            *(undefined1 *)(iVar25 + 0xd) = uVar1;
            pcVar13 = pcRam0ca8f3f0;
            iVar16 = *(int *)(iVar23 + 100);
            bVar27 = UNRECOVERED_JUMPTABLE_00 <= pcRam0ca8f3f0;
            *(undefined4 *)(pcRam0ca8f3f0 + 0x20) = 0x67;
            *(int *)(pcVar13 + 100) = iVar23;
            *(undefined1 *)(iVar23 + 9) = uVar9;
            (UNRECOVERED_JUMPTABLE_01 + iVar16)[0x65] = SUB41(UNRECOVERED_JUMPTABLE_01 + iVar16,0);
            iVar22 = *(int *)(bVar2 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            iVar16 = iRam0ca8f34c;
            bVar3 = *(byte *)(iVar23 + 5);
            uVar18 = (uint)bVar3;
            iVar22 = iVar22 + 0x6f + (uint)bVar27;
            *(char *)(bVar2 + 0xd) = (char)iVar22;
            *(undefined4 *)(iVar22 + 0x60) = 0x6f;
            *(undefined1 *)(iVar23 + 0x15) = uVar9;
            *(uint *)(iVar23 + 0x44) = uVar18;
            uVar12 = *(undefined4 *)(iVar16 + 100);
            *(uint *)(uVar18 + 0x14) = uVar18;
            iVar16 = *(int *)(iVar23 + 0x14);
            uVar1 = (undefined1)uVar12;
            *(undefined1 *)(iVar16 + 0x11) = uVar1;
            *(int *)(uVar18 + 0x54) = iVar16;
            *(char *)(iVar23 + 1) = (char)iVar23;
            iVar16 = *(int *)(uVar18 + 0x74);
            *(undefined1 *)(iVar16 + 8) = 0x74;
            *(int *)(iVar16 + 0x14) = iVar23;
            uVar21 = *(undefined4 *)(uVar18 + 0x74);
            *(int *)(iVar16 + 0x14) = iVar16;
            *(int *)(uVar18 + 0x14) = iVar16;
            *(undefined4 *)(iVar16 + 0x14) = uVar21;
            *(undefined4 *)(iVar16 + 0x44) = uVar12;
            *(undefined1 *)(iVar16 + 1) = uVar1;
            iVar16 = *(int *)(uVar18 + 0x14);
            *(uint *)(uVar18 + 0x54) = uVar18;
            *(undefined4 *)(iVar16 + 0x60) = 100;
            uVar12 = *(undefined4 *)(iVar23 + 0x44);
            *(int *)(uVar18 + 0x54) = iVar16;
            *(uint *)(uVar18 + 0x14) = uVar18;
            *(char *)(iVar23 + 0x15) = (char)iVar16;
            *(int *)(uVar18 + 0x54) = iVar15 << 1;
            *(char *)(uVar18 + 0x15) = (char)uVar12;
            iVar22 = *(int *)(iVar16 + 100);
            iVar16 = *(int *)(uVar18 + 0x14);
            *(undefined1 *)(iVar16 + 8) = 0x72;
            *(undefined1 *)(iVar22 + 0x1d) = uVar9;
            uVar12 = *(undefined4 *)(iVar16 + 0x70);
            *(uint *)(uVar18 + 0x54) = uVar18;
            *(undefined4 *)(uVar18 + 100) = uVar21;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(uVar18 + 0x54) = iVar16;
            uVar21 = *(undefined4 *)(iVar16 + 0x44);
            *(char *)(iVar16 + 0xc) = (char)uVar12;
            *(char *)(iVar16 + 5) = (char)iVar22;
            *(int *)(uVar18 + 0x54) = iVar22;
            *(byte *)(iVar22 + 0x11) = bVar3;
            *(undefined4 *)(iVar22 + 0x14) = uVar21;
            uVar12 = *(undefined4 *)(uVar18 + 0x74);
            uVar21 = *(undefined4 *)(uVar18 + 0x14);
            *(undefined4 *)(uVar18 * 2 + 0x54) = uVar12;
            *(undefined4 *)(iVar16 + 0x30) = 0x77;
            *(char *)(iVar16 + 0x15) = (char)uVar21;
            *(int *)(iVar22 + 0x14) = iVar16;
            iVar16 = *(int *)(uVar18 + 0x14);
            uVar26 = *(undefined4 *)(iVar22 + 100);
            *(undefined4 *)(iVar16 + 0x50) = 0x77;
            *(char *)(uVar18 + 9) = (char)uVar12;
            uVar1 = (undefined1)uVar26;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            iVar22 = *(int *)(uVar18 + 100);
            uVar20 = *(undefined4 *)(iVar22 + 100);
            *(undefined1 *)(iVar22 + 0x1d) = uVar1;
            uVar12 = *(undefined4 *)(iVar22 + 100);
            *(int *)(uVar18 + 0x54) = iVar16;
            uVar21 = *(undefined4 *)(uVar18 + 0x44);
            *(undefined4 *)(iVar16 + 0x34) = uVar12;
            *(undefined4 *)(uVar18 + 0x54) = 0x65;
            iVar16 = *(int *)(iVar22 + 0x74);
            uVar9 = (undefined1)uVar20;
            *(undefined1 *)(uVar18 + 0x11) = uVar9;
            *(undefined1 *)(iVar16 + 8) = 0x65;
            *(undefined4 *)(iVar16 + 0x24) = uVar26;
            *(undefined1 *)(iVar16 + 0x10) = 0x65;
            *(undefined1 *)(iVar16 + 9) = uVar1;
            uVar14 = (uint)*(byte *)(iVar16 + 1);
            *(undefined4 *)(uVar18 + 0x54) = 0x6f;
            *(undefined1 *)(iVar16 + 0x11) = uVar9;
            *(uint *)(iVar16 + 0x44) = uVar14;
            *(undefined4 *)(iVar16 + 0x30) = 0x6f;
            uVar26 = *(undefined4 *)(uVar14 + 0x54);
            *(undefined4 *)(uVar18 + 0x54) = uVar20;
            iVar16 = *(int *)(uVar14 + 0x74);
            *(undefined1 *)(uVar18 + 0x11) = uVar9;
            *(undefined4 *)(uVar14 + 0x70) = uVar26;
            *(uint *)(uVar14 + 0x54) = uVar18;
            uVar20 = *(undefined4 *)(iVar16 + 4);
            uVar12 = *(undefined4 *)(iVar16 + 100);
            *(uint *)(uVar14 + 0x54) = uVar18;
            *(char *)(uVar14 + 0xd) = (char)iVar16;
            uVar14 = (uint)*(byte *)(iVar16 + 1);
            *(undefined4 *)(uVar18 + 0x54) = 100;
            uVar1 = (undefined1)uVar20;
            *(undefined1 *)(iVar16 + 0x11) = uVar1;
            *(uint *)(iVar16 + 0x44) = uVar14;
            *(uint *)(uVar14 + 0x20) = uVar14;
            uVar9 = (undefined1)uVar12;
            *(undefined1 *)(uVar14 + 0x11) = uVar9;
            *(undefined1 *)(iVar16 + 0x10) = 0x44;
            *(undefined4 *)(uVar18 + 0x14) = uVar21;
            *(byte *)(uVar14 + 0xd) = bVar3;
            uVar21 = *(undefined4 *)(*(int *)(iVar16 + 0x74) + 0x54);
            *(undefined1 *)(iVar16 + 0x11) = uVar9;
            uVar12 = *(undefined4 *)(uVar14 + 0x74);
            iVar24 = uVar14 * 2;
            bVar2 = *(byte *)(iVar16 + 1);
            uVar14 = (uint)bVar2;
            *(undefined4 *)(iVar24 + 0x54) = 0x44;
            *(undefined1 *)(iVar16 + 0x11) = uVar1;
            *(uint *)(iVar16 + 0x44) = uVar14;
            *(undefined4 *)(iVar16 + 0x20) = 0x44;
            *(char *)(uVar14 + 0x11) = (char)uVar12;
            *(undefined4 *)(iVar16 + 0x40) = 0x44;
            *(byte *)(iVar16 + 1) = bVar2;
            iVar16 = *(int *)(uVar14 + 0x74);
            *(uint *)(uVar14 + 0x14) = uVar14;
            *(int *)(iVar16 + 0x54) = iVar16;
            *(char *)(uVar14 + 0x15) = (char)uVar26;
            *(undefined4 *)(uVar14 + 100) = uVar26;
            *(undefined1 *)(iVar16 + 8) = 0x74;
            *(undefined4 *)(iVar16 + 0x54) = uVar26;
            *(undefined4 *)(iVar16 + 0x14) = uVar21;
            iVar23 = *(int *)(iVar16 + 100);
            iVar22 = *(int *)(iVar16 + 0x74);
            iVar15 = *(int *)(iVar16 + 0x14);
            *(int *)(iVar23 + 0x74) = iVar24;
            *(int *)(iVar24 + 0x54) = iVar15;
            iVar16 = *(int *)(iVar24 + 100);
            *(undefined4 *)(iVar15 + 0x50) = 100;
            *(char *)(iVar24 + 9) = (char)iVar16;
            *(char *)(iVar23 + 9) = (char)uVar26;
            uVar12 = *(undefined4 *)(iVar24 + 100);
            sVar4 = *(short *)(iVar15 + iVar23);
            *(int *)(iVar24 + 0x54) = iVar16;
            *(int *)(iVar15 + 0x44) = iVar23;
            uVar1 = (undefined1)sVar4;
            *(undefined1 *)(iVar22 + 0x15) = uVar1;
            *(undefined4 *)(iVar24 + 0x44) = uVar12;
            *(char *)(iVar15 + 0x11) = (char)iVar23;
            sVar5 = *(short *)(iVar15 + iVar23);
            puVar19 = (undefined1 *)(int)sVar5;
            iVar23 = *(int *)(iVar15 + 0x74);
            *puVar19 = uVar1;
            *(int *)(puVar19 + 0x74) = iVar23;
            *(undefined1 *)(iVar22 + 0xd) = uVar1;
            *(int *)(iVar23 + 0x14) = iVar15;
            *(char *)(iVar23 + 0x11) = (char)iVar16;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(undefined1 **)(iVar15 + 0x14) = puVar19;
            sVar6 = *(short *)(puVar19 + iVar15);
            *(undefined4 *)(sVar6 + 0x74) = *(undefined4 *)(puVar19 + 0x54);
            *(undefined4 *)(sVar6 + 0x40) = uVar12;
            uVar9 = (undefined1)sVar5;
            *(undefined1 *)(iVar23 + 1) = uVar9;
            iVar15 = *(int *)(puVar19 + 0x14);
            *(int *)(iVar15 + 0x14) = iVar22;
            *(int *)(iVar23 + 0x54) = iVar15;
            *(undefined4 *)(iVar15 + 0x30) = uVar12;
            *(int *)((int)puVar19 * 2 + 0x14) = iVar16 + -0x65;
            iVar22 = *(int *)(puVar19 + 0x74);
            *(undefined1 **)(puVar19 + 0x14) = puVar19;
            *(undefined1 *)(iVar23 + 9) = 0x70;
            *(int *)(puVar19 + 0x34) = (int)sVar4;
            *(undefined1 *)(iVar22 + 0xd) = uVar9;
            iVar16 = *(int *)(iVar23 + 0x14);
            *(int *)(puVar19 + 0x74) = iVar23;
            *(int *)(iVar23 + 0x54) = iVar22;
            uVar21 = *(undefined4 *)(iVar23 + 100);
            *(undefined4 *)(iVar22 + 0x50) = 0x70;
            *(char *)(iVar23 + 9) = (char)uVar21;
            puVar19[9] = uVar1;
            *(undefined4 *)(iVar23 + 0x54) = uVar21;
            *(undefined1 **)(iVar22 + 0x44) = puVar19;
            uVar12 = *(undefined4 *)(iVar16 + 0x14);
            *(undefined1 **)(puVar19 + 0x14) = puVar19;
            *(undefined4 *)(iVar22 + 0x54) = uVar12;
            iVar15 = *(int *)(iVar23 + 100);
            *(char *)(iVar23 + 0x15) = (char)iVar16;
            *(undefined1 *)(iVar23 + 1) = 0x3a;
            uVar1 = (undefined1)uVar12;
            *(undefined1 *)(iVar15 + 9) = uVar1;
            *(int *)(iVar23 + 0x54) = iVar22;
            *(char *)(iVar23 + 9) = (char)iVar22;
            *(int *)(iVar23 + 100) = iVar16;
            *(undefined1 *)(iVar15 + 9) = uVar1;
            *(int *)(iVar15 + 0x14) = iVar15;
            iVar16 = *(int *)(iVar23 + 0x14);
            sVar4 = *(short *)(iVar16 + iVar15);
            uVar12 = *(undefined4 *)(iVar15 + 0x54);
            *(undefined4 *)(iVar16 + 0x74) = uVar12;
            sVar5 = *(short *)(iVar16 + iVar15);
            *(undefined4 *)(iVar23 + 0x54) = uVar21;
            *(undefined4 *)(iVar16 + 0x44) = uVar12;
            iVar16 = *(int *)(iVar16 + 4);
            *(int *)(sVar5 + 0x54) = iVar23;
            iVar22 = *(int *)(sVar5 + 0x74);
            *(char *)(iVar23 + 0x11) = (char)iVar16;
            uVar14 = (uint)*(byte *)(iVar22 + 1);
            *(undefined4 *)(iVar23 + 0x54) = 0x6c;
            *(char *)(iVar22 + 0x11) = (char)iVar16;
            *(uint *)(iVar22 + 0x44) = uVar14;
            *(undefined4 *)(iVar22 + 0x10) = 0x6c;
            *(char *)(uVar14 + 1) = (char)iVar22;
            *(undefined4 *)(uVar14 + 0x14) = 0x6c;
            *(undefined1 *)(iVar22 + 0xc) = 0x6c;
            *(int *)(iVar23 + 0x14) = (int)sVar4;
            *(char *)(iVar23 + 9) = (char)iVar22;
            uVar12 = *(undefined4 *)(iVar22 + 100);
            *(int *)(iVar23 + 100) = iVar16;
            *(char *)(uVar14 + 9) = (char)sVar4;
            *(uint *)(uVar14 + 0x14) = uVar14;
            iVar22 = *(int *)(iVar23 + 0x14);
            *(undefined4 *)(iVar23 + 0x54) = uVar21;
            *(undefined4 *)(iVar22 + 0x44) = uVar12;
            uVar12 = *(undefined4 *)(iVar16 + 0x14);
            *(uint *)(uVar14 + 0x14) = uVar14;
            *(undefined4 *)(iVar22 + 0x54) = uVar12;
            *(int *)(iVar23 + 0x14) = iVar23;
            *(char *)(iVar23 + 9) = (char)*(undefined4 *)(uVar14 + 0x14);
            *(int *)(iVar23 + 100) = iVar16;
            *(char *)(uVar14 + 9) = (char)uVar12;
            *(uint *)(uVar14 + 0x14) = uVar14;
            iVar16 = *(int *)(iVar23 + 0x14);
            uVar26 = *(undefined4 *)(uVar14 + 100);
            bVar2 = *(byte *)(iVar16 + 1);
            uVar14 = (uint)bVar2;
            *(undefined4 *)(iVar23 + 0x54) = 100;
            *(char *)(iVar16 + 0x11) = (char)(iVar23 << 1);
            *(uint *)(iVar16 + 0x44) = uVar14;
            *(undefined4 *)(iVar16 + 0x50) = 100;
            *(int *)(uVar14 + 0x34) = iVar23;
            *(undefined4 *)(uVar14 + 0x44) = uVar26;
            uVar12 = *(undefined4 *)(uVar14 + 100);
            *(char *)(uVar14 + 0x11) = (char)iVar23;
            *(byte *)(iVar16 + 9) = bVar2;
            *(int *)(uVar14 + 0x14) = iVar23;
            *(byte *)(iVar16 + 9) = bVar2;
            uVar21 = *(undefined4 *)(iVar23 + 0x74);
            *(undefined4 *)(iVar16 + 0x14) = uVar21;
            uVar20 = *(undefined4 *)(iVar16 + 0x34);
            uVar1 = (undefined1)uVar26;
            *(undefined1 *)(iVar16 + 9) = uVar1;
            *(undefined1 *)(uVar14 + 0x15) = uVar1;
            *(int *)(uVar14 + 0x44) = iVar23;
            *(undefined4 *)(iVar16 + 0x30) = 0x6c;
            uVar1 = (undefined1)*(undefined4 *)(uVar14 + 0x44);
            *(undefined1 *)(uVar14 + 9) = uVar1;
            *(byte *)(iVar23 + 0xd) = bVar2;
            *(undefined4 *)(iVar16 + 0x54) = uVar21;
            *(undefined1 *)(iVar16 + 0xc) = 0x74;
            *(byte *)(iVar23 + 1) = bVar2;
            *(undefined4 *)(uVar14 + 0x54) = uVar12;
            iVar16 = *(int *)(iVar23 + 0x74);
            *(undefined1 *)(iVar16 + 8) = 100;
            *(undefined1 *)(*(int *)(iVar16 + 0x54) + 0x19) = uVar1;
            *(char *)(iVar23 + 9) = (char)iVar16;
            uVar12 = *(undefined4 *)(iVar16 + 100);
            *(char *)(iVar23 + 1) = (char)uVar20;
            *(char *)(iVar16 + 9) = (char)uVar12;
            iVar15 = *(int *)(iVar16 + 100);
            *(undefined1 *)(iVar16 + 9) = uVar1;
            iVar22 = *(int *)(iVar15 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            *(undefined1 *)(iVar22 + 0x10) = 0x5d;
            uVar21 = *(undefined4 *)(iVar15 + 0x74);
            *(undefined4 *)(iVar22 + 0x60) = 0x5d;
            *(char *)(iVar22 + 0x1d) = (char)iVar15;
            *(undefined4 *)(iVar22 + 0x50) = 0x5d;
            *(char *)(iVar15 + 0x11) = (char)iVar23;
            uVar12 = *(undefined4 *)(iVar23 + 0x14);
            *(char *)(iVar22 + 0xd) = (char)iVar15;
            *(char *)(iVar22 + 9) = (char)uVar21;
            iVar16 = *(byte *)(iVar22 + 5) + 0x5b;
            bVar3 = *(byte *)(iVar23 + iVar22);
            uVar14 = (uint)bVar3;
            *(undefined4 *)(iVar22 + 0x30) = 0x5d;
            uVar1 = (undefined1)*(undefined4 *)(iVar15 + 0x44);
            *(undefined1 *)(iVar15 + 9) = uVar1;
            *(char *)(iVar22 + 1) = (char)iVar16;
            iVar22 = *(int *)(uVar14 + 0x74);
            *(uint *)(iVar22 + 0x54) = uVar14;
            iVar15 = *(int *)(iVar22 + 100);
            *(char *)(uVar14 + 9) = (char)iVar22;
            *(int *)(iVar15 + 0x54) = iVar16;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            bVar2 = *(byte *)(iVar22 + 5);
            *(uint *)(iVar15 + 0x10) = uVar14 << 1;
            *(char *)(iVar15 + 1) = (char)iVar22;
            *(undefined4 *)(iVar15 + 0x14) = 0x77;
            *(undefined4 *)(iVar22 + 0x30) = 0x77;
            uVar1 = (undefined1)*(undefined4 *)(iVar15 + 0x44);
            *(undefined1 *)(iVar15 + 9) = uVar1;
            *(byte *)(iVar22 + 1) = bVar2;
            iVar16 = *(int *)(uVar14 + 0x74);
            *(uint *)(iVar16 + 0x54) = uVar14;
            iVar22 = *(int *)(iVar16 + 100);
            *(char *)(uVar14 + 9) = (char)iVar16;
            *(uint *)(iVar22 + 0x54) = (uint)bVar2;
            *(undefined1 *)(iVar16 + 9) = uVar1;
            bVar2 = *(byte *)(iVar16 + 5);
            *(int *)(iVar22 + 0x10) = iVar22;
            *(char *)(iVar22 + 1) = (char)iVar16;
            *(undefined4 *)(iVar22 + 0x14) = 0x77;
            *(undefined4 *)(iVar16 + 0x30) = 0x77;
            uVar21 = *(undefined4 *)(iVar22 + 0x44);
            *(char *)(iVar22 + 9) = (char)uVar21;
            *(byte *)(iVar16 + 1) = bVar2;
            iVar16 = *(int *)(uVar14 + 0x74);
            *(uint *)(iVar16 + 0x54) = uVar14;
            iVar22 = *(int *)(iVar16 + 100);
            *(char *)(uVar14 + 9) = (char)iVar16;
            *(uint *)(iVar22 + 0x54) = (uint)bVar2;
            *(undefined4 *)(iVar16 + 0x14) = uVar21;
            *(int *)(iVar22 + 0x10) = iVar22;
            *(char *)(iVar22 + 1) = (char)iVar16;
            *(undefined4 *)(iVar22 + 0x14) = 0x77;
            *(undefined4 *)(iVar16 + 0x30) = 0x77;
            uVar21 = *(undefined4 *)(iVar22 + 0x44);
            *(char *)(iVar22 + 9) = (char)uVar21;
            *(byte *)(iVar16 + 1) = bVar2;
            iVar16 = *(int *)(uVar14 + 0x74);
            *(uint *)(iVar16 + 0x54) = uVar14;
            iVar15 = *(int *)(iVar16 + 100);
            *(char *)(uVar14 + 9) = (char)iVar16;
            *(uint *)(iVar15 + 0x54) = (uint)bVar2;
            *(undefined4 *)(uVar14 + 0x74) = uVar12;
            *(undefined4 *)(iVar16 + 0x14) = uVar21;
            iVar16 = *(int *)(iVar15 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            *(undefined1 *)(iVar16 + 0x10) = 0x5d;
            uVar21 = *(undefined4 *)(iVar15 + 0x74);
            *(undefined4 *)(iVar16 + 0x60) = 0x5d;
            uVar1 = (undefined1)iVar15;
            *(undefined1 *)(iVar16 + 0x1d) = uVar1;
            *(undefined4 *)(iVar16 + 0x50) = 0x5d;
            *(byte *)(iVar15 + 0x11) = bVar3;
            uVar12 = *(undefined4 *)(uVar14 + 0x14);
            *(undefined1 *)(iVar16 + 0xd) = uVar1;
            *(undefined4 *)(uVar14 + 0x74) = uVar12;
            *(char *)(iVar16 + 9) = (char)uVar21;
            iVar16 = *(int *)(iVar15 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            *(undefined1 *)(iVar16 + 0x10) = 0x5d;
            *(undefined4 *)(iVar16 + 0x60) = 0x5d;
            *(undefined1 *)(iVar16 + 0x1d) = uVar1;
            *(undefined4 *)(iVar16 + 0x50) = 0x5d;
            *(byte *)(iVar15 + 0x11) = bVar3;
            uVar12 = *(undefined4 *)(uVar14 + 0x14);
            *(undefined1 *)(iVar16 + 0xd) = uVar1;
            *(undefined4 *)(uVar14 + 0x74) = uVar12;
            iVar16 = *(int *)(iVar15 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            *(undefined1 *)(iVar16 + 0x10) = 0x61;
            *(undefined4 *)(iVar16 + 0x60) = 0x61;
            *(undefined1 *)(iVar16 + 0x1d) = uVar1;
            *(undefined4 *)(iVar16 + 0x50) = 0x61;
            *(byte *)(iVar15 + 0x11) = bVar3;
            uVar12 = *(undefined4 *)(uVar14 + 0x14);
            *(undefined1 *)(iVar16 + 0xd) = uVar1;
            *(undefined4 *)(uVar14 + 0x74) = uVar12;
            iVar16 = *(int *)(iVar15 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            *(undefined1 *)(iVar16 + 0x10) = 0x61;
            *(undefined4 *)(iVar16 + 0x60) = 0x61;
            *(undefined1 *)(iVar16 + 0x1d) = uVar1;
            *(undefined4 *)(iVar16 + 0x50) = 0x61;
            *(byte *)(iVar15 + 0x11) = bVar3;
            uVar12 = *(undefined4 *)(uVar14 + 0x14);
            *(undefined1 *)(iVar16 + 0xd) = uVar1;
            *(undefined4 *)(uVar14 + 0x74) = uVar12;
            iVar16 = *(int *)(iVar15 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            *(undefined1 *)(iVar16 + 0x10) = 0x62;
            *(undefined4 *)(iVar16 + 0x60) = 0x62;
            *(undefined1 *)(iVar16 + 0x1d) = uVar1;
            *(undefined4 *)(iVar16 + 0x50) = 0x62;
            *(byte *)(iVar15 + 0x11) = bVar3;
            *(undefined1 *)(iVar16 + 0xd) = uVar1;
            *(undefined4 *)(uVar14 + 0x14) = 0x62;
            *(int *)(iVar15 + 0x54) = iVar16;
            *(char *)(uVar14 + 0x11) = (char)iVar16;
            iVar16 = *(int *)(iVar15 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            *(undefined1 *)(iVar16 + 0x10) = 0x65;
            uVar12 = *(undefined4 *)(iVar15 + 0x74);
            *(undefined4 *)(iVar16 + 0x60) = 0x65;
            *(undefined1 *)(iVar16 + 0x1d) = uVar1;
            *(undefined4 *)(iVar16 + 0x50) = 0x65;
            *(byte *)(iVar15 + 0x11) = bVar3;
            *(undefined1 *)(iVar16 + 0xd) = uVar1;
            *(uint *)(uVar14 + 0x14) = uVar14;
            *(undefined4 *)(iRam0ca8f888 + 0x54) = 0x72;
            puVar19 = *(undefined1 **)(iVar15 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            uVar9 = (undefined1)uVar12;
            *(undefined1 *)(iVar15 + 0x19) = uVar9;
            puVar19[9] = uVar1;
            iVar23 = *(int *)(puVar19 + 0x44);
            *(undefined1 *)(iVar15 + 0x1d) = uVar9;
            *(undefined1 **)(iVar23 + 0x54) = puVar19;
            uVar12 = *(undefined4 *)(iVar23 + 100);
            *(undefined4 *)(puVar19 + 0x50) = 0x44;
            *(char *)(iVar23 + 9) = (char)uVar12;
            *(undefined1 *)(iVar15 + 9) = uVar9;
            *(undefined4 *)(puVar19 + 0x14) = uVar12;
            *(undefined4 *)(puVar19 + 0x14) = uVar12;
            iVar22 = *(int *)(puVar19 + 0x34);
            puVar19[9] = uVar9;
            *(undefined1 *)(iVar15 + 0x15) = uVar9;
            *(int *)(iVar15 + 0x44) = iVar23;
            uVar12 = *(undefined4 *)(puVar19 + 0x10);
            *(int *)(iVar15 + 0x44) = iVar23;
            uVar14 = (uint)(byte)puVar19[1];
            *(undefined1 **)(iVar23 + 0x54) = puVar19;
            uVar21 = *(undefined4 *)(iVar23 + 100);
            *(undefined4 *)(puVar19 + 0x50) = uVar12;
            *(char *)(iVar23 + 9) = (char)uVar21;
            *(undefined1 *)(uVar14 + 9) = uVar9;
            sVar4 = *(short *)(puVar19 + uVar14);
            uVar12 = *(undefined4 *)(uVar14 + 0x54);
            *(undefined4 *)(puVar19 + 0x74) = uVar12;
            sVar5 = *(short *)(puVar19 + uVar14);
            *(undefined4 *)(iVar23 + 0x54) = uVar21;
            *(undefined4 *)(puVar19 + 0x44) = uVar12;
            uVar1 = (undefined1)sVar4;
            *(undefined1 *)(sVar5 + 0x15) = uVar1;
            *(int *)(sVar5 + 100) = (int)sVar4;
            iVar15 = *(int *)(puVar19 + 0x54);
            *(undefined1 *)(iVar15 + 9) = uVar1;
            uVar7 = *(undefined2 *)(puVar19 + iVar15);
            iVar16 = *(int *)(iVar15 + 0x54);
            *(int *)(puVar19 + 0x74) = iVar16;
            sVar4 = *(short *)(puVar19 + iVar15);
            iVar15 = (int)sVar4;
            *(undefined4 *)(iVar23 + 0x54) = uVar21;
            *(int *)(puVar19 + 0x44) = iVar16;
            *(char *)(iVar15 + 1) = (char)uVar7;
            puVar19[5] = (char)iVar16;
            *(int *)(iVar23 + 0x54) = iVar15;
            *puVar19 = 0x3a;
            uVar12 = *(undefined4 *)(iVar15 + 0x14);
            *(char *)(iVar15 + 0x11) = (char)iVar23;
            puVar19[9] = (char)sVar4;
            *(char *)(iVar15 + 0x11) = (char)uVar12;
            iVar16 = iVar16 * 2;
            uVar12 = *(undefined4 *)(iVar15 + 0x54);
            *(undefined4 *)(iVar16 + 0x74) = uVar12;
            sVar4 = *(short *)(iVar16 + iVar15);
            *(undefined4 *)(iVar16 + 0x54) = uVar21;
            uVar20 = *(undefined4 *)(iVar16 + 0x14);
            sVar5 = *(short *)(sVar4 * 2);
            iVar23 = (int)sVar5;
            *(undefined4 *)(iVar23 + 0x54) = uVar21;
            *(undefined4 *)(iVar16 + 0x44) = uVar12;
            *(undefined4 *)(iVar22 + 100) = uVar20;
            iVar24 = (int)*(short *)(sVar4 * 2);
            uVar1 = (undefined1)iVar22;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            iVar15 = *(int *)(iVar16 + 0x14);
            iVar16 = *(int *)(iVar23 + 0x74) + -0x6f;
            uVar12 = *(undefined4 *)(iVar15 + 0x10);
            *(char *)(iVar24 + 0x19) = (char)sVar5;
            *(undefined4 *)(iVar24 + 0x44) = *(undefined4 *)(iVar15 + 0x44);
            *(undefined4 *)(iVar15 + 0x10) = uVar12;
            *(int *)(iVar23 + 0x74) = iVar16;
            iVar15 = *(int *)(iVar15 + 100);
            iVar23 = iVar23 * 2;
            uVar12 = *(undefined4 *)(iVar15 + 0x54);
            *(undefined4 *)(iVar23 + 0x74) = uVar12;
            iVar15 = (int)*(short *)(iVar23 + iVar15);
            *(int *)(iVar23 + 0x54) = iVar16;
            uVar21 = *(undefined4 *)(iVar23 + 0x14);
            iVar25 = (int)*(short *)(iVar15 * 2);
            *(int *)(iVar25 + 0x54) = iVar16;
            *(undefined4 *)(iVar23 + 0x44) = uVar12;
            *(undefined4 *)(iVar22 + 100) = uVar21;
            iVar22 = *(int *)(iVar25 + 0x74);
            iVar24 = (int)*(short *)(iVar15 * 2);
            *(undefined1 *)(iVar25 + 0x11) = uVar1;
            iVar15 = *(int *)(iVar23 + 0x14);
            iVar16 = *(int *)(iVar15 + 0x10);
            *(int *)(iVar24 + 0x34) = iVar25;
            *(char *)(iVar24 + 9) = (char)uVar21;
            *(int *)(iVar25 + 0x54) = iVar22 + -0x6f;
            *(undefined1 *)(iVar15 + 0x11) = uVar1;
            *(int *)(iVar15 + iVar16) = iVar16;
                    /* WARNING: Could not recover jumptable at 0x0ca8f84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar16 = (*UNRECOVERED_JUMPTABLE_01)();
            return iVar16;
          case 0x21:
          case 0x41:
                    /* WARNING: Could not recover jumptable at 0x0ca8ecd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar16 = (*UNRECOVERED_JUMPTABLE_00)();
            return iVar16;
          case 0x33:
          case 0x3d:
          case 0x3f:
            unaff_r5[0x19] = cVar8;
            unaff_r4[9] = SUB41(unaff_r5,0);
            iVar16 = *(int *)(unaff_r4 + 0x44);
            unaff_r5[0x1d] = cVar8;
            uVar12 = *(undefined4 *)(iVar16 + 100);
            iVar22 = (int)*(short *)(unaff_r4 + (int)unaff_r5);
            *(undefined4 *)(iVar22 + 0x14) = 0xc9ce910;
            uVar21 = *(undefined4 *)(unaff_r5 + 0x44);
            *(int *)(unaff_r5 + 0x34) = iVar22;
            *(char *)(iVar16 + 9) = (char)uVar12;
            *(int *)(unaff_r5 + 100) = iVar22;
            *(int *)(*(int *)(unaff_r5 + 0x44) + 0xc9ce881) = *(int *)(unaff_r5 + 0x44);
                    /* WARNING: Could not recover jumptable at 0x0ca8ea06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar16 = (*UNRECOVERED_JUMPTABLE_01)(uVar21);
            return iVar16;
          }
        }
      }
      else if ((uVar14 < 0x79) && (0x68 < uVar14)) {
        uVar14 = 1 << (uVar14 - 0x69 & 0xff);
        uVar18 = uVar14 & 0x9041;
        bVar27 = uVar18 != 0;
        if (bVar27) {
          uVar18 = 1;
        }
        cVar17 = (char)uVar18;
        if (!bVar27) {
          cVar17 = '\0';
        }
        if (cVar17 != '\0') {
          if ((*(char *)unaff_r7[8] == 'x') || (*(char *)unaff_r7[8] == 'X')) {
            unaff_r7[0x1d] = 0x10;
          }
          else if (*(char *)unaff_r7[8] == 'o') {
            unaff_r7[0x1d] = 8;
          }
          else if (*(char *)unaff_r7[8] == 'b') {
            unaff_r7[0x1d] = 2;
          }
          else {
            unaff_r7[0x1d] = 10;
            unaff_r7[0x23] = unaff_r7[0x23] & 0xffffffef;
          }
          if (*(char *)unaff_r7[8] == 'X') {
            unaff_r7[0x23] = unaff_r7[0x23] | 0x20;
          }
          if ((*(char *)unaff_r7[8] != 'i') && (*(char *)unaff_r7[8] != 'd')) {
            unaff_r7[0x23] = unaff_r7[0x23] & 0xfffffff3;
          }
          if ((unaff_r7[0x23] & 0x400U) != 0) {
            unaff_r7[0x23] = unaff_r7[0x23] & 0xfffffffe;
          }
          if ((*(char *)unaff_r7[8] == 'i') || (*(char *)unaff_r7[8] == 'd')) {
            unaff_r7[0x14] = (int)*(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
            unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
            if ((unaff_r7[0x23] & 0x200U) == 0) {
              if ((unaff_r7[0x23] & 0x100U) == 0) {
                if ((unaff_r7[0x23] & 0x40U) == 0) {
                  if ((unaff_r7[0x23] & 0x80U) == 0) {
                    uVar14 = unaff_r7[0x14];
                  }
                  else {
                    uVar14 = (uint)(short)unaff_r7[0x14];
                  }
                }
                else {
                  uVar14 = unaff_r7[0x14] & 0xff;
                }
                unaff_r7[0x13] = uVar14;
                uVar30 = func_0x0c9cd9de(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                unaff_r7[0x1f] = (int)uVar30;
              }
              else {
                unaff_r7[0x12] = unaff_r7[0x14];
                uVar30 = func_0x0c9cd9de(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                unaff_r7[0x1f] = (int)uVar30;
              }
            }
            else {
              *unaff_r7 = unaff_r7[0x14];
              unaff_r7[1] = unaff_r7[0x14] >> 0x1f;
              unaff_r7[0x10] = *unaff_r7;
              unaff_r7[0x11] = unaff_r7[1];
              unaff_r4 = (code *)unaff_r7[0x10];
              unaff_r5 = (code *)unaff_r7[0x11];
              if ((int)unaff_r5 < 0) {
                bVar27 = unaff_r4 != (code *)0x0;
                unaff_r4 = (code *)-(int)unaff_r4;
                unaff_r5 = (code *)(-(uint)bVar27 - (int)unaff_r5);
                UNRECOVERED_JUMPTABLE_02 = unaff_r4;
                UNRECOVERED_JUMPTABLE_01 = unaff_r5;
              }
              unaff_r7[6] = unaff_r7[0x1d];
              unaff_r7[7] = 0;
              uVar30 = func_0x0c9cdaaa(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
              unaff_r7[0x1f] = (int)uVar30;
            }
          }
          else {
            unaff_r7[0x16] = (int)*(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
            unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
            if ((unaff_r7[0x23] & 0x200U) == 0) {
              if ((unaff_r7[0x23] & 0x100U) == 0) {
                if ((unaff_r7[0x23] & 0x40U) == 0) {
                  if ((unaff_r7[0x23] & 0x80U) == 0) {
                    uVar14 = unaff_r7[0x16];
                  }
                  else {
                    uVar14 = unaff_r7[0x16] & 0xffff;
                  }
                }
                else {
                  uVar14 = unaff_r7[0x16] & 0xff;
                }
                unaff_r7[0x15] = uVar14;
                uVar30 = func_0x0c9cd9de(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                unaff_r7[0x1f] = (int)uVar30;
              }
              else {
                uVar30 = func_0x0c9cd9de(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                unaff_r7[0x1f] = (int)uVar30;
              }
            }
            else {
              UNRECOVERED_JUMPTABLE_00 = (code *)unaff_r7[0x16];
              unaff_r7[4] = unaff_r7[0x1d];
              unaff_r7[5] = 0;
              unaff_r4 = (code *)unaff_r7[5];
              uVar30 = func_0x0c9cdaaa(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
              unaff_r7[0x1f] = (int)uVar30;
            }
          }
          unaff_r7[8] = unaff_r7[8] + 1;
          goto LAB_0c9cf090;
        }
        if ((uVar14 & 0x80) != 0) {
          unaff_r7[0x22] = 8;
          unaff_r7[0x23] = unaff_r7[0x23] | 0x21;
          *(undefined1 *)((int)unaff_r7 + 0x67) = 0;
          fVar28 = *(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
          unaff_r7[0x18] = (uint)(0.0 < fVar28) * (int)fVar28;
          if (*(char *)((int)unaff_r7 + 0x67) == '\0') {
            uVar30 = func_0x0c9cd9de(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
            unaff_r7[0x1f] = (int)uVar30;
          }
          else {
            unaff_r7[2] = unaff_r7[0x18];
            unaff_r7[3] = 0;
            unaff_r4 = (code *)unaff_r7[3];
            uVar30 = func_0x0c9cdaaa(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
            unaff_r7[0x1f] = (int)uVar30;
          }
          unaff_r7[8] = unaff_r7[8] + 1;
          unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
          goto LAB_0c9cf090;
        }
        uVar14 = uVar14 & 0x400;
        bVar27 = uVar14 != 0;
        if (bVar27) {
          uVar14 = 1;
        }
        cVar17 = (char)uVar14;
        if (!bVar27) {
          cVar17 = '\0';
        }
        if (cVar17 != '\0') {
          unaff_r7[0x1b] = *(int *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
          if (unaff_r7[0x21] == 0) {
            iVar16 = -1;
          }
          else {
            iVar16 = unaff_r7[0x21];
          }
          uVar30 = func_0x0c9cd63a(unaff_r7[0x1b],iVar16);
          unaff_r7[0x1a] = (int)uVar30;
          if ((unaff_r7[0x23] & 0x400U) != 0) {
            uVar14 = unaff_r7[0x21];
            if ((uint)unaff_r7[0x1a] <= (uint)unaff_r7[0x21]) {
              uVar14 = unaff_r7[0x1a];
            }
            unaff_r7[0x1a] = uVar14;
          }
          if ((unaff_r7[0x23] & 2U) == 0) {
            while (uVar14 = unaff_r7[0x1a], unaff_r7[0x1a] = uVar14 + 1,
                  uVar14 < (uint)unaff_r7[0x22]) {
              iVar16 = unaff_r7[0x1f];
              unaff_r7[0x1f] = iVar16 + 1;
              unaff_r4 = (code *)unaff_r7[0xb];
              uVar30 = (*unaff_r4)(0x20,unaff_r7[10],iVar16,unaff_r7[9]);
            }
          }
          while ((*(char *)unaff_r7[0x1b] != '\0' &&
                 (((unaff_r7[0x23] & 0x400U) == 0 ||
                  (iVar16 = unaff_r7[0x21], unaff_r7[0x21] = iVar16 + -1, iVar16 != 0))))) {
            puVar19 = (undefined1 *)unaff_r7[0x1b];
            unaff_r7[0x1b] = (int)(puVar19 + 1);
            uVar1 = *puVar19;
            iVar16 = unaff_r7[0x1f];
            unaff_r7[0x1f] = iVar16 + 1;
            unaff_r4 = (code *)unaff_r7[0xb];
            uVar30 = (*unaff_r4)(uVar1,unaff_r7[10],iVar16,unaff_r7[9]);
          }
          if ((unaff_r7[0x23] & 2U) != 0) {
            while (uVar14 = unaff_r7[0x1a], unaff_r7[0x1a] = uVar14 + 1,
                  uVar14 < (uint)unaff_r7[0x22]) {
              iVar16 = unaff_r7[0x1f];
              unaff_r7[0x1f] = iVar16 + 1;
              unaff_r4 = (code *)unaff_r7[0xb];
              uVar30 = (*unaff_r4)(0x20,unaff_r7[10],iVar16,unaff_r7[9]);
            }
          }
          unaff_r7[8] = unaff_r7[8] + 1;
          unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
          goto LAB_0c9cf090;
        }
      }
      uVar1 = *(undefined1 *)unaff_r7[8];
      iVar16 = unaff_r7[0x1f];
      unaff_r7[0x1f] = iVar16 + 1;
      unaff_r4 = (code *)unaff_r7[0xb];
      uVar30 = (*unaff_r4)(uVar1,unaff_r7[10],iVar16,unaff_r7[9]);
      unaff_r7[8] = unaff_r7[8] + 1;
      goto LAB_0c9cf090;
    }
    if (0x61 < bVar2) {
      if ((uRam0c9cea5c >> (uint)(byte)(bVar2 + 0x9e) & 1) != 0) goto code_r0x0c9ce864;
      goto code_r0x0c9ce8ac;
    }
    if (0x47 < bVar2) {
      if (bVar2 == 0x58) goto code_r0x0c9ce864;
      goto code_r0x0c9ce8ac;
    }
    if (bVar2 < 0x45) goto code_r0x0c9ce8ac;
code_r0x0c9ce864:
    if (*(char *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 8) == '\x01') goto code_r0x0c9ce8ac;
    uVar30 = func_0x0c9cd6ea(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
    unaff_r7[0x1f] = (int)uVar30;
    unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
    unaff_r7[8] = unaff_r7[8] + 1;
  } while( true );
}

