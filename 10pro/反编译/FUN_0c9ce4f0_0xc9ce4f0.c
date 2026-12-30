// FUN_0c9ce4f0 @ 0xc9ce4f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9cef8e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c9ce4f0(code *param_1,int param_2,uint param_3,byte *param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  code cVar8;
  undefined1 uVar9;
  code cVar10;
  undefined1 uVar11;
  uint uVar12;
  code *pcVar13;
  undefined *puVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  code *unaff_r4;
  int iVar22;
  undefined1 *puVar23;
  code *unaff_r5;
  int iVar24;
  int unaff_r6;
  int iVar25;
  int iVar26;
  code **ppcVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  code *UNRECOVERED_JUMPTABLE_04;
  code *UNRECOVERED_JUMPTABLE;
  code *UNRECOVERED_JUMPTABLE_00;
  bool bVar30;
  code *pcVar31;
  float fVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  code *pcStack_b0;
  code *pcStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  byte *pbStack_90;
  uint uStack_8c;
  int iStack_88;
  code *pcStack_84;
  code *pcStack_70;
  code *pcStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  int iStack_50;
  undefined1 uStack_49;
  uint uStack_48;
  char *pcStack_44;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  ppcVar27 = &pcStack_b0;
  uStack_34 = 0;
  iStack_38 = 0;
  pbStack_90 = param_4;
  uStack_8c = param_3;
  iStack_88 = param_2;
  pcStack_84 = param_1;
  uVar33 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    pcStack_84 = (code *)&UNK_0ca8d5cb;
    uVar33 = CONCAT44(param_2,param_1);
  }
