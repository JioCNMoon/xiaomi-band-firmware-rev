// FUN_0c9cf020 @ 0xc9cf020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9cf020(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  code cVar9;
  code cVar10;
  undefined1 uVar11;
  code *pcVar12;
  code *pcVar13;
  undefined *puVar14;
  int iVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  code *unaff_r4;
  int iVar23;
  code *unaff_r5;
  int iVar24;
  int unaff_r6;
  int iVar25;
  int iVar26;
  int *unaff_r7;
  undefined4 uVar27;
  undefined4 uVar28;
  code *UNRECOVERED_JUMPTABLE_04;
  code *UNRECOVERED_JUMPTABLE;
  code *UNRECOVERED_JUMPTABLE_00;
  bool bVar29;
  float fVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  
  uVar31 = CONCAT44(param_2,param_1);
LAB_0c9cf03c:
  do {
    while( true ) {
      while( true ) {
        iVar15 = (int)uVar31;
        if (*(char *)unaff_r7[8] == '\0') {
          if ((uint)unaff_r7[0x1f] < (uint)unaff_r7[9]) {
            iVar15 = unaff_r7[0x1f];
          }
          else {
            iVar15 = unaff_r7[9] + -1;
          }
          (*(code *)unaff_r7[0xb])(0,unaff_r7[10],iVar15,unaff_r7[9]);
                    /* WARNING: Read-only address (ram,0x0c9ce6fc) is written */
          return unaff_r7[0x1f];
        }
        if (*(char *)unaff_r7[8] == '%') break;
        uVar1 = *(undefined1 *)unaff_r7[8];
        iVar15 = unaff_r7[0x1f];
        unaff_r7[0x1f] = iVar15 + 1;
        unaff_r4 = (code *)unaff_r7[0xb];
        uVar31 = (*unaff_r4)(uVar1,unaff_r7[10],iVar15,unaff_r7[9]);
        unaff_r7[8] = unaff_r7[8] + 1;
      }
      unaff_r7[8] = unaff_r7[8] + 1;
      if (*(char *)unaff_r7[8] != '%') break;
      uVar1 = *(undefined1 *)unaff_r7[8];
      iVar15 = unaff_r7[0x1f];
      unaff_r7[0x1f] = iVar15 + 1;
      unaff_r4 = (code *)unaff_r7[0xb];
      uVar31 = (*unaff_r4)(uVar1,unaff_r7[10],iVar15,unaff_r7[9]);
      unaff_r7[8] = unaff_r7[8] + 1;
    }
    unaff_r7[0x23] = 0;
    do {
      cVar10 = SUB41(unaff_r6,0);
      cVar9 = SUB41(unaff_r5,0);
      pcVar13 = (code *)&UNK_0c9ce57c;
      pcVar12 = (code *)((ulonglong)uVar31 >> 0x20);
      switch(*(undefined1 *)unaff_r7[8]) {
      case 0x30:
        uVar20 = *(undefined4 *)(unaff_r4 + 0x74);
        unaff_r5[1] = cVar9;
        *(undefined **)(unaff_r6 + 0x54) = &UNK_0c9ce57c;
        *(char *)(unaff_r6 + 0xd) = (char)uVar20;
        *(code **)(unaff_r4 + 0x44) = unaff_r5;
        unaff_r4[0x10] = SUB81(uVar31,0);
        unaff_r5[0x15] = SUB81(uVar31,0);
        *(code **)(unaff_r5 + 0x24) = unaff_r5;
        *(int *)(unaff_r5 + 0x14) = unaff_r6;
      case 0x2d:
        *(code **)(unaff_r5 + 0x14) = unaff_r5;
        *(int **)(unaff_r4 + 0x54) = unaff_r7;
        *(code **)(unaff_r5 + 0x54) = unaff_r4;
        *(int *)(unaff_r5 + 0x74) = unaff_r6;
        unaff_r4 = *(code **)(unaff_r6 + 4);
        *(undefined4 *)(unaff_r4 + 0x50) = 0x2c;
        *(undefined1 *)((int)unaff_r7 + 0x11) = 0x2c;
        pcVar12 = UNRECOVERED_JUMPTABLE;
      case 0x2b:
        unaff_r5 = *(code **)(unaff_r4 + 100);
        uVar21 = *(undefined4 *)(unaff_r6 + 0x14);
        unaff_r7 = *(int **)(unaff_r5 + 100);
        uVar20 = *(undefined4 *)(unaff_r4 + 0x50);
        unaff_r4[9] = SUB41(pcVar12,0);
        *(undefined4 *)(unaff_r5 + 0x54) = uVar21;
        cVar9 = SUB41(uVar20,0);
        *unaff_r4 = cVar9;
        unaff_r4[0x11] = SUB41(unaff_r5,0);
        *(code **)(unaff_r6 + 0x54) = unaff_r4;
        unaff_r4[0x10] = cVar9;
        unaff_r5[0x15] = cVar9;
      case 0x20:
        *(code **)(unaff_r5 + 0x24) = unaff_r5;
        *(int *)(unaff_r5 + 0x14) = unaff_r6;
        *(code **)(unaff_r5 + 0x14) = unaff_r5;
        *(int **)(unaff_r4 + 0x54) = unaff_r7;
        *(code **)(unaff_r5 + 0x54) = unaff_r4;
        *(int *)(unaff_r5 + 0x74) = unaff_r6;
        unaff_r4 = *(code **)(unaff_r6 + 4);
        iVar15 = 0x2c;
      case 0x23:
        *(int *)(unaff_r4 + 0x50) = iVar15;
        *(char *)((int)unaff_r7 + 0x11) = (char)iVar15;
        unaff_r5 = *(code **)(unaff_r4 + 100);
        uVar20 = *(undefined4 *)(unaff_r6 + 0x14);
        iVar15 = *(int *)(unaff_r4 + 0x50);
        unaff_r4[9] = SUB41(UNRECOVERED_JUMPTABLE,0);
        *(undefined4 *)(unaff_r5 + 0x54) = uVar20;
        pcVar13 = UNRECOVERED_JUMPTABLE + -0x72;
        *(short *)(unaff_r4 + iVar15) = (short)iVar15;
        unaff_r7 = (int *)-iVar15;
      case 0x21:
      case 0x22:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2c:
      case 0x2e:
      case 0x2f:
        unaff_r4[0x10] = SUB41(iVar15,0);
        unaff_r5[0x15] = SUB41(iVar15,0);
        *(code **)(unaff_r5 + 0x24) = unaff_r5;
        *(int *)(unaff_r5 + 0x14) = unaff_r6;
        *(code **)(unaff_r5 + 0x14) = unaff_r5;
        *(int **)(unaff_r4 + 0x54) = unaff_r7;
        *(code **)(unaff_r5 + 0x54) = unaff_r4;
        *(int *)(unaff_r5 + 0x74) = unaff_r6;
        iVar23 = *(int *)(unaff_r6 + 4);
        iVar24 = *(int *)(pcVar13 + 100);
        *(code **)(unaff_r6 + 0x54) = pcVar13;
        iVar22 = *(int *)(iVar23 + 0x74);
        *(int *)(iVar23 + 0x44) = iVar24;
        *(undefined4 *)(iVar23 + 0x30) = 0x2c;
        uVar20 = *(undefined4 *)(iVar24 + 0x54);
        iVar15 = *(int *)(unaff_r6 + 0x74);
        *(int *)(iVar24 + 0x54) = unaff_r6;
        *(code *)(iVar24 + 0x11) = cVar10;
        *(char *)(iVar15 + 0xd) = (char)iVar23;
        *(undefined4 *)(iVar23 + 0x40) = 0x20;
        *(undefined4 *)(iVar23 + 0x10) = 100;
        *(char *)(unaff_r6 + 0xd) = (char)iVar22;
        iVar15 = *(int *)(*(int *)(unaff_r6 + 0x54) + 100);
        cRam00000070 = cVar10;
        *(int *)(iVar23 + 0x54) = *(int *)(unaff_r6 + 0x54);
        uRam666f2078 = 0x53;
        iVar24 = unaff_r6 * 2;
        iRam666f20a8 = unaff_r6;
        iRam666f20b8 = iVar23;
        *(undefined4 *)(iVar22 * iVar15 + 0x24) = uVar20;
        *(int *)(unaff_r6 + 0x14) = iVar23;
        iVar15 = *(int *)(iVar24 + 100);
        *(int *)(iVar23 + 0x44) = iVar24;
        *(short *)(iVar15 + iVar24) = (short)iVar24;
        uRam000000b2 = *(undefined4 *)(iVar23 + 100);
        iVar15 = *(int *)(iVar23 + 0x44);
        *(char *)(iVar15 + 0x14) = (char)iVar24;
        iVar23 = *(int *)(unaff_r6 * 2 + 100);
        uVar1 = (undefined1)uVar20;
        *(undefined1 *)(iVar23 + 0x1d) = uVar1;
        *(undefined4 *)(iVar23 + 0x24) = uVar20;
        uVar20 = *(undefined4 *)(iVar15 + 0x74);
        iVar22 = *(int *)(iVar23 + 0x74);
        *(char *)(unaff_r6 + 9) = (char)iVar22;
        iVar15 = *(int *)(iVar22 + 100);
        *(undefined4 *)(unaff_r6 + 100) = uVar20;
        *(undefined1 *)(iVar23 + 9) = uVar1;
        *(int *)(iVar22 + 0x54) = iVar22;
        puVar19 = (undefined1 *)(iVar22 * 2);
        uVar21 = *(undefined4 *)(iVar15 + 100);
        uRam0000002d = (undefined1)uVar21;
        *(undefined1 **)(unaff_r6 + 0x54) = puVar19;
        cRam00000031 = cVar10;
        *puVar19 = 0x6d;
        puVar14 = *(undefined **)(unaff_r6 + 0x74);
        puVar19[9] = uVar1;
        puVar19[0xd] = 0x20;
        puVar19[0xc] = 0x6d;
        puVar19[5] = 0x20;
        *(undefined4 *)(unaff_r6 + 0x54) = 0x20;
        uVar20 = uRam00000084;
        iVar22 = *(int *)(puVar19 + 0x74);
        uRam00000021 = 0x20;
        iVar15 = *(int *)(puVar19 + 100);
        iRam00000054 = unaff_r6;
        *(int *)(puVar19 + 0x40) = iVar15;
        *(undefined4 *)(puVar19 + 0x30) = 0x74;
        *(undefined4 *)(iVar15 + 0x54) = uVar20;
        *(int *)(puVar19 + 100) = iVar22;
        *(undefined4 *)(iVar15 + 0x34) = uVar21;
        *(undefined4 *)(iVar15 + 0x54) = uVar21;
        *(char *)(iVar15 + 0x11) = (char)iVar22;
        iVar15 = iRam000000e8;
        *(char *)(iVar22 + 9) = (char)puVar14;
        *(undefined1 *)(iVar22 + 1) = 0x20;
        uVar32 = CONCAT44(uVar21,0x74);
        goto code_r0x0ca8e734;
      }
      unaff_r7[0x20] = 0;
    } while (unaff_r7[0x20] != 0);
    unaff_r7[0x22] = 0;
    uVar32 = FUN_0c9cd620(*(undefined1 *)unaff_r7[8]);
    if ((int)uVar32 == 0) {
      uVar32 = uVar32 & 0xffffffff00000000;
      if (*(char *)unaff_r7[8] == '*') {
        return -1;
      }
    }
    else {
      uVar32 = FUN_0c9cd64e(unaff_r7 + 8);
      unaff_r7[0x22] = (int)uVar32;
    }
    unaff_r7[0x21] = 0;
    if (*(char *)unaff_r7[8] == '.') {
      unaff_r7[0x23] = unaff_r7[0x23] | 0x400;
      unaff_r7[8] = unaff_r7[8] + 1;
      uVar32 = FUN_0c9cd620(*(undefined1 *)unaff_r7[8]);
      if ((int)uVar32 == 0) {
        uVar32 = uVar32 & 0xffffffff00000000;
        if (*(char *)unaff_r7[8] == '*') {
          return -1;
        }
      }
      else {
        uVar32 = FUN_0c9cd64e(unaff_r7 + 8);
        unaff_r7[0x21] = (int)uVar32;
      }
    }
    iVar23 = (int)(uVar32 >> 0x20);
    iVar22 = (int)uVar32;
    iVar15 = *(byte *)unaff_r7[8] - 0x68;
    puVar14 = &UNK_0c9ce6e8;
    switch(iVar15) {
    case 0:
      uVar20 = *(undefined4 *)((int)unaff_r7 * 2 + 0x74);
      *(undefined1 *)(unaff_r6 + 9) = 0x18;
      *(undefined1 *)(unaff_r6 + 1) = 0x78;
      *(undefined **)(iVar23 * 2) = &UNK_0c9ce718;
                    /* WARNING: Could not recover jumptable at 0x0ca8e772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar15 = (*UNRECOVERED_JUMPTABLE_04)(0x74,iVar23,&UNK_0c9ce718,uVar20);
      return iVar15;
    case 1:
    case 3:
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
      *(int *)(unaff_r4 + 0x30) = iVar22;
      *(int **)(unaff_r5 + 0x44) = unaff_r7;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9ce6fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9ce6fc) is written */
      _UNK_0c9ce6fc = unaff_r7;
      unaff_r4[0x14] = SUB81(uVar32,0);
      iVar15 = *(int *)((int)unaff_r4 * 2 + 0x74);
      *(undefined4 *)(iVar15 + 0x54) = 0x6574656d;
      iVar22 = *(int *)(iVar15 + 0x14);
      uVar21 = *(undefined4 *)((int)unaff_r4 * 2 + 100);
      uVar20 = *(undefined4 *)(iVar22 + 0x54);
      *(undefined4 *)(unaff_r4 + 0x54) = 0x6574656d;
      *(undefined4 *)(unaff_r4 + 0x40) = uVar20;
      iVar15 = (int)unaff_r4 * 2;
      uRam657465a6 = 0x72;
      *(undefined1 *)(iVar15 + 0x11) = 0x61;
      *(char *)(iVar22 + 9) = (char)*(undefined4 *)(iVar15 + 0x54);
      iVar22 = *(int *)(iVar15 + 100);
      *(undefined4 *)(iVar22 + 100) = uVar21;
      iVar23 = *(int *)(iVar15 + 0x14);
      *(int *)(iVar22 + 0x54) = iVar15;
      uVar20 = uRam000000bb;
      *(undefined1 *)(iVar23 + 9) = 0x72;
      *(char *)(iVar23 + 1) = (char)iVar22;
      uRamc44074c2 = 0x20646572;
                    /* WARNING: Could not recover jumptable at 0x0ca8e816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar15 = (*UNRECOVERED_JUMPTABLE_04)(0x74,0x62203a61,0x20646572,uVar20);
      return iVar15;
    case 2:
      unaff_r4[0xc] = SUB81(uVar32,0);
      *(code **)(unaff_r4 + 0x74) = unaff_r5;
      *(code **)(unaff_r5 + 0x54) = unaff_r5;
      unaff_r5[0x11] = cVar10;
      iVar15 = *(int *)(iVar22 + 0x74);
      *(undefined1 *)(unaff_r6 + 9) = 0xe8;
      *(code *)(unaff_r6 + 1) = cVar9;
      iVar22 = 0x74;
    case 0x12:
      *(undefined **)(iVar23 * 2) = &UNK_0c9ce6e8;
                    /* WARNING: Could not recover jumptable at 0x0ca8e7a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar15 = (*UNRECOVERED_JUMPTABLE_04)(iVar22,iVar23,&UNK_0c9ce6e8,iVar15);
      return iVar15;
    case 4:
code_r0x0ca8e734:
      iVar22 = (int)(uVar32 >> 0x20);
      *(undefined **)(iVar22 * 2) = puVar14;
                    /* WARNING: Could not recover jumptable at 0x0ca8e736. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar15 = (*UNRECOVERED_JUMPTABLE_04)((int)uVar32,iVar22,puVar14,iVar15);
      return iVar15;
    }
    if (unaff_r7[0x2c] <= unaff_r7[0x1e]) {
      return -1;
    }
    bVar2 = *(byte *)unaff_r7[8];
    if (0x78 < bVar2) {
code_r0x0c9ce858:
      uVar17 = (uint)*(byte *)unaff_r7[8];
      if (uVar17 < 0x68) {
        if (0x24 < uVar17) {
          iVar15 = uVar17 - 0x25;
          puVar14 = &UNK_0c9ce8bc;
          switch(iVar15) {
          case 0x20:
          case 0x22:
          case 0x40:
          case 0x42:
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(int **)(unaff_r5 + 100) = unaff_r7;
            unaff_r4[0xd] = SUB41(*(undefined4 *)(unaff_r5 + 0x44),0);
            uVar17 = (uint)(byte)unaff_r4[1];
            *(undefined4 *)(unaff_r6 + 0x54) = 0x65;
            unaff_r4[0x11] = SUB41(unaff_r6 << 1,0);
            *(uint *)(unaff_r4 + 0x44) = uVar17;
            *(uint *)(unaff_r4 + 0x44) = uVar17;
            unaff_r4 = *(code **)(uVar17 + 0x74);
            uRam20656c72 = 0x43;
            *(int **)(uVar17 + 100) = unaff_r7;
            unaff_r4[0xd] = SUB41(*(undefined4 *)(uVar17 + 0x44),0);
            iVar22 = iRam20656ccd;
            puRam20656cbd = &UNK_0c9ce8bc;
            iVar15 = *(int *)(unaff_r4 + 0x74);
            uVar20 = *(undefined4 *)(unaff_r4 + 100);
            *(int *)(unaff_r4 + 0x44) = iRam20656ccd;
            cVar10 = (code)((char)iVar15 * 'e');
            *unaff_r4 = (code)0x65;
            puVar14 = puRam20656cdd;
            unaff_r6 = *(int *)(unaff_r4 + 0x14);
            *(code **)(iVar22 + 0x54) = unaff_r4;
            *(undefined4 *)(unaff_r4 + 0x30) = 0x65;
            *(code **)(iVar22 + 0x14) = unaff_r4;
            *(code *)(unaff_r6 + 0xd) = cVar10;
            unaff_r5 = (code *)(uint)(byte)unaff_r4[1];
            *(undefined4 *)(unaff_r6 + 0x54) = 0x65;
            unaff_r4[0x11] = cVar10;
            *(code **)(unaff_r4 + 0x44) = unaff_r5;
            iVar15 = iVar15 * 0x27d9;
            *(undefined4 *)(unaff_r4 + 0x65) = 0x65;
            *(short *)(unaff_r5 + 0x65) = (short)iVar15;
            *(undefined4 *)(unaff_r4 + 0x50) = 0x65;
            *(int *)(unaff_r5 + 0x34) = unaff_r6;
            *(undefined4 *)(unaff_r5 + 0x44) = uVar20;
            unaff_r7 = (int *)((int)unaff_r4 << 1);
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(int **)(unaff_r5 + 100) = unaff_r7;
            iVar23 = *(int *)(unaff_r5 + 0x44);
            *(code **)(unaff_r6 + 0x14) = unaff_r4;
            unaff_r5[0x15] = SUB41(unaff_r7,0);
          case 0x3e:
            *(char *)(unaff_r6 + 0xd) = (char)unaff_r4;
            *(int *)(unaff_r5 + 0x44) = iVar23;
            *(undefined1 *)(unaff_r6 + 9) = 0x65;
            *(int **)(unaff_r5 + 100) = unaff_r7;
            iVar22 = (int)unaff_r4 * 2;
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(int **)(iVar22 + 100) = unaff_r7;
            uVar20 = *(undefined4 *)(iVar22 + 0x44);
            *(code **)(unaff_r6 + 0x14) = unaff_r4;
            *(char *)(unaff_r6 + 0x11) = (char)iVar15;
            cVar10 = SUB41(uVar20,0);
            unaff_r4[9] = cVar10;
            puVar19 = *(undefined1 **)(iVar22 + 0x74);
            *(char *)(iVar22 + 0x15) = (char)iVar22;
            *(char *)(iVar22 + 0x11) = (char)unaff_r4;
            *(code *)(iVar22 + 1) = cVar10;
            *(code **)(iVar22 + 0x54) = unaff_r4;
            *(char *)(iVar22 + 0x1d) = (char)unaff_r7;
            iVar15 = *(int *)(iVar22 + 100);
            uVar20 = *(undefined4 *)(puVar19 + 0x74);
            puVar19[9] = (char)puVar14;
            *(int *)(puVar19 + 0x34) = iVar22;
            *(short *)(puVar19 + iVar15) = (short)uVar20;
            *puVar19 = 0x74;
            iVar23 = *(int *)(puVar19 + 0x14);
            *(undefined1 **)(iVar22 + 0x54) = puVar19;
            *(undefined1 *)(iVar22 + 0x15) = 0x8c;
            *(undefined4 *)(iVar22 + 100) = 0xffffff8c;
            *(int *)(iVar22 + 0x40) = iVar22;
            puVar19[0x11] = (char)iVar15;
            *(short *)(iVar23 + iVar15) = (short)uVar20;
            *puVar19 = 0x65;
            uVar20 = *(undefined4 *)(iVar23 + 0x74);
            *(undefined1 **)(iVar22 + 0x54) = puVar19;
            puVar19[0x1c] = 0x65;
            *(char *)(iVar22 + 0x11) = (char)iVar15;
            iVar23 = *(int *)(iVar22 + 0x74);
            puVar19[0xc] = 0x68;
            *(int *)(iVar22 + 0x74) = iVar15;
            *(int *)(iVar22 + 0x14) = iVar23;
            *(char *)(iVar23 + 0x15) = (char)puVar19;
            *(undefined4 *)(iVar23 + 0x54) = uVar20;
            iVar15 = *(int *)(iVar15 + 0x74);
            *(undefined4 *)(iVar15 + 0x54) = uVar20;
            *(char *)(iVar22 + 0x1d) = (char)*(undefined4 *)(puVar19 + 100);
            *(short *)(iVar15 + *(int *)(iVar22 + 100)) = (short)*(undefined4 *)(iVar22 + 100);
            *puVar19 = 0x6e;
            uVar20 = *(undefined4 *)(iVar15 + 0x74);
            iVar24 = *(int *)(puVar19 + 0x14);
            *(undefined1 **)(iVar22 + 0x54) = puVar19;
            puVar19[0x10] = 0x6e;
            *(undefined4 *)(iVar22 + 0x14) = 0x6e;
            *(undefined4 *)(iVar22 + 0x14) = 0x74;
            *(undefined4 *)(puVar19 + 0x54) = uVar20;
            iVar22 = *(int *)(puVar19 + 100);
            *(undefined4 *)(puVar19 + 0x50) = 0x73;
            iVar15 = *(int *)(puVar19 + 0x14);
            *(int *)(iVar24 + 0x54) = iVar15;
            iVar15 = iVar15 * 2;
            *(int *)(iVar24 + 0x54) = iVar15;
            uVar20 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar15 + 0x50) = 0x73;
            *(char *)(iVar24 + 9) = (char)uVar20;
            *(undefined1 *)(iVar22 + 9) = 0x92;
            iVar15 = *(int *)(iVar15 + 0x44);
            uRam61766e7d = *(undefined4 *)(iVar22 + 100);
            *(undefined4 *)(iVar15 + 0x30) = 0x206e6920;
            *(int *)(iVar15 + 100) = iVar24;
            uRam61766e5a = (undefined1)iVar24;
            uRam61766e9d = uRam61766e7d;
            *(int *)(iVar24 + 0x54) = iVar15;
            uVar20 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar15 + 0x50) = 0x206e6920;
            *(char *)(iVar24 + 9) = (char)uVar20;
            uRam61766e52 = 0x92;
            iVar15 = *(int *)(iVar15 + 0x44);
            unaff_r6 = iVar24 + -0x2d;
            *(undefined4 *)(iVar15 + 0x74) = *(undefined4 *)(iRam61766ead + 0x54);
            *(char *)(iVar15 + 0x11) = (char)iVar15;
            *(undefined1 *)(iVar15 + 9) = 0x70;
            *(int *)(iVar24 + -0x19) = unaff_r6;
            iVar22 = iRam622f6584;
            *(undefined4 *)(iRam622f6584 + 0x74) = uRam622f65c4;
            uVar1 = (undefined1)iVar22;
            *(undefined1 *)(iVar22 + 0x11) = uVar1;
            iVar15 = iRam206469c0;
            *(int *)(iVar22 + 0x74) = iRam206469c0;
            *(undefined1 *)(iVar22 + 0x11) = uVar1;
            uRam622f6581 = (undefined1)iVar15;
            uRam622f657d = uRam622f6581;
            *(undefined1 *)(iVar22 + 0x10) = 0x68;
            uVar20 = uRam622f65e4;
            *(undefined1 *)(iVar22 + 9) = uRam622f6581;
            *(undefined4 *)(iVar22 + 0x54) = uVar20;
            *(undefined4 *)(iVar22 + 0x60) = *(undefined4 *)(iVar22 + 0x40);
            uRam622f6579 = (undefined1)uVar20;
            *(char *)(iVar22 + 0x10) = (char)*(undefined4 *)(iVar22 + 0x40);
            *(undefined1 *)(iVar22 + 9) = uRam622f6581;
            uVar21 = *(undefined4 *)(iVar22 + 4);
            *(undefined4 *)(iVar22 + 0x34) = 0x622f6570;
            *(undefined1 *)(iVar24 + -0x18) = uVar1;
            *(int *)(iVar24 + 0x27) = iVar24 << 4;
            *(undefined4 *)(iVar22 + 0x74) = *(undefined4 *)(iVar15 + 0x54);
            unaff_r7 = *(int **)(iVar24 + -0x19);
            *(undefined1 *)(iVar22 + 0x11) = uVar1;
            bVar2 = *(byte *)(iVar22 + 1);
            uVar17 = (uint)bVar2;
            *(undefined4 *)(iVar22 + 0x54) = uVar21;
            *(uint *)(iVar22 + 0x44) = uVar17;
            *(byte *)(iVar24 + -0x20) = bVar2;
            *(byte *)(iVar22 + 9) = bVar2;
            iVar15 = *(int *)(uVar17 + 0x54);
            *(char *)(uVar17 + 0x11) = (char)iVar15;
            *(short *)(iVar15 + 0x74616566) = (short)iVar22;
            iVar15 = *(int *)(iVar15 + 0x54);
            *(int *)(iVar22 + 0x74) = iVar15;
            *(undefined4 *)(uVar17 + 0x54) = 0x65;
            *(int *)(uVar17 + 0x74) = iVar15;
            *(undefined1 *)(uVar17 + 0x11) = 0x65;
            unaff_r7[0x15] = iVar24 << 4;
            *(short *)(iVar15 + 0x61642047) = (short)iVar22;
            *(int *)(iVar24 + -0x19) = unaff_r6;
            iVar22 = *(int *)(uVar17 + 0x14);
            iVar15 = *(int *)(uVar17 + 0x54);
            *(int *)(iVar22 + 0x74) = iVar15;
            *(undefined4 *)(uVar17 + 0x54) = 0x65;
            *(int *)(uVar17 + 0x74) = iVar15;
            *(undefined1 *)(uVar17 + 0x11) = 0x65;
            *(short *)(iVar15 + 0x6f687465) = (short)iVar22;
            uVar20 = *(undefined4 *)(iVar15 + 0x54);
            *(undefined4 *)(iVar22 + 0x74) = uVar20;
            *(undefined4 *)(uVar17 + 0x54) = 0x65;
            *(undefined4 *)(uVar17 + 0x74) = uVar20;
            *(undefined1 *)(uVar17 + 0x11) = 0x65;
            *(undefined4 *)(iVar22 + 0x50) = 0x65;
            unaff_r7[0xd] = 0x65;
            *(uint *)(iVar22 + 0x54) = uVar17;
            *(char *)(iVar22 + 0xd) = (char)iVar22;
            *(undefined1 *)(iVar22 + 0x14) = 0x65;
            *(undefined4 *)(iVar24 + 0x27) = uVar21;
            unaff_r5 = *(code **)(uVar17 + 0x14);
            *(int *)(iVar24 + -0x19) = unaff_r6;
            *(int *)(*(int *)(unaff_r5 + 0x14) + 0x54) = *(int *)(unaff_r5 + 0x14);
            *(undefined1 *)(iVar24 + -0x1c) = 0x74;
            iVar15 = iRam706d6fc7;
            *(int *)(iVar24 + -0x19) = unaff_r6;
            *(undefined4 *)(iVar24 + 0x27) = 0x72;
            *(ushort *)(iVar15 + 0x61766e69) = (ushort)*(byte *)(iVar24 + -0x28);
            iVar23 = *(int *)(iVar15 + 100);
            *(int *)(iVar24 + -0x19) = unaff_r6;
          case 0:
            bVar2 = *(byte *)(unaff_r6 + 5);
            *(undefined4 *)(unaff_r6 + 0x54) = 0x72;
            *(int **)(unaff_r5 + 0x20) = unaff_r7;
            unaff_r5[0x11] = SUB41(iVar23,0);
            *(undefined4 *)(bVar2 + 0x40) = 0x72;
            *(char *)(bVar2 + 1) = (char)unaff_r5;
            unaff_r4 = *(code **)(unaff_r6 + 4);
            *(undefined4 *)(unaff_r4 + 0x30) = 0x72;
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
            iVar15 = *(int *)(unaff_r4 + 0x14);
            *(int *)(unaff_r5 + 0x14) = unaff_r6;
            iVar22 = *(int *)(unaff_r6 + 0x14);
            uVar21 = *(undefined4 *)(unaff_r5 + 100);
            *(short *)(iVar23 + 0x69746963) = (short)iVar22;
            iVar23 = *(int *)(iVar15 + 100);
            uVar1 = (undefined1)uVar21;
            *(undefined1 *)(iVar23 + 0x1d) = uVar1;
            iVar15 = *(int *)(iVar23 + 100);
            *(int *)(unaff_r6 + 0x54) = iVar22;
            iRam00636fc0 = *(int *)(unaff_r6 + 0x44);
            *(int *)(iVar22 + 0x34) = iVar15;
            *(int *)(iVar23 + 0x54) = iVar23;
            iVar22 = *(int *)(unaff_r6 + 4);
            *(undefined4 *)(iVar23 + 0x44) = uVar21;
            *(short *)(iVar15 + 0x61742061) = (short)iVar22;
            iVar23 = *(int *)(iRam00636fc0 + 100);
            *(undefined1 *)(iVar23 + 0x1d) = uVar1;
            uVar20 = *(undefined4 *)(iVar22 + 0x74);
            uRam00000009 = (undefined1)iVar23;
            *(undefined1 *)(iVar23 + 1) = uRam00000009;
            *(int *)(unaff_r6 + 0x54) = iRam00636fc0;
            uRam00636f7d = (undefined1)uVar20;
            *(undefined1 *)(unaff_r6 + 0xd) = uRam00636f7d;
            iVar15 = *(int *)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x54) = iVar23;
            iVar22 = *(int *)(unaff_r6 + 4);
            *(undefined4 *)(iVar23 + 0x44) = uVar21;
            *(short *)(iVar15 + 0x203a676e) = (short)iVar22;
            *(undefined4 *)(iVar22 + 0x54) = 0;
            *(char *)(iVar22 + 0x11) = (char)iVar15;
            *(undefined1 *)(iVar22 + 0xd) = uRam00000009;
            *(undefined4 *)(iVar22 + 0x10) = 0x47;
            uVar20 = *(undefined4 *)(iVar22 + 0x60);
            iRam00000054 = iRam00636fc0;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            *(undefined4 *)(iVar22 + 0x10) = uVar20;
            iVar15 = *(int *)(iVar23 + 0x44);
            *(undefined1 *)(iVar23 + 0x1d) = uVar1;
            *(int *)(iVar15 + 0x44) = iVar23;
            *(int *)(iVar15 + 0x14) = iVar15;
            iVar23 = *(int *)(iRam00636fc0 + 100);
            iRam00636f80 = iVar15;
            *(undefined1 *)(iVar23 + 0x1d) = uVar1;
            iVar22 = *(int *)(iVar15 + 0x14);
            *(char *)(iVar23 + 0x11) = (char)iVar15;
            uVar1 = (undefined1)iVar23;
            *(undefined1 *)(iVar15 + 9) = uVar1;
            *(undefined1 *)(iVar15 + 0x11) = uVar1;
            *(int *)(iVar22 + 0x14) = iVar22;
            iVar15 = *(int *)(iVar23 + 0x14);
            iVar24 = *(int *)(iVar15 + 0x14);
            *(char *)(iVar23 + 0x11) = (char)iVar15;
            *(undefined1 *)(iVar15 + 9) = uVar1;
            *(undefined1 *)(iVar15 + 0x11) = uVar1;
            iVar15 = iRam697469c7;
            *(int *)(iVar24 + 0x14) = iVar24;
            iVar22 = *(int *)(iVar23 + 0x14);
            *(short *)(iVar15 + 0x2064696c) = (short)iVar22;
            *(undefined4 *)(iVar22 + 0x40) = 0x2064696c;
            *(char *)(iVar22 + 0x11) = (char)iVar15;
            uVar20 = *(undefined4 *)(iVar23 + 100);
            *(char *)(iVar23 + 0xd) = (char)iVar24;
            uVar1 = (undefined1)uVar20;
            *(undefined1 *)(iVar23 + 0xd) = uVar1;
            *(int *)(iVar24 + 0x54) = iVar22;
            *(char *)(iVar23 + 0x11) = (char)iVar24;
            *(undefined4 *)(iVar22 + 0x30) = 0x2064696c;
            *(undefined1 *)(iVar23 + 9) = 0x6c;
            uVar27 = *(undefined4 *)(iVar23 + 0x54);
            *(undefined1 *)(iVar22 + 0x11) = uVar1;
            *(undefined4 *)(iVar23 + 0x34) = uVar20;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            *(undefined4 *)(iVar23 + 0x54) = uVar20;
            *(int *)(iVar24 + 0x14) = iVar24;
            iVar15 = *(int *)(iVar23 + 0x14);
            iVar22 = *(int *)(iVar15 + 100);
            uVar20 = *(undefined4 *)(iVar24 + 0x74);
            *(char *)(iVar24 + 0xd) = (char)iVar15;
            *(int *)(iVar24 + 0x54) = iVar15;
            uVar21 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar15 + 0x50) = uVar20;
            *(char *)(iVar24 + 9) = (char)uVar21;
            uVar1 = (undefined1)uVar27;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(undefined4 *)(iVar15 + 0x30) = uVar20;
            *(undefined4 *)(iVar22 + 0x54) = uVar20;
            *(int *)(iVar22 + 0x14) = iVar22;
            *(char *)(*(int *)(iVar24 + 0x14) + 0xd) = (char)iVar22;
            *(int *)(iVar24 + 0x14) = iVar24;
            *(int *)(iVar22 + 0x14) = iVar22;
            iVar15 = *(int *)(iVar24 + 0x14);
            *(char *)(iVar15 + 0xd) = (char)iVar22;
            *(undefined4 *)(iVar15 + 0x14) = uVar27;
            iVar22 = *(int *)(iVar22 + 0x54);
            *(int *)(iVar24 + 0x14) = iVar15;
            uVar21 = *(undefined4 *)(iVar15 + 0x44);
            *(undefined4 *)(iVar15 + 0x54) = uVar21;
            *(undefined4 *)(iVar24 + 0x54) = uVar21;
            uVar11 = (undefined1)uVar21;
            *(undefined1 *)(iVar15 + 0x15) = uVar11;
            uVar20 = *(undefined4 *)(iVar22 + 0x44);
            iVar15 = *(int *)(iVar22 + 0x14);
            *(undefined1 *)(iVar15 + 1) = uVar11;
            *(int *)(iVar22 + 0x74) = iVar24;
            *(undefined1 *)(iVar15 + 0x1c) = 0x67;
            *(char *)(iVar15 + 9) = (char)uVar20;
            iVar25 = *(int *)(iVar22 + 0x14);
            *(int *)(iVar22 + 0x74) = iVar25;
            *(char *)(iVar15 + 0xc) = (char)iVar22;
            iVar15 = *(int *)(iVar22 + 0x14);
            *(undefined1 *)(iVar15 + 1) = uVar11;
            *(int *)(iVar22 + 0x74) = iVar25;
            *(undefined4 *)(iVar15 + 0x50) = 0x3a;
            *(undefined1 *)(iVar25 + 9) = uVar11;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(char *)(iVar15 + 0xc) = (char)iVar22;
            *(undefined4 *)(iVar15 + 0x14) = uVar21;
            iVar15 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x74) = iVar25;
            *(int *)(iVar25 + 0x54) = iVar15;
            uVar21 = *(undefined4 *)(iVar25 + 100);
            uVar20 = *(undefined4 *)(iVar15 + 0x44);
            *(int *)(iVar15 + 0x50) = iVar15;
            *(char *)(iVar25 + 9) = (char)uVar21;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(char *)(iVar15 + 9) = (char)uVar20;
            *(undefined4 *)(iVar25 + 0x14) = uVar21;
            iVar15 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar25 + 0x54) = iVar15;
            uVar21 = *(undefined4 *)(iVar25 + 100);
            uVar20 = *(undefined4 *)(iVar15 + 0x44);
            *(undefined4 *)(iVar15 + 0x50) = 0x79;
            *(char *)(iVar25 + 9) = (char)uVar21;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(char *)(iVar15 + 9) = (char)uVar20;
            *(undefined4 *)(iVar25 + 0x14) = uVar21;
            *(undefined4 *)(iVar25 + 0x54) = uVar21;
            uVar20 = *(undefined4 *)(iVar15 + 0x44);
            iVar22 = *(int *)(iVar22 + 0x74);
            *(undefined4 *)(iVar25 + 0x54) = uVar21;
            *(undefined4 *)(iVar22 + 0x44) = uVar20;
            *(undefined4 *)(iVar22 + 0x20) = 0x79;
            uVar21 = *(undefined4 *)(*(byte *)(iVar22 + 5) + 100);
            iVar24 = *(int *)(iVar22 + 100);
            *(undefined4 *)(iVar24 + 100) = uVar21;
            *(undefined4 *)(iVar22 + 0x40) = 100;
            *(char *)(iVar22 + 0x11) = (char)uVar20;
            iVar15 = *(int *)(iVar24 + 100);
            *(int *)(iVar25 + 0x14) = iVar25;
            iVar23 = *(int *)(iVar24 + 0x14);
            *(int *)(iVar24 + 0x54) = iVar24;
            uVar20 = *(undefined4 *)(iVar24 + 0x74);
            bVar2 = *(byte *)(iVar25 + 5);
            *(undefined1 *)(iVar23 + 8) = 100;
            *(undefined4 *)(iVar23 + 0x14) = uVar20;
            iVar23 = iVar23 * 2;
            iVar24 = *(int *)(iVar15 + 0x14);
            uVar1 = (undefined1)(iVar22 << 1);
            *(undefined1 *)(iVar25 + 0xd) = uVar1;
            iVar15 = *(int *)(iVar24 + 100);
            *(short *)(iVar15 + 0x78656e75) = (short)iVar23;
            *(undefined4 *)(iVar23 + 0x20) = 0x78656e75;
            *(int *)(iVar23 + 100) = iVar24;
            uVar11 = (undefined1)uVar21;
            *(undefined1 *)(iVar24 + 9) = uVar11;
            pcVar12 = UNRECOVERED_JUMPTABLE + iVar15;
            pcVar12[0x65] = SUB41(pcVar12,0);
            iVar23 = *(int *)(pcVar12 + 0x14);
            *(undefined1 *)(iVar25 + 0xd) = uVar1;
            uRam6f6c6f83 = 0x67;
            iRam6f6c6fc7 = iVar23;
            *(undefined1 *)(iVar23 + 9) = uVar11;
            (UNRECOVERED_JUMPTABLE + *(int *)(iVar23 + 100))[0x65] =
                 SUB41(UNRECOVERED_JUMPTABLE + *(int *)(iVar23 + 100),0);
            iVar15 = *(int *)(bVar2 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            bVar3 = *(byte *)(iVar23 + 5);
            uVar18 = (uint)bVar3;
            iVar15 = iVar15 + 0x6f + (uint)(UNRECOVERED_JUMPTABLE_00 < (code *)0x6f6c6f64);
            *(char *)(bVar2 + 0xd) = (char)iVar15;
            *(undefined4 *)(iVar15 + 0x60) = 0x6f;
            *(undefined1 *)(iVar23 + 0x15) = uVar11;
            *(uint *)(iVar23 + 0x44) = uVar18;
            uVar20 = uRam6c616384;
            *(uint *)(uVar18 + 0x14) = uVar18;
            iVar15 = *(int *)(iVar23 + 0x14);
            uVar1 = (undefined1)uVar20;
            *(undefined1 *)(iVar15 + 0x11) = uVar1;
            *(int *)(uVar18 + 0x54) = iVar15;
            *(char *)(iVar23 + 1) = (char)iVar23;
            iVar15 = *(int *)(uVar18 + 0x74);
            *(undefined1 *)(iVar15 + 8) = 0x74;
            *(int *)(iVar15 + 0x14) = iVar23;
            uVar21 = *(undefined4 *)(uVar18 + 0x74);
            *(int *)(iVar15 + 0x14) = iVar15;
            *(int *)(uVar18 + 0x14) = iVar15;
            *(undefined4 *)(iVar15 + 0x14) = uVar21;
            *(undefined4 *)(iVar15 + 0x44) = uVar20;
            *(undefined1 *)(iVar15 + 1) = uVar1;
            iVar15 = *(int *)(uVar18 + 0x14);
            *(uint *)(uVar18 + 0x54) = uVar18;
            *(undefined4 *)(iVar15 + 0x60) = 100;
            uVar20 = *(undefined4 *)(iVar23 + 0x44);
            *(int *)(uVar18 + 0x54) = iVar15;
            *(uint *)(uVar18 + 0x14) = uVar18;
            *(char *)(iVar23 + 0x15) = (char)iVar15;
            *(int *)(uVar18 + 0x54) = iVar22 << 1;
            *(char *)(uVar18 + 0x15) = (char)uVar20;
            iVar22 = *(int *)(iVar15 + 100);
            iVar15 = *(int *)(uVar18 + 0x14);
            *(undefined1 *)(iVar15 + 8) = 0x72;
            *(undefined1 *)(iVar22 + 0x1d) = uVar11;
            uVar20 = *(undefined4 *)(iVar15 + 0x70);
            *(uint *)(uVar18 + 0x54) = uVar18;
            *(undefined4 *)(uVar18 + 100) = uVar21;
            iVar15 = *(int *)(iVar22 + 0x74);
            *(int *)(uVar18 + 0x54) = iVar15;
            uVar21 = *(undefined4 *)(iVar15 + 0x44);
            *(char *)(iVar15 + 0xc) = (char)uVar20;
            *(char *)(iVar15 + 5) = (char)iVar22;
            *(int *)(uVar18 + 0x54) = iVar22;
            *(byte *)(iVar22 + 0x11) = bVar3;
            *(undefined4 *)(iVar22 + 0x14) = uVar21;
            uVar20 = *(undefined4 *)(uVar18 + 0x74);
            uVar21 = *(undefined4 *)(uVar18 + 0x14);
            *(undefined4 *)(uVar18 * 2 + 0x54) = uVar20;
            *(undefined4 *)(iVar15 + 0x30) = 0x77;
            *(char *)(iVar15 + 0x15) = (char)uVar21;
            *(int *)(iVar22 + 0x14) = iVar15;
            iVar15 = *(int *)(uVar18 + 0x14);
            uVar28 = *(undefined4 *)(iVar22 + 100);
            *(undefined4 *)(iVar15 + 0x50) = 0x77;
            *(char *)(uVar18 + 9) = (char)uVar20;
            uVar1 = (undefined1)uVar28;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            iVar22 = *(int *)(uVar18 + 100);
            uVar27 = *(undefined4 *)(iVar22 + 100);
            *(undefined1 *)(iVar22 + 0x1d) = uVar1;
            uVar20 = *(undefined4 *)(iVar22 + 100);
            *(int *)(uVar18 + 0x54) = iVar15;
            uVar21 = *(undefined4 *)(uVar18 + 0x44);
            *(undefined4 *)(iVar15 + 0x34) = uVar20;
            *(undefined4 *)(uVar18 + 0x54) = 0x65;
            iVar15 = *(int *)(iVar22 + 0x74);
            uVar11 = (undefined1)uVar27;
            *(undefined1 *)(uVar18 + 0x11) = uVar11;
            *(undefined1 *)(iVar15 + 8) = 0x65;
            *(undefined4 *)(iVar15 + 0x24) = uVar28;
            *(undefined1 *)(iVar15 + 0x10) = 0x65;
            *(undefined1 *)(iVar15 + 9) = uVar1;
            uVar17 = (uint)*(byte *)(iVar15 + 1);
            *(undefined4 *)(uVar18 + 0x54) = 0x6f;
            *(undefined1 *)(iVar15 + 0x11) = uVar11;
            *(uint *)(iVar15 + 0x44) = uVar17;
            *(undefined4 *)(iVar15 + 0x30) = 0x6f;
            uVar28 = *(undefined4 *)(uVar17 + 0x54);
            *(undefined4 *)(uVar18 + 0x54) = uVar27;
            iVar15 = *(int *)(uVar17 + 0x74);
            *(undefined1 *)(uVar18 + 0x11) = uVar11;
            *(undefined4 *)(uVar17 + 0x70) = uVar28;
            *(uint *)(uVar17 + 0x54) = uVar18;
            uVar27 = *(undefined4 *)(iVar15 + 4);
            uVar20 = *(undefined4 *)(iVar15 + 100);
            *(uint *)(uVar17 + 0x54) = uVar18;
            *(char *)(uVar17 + 0xd) = (char)iVar15;
            uVar17 = (uint)*(byte *)(iVar15 + 1);
            *(undefined4 *)(uVar18 + 0x54) = 100;
            uVar1 = (undefined1)uVar27;
            *(undefined1 *)(iVar15 + 0x11) = uVar1;
            *(uint *)(iVar15 + 0x44) = uVar17;
            *(uint *)(uVar17 + 0x20) = uVar17;
            uVar11 = (undefined1)uVar20;
            *(undefined1 *)(uVar17 + 0x11) = uVar11;
            *(undefined1 *)(iVar15 + 0x10) = 0x44;
            *(undefined4 *)(uVar18 + 0x14) = uVar21;
            *(byte *)(uVar17 + 0xd) = bVar3;
            uVar21 = *(undefined4 *)(*(int *)(iVar15 + 0x74) + 0x54);
            *(undefined1 *)(iVar15 + 0x11) = uVar11;
            uVar20 = *(undefined4 *)(uVar17 + 0x74);
            iVar25 = uVar17 * 2;
            bVar2 = *(byte *)(iVar15 + 1);
            uVar17 = (uint)bVar2;
            *(undefined4 *)(iVar25 + 0x54) = 0x44;
            *(undefined1 *)(iVar15 + 0x11) = uVar1;
            *(uint *)(iVar15 + 0x44) = uVar17;
            *(undefined4 *)(iVar15 + 0x20) = 0x44;
            *(char *)(uVar17 + 0x11) = (char)uVar20;
            *(undefined4 *)(iVar15 + 0x40) = 0x44;
            *(byte *)(iVar15 + 1) = bVar2;
            iVar15 = *(int *)(uVar17 + 0x74);
            *(uint *)(uVar17 + 0x14) = uVar17;
            *(int *)(iVar15 + 0x54) = iVar15;
            *(char *)(uVar17 + 0x15) = (char)uVar28;
            *(undefined4 *)(uVar17 + 100) = uVar28;
            *(undefined1 *)(iVar15 + 8) = 0x74;
            *(undefined4 *)(iVar15 + 0x54) = uVar28;
            *(undefined4 *)(iVar15 + 0x14) = uVar21;
            iVar24 = *(int *)(iVar15 + 100);
            iVar22 = *(int *)(iVar15 + 0x74);
            iVar23 = *(int *)(iVar15 + 0x14);
            *(int *)(iVar24 + 0x74) = iVar25;
            *(int *)(iVar25 + 0x54) = iVar23;
            iVar15 = *(int *)(iVar25 + 100);
            *(undefined4 *)(iVar23 + 0x50) = 100;
            *(char *)(iVar25 + 9) = (char)iVar15;
            *(char *)(iVar24 + 9) = (char)uVar28;
            uVar20 = *(undefined4 *)(iVar25 + 100);
            sVar5 = *(short *)(iVar23 + iVar24);
            *(int *)(iVar25 + 0x54) = iVar15;
            *(int *)(iVar23 + 0x44) = iVar24;
            uVar1 = (undefined1)sVar5;
            *(undefined1 *)(iVar22 + 0x15) = uVar1;
            *(undefined4 *)(iVar25 + 0x44) = uVar20;
            *(char *)(iVar23 + 0x11) = (char)iVar24;
            sVar6 = *(short *)(iVar23 + iVar24);
            puVar19 = (undefined1 *)(int)sVar6;
            iVar24 = *(int *)(iVar23 + 0x74);
            *puVar19 = uVar1;
            *(int *)(puVar19 + 0x74) = iVar24;
            *(undefined1 *)(iVar22 + 0xd) = uVar1;
            *(int *)(iVar24 + 0x14) = iVar23;
            *(char *)(iVar24 + 0x11) = (char)iVar15;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            *(undefined1 **)(iVar23 + 0x14) = puVar19;
            sVar7 = *(short *)(puVar19 + iVar23);
            *(undefined4 *)(sVar7 + 0x74) = *(undefined4 *)(puVar19 + 0x54);
            *(undefined4 *)(sVar7 + 0x40) = uVar20;
            uVar11 = (undefined1)sVar6;
            *(undefined1 *)(iVar24 + 1) = uVar11;
            iVar23 = *(int *)(puVar19 + 0x14);
            *(int *)(iVar23 + 0x14) = iVar22;
            *(int *)(iVar24 + 0x54) = iVar23;
            *(undefined4 *)(iVar23 + 0x30) = uVar20;
            *(int *)((int)puVar19 * 2 + 0x14) = iVar15 + -0x65;
            iVar22 = *(int *)(puVar19 + 0x74);
            *(undefined1 **)(puVar19 + 0x14) = puVar19;
            *(undefined1 *)(iVar24 + 9) = 0x70;
            *(int *)(puVar19 + 0x34) = (int)sVar5;
            *(undefined1 *)(iVar22 + 0xd) = uVar11;
            iVar15 = *(int *)(iVar24 + 0x14);
            *(int *)(puVar19 + 0x74) = iVar24;
            *(int *)(iVar24 + 0x54) = iVar22;
            uVar21 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar22 + 0x50) = 0x70;
            *(char *)(iVar24 + 9) = (char)uVar21;
            puVar19[9] = uVar1;
            *(undefined4 *)(iVar24 + 0x54) = uVar21;
            *(undefined1 **)(iVar22 + 0x44) = puVar19;
            uVar20 = *(undefined4 *)(iVar15 + 0x14);
            *(undefined1 **)(puVar19 + 0x14) = puVar19;
            *(undefined4 *)(iVar22 + 0x54) = uVar20;
            iVar23 = *(int *)(iVar24 + 100);
            *(char *)(iVar24 + 0x15) = (char)iVar15;
            *(undefined1 *)(iVar24 + 1) = 0x3a;
            uVar1 = (undefined1)uVar20;
            *(undefined1 *)(iVar23 + 9) = uVar1;
            *(int *)(iVar24 + 0x54) = iVar22;
            *(char *)(iVar24 + 9) = (char)iVar22;
            *(int *)(iVar24 + 100) = iVar15;
            *(undefined1 *)(iVar23 + 9) = uVar1;
            *(int *)(iVar23 + 0x14) = iVar23;
            iVar15 = *(int *)(iVar24 + 0x14);
            sVar5 = *(short *)(iVar15 + iVar23);
            uVar20 = *(undefined4 *)(iVar23 + 0x54);
            *(undefined4 *)(iVar15 + 0x74) = uVar20;
            sVar6 = *(short *)(iVar15 + iVar23);
            *(undefined4 *)(iVar24 + 0x54) = uVar21;
            *(undefined4 *)(iVar15 + 0x44) = uVar20;
            iVar15 = *(int *)(iVar15 + 4);
            *(int *)(sVar6 + 0x54) = iVar24;
            iVar22 = *(int *)(sVar6 + 0x74);
            *(char *)(iVar24 + 0x11) = (char)iVar15;
            uVar17 = (uint)*(byte *)(iVar22 + 1);
            *(undefined4 *)(iVar24 + 0x54) = 0x6c;
            *(char *)(iVar22 + 0x11) = (char)iVar15;
            *(uint *)(iVar22 + 0x44) = uVar17;
            *(undefined4 *)(iVar22 + 0x10) = 0x6c;
            *(char *)(uVar17 + 1) = (char)iVar22;
            *(undefined4 *)(uVar17 + 0x14) = 0x6c;
            *(undefined1 *)(iVar22 + 0xc) = 0x6c;
            *(int *)(iVar24 + 0x14) = (int)sVar5;
            *(char *)(iVar24 + 9) = (char)iVar22;
            uVar20 = *(undefined4 *)(iVar22 + 100);
            *(int *)(iVar24 + 100) = iVar15;
            *(char *)(uVar17 + 9) = (char)sVar5;
            *(uint *)(uVar17 + 0x14) = uVar17;
            iVar22 = *(int *)(iVar24 + 0x14);
            *(undefined4 *)(iVar24 + 0x54) = uVar21;
            *(undefined4 *)(iVar22 + 0x44) = uVar20;
            uVar20 = *(undefined4 *)(iVar15 + 0x14);
            *(uint *)(uVar17 + 0x14) = uVar17;
            *(undefined4 *)(iVar22 + 0x54) = uVar20;
            *(int *)(iVar24 + 0x14) = iVar24;
            *(char *)(iVar24 + 9) = (char)*(undefined4 *)(uVar17 + 0x14);
            *(int *)(iVar24 + 100) = iVar15;
            *(char *)(uVar17 + 9) = (char)uVar20;
            *(uint *)(uVar17 + 0x14) = uVar17;
            iVar15 = *(int *)(iVar24 + 0x14);
            uVar28 = *(undefined4 *)(uVar17 + 100);
            bVar2 = *(byte *)(iVar15 + 1);
            uVar17 = (uint)bVar2;
            *(undefined4 *)(iVar24 + 0x54) = 100;
            *(char *)(iVar15 + 0x11) = (char)(iVar24 << 1);
            *(uint *)(iVar15 + 0x44) = uVar17;
            *(undefined4 *)(iVar15 + 0x50) = 100;
            *(int *)(uVar17 + 0x34) = iVar24;
            *(undefined4 *)(uVar17 + 0x44) = uVar28;
            uVar20 = *(undefined4 *)(uVar17 + 100);
            *(char *)(uVar17 + 0x11) = (char)iVar24;
            *(byte *)(iVar15 + 9) = bVar2;
            *(int *)(uVar17 + 0x14) = iVar24;
            *(byte *)(iVar15 + 9) = bVar2;
            uVar21 = *(undefined4 *)(iVar24 + 0x74);
            *(undefined4 *)(iVar15 + 0x14) = uVar21;
            uVar27 = *(undefined4 *)(iVar15 + 0x34);
            uVar1 = (undefined1)uVar28;
            *(undefined1 *)(iVar15 + 9) = uVar1;
            *(undefined1 *)(uVar17 + 0x15) = uVar1;
            *(int *)(uVar17 + 0x44) = iVar24;
            *(undefined4 *)(iVar15 + 0x30) = 0x6c;
            uVar1 = (undefined1)*(undefined4 *)(uVar17 + 0x44);
            *(undefined1 *)(uVar17 + 9) = uVar1;
            *(byte *)(iVar24 + 0xd) = bVar2;
            *(undefined4 *)(iVar15 + 0x54) = uVar21;
            *(undefined1 *)(iVar15 + 0xc) = 0x74;
            *(byte *)(iVar24 + 1) = bVar2;
            *(undefined4 *)(uVar17 + 0x54) = uVar20;
            iVar15 = *(int *)(iVar24 + 0x74);
            *(undefined1 *)(iVar15 + 8) = 100;
            *(undefined1 *)(*(int *)(iVar15 + 0x54) + 0x19) = uVar1;
            *(char *)(iVar24 + 9) = (char)iVar15;
            uVar20 = *(undefined4 *)(iVar15 + 100);
            *(char *)(iVar24 + 1) = (char)uVar27;
            *(char *)(iVar15 + 9) = (char)uVar20;
            iVar23 = *(int *)(iVar15 + 100);
            *(undefined1 *)(iVar15 + 9) = uVar1;
            iVar22 = *(int *)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            *(undefined1 *)(iVar22 + 0x10) = 0x5d;
            uVar21 = *(undefined4 *)(iVar23 + 0x74);
            *(undefined4 *)(iVar22 + 0x60) = 0x5d;
            *(char *)(iVar22 + 0x1d) = (char)iVar23;
            *(undefined4 *)(iVar22 + 0x50) = 0x5d;
            *(char *)(iVar23 + 0x11) = (char)iVar24;
            uVar20 = *(undefined4 *)(iVar24 + 0x14);
            *(char *)(iVar22 + 0xd) = (char)iVar23;
            *(char *)(iVar22 + 9) = (char)uVar21;
            iVar15 = *(byte *)(iVar22 + 5) + 0x5b;
            bVar3 = *(byte *)(iVar24 + iVar22);
            uVar17 = (uint)bVar3;
            *(undefined4 *)(iVar22 + 0x30) = 0x5d;
            uVar1 = (undefined1)*(undefined4 *)(iVar23 + 0x44);
            *(undefined1 *)(iVar23 + 9) = uVar1;
            *(char *)(iVar22 + 1) = (char)iVar15;
            iVar22 = *(int *)(uVar17 + 0x74);
            *(uint *)(iVar22 + 0x54) = uVar17;
            iVar23 = *(int *)(iVar22 + 100);
            *(char *)(uVar17 + 9) = (char)iVar22;
            *(int *)(iVar23 + 0x54) = iVar15;
            *(undefined1 *)(iVar22 + 9) = uVar1;
            bVar2 = *(byte *)(iVar22 + 5);
            *(uint *)(iVar23 + 0x10) = uVar17 << 1;
            *(char *)(iVar23 + 1) = (char)iVar22;
            *(undefined4 *)(iVar23 + 0x14) = 0x77;
            *(undefined4 *)(iVar22 + 0x30) = 0x77;
            uVar1 = (undefined1)*(undefined4 *)(iVar23 + 0x44);
            *(undefined1 *)(iVar23 + 9) = uVar1;
            *(byte *)(iVar22 + 1) = bVar2;
            iVar15 = *(int *)(uVar17 + 0x74);
            *(uint *)(iVar15 + 0x54) = uVar17;
            iVar22 = *(int *)(iVar15 + 100);
            *(char *)(uVar17 + 9) = (char)iVar15;
            *(uint *)(iVar22 + 0x54) = (uint)bVar2;
            *(undefined1 *)(iVar15 + 9) = uVar1;
            bVar2 = *(byte *)(iVar15 + 5);
            *(int *)(iVar22 + 0x10) = iVar22;
            *(char *)(iVar22 + 1) = (char)iVar15;
            *(undefined4 *)(iVar22 + 0x14) = 0x77;
            *(undefined4 *)(iVar15 + 0x30) = 0x77;
            uVar21 = *(undefined4 *)(iVar22 + 0x44);
            *(char *)(iVar22 + 9) = (char)uVar21;
            *(byte *)(iVar15 + 1) = bVar2;
            iVar15 = *(int *)(uVar17 + 0x74);
            *(uint *)(iVar15 + 0x54) = uVar17;
            iVar22 = *(int *)(iVar15 + 100);
            *(char *)(uVar17 + 9) = (char)iVar15;
            *(uint *)(iVar22 + 0x54) = (uint)bVar2;
            *(undefined4 *)(iVar15 + 0x14) = uVar21;
            *(int *)(iVar22 + 0x10) = iVar22;
            *(char *)(iVar22 + 1) = (char)iVar15;
            *(undefined4 *)(iVar22 + 0x14) = 0x77;
            *(undefined4 *)(iVar15 + 0x30) = 0x77;
            uVar21 = *(undefined4 *)(iVar22 + 0x44);
            *(char *)(iVar22 + 9) = (char)uVar21;
            *(byte *)(iVar15 + 1) = bVar2;
            iVar15 = *(int *)(uVar17 + 0x74);
            *(uint *)(iVar15 + 0x54) = uVar17;
            iVar23 = *(int *)(iVar15 + 100);
            *(char *)(uVar17 + 9) = (char)iVar15;
            *(uint *)(iVar23 + 0x54) = (uint)bVar2;
            *(undefined4 *)(uVar17 + 0x74) = uVar20;
            *(undefined4 *)(iVar15 + 0x14) = uVar21;
            iVar15 = *(int *)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            *(undefined1 *)(iVar15 + 0x10) = 0x5d;
            uVar21 = *(undefined4 *)(iVar23 + 0x74);
            *(undefined4 *)(iVar15 + 0x60) = 0x5d;
            uVar1 = (undefined1)iVar23;
            *(undefined1 *)(iVar15 + 0x1d) = uVar1;
            *(undefined4 *)(iVar15 + 0x50) = 0x5d;
            *(byte *)(iVar23 + 0x11) = bVar3;
            uVar20 = *(undefined4 *)(uVar17 + 0x14);
            *(undefined1 *)(iVar15 + 0xd) = uVar1;
            *(undefined4 *)(uVar17 + 0x74) = uVar20;
            *(char *)(iVar15 + 9) = (char)uVar21;
            iVar15 = *(int *)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            *(undefined1 *)(iVar15 + 0x10) = 0x5d;
            *(undefined4 *)(iVar15 + 0x60) = 0x5d;
            *(undefined1 *)(iVar15 + 0x1d) = uVar1;
            *(undefined4 *)(iVar15 + 0x50) = 0x5d;
            *(byte *)(iVar23 + 0x11) = bVar3;
            uVar20 = *(undefined4 *)(uVar17 + 0x14);
            *(undefined1 *)(iVar15 + 0xd) = uVar1;
            *(undefined4 *)(uVar17 + 0x74) = uVar20;
            iVar15 = *(int *)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            *(undefined1 *)(iVar15 + 0x10) = 0x61;
            *(undefined4 *)(iVar15 + 0x60) = 0x61;
            *(undefined1 *)(iVar15 + 0x1d) = uVar1;
            *(undefined4 *)(iVar15 + 0x50) = 0x61;
            *(byte *)(iVar23 + 0x11) = bVar3;
            uVar20 = *(undefined4 *)(uVar17 + 0x14);
            *(undefined1 *)(iVar15 + 0xd) = uVar1;
            *(undefined4 *)(uVar17 + 0x74) = uVar20;
            iVar15 = *(int *)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            *(undefined1 *)(iVar15 + 0x10) = 0x61;
            *(undefined4 *)(iVar15 + 0x60) = 0x61;
            *(undefined1 *)(iVar15 + 0x1d) = uVar1;
            *(undefined4 *)(iVar15 + 0x50) = 0x61;
            *(byte *)(iVar23 + 0x11) = bVar3;
            uVar20 = *(undefined4 *)(uVar17 + 0x14);
            *(undefined1 *)(iVar15 + 0xd) = uVar1;
            *(undefined4 *)(uVar17 + 0x74) = uVar20;
            iVar15 = *(int *)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            *(undefined1 *)(iVar15 + 0x10) = 0x62;
            *(undefined4 *)(iVar15 + 0x60) = 0x62;
            *(undefined1 *)(iVar15 + 0x1d) = uVar1;
            *(undefined4 *)(iVar15 + 0x50) = 0x62;
            *(byte *)(iVar23 + 0x11) = bVar3;
            *(undefined1 *)(iVar15 + 0xd) = uVar1;
            *(undefined4 *)(uVar17 + 0x14) = 0x62;
            *(int *)(iVar23 + 0x54) = iVar15;
            *(char *)(uVar17 + 0x11) = (char)iVar15;
            iVar15 = *(int *)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            *(undefined1 *)(iVar15 + 0x10) = 0x65;
            uVar20 = *(undefined4 *)(iVar23 + 0x74);
            *(undefined4 *)(iVar15 + 0x60) = 0x65;
            *(undefined1 *)(iVar15 + 0x1d) = uVar1;
            *(undefined4 *)(iVar15 + 0x50) = 0x65;
            *(byte *)(iVar23 + 0x11) = bVar3;
            *(undefined1 *)(iVar15 + 0xd) = uVar1;
            *(uint *)(uVar17 + 0x14) = uVar17;
            uRam726120b8 = 0x72;
            puVar19 = *(undefined1 **)(iVar23 + 0x74);
            *(int *)(iVar23 + 0x14) = iVar23;
            uVar11 = (undefined1)uVar20;
            *(undefined1 *)(iVar23 + 0x19) = uVar11;
            puVar19[9] = uVar1;
            iVar24 = *(int *)(puVar19 + 0x44);
            *(undefined1 *)(iVar23 + 0x1d) = uVar11;
            *(undefined1 **)(iVar24 + 0x54) = puVar19;
            uVar20 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(puVar19 + 0x50) = 0x44;
            *(char *)(iVar24 + 9) = (char)uVar20;
            *(undefined1 *)(iVar23 + 9) = uVar11;
            *(undefined4 *)(puVar19 + 0x14) = uVar20;
            *(undefined4 *)(puVar19 + 0x14) = uVar20;
            iVar22 = *(int *)(puVar19 + 0x34);
            puVar19[9] = uVar11;
            *(undefined1 *)(iVar23 + 0x15) = uVar11;
            *(int *)(iVar23 + 0x44) = iVar24;
            uVar20 = *(undefined4 *)(puVar19 + 0x10);
            *(int *)(iVar23 + 0x44) = iVar24;
            uVar17 = (uint)(byte)puVar19[1];
            *(undefined1 **)(iVar24 + 0x54) = puVar19;
            uVar21 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(puVar19 + 0x50) = uVar20;
            *(char *)(iVar24 + 9) = (char)uVar21;
            *(undefined1 *)(uVar17 + 9) = uVar11;
            sVar5 = *(short *)(puVar19 + uVar17);
            uVar20 = *(undefined4 *)(uVar17 + 0x54);
            *(undefined4 *)(puVar19 + 0x74) = uVar20;
            sVar6 = *(short *)(puVar19 + uVar17);
            *(undefined4 *)(iVar24 + 0x54) = uVar21;
            *(undefined4 *)(puVar19 + 0x44) = uVar20;
            uVar1 = (undefined1)sVar5;
            *(undefined1 *)(sVar6 + 0x15) = uVar1;
            *(int *)(sVar6 + 100) = (int)sVar5;
            iVar23 = *(int *)(puVar19 + 0x54);
            *(undefined1 *)(iVar23 + 9) = uVar1;
            uVar8 = *(undefined2 *)(puVar19 + iVar23);
            iVar15 = *(int *)(iVar23 + 0x54);
            *(int *)(puVar19 + 0x74) = iVar15;
            sVar5 = *(short *)(puVar19 + iVar23);
            iVar23 = (int)sVar5;
            *(undefined4 *)(iVar24 + 0x54) = uVar21;
            *(int *)(puVar19 + 0x44) = iVar15;
            *(char *)(iVar23 + 1) = (char)uVar8;
            puVar19[5] = (char)iVar15;
            *(int *)(iVar24 + 0x54) = iVar23;
            *puVar19 = 0x3a;
            uVar20 = *(undefined4 *)(iVar23 + 0x14);
            *(char *)(iVar23 + 0x11) = (char)iVar24;
            puVar19[9] = (char)sVar5;
            *(char *)(iVar23 + 0x11) = (char)uVar20;
            iVar15 = iVar15 * 2;
            uVar20 = *(undefined4 *)(iVar23 + 0x54);
            *(undefined4 *)(iVar15 + 0x74) = uVar20;
            sVar5 = *(short *)(iVar15 + iVar23);
            *(undefined4 *)(iVar15 + 0x54) = uVar21;
            uVar27 = *(undefined4 *)(iVar15 + 0x14);
            sVar6 = *(short *)(sVar5 * 2);
            iVar24 = (int)sVar6;
            *(undefined4 *)(iVar24 + 0x54) = uVar21;
            *(undefined4 *)(iVar15 + 0x44) = uVar20;
            *(undefined4 *)(iVar22 + 100) = uVar27;
            iVar25 = (int)*(short *)(sVar5 * 2);
            uVar1 = (undefined1)iVar22;
            *(undefined1 *)(iVar24 + 0x11) = uVar1;
            iVar23 = *(int *)(iVar15 + 0x14);
            iVar15 = *(int *)(iVar24 + 0x74) + -0x6f;
            uVar20 = *(undefined4 *)(iVar23 + 0x10);
            *(char *)(iVar25 + 0x19) = (char)sVar6;
            *(undefined4 *)(iVar25 + 0x44) = *(undefined4 *)(iVar23 + 0x44);
            *(undefined4 *)(iVar23 + 0x10) = uVar20;
            *(int *)(iVar24 + 0x74) = iVar15;
            iVar23 = *(int *)(iVar23 + 100);
            iVar24 = iVar24 * 2;
            uVar20 = *(undefined4 *)(iVar23 + 0x54);
            *(undefined4 *)(iVar24 + 0x74) = uVar20;
            iVar23 = (int)*(short *)(iVar24 + iVar23);
            *(int *)(iVar24 + 0x54) = iVar15;
            uVar21 = *(undefined4 *)(iVar24 + 0x14);
            iVar26 = (int)*(short *)(iVar23 * 2);
            *(int *)(iVar26 + 0x54) = iVar15;
            *(undefined4 *)(iVar24 + 0x44) = uVar20;
            *(undefined4 *)(iVar22 + 100) = uVar21;
            iVar22 = *(int *)(iVar26 + 0x74);
            iVar25 = (int)*(short *)(iVar23 * 2);
            *(undefined1 *)(iVar26 + 0x11) = uVar1;
            iVar23 = *(int *)(iVar24 + 0x14);
            iVar15 = *(int *)(iVar23 + 0x10);
            *(int *)(iVar25 + 0x34) = iVar26;
            *(char *)(iVar25 + 9) = (char)uVar21;
            *(int *)(iVar26 + 0x54) = iVar22 + -0x6f;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            *(int *)(iVar23 + iVar15) = iVar15;
                    /* WARNING: Could not recover jumptable at 0x0ca8f7f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar15 = (*UNRECOVERED_JUMPTABLE)();
            return iVar15;
          case 0x21:
          case 0x41:
                    /* WARNING: Could not recover jumptable at 0x0ca8ecd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar15 = (*UNRECOVERED_JUMPTABLE_00)(0x6e);
            return iVar15;
          case 0x33:
          case 0x3d:
          case 0x3f:
            iVar22 = *(int *)(unaff_r5 + 0x44);
            uVar21 = *(undefined4 *)(unaff_r6 + 0x14);
            iVar23 = *(int *)(unaff_r6 + 4);
            *(int *)(unaff_r5 + 0x24) = iVar22;
            uVar20 = *(undefined4 *)(unaff_r6 + 100);
            *(undefined4 *)(iVar23 + 0x20) = uVar20;
            *(code *)(unaff_r6 + 0x11) = cVar9;
            uVar1 = (undefined1)uVar20;
            *(undefined1 *)(iVar23 + 8) = uVar1;
            iVar24 = *(int *)(unaff_r6 + 100);
            iVar25 = *(int *)(iVar24 + 0x14);
            *(int *)(iVar24 + 0x74) = iVar25;
            *(undefined1 *)(iVar23 + 0x1c) = uVar1;
            *(char *)(iVar24 + 0x11) = (char)iVar22;
            uVar17 = (uint)*(byte *)(iVar23 + 1);
            *(undefined4 *)(iVar25 + 0x54) = 0x68;
            uVar1 = (undefined1)iVar15;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            *(uint *)(iVar23 + 0x44) = uVar17;
            iVar23 = *(int *)(uVar17 + 0x14);
            *(undefined **)(iVar25 + 0x54) = &UNK_0c9ce8bc;
            *(char *)(iVar25 + 0x15) = (char)iVar23;
            *(undefined4 *)(iVar23 + 0x30) = 0x62;
            *(undefined4 *)(uVar17 + 0x44) = uVar21;
            uVar17 = (uint)*(byte *)(iVar23 + 1);
            *(undefined4 *)(iVar25 + 0x54) = 0x62;
            *(undefined1 *)(iVar23 + 0x11) = uVar1;
            *(uint *)(iVar23 + 0x44) = uVar17;
            *(undefined4 *)(iVar23 + 0x50) = 0x62;
            *(int *)(uVar17 + 0x44) = iVar25;
            uVar4 = *(ushort *)(iVar22 * 2);
            *(undefined1 *)(uVar4 + 0xc) = 0x66;
            *(char *)(iVar25 + 9) = (char)uVar4;
            *(uint *)(uVar4 + 0x14) = uVar17;
            iVar24 = *(int *)(uVar17 * 2 + 0x14);
            *(undefined1 *)(iVar25 + 0xd) = uVar1;
            iVar22 = *(int *)(iVar24 + 100);
            *(undefined4 *)(*(ushort *)(iVar22 * 2) + 0x40) = 0x67;
            *(int *)(iVar24 + 0x34) = iVar22;
            iVar23 = *(int *)(iVar25 + 0x14);
            iVar26 = *(int *)(iVar24 + 100);
            *(char *)(iVar23 + 9) = (char)iVar22;
            *(int *)(iVar24 + 0x24) = iVar26 << 1;
            *(char *)(iVar23 + 9) = (char)iVar24;
            iVar22 = iVar25 << 1;
            *(int *)(iVar23 + 0x14) = iVar22;
            *(undefined4 *)(iVar25 + 0x14) = 100;
            *(int *)(iVar25 + 0x14) = iVar22;
            *(int *)(iVar24 + 0x54) = iVar24;
            *(int *)(iVar25 + 0x54) = iVar23;
            *(char *)(iVar25 + 0xd) = (char)iVar22;
            *(undefined1 *)(iVar23 + 0x10) = 100;
            *(undefined4 *)(iVar24 + 0x24) = 0x2074756f;
            *(int *)(iVar23 + 0x14) = iVar23;
            *(int *)(iVar24 + 0x14) = iVar24;
            *(int *)(iVar23 + 0x54) = iVar26;
            uVar4 = uRam40e8eade;
            uVar17 = (uint)uRam40e8eade;
            *(undefined1 *)(uVar17 + 0xc) = 100;
            *(char *)(iVar25 + 9) = (char)uVar4;
            *(int *)(uVar17 + 0x14) = iVar24;
            *(char *)(iVar25 + 9) = (char)uVar4;
            *(int *)(uVar17 + 0x14) = iVar15;
            *(uint *)(iVar25 + 0x54) = uVar17;
            iVar15 = uVar17 * 2;
            iVar22 = *(int *)(iVar25 + 100);
            *(undefined1 *)(iVar25 + 0x15) = uVar1;
            *(undefined1 *)(iVar25 + 1) = 100;
            *(char *)(iVar22 + 9) = (char)iVar26;
            *(int *)(iVar25 + 0x54) = iVar15;
            uVar20 = *(undefined4 *)(iVar26 + 0x44);
            *(undefined4 *)(iVar22 + 0x24) = 0x2074756f;
            *(undefined1 *)(iVar15 + 0x18) = 100;
            *(char *)(iVar15 + 9) = (char)iVar22;
            uVar27 = *(undefined4 *)(iVar22 + 100);
            uVar17 = (uint)*(byte *)(iVar15 + 1);
            *(undefined4 *)(iVar25 + 0x54) = 100;
            *(char *)(iVar15 + 0x11) = (char)*(undefined4 *)(iVar25 + 0x14);
            *(uint *)(iVar15 + 0x44) = uVar17;
            iVar15 = *(int *)(uVar17 + 0x14);
            *(undefined4 *)(iVar25 + 0x54) = uVar20;
            uVar1 = (undefined1)iVar15;
            *(undefined1 *)(iVar25 + 0x15) = uVar1;
            uVar21 = *(undefined4 *)(iVar25 + 100);
            *(undefined4 *)(iVar15 + 0x14) = uVar27;
            iVar22 = *(int *)(uVar17 + 0x54);
            *(int *)(iVar25 + 0x14) = iVar25;
            *(undefined1 *)(iVar22 + 0x15) = uVar1;
            *(char *)(iVar22 + 0x15) = (char)uVar27;
            *(undefined4 *)(iVar22 + 100) = uVar27;
            *(undefined1 *)(iVar15 + 8) = 0x74;
            uVar20 = *(undefined4 *)(iVar15 + 100);
            *(undefined4 *)(iVar15 + 0x54) = uVar27;
            *(undefined1 *)(iVar15 + 0x15) = uVar1;
            *(undefined4 *)(iVar22 + 0x34) = uVar20;
            *(char *)(iVar15 + 0x11) = (char)uVar20;
            *(undefined4 *)(iVar15 + 0x14) = uVar27;
            iVar22 = *(int *)(iVar15 * 2 + 0x54);
            *(int *)(iVar25 + 0x14) = iVar25;
            *(undefined1 *)(iVar22 + 0x15) = uVar1;
            iVar15 = *(int *)(iVar15 + 0x74);
            *(char *)(iVar15 + 0xd) = (char)iVar22;
            *(char *)(iVar22 + 0x11) = (char)uVar27;
            *(char *)(iVar15 + 0x11) = (char)uVar20;
            *(char *)(iVar15 + 0xc) = (char)*(undefined4 *)(iVar15 + 0x50);
                    /* WARNING: Could not recover jumptable at 0x0ca8eb0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar15 = (*UNRECOVERED_JUMPTABLE_00)
                               (*(undefined4 *)(iVar15 + 0x50),uVar20,uVar21,
                                *(undefined4 *)(iVar15 + 4));
            return iVar15;
          }
        }
      }
      else if ((uVar17 < 0x79) && (0x68 < uVar17)) {
        uVar17 = 1 << (uVar17 - 0x69 & 0xff);
        uVar18 = uVar17 & 0x9041;
        bVar29 = uVar18 != 0;
        if (bVar29) {
          uVar18 = 1;
        }
        cVar16 = (char)uVar18;
        if (!bVar29) {
          cVar16 = '\0';
        }
        if (cVar16 != '\0') {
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
                    uVar17 = unaff_r7[0x14];
                  }
                  else {
                    uVar17 = (uint)(short)unaff_r7[0x14];
                  }
                }
                else {
                  uVar17 = unaff_r7[0x14] & 0xff;
                }
                unaff_r7[0x13] = uVar17;
                uVar31 = FUN_0c9cd98a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                unaff_r7[0x1f] = (int)uVar31;
              }
              else {
                unaff_r7[0x12] = unaff_r7[0x14];
                uVar31 = FUN_0c9cd98a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                unaff_r7[0x1f] = (int)uVar31;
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
                bVar29 = unaff_r4 != (code *)0x0;
                unaff_r4 = (code *)-(int)unaff_r4;
                unaff_r5 = (code *)(-(uint)bVar29 - (int)unaff_r5);
                UNRECOVERED_JUMPTABLE_04 = unaff_r4;
                UNRECOVERED_JUMPTABLE = unaff_r5;
              }
              unaff_r7[6] = unaff_r7[0x1d];
              unaff_r7[7] = 0;
              uVar31 = animationDelay(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
              unaff_r7[0x1f] = (int)uVar31;
            }
          }
          else {
            unaff_r7[0x16] = (int)*(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
            unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
            if ((unaff_r7[0x23] & 0x200U) == 0) {
              if ((unaff_r7[0x23] & 0x100U) == 0) {
                if ((unaff_r7[0x23] & 0x40U) == 0) {
                  if ((unaff_r7[0x23] & 0x80U) == 0) {
                    uVar17 = unaff_r7[0x16];
                  }
                  else {
                    uVar17 = unaff_r7[0x16] & 0xffff;
                  }
                }
                else {
                  uVar17 = unaff_r7[0x16] & 0xff;
                }
                unaff_r7[0x15] = uVar17;
                uVar31 = FUN_0c9cd98a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                unaff_r7[0x1f] = (int)uVar31;
              }
              else {
                uVar31 = FUN_0c9cd98a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                unaff_r7[0x1f] = (int)uVar31;
              }
            }
            else {
              UNRECOVERED_JUMPTABLE_00 = (code *)unaff_r7[0x16];
              unaff_r7[4] = unaff_r7[0x1d];
              unaff_r7[5] = 0;
              unaff_r4 = (code *)unaff_r7[5];
              uVar31 = animationDelay(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
              unaff_r7[0x1f] = (int)uVar31;
            }
          }
          unaff_r7[8] = unaff_r7[8] + 1;
          goto LAB_0c9cf03c;
        }
        if ((uVar17 & 0x80) != 0) {
          unaff_r7[0x22] = 8;
          unaff_r7[0x23] = unaff_r7[0x23] | 0x21;
          *(undefined1 *)((int)unaff_r7 + 0x67) = 0;
          fVar30 = *(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
          unaff_r7[0x18] = (uint)(0.0 < fVar30) * (int)fVar30;
          if (*(char *)((int)unaff_r7 + 0x67) == '\0') {
            uVar31 = FUN_0c9cd98a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
            unaff_r7[0x1f] = (int)uVar31;
          }
          else {
            unaff_r7[2] = unaff_r7[0x18];
            unaff_r7[3] = 0;
            unaff_r4 = (code *)unaff_r7[3];
            uVar31 = animationDelay(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
            unaff_r7[0x1f] = (int)uVar31;
          }
          unaff_r7[8] = unaff_r7[8] + 1;
          unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
          goto LAB_0c9cf03c;
        }
        uVar17 = uVar17 & 0x400;
        bVar29 = uVar17 != 0;
        if (bVar29) {
          uVar17 = 1;
        }
        cVar16 = (char)uVar17;
        if (!bVar29) {
          cVar16 = '\0';
        }
        if (cVar16 != '\0') {
          unaff_r7[0x1b] = *(int *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
          if (unaff_r7[0x21] == 0) {
            iVar15 = -1;
          }
          else {
            iVar15 = unaff_r7[0x21];
          }
          uVar31 = FUN_0c9cd5e6(unaff_r7[0x1b],iVar15);
          unaff_r7[0x1a] = (int)uVar31;
          if ((unaff_r7[0x23] & 0x400U) != 0) {
            uVar17 = unaff_r7[0x21];
            if ((uint)unaff_r7[0x1a] <= (uint)unaff_r7[0x21]) {
              uVar17 = unaff_r7[0x1a];
            }
            unaff_r7[0x1a] = uVar17;
          }
          if ((unaff_r7[0x23] & 2U) == 0) {
            while (uVar17 = unaff_r7[0x1a], unaff_r7[0x1a] = uVar17 + 1,
                  uVar17 < (uint)unaff_r7[0x22]) {
              iVar15 = unaff_r7[0x1f];
              unaff_r7[0x1f] = iVar15 + 1;
              unaff_r4 = (code *)unaff_r7[0xb];
              uVar31 = (*unaff_r4)(0x20,unaff_r7[10],iVar15,unaff_r7[9]);
            }
          }
          while ((*(char *)unaff_r7[0x1b] != '\0' &&
                 (((unaff_r7[0x23] & 0x400U) == 0 ||
                  (iVar15 = unaff_r7[0x21], unaff_r7[0x21] = iVar15 + -1, iVar15 != 0))))) {
            puVar19 = (undefined1 *)unaff_r7[0x1b];
            unaff_r7[0x1b] = (int)(puVar19 + 1);
            uVar1 = *puVar19;
            iVar15 = unaff_r7[0x1f];
            unaff_r7[0x1f] = iVar15 + 1;
            unaff_r4 = (code *)unaff_r7[0xb];
            uVar31 = (*unaff_r4)(uVar1,unaff_r7[10],iVar15,unaff_r7[9]);
          }
          if ((unaff_r7[0x23] & 2U) != 0) {
            while (uVar17 = unaff_r7[0x1a], unaff_r7[0x1a] = uVar17 + 1,
                  uVar17 < (uint)unaff_r7[0x22]) {
              iVar15 = unaff_r7[0x1f];
              unaff_r7[0x1f] = iVar15 + 1;
              unaff_r4 = (code *)unaff_r7[0xb];
              uVar31 = (*unaff_r4)(0x20,unaff_r7[10],iVar15,unaff_r7[9]);
            }
          }
          unaff_r7[8] = unaff_r7[8] + 1;
          unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
          goto LAB_0c9cf03c;
        }
      }
      uVar1 = *(undefined1 *)unaff_r7[8];
      iVar15 = unaff_r7[0x1f];
      unaff_r7[0x1f] = iVar15 + 1;
      unaff_r4 = (code *)unaff_r7[0xb];
      uVar31 = (*unaff_r4)(uVar1,unaff_r7[10],iVar15,unaff_r7[9]);
      unaff_r7[8] = unaff_r7[8] + 1;
      goto LAB_0c9cf03c;
    }
    if (0x61 < bVar2) {
      if ((0x4820bfU >> (uint)(byte)(bVar2 + 0x9e) & 1) != 0) goto LAB_0c9ce810;
      goto code_r0x0c9ce858;
    }
    if (0x47 < bVar2) {
      if (bVar2 == 0x58) goto LAB_0c9ce810;
      goto code_r0x0c9ce858;
    }
    if (bVar2 < 0x45) goto code_r0x0c9ce858;
LAB_0c9ce810:
    if (*(char *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 8) == '\x01') goto code_r0x0c9ce858;
    uVar31 = FUN_0c9cd696(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
    unaff_r7[0x1f] = (int)uVar31;
    unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
    unaff_r7[8] = unaff_r7[8] + 1;
  } while( true );
}