LAB_0c9cf03c:
  do {
    while( true ) {
      while( true ) {
        uVar12 = uStack_34;
        pcVar31 = pcStack_84;
        iVar16 = (int)uVar33;
        if (*pbStack_90 == 0) {
          if (uStack_8c <= uStack_34) {
            uVar12 = uStack_8c - 1;
          }
          (*pcStack_84)(0,iStack_88,uVar12,uStack_8c);
                    /* WARNING: Read-only address (ram,0x0c9ce6fc) is written */
          return uStack_34;
        }
        if (*pbStack_90 == 0x25) break;
        uStack_34 = uStack_34 + 1;
        uVar33 = (*pcStack_84)(*pbStack_90,iStack_88,uVar12,uStack_8c);
        pbStack_90 = pbStack_90 + 1;
        unaff_r4 = pcVar31;
      }
      pbStack_90 = pbStack_90 + 1;
      if (*pbStack_90 != 0x25) break;
      uStack_34 = uStack_34 + 1;
      uVar33 = (*pcStack_84)(*pbStack_90,iStack_88,uVar12,uStack_8c);
      pbStack_90 = pbStack_90 + 1;
      unaff_r4 = pcVar31;
    }
    uStack_24 = 0;
    cVar10 = SUB41(unaff_r6,0);
    cVar8 = SUB41(unaff_r5,0);
    pcVar13 = (code *)&UNK_0c9ce57c;
    pcVar31 = (code *)((ulonglong)uVar33 >> 0x20);
    switch(*pbStack_90) {
    case 0x30:
      uVar19 = *(undefined4 *)(unaff_r4 + 0x74);
      unaff_r5[1] = cVar8;
      *(undefined **)(unaff_r6 + 0x54) = &UNK_0c9ce57c;
      *(char *)(unaff_r6 + 0xd) = (char)uVar19;
      *(code **)(unaff_r4 + 0x44) = unaff_r5;
      unaff_r4[0x10] = SUB81(uVar33,0);
      unaff_r5[0x15] = SUB81(uVar33,0);
      *(code **)(unaff_r5 + 0x24) = unaff_r5;
      *(int *)(unaff_r5 + 0x14) = unaff_r6;
    case 0x2d:
      *(code **)(unaff_r5 + 0x14) = unaff_r5;
      *(code ***)(unaff_r4 + 0x54) = ppcVar27;
      *(code **)(unaff_r5 + 0x54) = unaff_r4;
      *(int *)(unaff_r5 + 0x74) = unaff_r6;
      unaff_r4 = *(code **)(unaff_r6 + 4);
      *(undefined4 *)(unaff_r4 + 0x50) = 0x2c;
      uStack_a0._0_2_ = CONCAT11(0x2c,(undefined1)uStack_a0);
      pcVar31 = UNRECOVERED_JUMPTABLE;
    case 0x2b:
      unaff_r5 = *(code **)(unaff_r4 + 100);
      uVar20 = *(undefined4 *)(unaff_r6 + 0x14);
      ppcVar27 = *(code ***)(unaff_r5 + 100);
      uVar19 = *(undefined4 *)(unaff_r4 + 0x50);
      unaff_r4[9] = SUB41(pcVar31,0);
      *(undefined4 *)(unaff_r5 + 0x54) = uVar20;
      cVar8 = SUB41(uVar19,0);
      *unaff_r4 = cVar8;
      unaff_r4[0x11] = SUB41(unaff_r5,0);
      *(code **)(unaff_r6 + 0x54) = unaff_r4;
      unaff_r4[0x10] = cVar8;
      unaff_r5[0x15] = cVar8;
    case 0x20:
      *(code **)(unaff_r5 + 0x24) = unaff_r5;
      *(int *)(unaff_r5 + 0x14) = unaff_r6;
      *(code **)(unaff_r5 + 0x14) = unaff_r5;
      *(code ***)(unaff_r4 + 0x54) = ppcVar27;
      *(code **)(unaff_r5 + 0x54) = unaff_r4;
      *(int *)(unaff_r5 + 0x74) = unaff_r6;
      unaff_r4 = *(code **)(unaff_r6 + 4);
      iVar16 = 0x2c;
    case 0x23:
      *(int *)(unaff_r4 + 0x50) = iVar16;
      *(char *)((int)ppcVar27 + 0x11) = (char)iVar16;
      unaff_r5 = *(code **)(unaff_r4 + 100);
      uVar19 = *(undefined4 *)(unaff_r6 + 0x14);
      iVar16 = *(int *)(unaff_r4 + 0x50);
      unaff_r4[9] = SUB41(UNRECOVERED_JUMPTABLE,0);
      *(undefined4 *)(unaff_r5 + 0x54) = uVar19;
      pcVar13 = UNRECOVERED_JUMPTABLE + -0x72;
      *(short *)(unaff_r4 + iVar16) = (short)iVar16;
      ppcVar27 = (code **)-iVar16;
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
      unaff_r4[0x10] = SUB41(iVar16,0);
      unaff_r5[0x15] = SUB41(iVar16,0);
      *(code **)(unaff_r5 + 0x24) = unaff_r5;
      *(int *)(unaff_r5 + 0x14) = unaff_r6;
      *(code **)(unaff_r5 + 0x14) = unaff_r5;
      *(code ***)(unaff_r4 + 0x54) = ppcVar27;
      *(code **)(unaff_r5 + 0x54) = unaff_r4;
      *(int *)(unaff_r5 + 0x74) = unaff_r6;
      iVar22 = *(int *)(unaff_r6 + 4);
      iVar24 = *(int *)(pcVar13 + 100);
      *(code **)(unaff_r6 + 0x54) = pcVar13;
      iVar21 = *(int *)(iVar22 + 0x74);
      *(int *)(iVar22 + 0x44) = iVar24;
      *(undefined4 *)(iVar22 + 0x30) = 0x2c;
      uVar19 = *(undefined4 *)(iVar24 + 0x54);
      iVar16 = *(int *)(unaff_r6 + 0x74);
      *(int *)(iVar24 + 0x54) = unaff_r6;
      *(code *)(iVar24 + 0x11) = cVar10;
      *(char *)(iVar16 + 0xd) = (char)iVar22;
      *(undefined4 *)(iVar22 + 0x40) = 0x20;
      *(undefined4 *)(iVar22 + 0x10) = 100;
      *(char *)(unaff_r6 + 0xd) = (char)iVar21;
      iVar16 = *(int *)(*(int *)(unaff_r6 + 0x54) + 100);
      cRam00000070 = cVar10;
      *(int *)(iVar22 + 0x54) = *(int *)(unaff_r6 + 0x54);
      uRam666f2078 = 0x53;
      iVar24 = unaff_r6 * 2;
      iRam666f20a8 = unaff_r6;
      iRam666f20b8 = iVar22;
      *(undefined4 *)(iVar21 * iVar16 + 0x24) = uVar19;
      *(int *)(unaff_r6 + 0x14) = iVar22;
      iVar16 = *(int *)(iVar24 + 100);
      *(int *)(iVar22 + 0x44) = iVar24;
      *(short *)(iVar16 + iVar24) = (short)iVar24;
      uRam000000b2 = *(undefined4 *)(iVar22 + 100);
      iVar16 = *(int *)(iVar22 + 0x44);
      *(char *)(iVar16 + 0x14) = (char)iVar24;
      iVar22 = *(int *)(unaff_r6 * 2 + 100);
      uVar9 = (undefined1)uVar19;
      *(undefined1 *)(iVar22 + 0x1d) = uVar9;
      *(undefined4 *)(iVar22 + 0x24) = uVar19;
      uVar19 = *(undefined4 *)(iVar16 + 0x74);
      iVar21 = *(int *)(iVar22 + 0x74);
      *(char *)(unaff_r6 + 9) = (char)iVar21;
      iVar16 = *(int *)(iVar21 + 100);
      *(undefined4 *)(unaff_r6 + 100) = uVar19;
      *(undefined1 *)(iVar22 + 9) = uVar9;
      *(int *)(iVar21 + 0x54) = iVar21;
      puVar23 = (undefined1 *)(iVar21 * 2);
      uVar20 = *(undefined4 *)(iVar16 + 100);
      uRam0000002d = (undefined1)uVar20;
      *(undefined1 **)(unaff_r6 + 0x54) = puVar23;
      cRam00000031 = cVar10;
      *puVar23 = 0x6d;
      puVar14 = *(undefined **)(unaff_r6 + 0x74);
      puVar23[9] = uVar9;
      puVar23[0xd] = 0x20;
      puVar23[0xc] = 0x6d;
      puVar23[5] = 0x20;
      *(undefined4 *)(unaff_r6 + 0x54) = 0x20;
      uVar19 = uRam00000084;
      iVar21 = *(int *)(puVar23 + 0x74);
      uRam00000021 = 0x20;
      iVar16 = *(int *)(puVar23 + 100);
      iRam00000054 = unaff_r6;
      *(int *)(puVar23 + 0x40) = iVar16;
      *(undefined4 *)(puVar23 + 0x30) = 0x74;
      *(undefined4 *)(iVar16 + 0x54) = uVar19;
      *(int *)(puVar23 + 100) = iVar21;
      *(undefined4 *)(iVar16 + 0x34) = uVar20;
      *(undefined4 *)(iVar16 + 0x54) = uVar20;
      *(char *)(iVar16 + 0x11) = (char)iVar21;
      iVar16 = iRam000000e8;
      *(char *)(iVar21 + 9) = (char)puVar14;
      *(undefined1 *)(iVar21 + 1) = 0x20;
      uVar34 = CONCAT44(uVar20,0x74);
code_r0x0ca8e734:
      iVar21 = (int)(uVar34 >> 0x20);
      *(undefined **)(iVar21 * 2) = puVar14;
                    /* WARNING: Could not recover jumptable at 0x0ca8e736. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (*UNRECOVERED_JUMPTABLE_04)((int)uVar34,iVar21,puVar14,iVar16);
      return uVar12;
    default:
      uStack_30 = 0;
      uStack_28 = 0;
      uVar34 = FUN_0c9cd620(*pbStack_90);
      if ((int)uVar34 == 0) {
        uVar34 = uVar34 & 0xffffffff00000000;
        if (*pbStack_90 == 0x2a) {
          return 0xffffffff;
        }
      }
      else {
        uVar34 = FUN_0c9cd64e(&pbStack_90);
        uStack_28 = (uint)uVar34;
      }
      uStack_2c = 0;
      if (*pbStack_90 == 0x2e) {
        uStack_24 = uStack_24 | 0x400;
        pbStack_90 = pbStack_90 + 1;
        uVar34 = FUN_0c9cd620(*pbStack_90);
        if ((int)uVar34 == 0) {
          uVar34 = uVar34 & 0xffffffff00000000;
          if (*pbStack_90 == 0x2a) {
            return 0xffffffff;
          }
        }
        else {
          uVar34 = FUN_0c9cd64e(&pbStack_90);
          uStack_2c = (uint)uVar34;
        }
      }
    }
    uVar12 = uStack_34;
    pcVar31 = pcStack_84;
    iVar22 = (int)(uVar34 >> 0x20);
    iVar21 = (int)uVar34;
    iVar16 = *pbStack_90 - 0x68;
    puVar14 = &UNK_0c9ce6e8;
    switch(iVar16) {
    case 0:
      uVar19 = *(undefined4 *)((int)ppcVar27 * 2 + 0x74);
      *(undefined1 *)(unaff_r6 + 9) = 0x18;
      *(undefined1 *)(unaff_r6 + 1) = 0x78;
      *(undefined **)(iVar22 * 2) = &UNK_0c9ce718;
                    /* WARNING: Could not recover jumptable at 0x0ca8e772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (*UNRECOVERED_JUMPTABLE_04)(0x74,iVar22,&UNK_0c9ce718,uVar19);
      return uVar12;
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
      *(int *)(unaff_r4 + 0x30) = iVar21;
      *(code ***)(unaff_r5 + 0x44) = ppcVar27;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9ce6fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9ce6fc) is written */
      _UNK_0c9ce6fc = ppcVar27;
      unaff_r4[0x14] = SUB81(uVar34,0);
      iVar16 = *(int *)((int)unaff_r4 * 2 + 0x74);
      *(undefined4 *)(iVar16 + 0x54) = 0x6574656d;
      iVar21 = *(int *)(iVar16 + 0x14);
      uVar20 = *(undefined4 *)((int)unaff_r4 * 2 + 100);
      uVar19 = *(undefined4 *)(iVar21 + 0x54);
      *(undefined4 *)(unaff_r4 + 0x54) = 0x6574656d;
      *(undefined4 *)(unaff_r4 + 0x40) = uVar19;
      iVar16 = (int)unaff_r4 * 2;
      uRam657465a6 = 0x72;
      *(undefined1 *)(iVar16 + 0x11) = 0x61;
      *(char *)(iVar21 + 9) = (char)*(undefined4 *)(iVar16 + 0x54);
      iVar21 = *(int *)(iVar16 + 100);
      *(undefined4 *)(iVar21 + 100) = uVar20;
      iVar22 = *(int *)(iVar16 + 0x14);
      *(int *)(iVar21 + 0x54) = iVar16;
      uVar19 = uRam000000bb;
      *(undefined1 *)(iVar22 + 9) = 0x72;
      *(char *)(iVar22 + 1) = (char)iVar21;
      uRamc44074c2 = 0x20646572;
                    /* WARNING: Could not recover jumptable at 0x0ca8e816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (*UNRECOVERED_JUMPTABLE_04)(0x74,0x62203a61,0x20646572,uVar19);
      return uVar12;
    case 2:
      unaff_r4[0xc] = SUB81(uVar34,0);
      *(code **)(unaff_r4 + 0x74) = unaff_r5;
      *(code **)(unaff_r5 + 0x54) = unaff_r5;
      unaff_r5[0x11] = cVar10;
      iVar16 = *(int *)(iVar21 + 0x74);
      *(undefined1 *)(unaff_r6 + 9) = 0xe8;
      *(code *)(unaff_r6 + 1) = cVar8;
      iVar21 = 0x74;
    case 0x12:
      *(undefined **)(iVar22 * 2) = &UNK_0c9ce6e8;
                    /* WARNING: Could not recover jumptable at 0x0ca8e7a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (*UNRECOVERED_JUMPTABLE_04)(iVar21,iVar22,&UNK_0c9ce6e8,iVar16);
      return uVar12;
    case 4:
      goto code_r0x0ca8e734;
    }
    if (param_5 <= iStack_38) {
      return 0xffffffff;
    }
    bVar1 = *pbStack_90;
    if (0x78 < bVar1) {
code_r0x0c9ce858:
      uVar17 = (uint)*pbStack_90;
      if (uVar17 < 0x68) {
        if (0x24 < uVar17) {
          iVar16 = uVar17 - 0x25;
          puVar14 = &UNK_0c9ce8bc;
          switch(iVar16) {
          case 0x20:
          case 0x22:
          case 0x40:
          case 0x42:
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(code ***)(unaff_r5 + 100) = ppcVar27;
            unaff_r4[0xd] = SUB41(*(undefined4 *)(unaff_r5 + 0x44),0);
            uVar12 = (uint)(byte)unaff_r4[1];
            *(undefined4 *)(unaff_r6 + 0x54) = 0x65;
            unaff_r4[0x11] = SUB41(unaff_r6 << 1,0);
            *(uint *)(unaff_r4 + 0x44) = uVar12;
            *(uint *)(unaff_r4 + 0x44) = uVar12;
            unaff_r4 = *(code **)(uVar12 + 0x74);
            uRam20656c72 = 0x43;
            *(code ***)(uVar12 + 100) = ppcVar27;
            unaff_r4[0xd] = SUB41(*(undefined4 *)(uVar12 + 0x44),0);
            iVar21 = iRam20656ccd;
            puRam20656cbd = &UNK_0c9ce8bc;
            iVar16 = *(int *)(unaff_r4 + 0x74);
            uVar19 = *(undefined4 *)(unaff_r4 + 100);
            *(int *)(unaff_r4 + 0x44) = iRam20656ccd;
            cVar10 = (code)((char)iVar16 * 'e');
            *unaff_r4 = (code)0x65;
            puVar14 = puRam20656cdd;
            unaff_r6 = *(int *)(unaff_r4 + 0x14);
            *(code **)(iVar21 + 0x54) = unaff_r4;
            *(undefined4 *)(unaff_r4 + 0x30) = 0x65;
            *(code **)(iVar21 + 0x14) = unaff_r4;
            *(code *)(unaff_r6 + 0xd) = cVar10;
            unaff_r5 = (code *)(uint)(byte)unaff_r4[1];
            *(undefined4 *)(unaff_r6 + 0x54) = 0x65;
            unaff_r4[0x11] = cVar10;
            *(code **)(unaff_r4 + 0x44) = unaff_r5;
            iVar16 = iVar16 * 0x27d9;
            *(undefined4 *)(unaff_r4 + 0x65) = 0x65;
            *(short *)(unaff_r5 + 0x65) = (short)iVar16;
            *(undefined4 *)(unaff_r4 + 0x50) = 0x65;
            *(int *)(unaff_r5 + 0x34) = unaff_r6;
            *(undefined4 *)(unaff_r5 + 0x44) = uVar19;
            ppcVar27 = (code **)((int)unaff_r4 << 1);
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(code ***)(unaff_r5 + 100) = ppcVar27;
            iVar22 = *(int *)(unaff_r5 + 0x44);
            *(code **)(unaff_r6 + 0x14) = unaff_r4;
            unaff_r5[0x15] = SUB41(ppcVar27,0);
          case 0x3e:
            *(char *)(unaff_r6 + 0xd) = (char)unaff_r4;
            *(int *)(unaff_r5 + 0x44) = iVar22;
            *(undefined1 *)(unaff_r6 + 9) = 0x65;
            *(code ***)(unaff_r5 + 100) = ppcVar27;
            iVar21 = (int)unaff_r4 * 2;
            *(undefined1 *)(unaff_r6 + 9) = 0x43;
            *(code ***)(iVar21 + 100) = ppcVar27;
            uVar19 = *(undefined4 *)(iVar21 + 0x44);
            *(code **)(unaff_r6 + 0x14) = unaff_r4;
            *(char *)(unaff_r6 + 0x11) = (char)iVar16;
            cVar10 = SUB41(uVar19,0);
            unaff_r4[9] = cVar10;
            puVar23 = *(undefined1 **)(iVar21 + 0x74);
            *(char *)(iVar21 + 0x15) = (char)iVar21;
            *(char *)(iVar21 + 0x11) = (char)unaff_r4;
            *(code *)(iVar21 + 1) = cVar10;
            *(code **)(iVar21 + 0x54) = unaff_r4;
            *(char *)(iVar21 + 0x1d) = (char)ppcVar27;
            iVar16 = *(int *)(iVar21 + 100);
            uVar19 = *(undefined4 *)(puVar23 + 0x74);
            puVar23[9] = (char)puVar14;
            *(int *)(puVar23 + 0x34) = iVar21;
            *(short *)(puVar23 + iVar16) = (short)uVar19;
            *puVar23 = 0x74;
            iVar22 = *(int *)(puVar23 + 0x14);
            *(undefined1 **)(iVar21 + 0x54) = puVar23;
            *(undefined1 *)(iVar21 + 0x15) = 0x8c;
            *(undefined4 *)(iVar21 + 100) = 0xffffff8c;
            *(int *)(iVar21 + 0x40) = iVar21;
            puVar23[0x11] = (char)iVar16;
            *(short *)(iVar22 + iVar16) = (short)uVar19;
            *puVar23 = 0x65;
            uVar19 = *(undefined4 *)(iVar22 + 0x74);
            *(undefined1 **)(iVar21 + 0x54) = puVar23;
            puVar23[0x1c] = 0x65;
            *(char *)(iVar21 + 0x11) = (char)iVar16;
            iVar22 = *(int *)(iVar21 + 0x74);
            puVar23[0xc] = 0x68;
            *(int *)(iVar21 + 0x74) = iVar16;
            *(int *)(iVar21 + 0x14) = iVar22;
            *(char *)(iVar22 + 0x15) = (char)puVar23;
            *(undefined4 *)(iVar22 + 0x54) = uVar19;
            iVar16 = *(int *)(iVar16 + 0x74);
            *(undefined4 *)(iVar16 + 0x54) = uVar19;
            *(char *)(iVar21 + 0x1d) = (char)*(undefined4 *)(puVar23 + 100);
            *(short *)(iVar16 + *(int *)(iVar21 + 100)) = (short)*(undefined4 *)(iVar21 + 100);
            *puVar23 = 0x6e;
            uVar19 = *(undefined4 *)(iVar16 + 0x74);
            iVar24 = *(int *)(puVar23 + 0x14);
            *(undefined1 **)(iVar21 + 0x54) = puVar23;
            puVar23[0x10] = 0x6e;
            *(undefined4 *)(iVar21 + 0x14) = 0x6e;
            *(undefined4 *)(iVar21 + 0x14) = 0x74;
            *(undefined4 *)(puVar23 + 0x54) = uVar19;
            iVar21 = *(int *)(puVar23 + 100);
            *(undefined4 *)(puVar23 + 0x50) = 0x73;
            iVar16 = *(int *)(puVar23 + 0x14);
            *(int *)(iVar24 + 0x54) = iVar16;
            iVar16 = iVar16 * 2;
            *(int *)(iVar24 + 0x54) = iVar16;
            uVar19 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar16 + 0x50) = 0x73;
            *(char *)(iVar24 + 9) = (char)uVar19;
            *(undefined1 *)(iVar21 + 9) = 0x92;
            iVar16 = *(int *)(iVar16 + 0x44);
            uRam61766e7d = *(undefined4 *)(iVar21 + 100);
            *(undefined4 *)(iVar16 + 0x30) = 0x206e6920;
            *(int *)(iVar16 + 100) = iVar24;
            uRam61766e5a = (undefined1)iVar24;
            uRam61766e9d = uRam61766e7d;
            *(int *)(iVar24 + 0x54) = iVar16;
            uVar19 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar16 + 0x50) = 0x206e6920;
            *(char *)(iVar24 + 9) = (char)uVar19;
            uRam61766e52 = 0x92;
            iVar16 = *(int *)(iVar16 + 0x44);
            unaff_r6 = iVar24 + -0x2d;
            *(undefined4 *)(iVar16 + 0x74) = *(undefined4 *)(iRam61766ead + 0x54);
            *(char *)(iVar16 + 0x11) = (char)iVar16;
            *(undefined1 *)(iVar16 + 9) = 0x70;
            *(int *)(iVar24 + -0x19) = unaff_r6;
            iVar21 = iRam622f6584;
            *(undefined4 *)(iRam622f6584 + 0x74) = uRam622f65c4;
            uVar9 = (undefined1)iVar21;
            *(undefined1 *)(iVar21 + 0x11) = uVar9;
            iVar16 = iRam206469c0;
            *(int *)(iVar21 + 0x74) = iRam206469c0;
            *(undefined1 *)(iVar21 + 0x11) = uVar9;
            uRam622f6581 = (undefined1)iVar16;
            uRam622f657d = uRam622f6581;
            *(undefined1 *)(iVar21 + 0x10) = 0x68;
            uVar19 = uRam622f65e4;
            *(undefined1 *)(iVar21 + 9) = uRam622f6581;
            *(undefined4 *)(iVar21 + 0x54) = uVar19;
            *(undefined4 *)(iVar21 + 0x60) = *(undefined4 *)(iVar21 + 0x40);
            uRam622f6579 = (undefined1)uVar19;
            *(char *)(iVar21 + 0x10) = (char)*(undefined4 *)(iVar21 + 0x40);
            *(undefined1 *)(iVar21 + 9) = uRam622f6581;
            uVar20 = *(undefined4 *)(iVar21 + 4);
            *(undefined4 *)(iVar21 + 0x34) = 0x622f6570;
            *(undefined1 *)(iVar24 + -0x18) = uVar9;
            *(code **)(iVar24 + 0x27) = (code *)(iVar24 << 4);
            *(undefined4 *)(iVar21 + 0x74) = *(undefined4 *)(iVar16 + 0x54);
            ppcVar27 = *(code ***)(iVar24 + -0x19);
            *(undefined1 *)(iVar21 + 0x11) = uVar9;
            bVar1 = *(byte *)(iVar21 + 1);
            uVar12 = (uint)bVar1;
            *(undefined4 *)(iVar21 + 0x54) = uVar20;
            *(uint *)(iVar21 + 0x44) = uVar12;
            *(byte *)(iVar24 + -0x20) = bVar1;
            *(byte *)(iVar21 + 9) = bVar1;
            iVar16 = *(int *)(uVar12 + 0x54);
            *(char *)(uVar12 + 0x11) = (char)iVar16;
            *(short *)(iVar16 + 0x74616566) = (short)iVar21;
            iVar16 = *(int *)(iVar16 + 0x54);
            *(int *)(iVar21 + 0x74) = iVar16;
            *(undefined4 *)(uVar12 + 0x54) = 0x65;
            *(int *)(uVar12 + 0x74) = iVar16;
            *(undefined1 *)(uVar12 + 0x11) = 0x65;
            ppcVar27[0x15] = (code *)(iVar24 << 4);
            *(short *)(iVar16 + 0x61642047) = (short)iVar21;
            *(int *)(iVar24 + -0x19) = unaff_r6;
            iVar21 = *(int *)(uVar12 + 0x14);
            iVar16 = *(int *)(uVar12 + 0x54);
            *(int *)(iVar21 + 0x74) = iVar16;
            *(undefined4 *)(uVar12 + 0x54) = 0x65;
            *(int *)(uVar12 + 0x74) = iVar16;
            *(undefined1 *)(uVar12 + 0x11) = 0x65;
            *(short *)(iVar16 + 0x6f687465) = (short)iVar21;
            uVar19 = *(undefined4 *)(iVar16 + 0x54);
            *(undefined4 *)(iVar21 + 0x74) = uVar19;
            *(undefined4 *)(uVar12 + 0x54) = 0x65;
            *(undefined4 *)(uVar12 + 0x74) = uVar19;
            *(undefined1 *)(uVar12 + 0x11) = 0x65;
            *(undefined4 *)(iVar21 + 0x50) = 0x65;
            ppcVar27[0xd] = (code *)0x65;
            *(uint *)(iVar21 + 0x54) = uVar12;
            *(char *)(iVar21 + 0xd) = (char)iVar21;
            *(undefined1 *)(iVar21 + 0x14) = 0x65;
            *(undefined4 *)(iVar24 + 0x27) = uVar20;
            unaff_r5 = *(code **)(uVar12 + 0x14);
            *(int *)(iVar24 + -0x19) = unaff_r6;
            *(int *)(*(int *)(unaff_r5 + 0x14) + 0x54) = *(int *)(unaff_r5 + 0x14);
            *(undefined1 *)(iVar24 + -0x1c) = 0x74;
            iVar16 = iRam706d6fc7;
            *(int *)(iVar24 + -0x19) = unaff_r6;
            *(undefined4 *)(iVar24 + 0x27) = 0x72;
            *(ushort *)(iVar16 + 0x61766e69) = (ushort)*(byte *)(iVar24 + -0x28);
            iVar22 = *(int *)(iVar16 + 100);
            *(int *)(iVar24 + -0x19) = unaff_r6;
          case 0:
            bVar1 = *(byte *)(unaff_r6 + 5);
            *(undefined4 *)(unaff_r6 + 0x54) = 0x72;
            *(code ***)(unaff_r5 + 0x20) = ppcVar27;
            unaff_r5[0x11] = SUB41(iVar22,0);
            *(undefined4 *)(bVar1 + 0x40) = 0x72;
            *(char *)(bVar1 + 1) = (char)unaff_r5;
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
            iVar16 = *(int *)(unaff_r4 + 0x14);
            *(int *)(unaff_r5 + 0x14) = unaff_r6;
            iVar21 = *(int *)(unaff_r6 + 0x14);
            uVar20 = *(undefined4 *)(unaff_r5 + 100);
            *(short *)(iVar22 + 0x69746963) = (short)iVar21;
            iVar22 = *(int *)(iVar16 + 100);
            uVar9 = (undefined1)uVar20;
            *(undefined1 *)(iVar22 + 0x1d) = uVar9;
            iVar16 = *(int *)(iVar22 + 100);
            *(int *)(unaff_r6 + 0x54) = iVar21;
            iRam00636fc0 = *(int *)(unaff_r6 + 0x44);
            *(int *)(iVar21 + 0x34) = iVar16;
            *(int *)(iVar22 + 0x54) = iVar22;
            iVar21 = *(int *)(unaff_r6 + 4);
            *(undefined4 *)(iVar22 + 0x44) = uVar20;
            *(short *)(iVar16 + 0x61742061) = (short)iVar21;
            iVar22 = *(int *)(iRam00636fc0 + 100);
            *(undefined1 *)(iVar22 + 0x1d) = uVar9;
            uVar19 = *(undefined4 *)(iVar21 + 0x74);
            uRam00000009 = (undefined1)iVar22;
            *(undefined1 *)(iVar22 + 1) = uRam00000009;
            *(int *)(unaff_r6 + 0x54) = iRam00636fc0;
            uRam00636f7d = (undefined1)uVar19;
            *(undefined1 *)(unaff_r6 + 0xd) = uRam00636f7d;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x54) = iVar22;
            iVar21 = *(int *)(unaff_r6 + 4);
            *(undefined4 *)(iVar22 + 0x44) = uVar20;
            *(short *)(iVar16 + 0x203a676e) = (short)iVar21;
            *(undefined4 *)(iVar21 + 0x54) = 0;
            *(char *)(iVar21 + 0x11) = (char)iVar16;
            *(undefined1 *)(iVar21 + 0xd) = uRam00000009;
            *(undefined4 *)(iVar21 + 0x10) = 0x47;
            uVar19 = *(undefined4 *)(iVar21 + 0x60);
            iRam00000054 = iRam00636fc0;
            *(undefined1 *)(iVar22 + 0x11) = uVar9;
            *(undefined4 *)(iVar21 + 0x10) = uVar19;
            iVar16 = *(int *)(iVar22 + 0x44);
            *(undefined1 *)(iVar22 + 0x1d) = uVar9;
            *(int *)(iVar16 + 0x44) = iVar22;
            *(int *)(iVar16 + 0x14) = iVar16;
            iVar22 = *(int *)(iRam00636fc0 + 100);
            iRam00636f80 = iVar16;
            *(undefined1 *)(iVar22 + 0x1d) = uVar9;
            iVar21 = *(int *)(iVar16 + 0x14);
            *(char *)(iVar22 + 0x11) = (char)iVar16;
            uVar9 = (undefined1)iVar22;
            *(undefined1 *)(iVar16 + 9) = uVar9;
            *(undefined1 *)(iVar16 + 0x11) = uVar9;
            *(int *)(iVar21 + 0x14) = iVar21;
            iVar16 = *(int *)(iVar22 + 0x14);
            iVar24 = *(int *)(iVar16 + 0x14);
            *(char *)(iVar22 + 0x11) = (char)iVar16;
            *(undefined1 *)(iVar16 + 9) = uVar9;
            *(undefined1 *)(iVar16 + 0x11) = uVar9;
            iVar16 = iRam697469c7;
            *(int *)(iVar24 + 0x14) = iVar24;
            iVar21 = *(int *)(iVar22 + 0x14);
            *(short *)(iVar16 + 0x2064696c) = (short)iVar21;
            *(undefined4 *)(iVar21 + 0x40) = 0x2064696c;
            *(char *)(iVar21 + 0x11) = (char)iVar16;
            uVar19 = *(undefined4 *)(iVar22 + 100);
            *(char *)(iVar22 + 0xd) = (char)iVar24;
            uVar9 = (undefined1)uVar19;
            *(undefined1 *)(iVar22 + 0xd) = uVar9;
            *(int *)(iVar24 + 0x54) = iVar21;
            *(char *)(iVar22 + 0x11) = (char)iVar24;
            *(undefined4 *)(iVar21 + 0x30) = 0x2064696c;
            *(undefined1 *)(iVar22 + 9) = 0x6c;
            uVar28 = *(undefined4 *)(iVar22 + 0x54);
            *(undefined1 *)(iVar21 + 0x11) = uVar9;
            *(undefined4 *)(iVar22 + 0x34) = uVar19;
            *(undefined1 *)(iVar22 + 0x11) = uVar9;
            *(undefined4 *)(iVar22 + 0x54) = uVar19;
            *(int *)(iVar24 + 0x14) = iVar24;
            iVar16 = *(int *)(iVar22 + 0x14);
            iVar21 = *(int *)(iVar16 + 100);
            uVar19 = *(undefined4 *)(iVar24 + 0x74);
            *(char *)(iVar24 + 0xd) = (char)iVar16;
            *(int *)(iVar24 + 0x54) = iVar16;
            uVar20 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar16 + 0x50) = uVar19;
            *(char *)(iVar24 + 9) = (char)uVar20;
            uVar9 = (undefined1)uVar28;
            *(undefined1 *)(iVar21 + 9) = uVar9;
            *(undefined4 *)(iVar16 + 0x30) = uVar19;
            *(undefined4 *)(iVar21 + 0x54) = uVar19;
            *(int *)(iVar21 + 0x14) = iVar21;
            *(char *)(*(int *)(iVar24 + 0x14) + 0xd) = (char)iVar21;
            *(int *)(iVar24 + 0x14) = iVar24;
            *(int *)(iVar21 + 0x14) = iVar21;
            iVar16 = *(int *)(iVar24 + 0x14);
            *(char *)(iVar16 + 0xd) = (char)iVar21;
            *(undefined4 *)(iVar16 + 0x14) = uVar28;
            iVar21 = *(int *)(iVar21 + 0x54);
            *(int *)(iVar24 + 0x14) = iVar16;
            uVar20 = *(undefined4 *)(iVar16 + 0x44);
            *(undefined4 *)(iVar16 + 0x54) = uVar20;
            *(undefined4 *)(iVar24 + 0x54) = uVar20;
            uVar11 = (undefined1)uVar20;
            *(undefined1 *)(iVar16 + 0x15) = uVar11;
            uVar19 = *(undefined4 *)(iVar21 + 0x44);
            iVar16 = *(int *)(iVar21 + 0x14);
            *(undefined1 *)(iVar16 + 1) = uVar11;
            *(int *)(iVar21 + 0x74) = iVar24;
            *(undefined1 *)(iVar16 + 0x1c) = 0x67;
            *(char *)(iVar16 + 9) = (char)uVar19;
            iVar25 = *(int *)(iVar21 + 0x14);
            *(int *)(iVar21 + 0x74) = iVar25;
            *(char *)(iVar16 + 0xc) = (char)iVar21;
            iVar16 = *(int *)(iVar21 + 0x14);
            *(undefined1 *)(iVar16 + 1) = uVar11;
            *(int *)(iVar21 + 0x74) = iVar25;
            *(undefined4 *)(iVar16 + 0x50) = 0x3a;
            *(undefined1 *)(iVar25 + 9) = uVar11;
            *(undefined1 *)(iVar21 + 9) = uVar9;
            *(char *)(iVar16 + 0xc) = (char)iVar21;
            *(undefined4 *)(iVar16 + 0x14) = uVar20;
            iVar16 = *(int *)(iVar21 + 0x74);
            *(int *)(iVar21 + 0x74) = iVar25;
            *(int *)(iVar25 + 0x54) = iVar16;
            uVar20 = *(undefined4 *)(iVar25 + 100);
            uVar19 = *(undefined4 *)(iVar16 + 0x44);
            *(int *)(iVar16 + 0x50) = iVar16;
            *(char *)(iVar25 + 9) = (char)uVar20;
            *(undefined1 *)(iVar21 + 9) = uVar9;
            *(char *)(iVar16 + 9) = (char)uVar19;
            *(undefined4 *)(iVar25 + 0x14) = uVar20;
            iVar16 = *(int *)(iVar21 + 0x74);
            *(int *)(iVar25 + 0x54) = iVar16;
            uVar20 = *(undefined4 *)(iVar25 + 100);
            uVar19 = *(undefined4 *)(iVar16 + 0x44);
            *(undefined4 *)(iVar16 + 0x50) = 0x79;
            *(char *)(iVar25 + 9) = (char)uVar20;
            *(undefined1 *)(iVar21 + 9) = uVar9;
            *(char *)(iVar16 + 9) = (char)uVar19;
            *(undefined4 *)(iVar25 + 0x14) = uVar20;
            *(undefined4 *)(iVar25 + 0x54) = uVar20;
            uVar19 = *(undefined4 *)(iVar16 + 0x44);
            iVar21 = *(int *)(iVar21 + 0x74);
            *(undefined4 *)(iVar25 + 0x54) = uVar20;
            *(undefined4 *)(iVar21 + 0x44) = uVar19;
            *(undefined4 *)(iVar21 + 0x20) = 0x79;
            uVar20 = *(undefined4 *)(*(byte *)(iVar21 + 5) + 100);
            iVar24 = *(int *)(iVar21 + 100);
            *(undefined4 *)(iVar24 + 100) = uVar20;
            *(undefined4 *)(iVar21 + 0x40) = 100;
            *(char *)(iVar21 + 0x11) = (char)uVar19;
            iVar16 = *(int *)(iVar24 + 100);
            *(int *)(iVar25 + 0x14) = iVar25;
            iVar22 = *(int *)(iVar24 + 0x14);
            *(int *)(iVar24 + 0x54) = iVar24;
            uVar19 = *(undefined4 *)(iVar24 + 0x74);
            bVar1 = *(byte *)(iVar25 + 5);
            *(undefined1 *)(iVar22 + 8) = 100;
            *(undefined4 *)(iVar22 + 0x14) = uVar19;
            iVar22 = iVar22 * 2;
            iVar24 = *(int *)(iVar16 + 0x14);
            uVar9 = (undefined1)(iVar21 << 1);
            *(undefined1 *)(iVar25 + 0xd) = uVar9;
            iVar16 = *(int *)(iVar24 + 100);
            *(short *)(iVar16 + 0x78656e75) = (short)iVar22;
            *(undefined4 *)(iVar22 + 0x20) = 0x78656e75;
            *(int *)(iVar22 + 100) = iVar24;
            uVar11 = (undefined1)uVar20;
            *(undefined1 *)(iVar24 + 9) = uVar11;
            pcVar31 = UNRECOVERED_JUMPTABLE + iVar16;
            pcVar31[0x65] = SUB41(pcVar31,0);
            iVar22 = *(int *)(pcVar31 + 0x14);
            *(undefined1 *)(iVar25 + 0xd) = uVar9;
            uRam6f6c6f83 = 0x67;
            iRam6f6c6fc7 = iVar22;
            *(undefined1 *)(iVar22 + 9) = uVar11;
            (UNRECOVERED_JUMPTABLE + *(int *)(iVar22 + 100))[0x65] =
                 SUB41(UNRECOVERED_JUMPTABLE + *(int *)(iVar22 + 100),0);
            iVar16 = *(int *)(bVar1 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            bVar2 = *(byte *)(iVar22 + 5);
            uVar17 = (uint)bVar2;
            iVar16 = iVar16 + 0x6f + (uint)(UNRECOVERED_JUMPTABLE_00 < (code *)0x6f6c6f64);
            *(char *)(bVar1 + 0xd) = (char)iVar16;
            *(undefined4 *)(iVar16 + 0x60) = 0x6f;
            *(undefined1 *)(iVar22 + 0x15) = uVar11;
            *(uint *)(iVar22 + 0x44) = uVar17;
            uVar19 = uRam6c616384;
            *(uint *)(uVar17 + 0x14) = uVar17;
            iVar16 = *(int *)(iVar22 + 0x14);
            uVar9 = (undefined1)uVar19;
            *(undefined1 *)(iVar16 + 0x11) = uVar9;
            *(int *)(uVar17 + 0x54) = iVar16;
            *(char *)(iVar22 + 1) = (char)iVar22;
            iVar16 = *(int *)(uVar17 + 0x74);
            *(undefined1 *)(iVar16 + 8) = 0x74;
            *(int *)(iVar16 + 0x14) = iVar22;
            uVar20 = *(undefined4 *)(uVar17 + 0x74);
            *(int *)(iVar16 + 0x14) = iVar16;
            *(int *)(uVar17 + 0x14) = iVar16;
            *(undefined4 *)(iVar16 + 0x14) = uVar20;
            *(undefined4 *)(iVar16 + 0x44) = uVar19;
            *(undefined1 *)(iVar16 + 1) = uVar9;
            iVar16 = *(int *)(uVar17 + 0x14);
            *(uint *)(uVar17 + 0x54) = uVar17;
            *(undefined4 *)(iVar16 + 0x60) = 100;
            uVar19 = *(undefined4 *)(iVar22 + 0x44);
            *(int *)(uVar17 + 0x54) = iVar16;
            *(uint *)(uVar17 + 0x14) = uVar17;
            *(char *)(iVar22 + 0x15) = (char)iVar16;
            *(int *)(uVar17 + 0x54) = iVar21 << 1;
            *(char *)(uVar17 + 0x15) = (char)uVar19;
            iVar21 = *(int *)(iVar16 + 100);
            iVar16 = *(int *)(uVar17 + 0x14);
            *(undefined1 *)(iVar16 + 8) = 0x72;
            *(undefined1 *)(iVar21 + 0x1d) = uVar11;
            uVar19 = *(undefined4 *)(iVar16 + 0x70);
            *(uint *)(uVar17 + 0x54) = uVar17;
            *(undefined4 *)(uVar17 + 100) = uVar20;
            iVar16 = *(int *)(iVar21 + 0x74);
            *(int *)(uVar17 + 0x54) = iVar16;
            uVar20 = *(undefined4 *)(iVar16 + 0x44);
            *(char *)(iVar16 + 0xc) = (char)uVar19;
            *(char *)(iVar16 + 5) = (char)iVar21;
            *(int *)(uVar17 + 0x54) = iVar21;
            *(byte *)(iVar21 + 0x11) = bVar2;
            *(undefined4 *)(iVar21 + 0x14) = uVar20;
            uVar19 = *(undefined4 *)(uVar17 + 0x74);
            uVar20 = *(undefined4 *)(uVar17 + 0x14);
            *(undefined4 *)(uVar17 * 2 + 0x54) = uVar19;
            *(undefined4 *)(iVar16 + 0x30) = 0x77;
            *(char *)(iVar16 + 0x15) = (char)uVar20;
            *(int *)(iVar21 + 0x14) = iVar16;
            iVar16 = *(int *)(uVar17 + 0x14);
            uVar29 = *(undefined4 *)(iVar21 + 100);
            *(undefined4 *)(iVar16 + 0x50) = 0x77;
            *(char *)(uVar17 + 9) = (char)uVar19;
            uVar9 = (undefined1)uVar29;
            *(undefined1 *)(iVar21 + 9) = uVar9;
            iVar21 = *(int *)(uVar17 + 100);
            uVar28 = *(undefined4 *)(iVar21 + 100);
            *(undefined1 *)(iVar21 + 0x1d) = uVar9;
            uVar19 = *(undefined4 *)(iVar21 + 100);
            *(int *)(uVar17 + 0x54) = iVar16;
            uVar20 = *(undefined4 *)(uVar17 + 0x44);
            *(undefined4 *)(iVar16 + 0x34) = uVar19;
            *(undefined4 *)(uVar17 + 0x54) = 0x65;
            iVar16 = *(int *)(iVar21 + 0x74);
            uVar11 = (undefined1)uVar28;
            *(undefined1 *)(uVar17 + 0x11) = uVar11;
            *(undefined1 *)(iVar16 + 8) = 0x65;
            *(undefined4 *)(iVar16 + 0x24) = uVar29;
            *(undefined1 *)(iVar16 + 0x10) = 0x65;
            *(undefined1 *)(iVar16 + 9) = uVar9;
            uVar12 = (uint)*(byte *)(iVar16 + 1);
            *(undefined4 *)(uVar17 + 0x54) = 0x6f;
            *(undefined1 *)(iVar16 + 0x11) = uVar11;
            *(uint *)(iVar16 + 0x44) = uVar12;
            *(undefined4 *)(iVar16 + 0x30) = 0x6f;
            uVar29 = *(undefined4 *)(uVar12 + 0x54);
            *(undefined4 *)(uVar17 + 0x54) = uVar28;
            iVar16 = *(int *)(uVar12 + 0x74);
            *(undefined1 *)(uVar17 + 0x11) = uVar11;
            *(undefined4 *)(uVar12 + 0x70) = uVar29;
            *(uint *)(uVar12 + 0x54) = uVar17;
            uVar28 = *(undefined4 *)(iVar16 + 4);
            uVar19 = *(undefined4 *)(iVar16 + 100);
            *(uint *)(uVar12 + 0x54) = uVar17;
            *(char *)(uVar12 + 0xd) = (char)iVar16;
            uVar12 = (uint)*(byte *)(iVar16 + 1);
            *(undefined4 *)(uVar17 + 0x54) = 100;
            uVar9 = (undefined1)uVar28;
            *(undefined1 *)(iVar16 + 0x11) = uVar9;
            *(uint *)(iVar16 + 0x44) = uVar12;
            *(uint *)(uVar12 + 0x20) = uVar12;
            uVar11 = (undefined1)uVar19;
            *(undefined1 *)(uVar12 + 0x11) = uVar11;
            *(undefined1 *)(iVar16 + 0x10) = 0x44;
            *(undefined4 *)(uVar17 + 0x14) = uVar20;
            *(byte *)(uVar12 + 0xd) = bVar2;
            uVar20 = *(undefined4 *)(*(int *)(iVar16 + 0x74) + 0x54);
            *(undefined1 *)(iVar16 + 0x11) = uVar11;
            uVar19 = *(undefined4 *)(uVar12 + 0x74);
            iVar25 = uVar12 * 2;
            bVar1 = *(byte *)(iVar16 + 1);
            uVar12 = (uint)bVar1;
            *(undefined4 *)(iVar25 + 0x54) = 0x44;
            *(undefined1 *)(iVar16 + 0x11) = uVar9;
            *(uint *)(iVar16 + 0x44) = uVar12;
            *(undefined4 *)(iVar16 + 0x20) = 0x44;
            *(char *)(uVar12 + 0x11) = (char)uVar19;
            *(undefined4 *)(iVar16 + 0x40) = 0x44;
            *(byte *)(iVar16 + 1) = bVar1;
            iVar16 = *(int *)(uVar12 + 0x74);
            *(uint *)(uVar12 + 0x14) = uVar12;
            *(int *)(iVar16 + 0x54) = iVar16;
            *(char *)(uVar12 + 0x15) = (char)uVar29;
            *(undefined4 *)(uVar12 + 100) = uVar29;
            *(undefined1 *)(iVar16 + 8) = 0x74;
            *(undefined4 *)(iVar16 + 0x54) = uVar29;
            *(undefined4 *)(iVar16 + 0x14) = uVar20;
            iVar24 = *(int *)(iVar16 + 100);
            iVar21 = *(int *)(iVar16 + 0x74);
            iVar22 = *(int *)(iVar16 + 0x14);
            *(int *)(iVar24 + 0x74) = iVar25;
            *(int *)(iVar25 + 0x54) = iVar22;
            iVar16 = *(int *)(iVar25 + 100);
            *(undefined4 *)(iVar22 + 0x50) = 100;
            *(char *)(iVar25 + 9) = (char)iVar16;
            *(char *)(iVar24 + 9) = (char)uVar29;
            uVar19 = *(undefined4 *)(iVar25 + 100);
            sVar4 = *(short *)(iVar22 + iVar24);
            *(int *)(iVar25 + 0x54) = iVar16;
            *(int *)(iVar22 + 0x44) = iVar24;
            uVar9 = (undefined1)sVar4;
            *(undefined1 *)(iVar21 + 0x15) = uVar9;
            *(undefined4 *)(iVar25 + 0x44) = uVar19;
            *(char *)(iVar22 + 0x11) = (char)iVar24;
            sVar5 = *(short *)(iVar22 + iVar24);
            puVar23 = (undefined1 *)(int)sVar5;
            iVar24 = *(int *)(iVar22 + 0x74);
            *puVar23 = uVar9;
            *(int *)(puVar23 + 0x74) = iVar24;
            *(undefined1 *)(iVar21 + 0xd) = uVar9;
            *(int *)(iVar24 + 0x14) = iVar22;
            *(char *)(iVar24 + 0x11) = (char)iVar16;
            *(undefined1 *)(iVar21 + 9) = uVar9;
            *(undefined1 **)(iVar22 + 0x14) = puVar23;
            sVar6 = *(short *)(puVar23 + iVar22);
            *(undefined4 *)(sVar6 + 0x74) = *(undefined4 *)(puVar23 + 0x54);
            *(undefined4 *)(sVar6 + 0x40) = uVar19;
            uVar11 = (undefined1)sVar5;
            *(undefined1 *)(iVar24 + 1) = uVar11;
            iVar22 = *(int *)(puVar23 + 0x14);
            *(int *)(iVar22 + 0x14) = iVar21;
            *(int *)(iVar24 + 0x54) = iVar22;
            *(undefined4 *)(iVar22 + 0x30) = uVar19;
            *(int *)((int)puVar23 * 2 + 0x14) = iVar16 + -0x65;
            iVar21 = *(int *)(puVar23 + 0x74);
            *(undefined1 **)(puVar23 + 0x14) = puVar23;
            *(undefined1 *)(iVar24 + 9) = 0x70;
            *(int *)(puVar23 + 0x34) = (int)sVar4;
            *(undefined1 *)(iVar21 + 0xd) = uVar11;
            iVar16 = *(int *)(iVar24 + 0x14);
            *(int *)(puVar23 + 0x74) = iVar24;
            *(int *)(iVar24 + 0x54) = iVar21;
            uVar20 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(iVar21 + 0x50) = 0x70;
            *(char *)(iVar24 + 9) = (char)uVar20;
            puVar23[9] = uVar9;
            *(undefined4 *)(iVar24 + 0x54) = uVar20;
            *(undefined1 **)(iVar21 + 0x44) = puVar23;
            uVar19 = *(undefined4 *)(iVar16 + 0x14);
            *(undefined1 **)(puVar23 + 0x14) = puVar23;
            *(undefined4 *)(iVar21 + 0x54) = uVar19;
            iVar22 = *(int *)(iVar24 + 100);
            *(char *)(iVar24 + 0x15) = (char)iVar16;
            *(undefined1 *)(iVar24 + 1) = 0x3a;
            uVar9 = (undefined1)uVar19;
            *(undefined1 *)(iVar22 + 9) = uVar9;
            *(int *)(iVar24 + 0x54) = iVar21;
            *(char *)(iVar24 + 9) = (char)iVar21;
            *(int *)(iVar24 + 100) = iVar16;
            *(undefined1 *)(iVar22 + 9) = uVar9;
            *(int *)(iVar22 + 0x14) = iVar22;
            iVar16 = *(int *)(iVar24 + 0x14);
            sVar4 = *(short *)(iVar16 + iVar22);
            uVar19 = *(undefined4 *)(iVar22 + 0x54);
            *(undefined4 *)(iVar16 + 0x74) = uVar19;
            sVar5 = *(short *)(iVar16 + iVar22);
            *(undefined4 *)(iVar24 + 0x54) = uVar20;
            *(undefined4 *)(iVar16 + 0x44) = uVar19;
            iVar16 = *(int *)(iVar16 + 4);
            *(int *)(sVar5 + 0x54) = iVar24;
            iVar21 = *(int *)(sVar5 + 0x74);
            *(char *)(iVar24 + 0x11) = (char)iVar16;
            uVar12 = (uint)*(byte *)(iVar21 + 1);
            *(undefined4 *)(iVar24 + 0x54) = 0x6c;
            *(char *)(iVar21 + 0x11) = (char)iVar16;
            *(uint *)(iVar21 + 0x44) = uVar12;
            *(undefined4 *)(iVar21 + 0x10) = 0x6c;
            *(char *)(uVar12 + 1) = (char)iVar21;
            *(undefined4 *)(uVar12 + 0x14) = 0x6c;
            *(undefined1 *)(iVar21 + 0xc) = 0x6c;
            *(int *)(iVar24 + 0x14) = (int)sVar4;
            *(char *)(iVar24 + 9) = (char)iVar21;
            uVar19 = *(undefined4 *)(iVar21 + 100);
            *(int *)(iVar24 + 100) = iVar16;
            *(char *)(uVar12 + 9) = (char)sVar4;
            *(uint *)(uVar12 + 0x14) = uVar12;
            iVar21 = *(int *)(iVar24 + 0x14);
            *(undefined4 *)(iVar24 + 0x54) = uVar20;
            *(undefined4 *)(iVar21 + 0x44) = uVar19;
            uVar19 = *(undefined4 *)(iVar16 + 0x14);
            *(uint *)(uVar12 + 0x14) = uVar12;
            *(undefined4 *)(iVar21 + 0x54) = uVar19;
            *(int *)(iVar24 + 0x14) = iVar24;
            *(char *)(iVar24 + 9) = (char)*(undefined4 *)(uVar12 + 0x14);
            *(int *)(iVar24 + 100) = iVar16;
            *(char *)(uVar12 + 9) = (char)uVar19;
            *(uint *)(uVar12 + 0x14) = uVar12;
            iVar16 = *(int *)(iVar24 + 0x14);
            uVar29 = *(undefined4 *)(uVar12 + 100);
            bVar1 = *(byte *)(iVar16 + 1);
            uVar12 = (uint)bVar1;
            *(undefined4 *)(iVar24 + 0x54) = 100;
            *(char *)(iVar16 + 0x11) = (char)(iVar24 << 1);
            *(uint *)(iVar16 + 0x44) = uVar12;
            *(undefined4 *)(iVar16 + 0x50) = 100;
            *(int *)(uVar12 + 0x34) = iVar24;
            *(undefined4 *)(uVar12 + 0x44) = uVar29;
            uVar19 = *(undefined4 *)(uVar12 + 100);
            *(char *)(uVar12 + 0x11) = (char)iVar24;
            *(byte *)(iVar16 + 9) = bVar1;
            *(int *)(uVar12 + 0x14) = iVar24;
            *(byte *)(iVar16 + 9) = bVar1;
            uVar20 = *(undefined4 *)(iVar24 + 0x74);
            *(undefined4 *)(iVar16 + 0x14) = uVar20;
            uVar28 = *(undefined4 *)(iVar16 + 0x34);
            uVar9 = (undefined1)uVar29;
            *(undefined1 *)(iVar16 + 9) = uVar9;
            *(undefined1 *)(uVar12 + 0x15) = uVar9;
            *(int *)(uVar12 + 0x44) = iVar24;
            *(undefined4 *)(iVar16 + 0x30) = 0x6c;
            uVar9 = (undefined1)*(undefined4 *)(uVar12 + 0x44);
            *(undefined1 *)(uVar12 + 9) = uVar9;
            *(byte *)(iVar24 + 0xd) = bVar1;
            *(undefined4 *)(iVar16 + 0x54) = uVar20;
            *(undefined1 *)(iVar16 + 0xc) = 0x74;
            *(byte *)(iVar24 + 1) = bVar1;
            *(undefined4 *)(uVar12 + 0x54) = uVar19;
            iVar16 = *(int *)(iVar24 + 0x74);
            *(undefined1 *)(iVar16 + 8) = 100;
            *(undefined1 *)(*(int *)(iVar16 + 0x54) + 0x19) = uVar9;
            *(char *)(iVar24 + 9) = (char)iVar16;
            uVar19 = *(undefined4 *)(iVar16 + 100);
            *(char *)(iVar24 + 1) = (char)uVar28;
            *(char *)(iVar16 + 9) = (char)uVar19;
            iVar22 = *(int *)(iVar16 + 100);
            *(undefined1 *)(iVar16 + 9) = uVar9;
            iVar21 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            *(undefined1 *)(iVar21 + 0x10) = 0x5d;
            uVar20 = *(undefined4 *)(iVar22 + 0x74);
            *(undefined4 *)(iVar21 + 0x60) = 0x5d;
            *(char *)(iVar21 + 0x1d) = (char)iVar22;
            *(undefined4 *)(iVar21 + 0x50) = 0x5d;
            *(char *)(iVar22 + 0x11) = (char)iVar24;
            uVar19 = *(undefined4 *)(iVar24 + 0x14);
            *(char *)(iVar21 + 0xd) = (char)iVar22;
            *(char *)(iVar21 + 9) = (char)uVar20;
            iVar16 = *(byte *)(iVar21 + 5) + 0x5b;
            bVar2 = *(byte *)(iVar24 + iVar21);
            uVar12 = (uint)bVar2;
            *(undefined4 *)(iVar21 + 0x30) = 0x5d;
            uVar9 = (undefined1)*(undefined4 *)(iVar22 + 0x44);
            *(undefined1 *)(iVar22 + 9) = uVar9;
            *(char *)(iVar21 + 1) = (char)iVar16;
            iVar21 = *(int *)(uVar12 + 0x74);
            *(uint *)(iVar21 + 0x54) = uVar12;
            iVar22 = *(int *)(iVar21 + 100);
            *(char *)(uVar12 + 9) = (char)iVar21;
            *(int *)(iVar22 + 0x54) = iVar16;
            *(undefined1 *)(iVar21 + 9) = uVar9;
            bVar1 = *(byte *)(iVar21 + 5);
            *(uint *)(iVar22 + 0x10) = uVar12 << 1;
            *(char *)(iVar22 + 1) = (char)iVar21;
            *(undefined4 *)(iVar22 + 0x14) = 0x77;
            *(undefined4 *)(iVar21 + 0x30) = 0x77;
            uVar9 = (undefined1)*(undefined4 *)(iVar22 + 0x44);
            *(undefined1 *)(iVar22 + 9) = uVar9;
            *(byte *)(iVar21 + 1) = bVar1;
            iVar16 = *(int *)(uVar12 + 0x74);
            *(uint *)(iVar16 + 0x54) = uVar12;
            iVar21 = *(int *)(iVar16 + 100);
            *(char *)(uVar12 + 9) = (char)iVar16;
            *(uint *)(iVar21 + 0x54) = (uint)bVar1;
            *(undefined1 *)(iVar16 + 9) = uVar9;
            bVar1 = *(byte *)(iVar16 + 5);
            *(int *)(iVar21 + 0x10) = iVar21;
            *(char *)(iVar21 + 1) = (char)iVar16;
            *(undefined4 *)(iVar21 + 0x14) = 0x77;
            *(undefined4 *)(iVar16 + 0x30) = 0x77;
            uVar20 = *(undefined4 *)(iVar21 + 0x44);
            *(char *)(iVar21 + 9) = (char)uVar20;
            *(byte *)(iVar16 + 1) = bVar1;
            iVar16 = *(int *)(uVar12 + 0x74);
            *(uint *)(iVar16 + 0x54) = uVar12;
            iVar21 = *(int *)(iVar16 + 100);
            *(char *)(uVar12 + 9) = (char)iVar16;
            *(uint *)(iVar21 + 0x54) = (uint)bVar1;
            *(undefined4 *)(iVar16 + 0x14) = uVar20;
            *(int *)(iVar21 + 0x10) = iVar21;
            *(char *)(iVar21 + 1) = (char)iVar16;
            *(undefined4 *)(iVar21 + 0x14) = 0x77;
            *(undefined4 *)(iVar16 + 0x30) = 0x77;
            uVar20 = *(undefined4 *)(iVar21 + 0x44);
            *(char *)(iVar21 + 9) = (char)uVar20;
            *(byte *)(iVar16 + 1) = bVar1;
            iVar16 = *(int *)(uVar12 + 0x74);
            *(uint *)(iVar16 + 0x54) = uVar12;
            iVar22 = *(int *)(iVar16 + 100);
            *(char *)(uVar12 + 9) = (char)iVar16;
            *(uint *)(iVar22 + 0x54) = (uint)bVar1;
            *(undefined4 *)(uVar12 + 0x74) = uVar19;
            *(undefined4 *)(iVar16 + 0x14) = uVar20;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            *(undefined1 *)(iVar16 + 0x10) = 0x5d;
            uVar20 = *(undefined4 *)(iVar22 + 0x74);
            *(undefined4 *)(iVar16 + 0x60) = 0x5d;
            uVar9 = (undefined1)iVar22;
            *(undefined1 *)(iVar16 + 0x1d) = uVar9;
            *(undefined4 *)(iVar16 + 0x50) = 0x5d;
            *(byte *)(iVar22 + 0x11) = bVar2;
            uVar19 = *(undefined4 *)(uVar12 + 0x14);
            *(undefined1 *)(iVar16 + 0xd) = uVar9;
            *(undefined4 *)(uVar12 + 0x74) = uVar19;
            *(char *)(iVar16 + 9) = (char)uVar20;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            *(undefined1 *)(iVar16 + 0x10) = 0x5d;
            *(undefined4 *)(iVar16 + 0x60) = 0x5d;
            *(undefined1 *)(iVar16 + 0x1d) = uVar9;
            *(undefined4 *)(iVar16 + 0x50) = 0x5d;
            *(byte *)(iVar22 + 0x11) = bVar2;
            uVar19 = *(undefined4 *)(uVar12 + 0x14);
            *(undefined1 *)(iVar16 + 0xd) = uVar9;
            *(undefined4 *)(uVar12 + 0x74) = uVar19;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            *(undefined1 *)(iVar16 + 0x10) = 0x61;
            *(undefined4 *)(iVar16 + 0x60) = 0x61;
            *(undefined1 *)(iVar16 + 0x1d) = uVar9;
            *(undefined4 *)(iVar16 + 0x50) = 0x61;
            *(byte *)(iVar22 + 0x11) = bVar2;
            uVar19 = *(undefined4 *)(uVar12 + 0x14);
            *(undefined1 *)(iVar16 + 0xd) = uVar9;
            *(undefined4 *)(uVar12 + 0x74) = uVar19;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            *(undefined1 *)(iVar16 + 0x10) = 0x61;
            *(undefined4 *)(iVar16 + 0x60) = 0x61;
            *(undefined1 *)(iVar16 + 0x1d) = uVar9;
            *(undefined4 *)(iVar16 + 0x50) = 0x61;
            *(byte *)(iVar22 + 0x11) = bVar2;
            uVar19 = *(undefined4 *)(uVar12 + 0x14);
            *(undefined1 *)(iVar16 + 0xd) = uVar9;
            *(undefined4 *)(uVar12 + 0x74) = uVar19;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            *(undefined1 *)(iVar16 + 0x10) = 0x62;
            *(undefined4 *)(iVar16 + 0x60) = 0x62;
            *(undefined1 *)(iVar16 + 0x1d) = uVar9;
            *(undefined4 *)(iVar16 + 0x50) = 0x62;
            *(byte *)(iVar22 + 0x11) = bVar2;
            *(undefined1 *)(iVar16 + 0xd) = uVar9;
            *(undefined4 *)(uVar12 + 0x14) = 0x62;
            *(int *)(iVar22 + 0x54) = iVar16;
            *(char *)(uVar12 + 0x11) = (char)iVar16;
            iVar16 = *(int *)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            *(undefined1 *)(iVar16 + 0x10) = 0x65;
            uVar19 = *(undefined4 *)(iVar22 + 0x74);
            *(undefined4 *)(iVar16 + 0x60) = 0x65;
            *(undefined1 *)(iVar16 + 0x1d) = uVar9;
            *(undefined4 *)(iVar16 + 0x50) = 0x65;
            *(byte *)(iVar22 + 0x11) = bVar2;
            *(undefined1 *)(iVar16 + 0xd) = uVar9;
            *(uint *)(uVar12 + 0x14) = uVar12;
            uRam726120b8 = 0x72;
            puVar23 = *(undefined1 **)(iVar22 + 0x74);
            *(int *)(iVar22 + 0x14) = iVar22;
            uVar11 = (undefined1)uVar19;
            *(undefined1 *)(iVar22 + 0x19) = uVar11;
            puVar23[9] = uVar9;
            iVar24 = *(int *)(puVar23 + 0x44);
            *(undefined1 *)(iVar22 + 0x1d) = uVar11;
            *(undefined1 **)(iVar24 + 0x54) = puVar23;
            uVar19 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(puVar23 + 0x50) = 0x44;
            *(char *)(iVar24 + 9) = (char)uVar19;
            *(undefined1 *)(iVar22 + 9) = uVar11;
            *(undefined4 *)(puVar23 + 0x14) = uVar19;
            *(undefined4 *)(puVar23 + 0x14) = uVar19;
            iVar21 = *(int *)(puVar23 + 0x34);
            puVar23[9] = uVar11;
            *(undefined1 *)(iVar22 + 0x15) = uVar11;
            *(int *)(iVar22 + 0x44) = iVar24;
            uVar19 = *(undefined4 *)(puVar23 + 0x10);
            *(int *)(iVar22 + 0x44) = iVar24;
            uVar12 = (uint)(byte)puVar23[1];
            *(undefined1 **)(iVar24 + 0x54) = puVar23;
            uVar20 = *(undefined4 *)(iVar24 + 100);
            *(undefined4 *)(puVar23 + 0x50) = uVar19;
            *(char *)(iVar24 + 9) = (char)uVar20;
            *(undefined1 *)(uVar12 + 9) = uVar11;
            sVar4 = *(short *)(puVar23 + uVar12);
            uVar19 = *(undefined4 *)(uVar12 + 0x54);
            *(undefined4 *)(puVar23 + 0x74) = uVar19;
            sVar5 = *(short *)(puVar23 + uVar12);
            *(undefined4 *)(iVar24 + 0x54) = uVar20;
            *(undefined4 *)(puVar23 + 0x44) = uVar19;
            uVar9 = (undefined1)sVar4;
            *(undefined1 *)(sVar5 + 0x15) = uVar9;
            *(int *)(sVar5 + 100) = (int)sVar4;
            iVar22 = *(int *)(puVar23 + 0x54);
            *(undefined1 *)(iVar22 + 9) = uVar9;
            uVar7 = *(undefined2 *)(puVar23 + iVar22);
            iVar16 = *(int *)(iVar22 + 0x54);
            *(int *)(puVar23 + 0x74) = iVar16;
            sVar4 = *(short *)(puVar23 + iVar22);
            iVar22 = (int)sVar4;
            *(undefined4 *)(iVar24 + 0x54) = uVar20;
            *(int *)(puVar23 + 0x44) = iVar16;
            *(char *)(iVar22 + 1) = (char)uVar7;
            puVar23[5] = (char)iVar16;
            *(int *)(iVar24 + 0x54) = iVar22;
            *puVar23 = 0x3a;
            uVar19 = *(undefined4 *)(iVar22 + 0x14);
            *(char *)(iVar22 + 0x11) = (char)iVar24;
            puVar23[9] = (char)sVar4;
            *(char *)(iVar22 + 0x11) = (char)uVar19;
            iVar16 = iVar16 * 2;
            uVar19 = *(undefined4 *)(iVar22 + 0x54);
            *(undefined4 *)(iVar16 + 0x74) = uVar19;
            sVar4 = *(short *)(iVar16 + iVar22);
            *(undefined4 *)(iVar16 + 0x54) = uVar20;
            uVar28 = *(undefined4 *)(iVar16 + 0x14);
            sVar5 = *(short *)(sVar4 * 2);
            iVar24 = (int)sVar5;
            *(undefined4 *)(iVar24 + 0x54) = uVar20;
            *(undefined4 *)(iVar16 + 0x44) = uVar19;
            *(undefined4 *)(iVar21 + 100) = uVar28;
            iVar25 = (int)*(short *)(sVar4 * 2);
            uVar9 = (undefined1)iVar21;
            *(undefined1 *)(iVar24 + 0x11) = uVar9;
            iVar22 = *(int *)(iVar16 + 0x14);
            iVar16 = *(int *)(iVar24 + 0x74) + -0x6f;
            uVar19 = *(undefined4 *)(iVar22 + 0x10);
            *(char *)(iVar25 + 0x19) = (char)sVar5;
            *(undefined4 *)(iVar25 + 0x44) = *(undefined4 *)(iVar22 + 0x44);
            *(undefined4 *)(iVar22 + 0x10) = uVar19;
            *(int *)(iVar24 + 0x74) = iVar16;
            iVar22 = *(int *)(iVar22 + 100);
            iVar24 = iVar24 * 2;
            uVar19 = *(undefined4 *)(iVar22 + 0x54);
            *(undefined4 *)(iVar24 + 0x74) = uVar19;
            iVar22 = (int)*(short *)(iVar24 + iVar22);
            *(int *)(iVar24 + 0x54) = iVar16;
            uVar20 = *(undefined4 *)(iVar24 + 0x14);
            iVar26 = (int)*(short *)(iVar22 * 2);
            *(int *)(iVar26 + 0x54) = iVar16;
            *(undefined4 *)(iVar24 + 0x44) = uVar19;
            *(undefined4 *)(iVar21 + 100) = uVar20;
            iVar21 = *(int *)(iVar26 + 0x74);
            iVar25 = (int)*(short *)(iVar22 * 2);
            *(undefined1 *)(iVar26 + 0x11) = uVar9;
            iVar22 = *(int *)(iVar24 + 0x14);
            iVar16 = *(int *)(iVar22 + 0x10);
            *(int *)(iVar25 + 0x34) = iVar26;
            *(char *)(iVar25 + 9) = (char)uVar20;
            *(int *)(iVar26 + 0x54) = iVar21 + -0x6f;
            *(undefined1 *)(iVar22 + 0x11) = uVar9;
            *(int *)(iVar22 + iVar16) = iVar16;
                    /* WARNING: Could not recover jumptable at 0x0ca8f7f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar12 = (*UNRECOVERED_JUMPTABLE)();
            return uVar12;
          case 0x21:
          case 0x41:
                    /* WARNING: Could not recover jumptable at 0x0ca8ecd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar12 = (*UNRECOVERED_JUMPTABLE_00)(0x6e);
            return uVar12;
          case 0x33:
          case 0x3d:
          case 0x3f:
            iVar21 = *(int *)(unaff_r5 + 0x44);
            uVar20 = *(undefined4 *)(unaff_r6 + 0x14);
            iVar22 = *(int *)(unaff_r6 + 4);
            *(int *)(unaff_r5 + 0x24) = iVar21;
            uVar19 = *(undefined4 *)(unaff_r6 + 100);
            *(undefined4 *)(iVar22 + 0x20) = uVar19;
            *(code *)(unaff_r6 + 0x11) = cVar8;
            uVar9 = (undefined1)uVar19;
            *(undefined1 *)(iVar22 + 8) = uVar9;
            iVar24 = *(int *)(unaff_r6 + 100);
            iVar25 = *(int *)(iVar24 + 0x14);
            *(int *)(iVar24 + 0x74) = iVar25;
            *(undefined1 *)(iVar22 + 0x1c) = uVar9;
            *(char *)(iVar24 + 0x11) = (char)iVar21;
            uVar12 = (uint)*(byte *)(iVar22 + 1);
            *(undefined4 *)(iVar25 + 0x54) = 0x68;
            uVar9 = (undefined1)iVar16;
            *(undefined1 *)(iVar22 + 0x11) = uVar9;
            *(uint *)(iVar22 + 0x44) = uVar12;
            iVar22 = *(int *)(uVar12 + 0x14);
            *(undefined **)(iVar25 + 0x54) = &UNK_0c9ce8bc;
            *(char *)(iVar25 + 0x15) = (char)iVar22;
            *(undefined4 *)(iVar22 + 0x30) = 0x62;
            *(undefined4 *)(uVar12 + 0x44) = uVar20;
            uVar12 = (uint)*(byte *)(iVar22 + 1);
            *(undefined4 *)(iVar25 + 0x54) = 0x62;
            *(undefined1 *)(iVar22 + 0x11) = uVar9;
            *(uint *)(iVar22 + 0x44) = uVar12;
            *(undefined4 *)(iVar22 + 0x50) = 0x62;
            *(int *)(uVar12 + 0x44) = iVar25;
            uVar3 = *(ushort *)(iVar21 * 2);
            *(undefined1 *)(uVar3 + 0xc) = 0x66;
            *(char *)(iVar25 + 9) = (char)uVar3;
            *(uint *)(uVar3 + 0x14) = uVar12;
            iVar24 = *(int *)(uVar12 * 2 + 0x14);
            *(undefined1 *)(iVar25 + 0xd) = uVar9;
            iVar21 = *(int *)(iVar24 + 100);
            *(undefined4 *)(*(ushort *)(iVar21 * 2) + 0x40) = 0x67;
            *(int *)(iVar24 + 0x34) = iVar21;
            iVar22 = *(int *)(iVar25 + 0x14);
            iVar26 = *(int *)(iVar24 + 100);
            *(char *)(iVar22 + 9) = (char)iVar21;
            *(int *)(iVar24 + 0x24) = iVar26 << 1;
            *(char *)(iVar22 + 9) = (char)iVar24;
            iVar21 = iVar25 << 1;
            *(int *)(iVar22 + 0x14) = iVar21;
            *(undefined4 *)(iVar25 + 0x14) = 100;
            *(int *)(iVar25 + 0x14) = iVar21;
            *(int *)(iVar24 + 0x54) = iVar24;
            *(int *)(iVar25 + 0x54) = iVar22;
            *(char *)(iVar25 + 0xd) = (char)iVar21;
            *(undefined1 *)(iVar22 + 0x10) = 100;
            *(undefined4 *)(iVar24 + 0x24) = 0x2074756f;
            *(int *)(iVar22 + 0x14) = iVar22;
            *(int *)(iVar24 + 0x14) = iVar24;
            *(int *)(iVar22 + 0x54) = iVar26;
            uVar3 = uRam40e8eade;
            uVar12 = (uint)uRam40e8eade;
            *(undefined1 *)(uVar12 + 0xc) = 100;
            *(char *)(iVar25 + 9) = (char)uVar3;
            *(int *)(uVar12 + 0x14) = iVar24;
            *(char *)(iVar25 + 9) = (char)uVar3;
            *(int *)(uVar12 + 0x14) = iVar16;
            *(uint *)(iVar25 + 0x54) = uVar12;
            iVar16 = uVar12 * 2;
            iVar21 = *(int *)(iVar25 + 100);
            *(undefined1 *)(iVar25 + 0x15) = uVar9;
            *(undefined1 *)(iVar25 + 1) = 100;
            *(char *)(iVar21 + 9) = (char)iVar26;
            *(int *)(iVar25 + 0x54) = iVar16;
            uVar19 = *(undefined4 *)(iVar26 + 0x44);
            *(undefined4 *)(iVar21 + 0x24) = 0x2074756f;
            *(undefined1 *)(iVar16 + 0x18) = 100;
            *(char *)(iVar16 + 9) = (char)iVar21;
            uVar28 = *(undefined4 *)(iVar21 + 100);
            uVar12 = (uint)*(byte *)(iVar16 + 1);
            *(undefined4 *)(iVar25 + 0x54) = 100;
            *(char *)(iVar16 + 0x11) = (char)*(undefined4 *)(iVar25 + 0x14);
            *(uint *)(iVar16 + 0x44) = uVar12;
            iVar16 = *(int *)(uVar12 + 0x14);
            *(undefined4 *)(iVar25 + 0x54) = uVar19;
            uVar9 = (undefined1)iVar16;
            *(undefined1 *)(iVar25 + 0x15) = uVar9;
            uVar20 = *(undefined4 *)(iVar25 + 100);
            *(undefined4 *)(iVar16 + 0x14) = uVar28;
            iVar21 = *(int *)(uVar12 + 0x54);
            *(int *)(iVar25 + 0x14) = iVar25;
            *(undefined1 *)(iVar21 + 0x15) = uVar9;
            *(char *)(iVar21 + 0x15) = (char)uVar28;
            *(undefined4 *)(iVar21 + 100) = uVar28;
            *(undefined1 *)(iVar16 + 8) = 0x74;
            uVar19 = *(undefined4 *)(iVar16 + 100);
            *(undefined4 *)(iVar16 + 0x54) = uVar28;
            *(undefined1 *)(iVar16 + 0x15) = uVar9;
            *(undefined4 *)(iVar21 + 0x34) = uVar19;
            *(char *)(iVar16 + 0x11) = (char)uVar19;
            *(undefined4 *)(iVar16 + 0x14) = uVar28;
            iVar21 = *(int *)(iVar16 * 2 + 0x54);
            *(int *)(iVar25 + 0x14) = iVar25;
            *(undefined1 *)(iVar21 + 0x15) = uVar9;
            iVar16 = *(int *)(iVar16 + 0x74);
            *(char *)(iVar16 + 0xd) = (char)iVar21;
            *(char *)(iVar21 + 0x11) = (char)uVar28;
            *(char *)(iVar16 + 0x11) = (char)uVar19;
            *(char *)(iVar16 + 0xc) = (char)*(undefined4 *)(iVar16 + 0x50);
                    /* WARNING: Could not recover jumptable at 0x0ca8eb0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar12 = (*UNRECOVERED_JUMPTABLE_00)
                               (*(undefined4 *)(iVar16 + 0x50),uVar19,uVar20,
                                *(undefined4 *)(iVar16 + 4));
            return uVar12;
          }
        }
      }
      else if ((uVar17 < 0x79) && (0x68 < uVar17)) {
        uVar17 = 1 << (uVar17 - 0x69 & 0xff);
        uVar18 = uVar17 & 0x9041;
        bVar30 = uVar18 != 0;
        if (bVar30) {
          uVar18 = 1;
        }
        cVar15 = (char)uVar18;
        if (!bVar30) {
          cVar15 = '\0';
        }
        if (cVar15 != '\0') {
          if ((*pbStack_90 == 0x78) || (*pbStack_90 == 0x58)) {
            uStack_3c = 0x10;
          }
          else if (*pbStack_90 == 0x6f) {
            uStack_3c = 8;
          }
          else if (*pbStack_90 == 0x62) {
            uStack_3c = 2;
          }
          else {
            uStack_3c = 10;
            uStack_24 = uStack_24 & 0xffffffef;
          }
          if (*pbStack_90 == 0x58) {
            uStack_24 = uStack_24 | 0x20;
          }
          if ((*pbStack_90 != 0x69) && (*pbStack_90 != 100)) {
            uStack_24 = uStack_24 & 0xfffffff3;
          }
          if ((uStack_24 & 0x400) != 0) {
            uStack_24 = uStack_24 & 0xfffffffe;
          }
          if ((*pbStack_90 == 0x69) || (*pbStack_90 == 100)) {
            pcStack_60 = (code *)(int)*(float *)(param_6 + iStack_38 * 0xc + 4);
            iStack_38 = iStack_38 + 1;
            if ((uStack_24 & 0x200) == 0) {
              if ((uStack_24 & 0x100) == 0) {
                if ((uStack_24 & 0x40) == 0) {
                  pcStack_64 = pcStack_60;
                  if ((uStack_24 & 0x80) != 0) {
                    pcStack_64 = (code *)(int)(short)pcStack_60;
                  }
                }
                else {
                  pcStack_64 = (code *)((uint)pcStack_60 & 0xff);
                }
                pcVar31 = pcStack_64;
                if ((int)pcStack_64 < 0) {
                  pcVar31 = (code *)-(int)pcStack_64;
                }
                uVar33 = FUN_0c9cd98a(pcStack_84,iStack_88,uStack_34,uStack_8c,pcVar31,
                                      (uint)pcStack_64 >> 0x1f,uStack_3c,uStack_2c,uStack_28,
                                      uStack_24);
              }
              else {
                pcVar31 = pcStack_60;
                if ((int)pcStack_60 < 0) {
                  pcVar31 = (code *)-(int)pcStack_60;
                }
                pcStack_68 = pcStack_60;
                uVar33 = FUN_0c9cd98a(pcStack_84,iStack_88,uStack_34,uStack_8c,pcVar31,
                                      (uint)pcStack_60 >> 0x1f,uStack_3c,uStack_2c,uStack_28,
                                      uStack_24);
              }
            }
            else {
              pcStack_ac = (code *)((int)pcStack_60 >> 0x1f);
              unaff_r4 = pcStack_60;
              unaff_r5 = pcStack_ac;
              if ((int)pcStack_ac < 0) {
                unaff_r4 = (code *)-(int)pcStack_60;
                unaff_r5 = (code *)(-(uint)(pcStack_60 != (code *)0x0) - (int)pcStack_ac);
                UNRECOVERED_JUMPTABLE_04 = unaff_r4;
                UNRECOVERED_JUMPTABLE = unaff_r5;
              }
              uStack_98 = uStack_3c;
              uStack_94 = 0;
              pcStack_b0 = pcStack_60;
              pcStack_70 = pcStack_60;
              pcStack_6c = pcStack_ac;
              uVar33 = animationDelay(pcStack_84,iStack_88,uStack_34,uStack_8c,unaff_r4,unaff_r5,
                                      (uint)pcStack_ac >> 0x1f);
            }
          }
          else {
            pcVar31 = (code *)(int)*(float *)(param_6 + iStack_38 * 0xc + 4);
            iStack_38 = iStack_38 + 1;
            pcStack_58 = pcVar31;
            if ((uStack_24 & 0x200) == 0) {
              if ((uStack_24 & 0x100) == 0) {
                if ((uStack_24 & 0x40) == 0) {
                  pcStack_5c = pcVar31;
                  if ((uStack_24 & 0x80) != 0) {
                    pcStack_5c = (code *)((uint)pcVar31 & 0xffff);
                  }
                }
                else {
                  pcStack_5c = (code *)((uint)pcVar31 & 0xff);
                }
                uVar33 = FUN_0c9cd98a(pcStack_84,iStack_88,uStack_34,uStack_8c,pcStack_5c,0,
                                      uStack_3c,uStack_2c,uStack_28,uStack_24);
              }
              else {
                uVar33 = FUN_0c9cd98a(pcStack_84,iStack_88,uStack_34,uStack_8c,pcVar31,0,uStack_3c,
                                      uStack_2c,uStack_28,uStack_24);
              }
            }
            else {
              uStack_a0 = uStack_3c;
              uStack_9c = 0;
              unaff_r4 = (code *)0x0;
              uVar33 = animationDelay(pcStack_84,iStack_88,uStack_34,uStack_8c,pcVar31,
                                      (int)pcVar31 >> 0x1f,0);
              UNRECOVERED_JUMPTABLE_00 = pcVar31;
            }
          }
          uStack_34 = (uint)uVar33;
          pbStack_90 = pbStack_90 + 1;
          goto LAB_0c9cf03c;
        }
        if ((uVar17 & 0x80) != 0) {
          uStack_28 = 8;
          uStack_24 = uStack_24 | 0x21;
          uStack_49 = 0;
          fVar32 = *(float *)(param_6 + iStack_38 * 0xc + 4);
          iStack_50 = (uint)(0.0 < fVar32) * (int)fVar32;
          uVar33 = FUN_0c9cd98a(pcStack_84,iStack_88,uStack_34,uStack_8c,iStack_50,0,0x10,uStack_2c,
                                8,uStack_24);
          uStack_34 = (uint)uVar33;
                    /* WARNING: Read-only address (ram,0x0c9ce6fc) is written */
          pbStack_90 = pbStack_90 + 1;
          iStack_38 = iStack_38 + 1;
          goto LAB_0c9cf03c;
        }
        uVar17 = uVar17 & 0x400;
        bVar30 = uVar17 != 0;
        if (bVar30) {
          uVar17 = 1;
        }
        cVar15 = (char)uVar17;
        if (!bVar30) {
          cVar15 = '\0';
        }
        if (cVar15 != '\0') {
          pcStack_44 = *(char **)(param_6 + iStack_38 * 0xc + 4);
          uVar12 = uStack_2c;
          if (uStack_2c == 0) {
            uVar12 = 0xffffffff;
          }
          uVar33 = FUN_0c9cd5e6(pcStack_44,uVar12);
          uVar12 = (uint)uVar33;
          uStack_48 = uVar12;
          if (((uStack_24 & 0x400) != 0) && (uStack_48 = uStack_2c, uVar12 <= uStack_2c)) {
            uStack_48 = uVar12;
          }
          if ((uStack_24 & 2) == 0) {
            while (uVar12 = uStack_34, pcVar31 = pcStack_84, uVar17 = uStack_48 + 1,
                  bVar30 = uStack_48 < uStack_28, uStack_48 = uVar17, bVar30) {
              uStack_34 = uStack_34 + 1;
              uVar33 = (*pcStack_84)(0x20,iStack_88,uVar12,uStack_8c);
              unaff_r4 = pcVar31;
            }
          }
          while ((uVar12 = uStack_34, pcVar31 = pcStack_84, *pcStack_44 != '\0' &&
                 (((uStack_24 & 0x400) == 0 ||
                  (uVar17 = uStack_2c - 1, bVar30 = uStack_2c != 0, uStack_2c = uVar17, bVar30)))))
          {
            cVar15 = *pcStack_44;
            uStack_34 = uStack_34 + 1;
            pcStack_44 = pcStack_44 + 1;
            uVar33 = (*pcStack_84)(cVar15,iStack_88,uVar12,uStack_8c);
            unaff_r4 = pcVar31;
          }
          if ((uStack_24 & 2) != 0) {
            while (uVar12 = uStack_34, pcVar31 = pcStack_84, uVar17 = uStack_48 + 1,
                  bVar30 = uStack_48 < uStack_28, uStack_48 = uVar17, bVar30) {
              uStack_34 = uStack_34 + 1;
              uVar33 = (*pcStack_84)(0x20,iStack_88,uVar12,uStack_8c);
              unaff_r4 = pcVar31;
            }
          }
          pbStack_90 = pbStack_90 + 1;
          iStack_38 = iStack_38 + 1;
          goto LAB_0c9cf03c;
        }
      }
      uStack_34 = uStack_34 + 1;
      uVar33 = (*pcStack_84)(*pbStack_90,iStack_88,uVar12,uStack_8c);
      pbStack_90 = pbStack_90 + 1;
      unaff_r4 = pcVar31;
      goto LAB_0c9cf03c;
    }
    if (0x61 < bVar1) {
      if ((0x4820bfU >> (uint)(byte)(bVar1 + 0x9e) & 1) != 0) goto LAB_0c9ce810;
      goto code_r0x0c9ce858;
    }
    if (0x47 < bVar1) {
      if (bVar1 == 0x58) goto LAB_0c9ce810;
      goto code_r0x0c9ce858;
    }
    if (bVar1 < 0x45) goto code_r0x0c9ce858;
LAB_0c9ce810:
    if (*(char *)(param_6 + iStack_38 * 0xc + 8) == '\x01') goto code_r0x0c9ce858;
    uVar33 = FUN_0c9cd696(pcStack_84,iStack_88,uStack_34,uStack_8c,uStack_28,uStack_24);
    uStack_34 = (uint)uVar33;
    iStack_38 = iStack_38 + 1;
    pbStack_90 = pbStack_90 + 1;
  } while( true );
}


