// FUN_0c6deab0 @ 0xc6deab0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c6e1072) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c6deab0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  char *pcVar4;
  ushort uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  ushort *puVar17;
  char *pcVar18;
  int *unaff_r6;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  char **ppcVar27;
  char **ppcVar28;
  undefined4 uVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auStack_660 [8];
  undefined4 uStack_658;
  uint uStack_654;
  char acStack_650 [4];
  int iStack_64c;
  int iStack_648;
  undefined1 auStack_620 [12];
  ushort uStack_614;
  int iStack_610;
  ushort *puStack_60c;
  undefined1 auStack_608 [128];
  undefined1 auStack_588 [244];
  undefined1 uStack_494;
  undefined4 uStack_480;
  undefined1 uStack_47c;
  undefined1 auStack_410 [24];
  undefined1 auStack_3f8 [440];
  undefined4 uStack_240;
  int iStack_23c;
  uint uStack_238;
  undefined8 uStack_230;
  undefined4 uStack_228;
  int iStack_224;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  uint *puStack_20c;
  uint uStack_208;
  uint uStack_204;
  uint uStack_200;
  uint uStack_1fc;
  uint uStack_1f8;
  uint uStack_1f4;
  int iStack_1ec;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  char cStack_1c0;
  undefined1 uStack_1bf;
  undefined2 uStack_1be;
  undefined2 uStack_1bc;
  undefined2 uStack_1ba;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  undefined1 auStack_1ac [34];
  undefined1 auStack_18a [2];
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  byte bStack_178;
  byte bStack_177;
  undefined1 uStack_176;
  uint uStack_175;
  undefined1 uStack_171;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined1 auStack_120 [64];
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  byte bStack_c0;
  undefined8 uStack_a8;
  undefined4 uStack_98;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  pcVar16 = (char *)param_1[0x45];
  if (pcVar16 == (char *)0x0) {
    return param_1;
  }
  if (param_1[0x46] == 0) {
    return param_1;
  }
  if (*pcVar16 != '\x05') {
    return param_1;
  }
  bVar1 = pcVar16[1];
  piVar7 = (int *)(pcVar16 + 8);
  switch((uint)bVar1) {
  case 0:
    puVar17 = *(ushort **)(pcVar16 + 0xc);
    if (puVar17 == (ushort *)0x0) {
      return piVar7;
    }
    if (*puVar17 < 6) {
      return piVar7;
    }
    uVar5 = puVar17[3];
    uVar19 = *(uint *)(puVar17 + 1);
    iVar8 = FUN_0c6e00c8();
    uVar23 = (uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8);
    uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
             uVar19 >> 0x18;
    uStack_210 = 0x2cdd3318;
    puStack_20c = (uint *)uVar19;
    uStack_208 = uVar23;
    FUN_0ca4ef40(6,0,0x2cc71118,0x2cc6f468);
    if (iVar8 == 0) {
      uStack_210 = 0x2cdd3318;
      piVar7 = (int *)FUN_0ca4ef40(3,0,0x2cc71140,0x2cc6f468);
      return piVar7;
    }
    if (uVar19 == 0xc1) {
      if (cRam20109508 != '\0') {
        FUN_0c280a18(0x20109510);
      }
      FUN_0c6dcf90(0);
      bStack_c0 = bRam200dda34;
      if (bRam200dda34 == 0xff) {
        bStack_c0 = bVar1;
      }
      if (iVar8 != 0) {
        func_0x0c596e18(auStack_d8,0,0xc0);
        uStack_e0 = 0;
        uStack_c8 = 0x2a;
        auStack_d8[0] = 0x23;
        iVar8 = FUN_0c9875a0(iVar8,auStack_d8,&UNK_0c986cf5,0xc6dd199);
        return (int *)(uint)(iVar8 < 1);
      }
      return (int *)0x6;
    }
    if (uVar19 == 0xc2) {
      if ((cRam20109581 == '\0') && (bRam200dda34 == 0xff)) {
        iVar13 = FUN_0c6dca70();
        if (iVar13 != 0) goto code_r0x0c6df97a;
      }
      else {
        iVar13 = FUN_0c6dca70();
        if (iVar13 != 0) {
          FUN_0c6d9b7c(1);
        }
      }
      if ((uVar5 != 0) && (uVar23 + 5 < (uint)*puVar17)) {
        FUN_0c6dcac0();
        uStack_210 = 0xc6ddb8d;
        puStack_20c = (uint *)0x0;
        piVar7 = (int *)FUN_0c9871b0(iVar8,bRam200dda34,puVar17 + 4,uVar23);
        return piVar7;
      }
code_r0x0c6df97a:
      uVar15 = 0xe2;
    }
    else {
      if (uVar19 != 0xc0) {
        uStack_210 = 0x2cdd3318;
        puStack_20c = (uint *)uVar19;
        piVar7 = (int *)FUN_0ca4ef40(3,0,0x2cc711c0,0x2cc6f468);
        return piVar7;
      }
      if (cRam20109581 != '\0') {
        FUN_0c9005fc(&uStack_188,0x15);
        if (1 < (uStack_188 & 0xff)) {
          uStack_210 = 0x2cdd3318;
          FUN_0ca4ef40(3,0,0x2cc71164,0x2cc6f468);
          uVar15 = 0xe2;
          goto code_r0x0c6df97c;
        }
      }
      uVar19 = FUN_0c8a60d0();
      if (((uVar19 < 5) && (FUN_0c9005fc(&uStack_188,0x15), (byte)uStack_188 < 2)) &&
         (cRam201094a0 != '\0')) {
        uStack_210 = 0x2cdd3318;
        puStack_20c = (uint *)0x5;
        FUN_0ca4ef40(3,0,0x2cc71190,0x2cc6f468);
code_r0x0c6dfab6:
        uVar15 = 0xe9;
      }
      else {
        if ((cRam20109581 != '\0') || (bRam200dda34 != 0xff)) {
          iVar13 = FUN_0c6dca70();
          if (iVar13 != 0) {
            FUN_0c6d9b7c(1);
          }
code_r0x0c6deef6:
          if (cRam20109581 != '\0') {
            FUN_0c6dcac0();
          }
          FUN_0c6dcf90(1);
          uStack_210 = 0xc6dd13d;
          puStack_20c = (uint *)0x0;
          piVar7 = (int *)FUN_0c987014(iVar8,0x2cc6f468,0);
          return piVar7;
        }
        iVar13 = FUN_0c6dca70();
        if (iVar13 == 0) goto code_r0x0c6deef6;
        FUN_0c6d9b7c(2);
        uVar15 = 0xe2;
      }
    }
code_r0x0c6df97c:
    iVar8 = 0;
    goto code_r0x0c6dd094;
  case 1:
    uVar19 = (uint)(byte)pcVar16[0xc];
    uVar23 = (uint)(byte)pcVar16[0xe];
    bVar1 = pcVar16[0x10];
    uStack_210 = 0x2cdd32e8;
    puStack_20c = (uint *)uVar19;
    uStack_208 = uVar23;
    uStack_204 = (uint)bVar1;
    FUN_0ca4ef40(6,0,0x2cc711e4,0x2cc6f468);
    if (uVar19 != 0) {
      if (uVar19 == 1) {
        FUN_0c6d9aa8();
        cRam20109581 = '\0';
        FUN_0c6dc384();
        uStack_188 = 0;
        uStack_184 = 0;
        uStack_17c = 0x2cbc4d90;
        bStack_178 = 0;
        bStack_177 = 0;
        uStack_176 = 0;
        uStack_175 = uStack_175 & 0xffffff00;
        cRam20109571 = '\0';
        uStack_180 = 0;
        piVar7 = (int *)FUN_0c8fb0e8(&uStack_188);
        if (uVar23 == 8) {
          piVar7 = (int *)FUN_0c6dbeb4(0xc6dcb11,0);
          return piVar7;
        }
        return piVar7;
      }
      if (uVar19 == 2) {
        if (cRam201094a0 != '\0') {
          cRam201094a0 = '\0';
        }
        FUN_0c6d9acc();
        iVar8 = bRam200dda34 - 0xff;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        cRam20109581 = '\0';
        if (piRam20109420 != (int *)(iVar8 * 2)) {
          piRam20109420 = (int *)(iVar8 << 1);
          FUN_0c54c84c(0x2cc70664);
        }
        uStack_188 = 0;
        uStack_184 = 0;
        uStack_17c = 0x2cbf83b4;
        cRam20109571 = '\0';
        uStack_180 = 0;
        bStack_178 = 0;
        bStack_177 = 0;
        uStack_176 = 0;
        uStack_175 = uStack_175 & 0xffffff00;
        piVar7 = (int *)FUN_0c8fb0e8(&uStack_188);
        return piVar7;
      }
      if (cRam201094a0 != '\0') {
        cRam201094a0 = '\0';
      }
      FUN_0c6d9aa8();
      iVar8 = bRam200dda34 - 0xff;
      if (iVar8 != 0) {
        iVar8 = 1;
      }
      cRam20109581 = '\0';
      piVar7 = piRam20109420;
      if (piRam20109420 != (int *)(iVar8 * 2)) {
        piRam20109420 = (int *)(iVar8 << 1);
        piVar7 = (int *)FUN_0c54c84c(0x2cc70664);
      }
      cRam20109571 = '\0';
      return piVar7;
    }
    FUN_0c9005fc(&uStack_188,0x15);
    if (1 < (uStack_188 & 0xff)) {
      uStack_210 = 0x2cdd32e8;
      FUN_0ca4ef40(6,0,0x2cc71218,0x2cc6f468);
      uVar15 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc71240,uVar15);
      FUN_0c1feff0(uVar15);
      goto code_r0x0c6df97a;
    }
    uVar19 = FUN_0c8a60d0();
    if (uVar19 < 5) {
      FUN_0c9005fc(&uStack_188,0x15);
      if ((byte)uStack_188 < 2) {
        uStack_210 = 0x2cdd32e8;
        puStack_20c = (uint *)0x5;
        FUN_0ca4ef40(3,0,0x2cc71274,0x2cc6f468);
        cRam201094a0 = '\x01';
        FUN_0c6d9bc4();
        goto code_r0x0c6dfab6;
      }
    }
    cRam201094a0 = '\0';
    if (uVar23 == 8) {
      FUN_0c6dbe84();
    }
    iVar8 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4a338,0x2cc4b7e4,0);
    if (iVar8 != 0) {
      iVar13 = FUN_0c1ff808(iVar8,0x2cc4ae38);
      if ((iVar13 != 0) && (iVar13 = FUN_0c200248(), iVar13 != 0)) {
        FUN_0c1feff0(iVar8);
        if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x6c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar7 = (int *)(**(code **)(iRam20109408 + 0x6c))(2);
          return piVar7;
        }
        return (int *)0x2;
      }
      FUN_0c1feff0(iVar8);
    }
    cRam20109581 = '\x01';
    FUN_0c6dc384();
    if (bVar1 == 0) {
      piVar7 = (int *)FUN_0c6d9aa8();
      if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x54) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar7 = (int *)(**(code **)(iRam20109408 + 0x54))();
        return piVar7;
      }
      return piVar7;
    }
    FUN_0c9005fc(&uStack_188,0x15);
    if ((uStack_188 & 0xff) < 2) {
      cRam20109571 = '\0';
      iVar8 = FUN_0c54c948(0x2cbcc124);
      if (iVar8 << 0x16 < 0) {
        cRam20109571 = '\x01';
      }
      FUN_0c6d9a60();
      piVar9 = (int *)FUN_0c6e00c8();
      if (piVar9 == (int *)0x0) {
        return (int *)0x0;
      }
      piVar7 = (int *)ps_record_2(1,0x18);
      if (piVar7 == (int *)0x0) {
        return (int *)0xffffffff;
      }
      *piVar7 = (int)piVar9;
      piVar7[1] = 0xc6dcb49;
      piVar7[2] = 0xc6de58d;
      piVar7[3] = 0;
      iVar13 = 0xc6da079;
      iVar8 = 0xc6da0b9;
      piVar7[4] = -1;
code_r0x0c6e325c:
      iVar20 = iRam201098c8;
      if ((iRam201098c8 == 0) || (piVar9 = (int *)ps_record_2(1,0x14), piVar9 == (int *)0x0)) {
        piVar7 = (int *)0xffffffff;
      }
      else {
        piVar9[2] = iVar8;
        piVar9[3] = iVar13;
        piVar9[4] = (int)piVar7;
        FUN_0ca4584c(iVar20);
        iVar8 = iRam201098c8;
        iVar13 = *(int *)(iRam201098c8 + 0x40);
        *piVar9 = iRam201098c8 + 0x3c;
        piVar9[1] = iVar13;
        **(int **)(iVar8 + 0x40) = (int)piVar9;
        *(int **)(iVar8 + 0x40) = piVar9;
        FUN_0ca458a8();
        FUN_0ca46318(iRam201098c8 + 0x1c);
        piVar7 = (int *)0x0;
      }
      return piVar7;
    }
    uStack_210 = 0x2cdd32e8;
    FUN_0ca4ef40(3,0,0x2cc712a4,0x2cc6f468);
    goto code_r0x0c6dc384;
  case 2:
    func_0x0c595e30(acStack_650,pcVar16 + 0xc,0x48);
    FUN_0c6dc040(acStack_650);
    if ((iStack_64c != 0) && (iStack_648 != 0)) {
      iVar8 = func_0x0c597140(iStack_64c,0x2cc6fb04);
      if (((iVar8 == 0) || (iVar8 = func_0x0c597140(iStack_64c,0x2cc6fa54), iVar8 == 0)) &&
         (puStack_60c != (ushort *)0x0)) {
        uVar19 = (uint)*puStack_60c;
        if (uVar19 != 0x14) {
          uStack_658 = 0x2cdd3288;
          uStack_654 = uVar19;
          FUN_0ca4ef40(4,0,0x2cc70fa0,0x2cc6f468);
          uVar19 = (uint)*puStack_60c;
        }
        FUN_0ca42cbc(0x2cc70fd0,puStack_60c + 1,uVar19);
      }
      FUN_0c6dcc80(auStack_608,acStack_650);
      if ((uStack_614 < 2) || (**(char **)(iStack_610 + 4) == '\0')) {
        iVar8 = func_0x0c597140(iStack_64c,0x2cc6fb04);
      }
      else {
        uStack_47c = FUN_0c6d9fc4();
        iVar8 = func_0x0c597140(iStack_64c,0x2cc6fb04);
      }
      if ((iVar8 == 0) || (iVar8 = func_0x0c597140(iStack_64c,0x2cc6fa54), iVar8 == 0)) {
        FUN_0c6e2088(auStack_608);
      }
      else {
        FUN_0c6e1ec8(iStack_64c,auStack_608);
      }
      if (acStack_650[0] == '\x01') {
        FUN_0c6dc3c8(auStack_3f8,acStack_650);
        FUN_0c6e29e4(iStack_64c,auStack_3f8);
      }
      iVar8 = FUN_0c6db514(iStack_64c);
      if ((iVar8 == 0) && (iVar8 = FUN_0c6e28ec(), iVar8 == 0)) {
        FUN_0c6dcb58();
      }
      FUN_0c6d99a8(0);
      if (cRam20109571 == '\0') {
        FUN_0c6d9b48(auStack_588,uStack_480);
      }
      else {
        FUN_0c6d9b14();
      }
      iVar8 = bRam200dda34 - 0xff;
      if (iVar8 != 0) {
        iVar8 = 1;
      }
      cRam20109581 = 0;
      if (piRam20109420 != (int *)(iVar8 * 2)) {
        piRam20109420 = (int *)(iVar8 << 1);
        FUN_0c54c84c(0x2cc70664);
      }
      piVar7 = (int *)FUN_0c6dcbe0(1,uStack_480);
      return piVar7;
    }
    uStack_658 = 0x2cdd3264;
    FUN_0ca4ef40(3,0,0x2cc70d2c,0x2cc6f468);
    iVar8 = bRam200dda34 - 0xff;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    piVar7 = (int *)(iVar8 << 1);
    if (piRam20109420 == (int *)(iVar8 * 2)) {
      cRam20109581 = 0;
      return piRam20109420;
    }
    goto code_r0x0c54c84c;
  case 3:
    iVar8 = *(int *)(pcVar16 + 0xc);
    if (iVar8 == 0) {
      return piVar7;
    }
    uStack_228 = 0x2cdd3230;
    iStack_224 = iVar8;
    FUN_0ca4ef40(6,0,0x2cc70e48,0x2cc6f468);
    iVar13 = func_0x0c597140(iVar8,0x2cc6fb04);
    if ((iVar13 == 0) || (iVar13 = func_0x0c597140(iVar8,0x2cc6fa54), iVar13 == 0)) {
      uStack_228 = 0x2cdd3230;
      iStack_224 = iVar8;
      FUN_0ca4ef40(6,0,0x2cc70e64,0x2cc6f468);
      iVar8 = bRam200dda34 - 0xff;
      if (iVar8 != 0) {
        iVar8 = 1;
      }
      piVar7 = (int *)(iVar8 << 1);
      if (piRam20109420 == (int *)(iVar8 * 2)) {
        cRam20109581 = '\0';
        return piRam20109420;
      }
      goto code_r0x0c54c84c;
    }
    puVar21 = (undefined4 *)ps_record_2(1,0x84);
    if (puVar21 != (undefined4 *)0x0) {
      iVar13 = FUN_0c6e22b4(iVar8,auStack_220);
      if (iVar13 == 0) {
        *puVar21 = uStack_98;
        FUN_0ca4ecfc(puVar21 + 1,auStack_120,0x80);
      }
      piVar7 = (int *)FUN_0c6dbde8(iVar8,0xc6dcfe1,puVar21);
      return piVar7;
    }
code_r0x0c6dc384:
    cRam20109581 = 0;
    iVar8 = bRam200dda34 - 0xff;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    piVar7 = (int *)(iVar8 << 1);
    if (piRam20109420 == (int *)(iVar8 << 1)) {
      return piRam20109420;
    }
code_r0x0c54c84c:
    piRam20109420 = piVar7;
    cRam20109581 = 0;
    FUN_0ca46938(&uStack_30,0x20,0x2ccb3144,piRam20109420);
    iVar8 = FUN_0ca3ffd0(0x2cc70664);
    if (iVar8 == 0) {
      iVar8 = func_0x0c5975d8(&uStack_30);
      piVar7 = (int *)FUN_0c54bd98(0x2cc70664,&uStack_30,iVar8 + 1,0);
      return piVar7;
    }
    piVar7 = (int *)FUN_0ca40044(0x2cc70664,&uStack_30,1);
    if (-1 < (int)piVar7) {
      return piVar7;
    }
    piVar7 = (int *)FUN_0ca40254();
    return (int *)-*piVar7;
  case 4:
    iVar8 = bRam200dda34 - 0xff;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    piVar7 = (int *)(iVar8 << 1 | 1);
    cRam20109581 = 1;
    if (piVar7 != piRam20109420) {
      piRam20109420 = piVar7;
      FUN_0c54c84c(0x2cc70664);
    }
    uVar19 = (uint)*(ushort *)(pcVar16 + 0xc);
    pcVar16 = *(char **)(pcVar16 + 0x10);
    FUN_0ca4ef40(6,0,0x2cc70d08,0x2cc6f468,0x2cdd3204,uVar19);
    func_0x0c596e18(auStack_660,0,0x40);
    iVar8 = FUN_0c6e283c(auStack_660,0x40);
    FUN_0c6e1e6c();
    if (uVar19 == 0) {
      FUN_0c6e29a0();
      if (iVar8 == 0) {
        FUN_0ca4ef40(4,0,0x2cc70d88,0x2cc6f468,0x2cdd3204,auStack_660);
        FUN_0c6e29a0();
      }
    }
    else {
      if (iVar8 == 0) {
        uVar23 = 0;
        uVar24 = 0;
        bVar3 = false;
        do {
          while ((FUN_0c6dc040(pcVar16), *(int *)(pcVar16 + 4) == 0 || (*(int *)(pcVar16 + 8) == 0))
                ) {
            FUN_0ca4ef40(3,0,0x2cc70d2c,0x2cc6f468,0x2cdd3264);
LAB_0c6dda14:
            uVar24 = uVar24 + 1;
            pcVar16 = pcVar16 + 0x48;
            if (uVar19 == uVar24) goto LAB_0c6dda96;
          }
          iVar8 = func_0x0c597140(auStack_660);
          if (iVar8 == 0) {
            bVar3 = true;
          }
          uVar6 = FUN_0c6db580(*(undefined4 *)(pcVar16 + 4));
          uVar23 = uVar6 & 0xff | uVar23;
          FUN_0c6dcc80(auStack_620,pcVar16);
          if ((1 < *(ushort *)(pcVar16 + 0x3c)) &&
             (**(char **)(*(int *)(pcVar16 + 0x40) + 4) != '\0')) {
            uStack_494 = FUN_0c6d9fc4();
          }
          iVar8 = *(int *)(pcVar16 + 4);
          if (iVar8 == 0) {
            FUN_0c6e1ec8(0,auStack_620);
LAB_0c6dda72:
            cVar32 = *pcVar16;
          }
          else {
            iVar13 = func_0x0c597140(iVar8,0x2cc6fb04);
            if ((iVar13 != 0) && (iVar8 = func_0x0c597140(iVar8,0x2cc6fa54), iVar8 != 0)) {
              FUN_0c6e1ec8(*(undefined4 *)(pcVar16 + 4),auStack_620);
              goto LAB_0c6dda72;
            }
            FUN_0c6e2088(auStack_620);
            cVar32 = *pcVar16;
          }
          if (cVar32 != '\x01') goto LAB_0c6dda14;
          FUN_0c6dc3c8(auStack_410,pcVar16);
          uVar24 = uVar24 + 1;
          FUN_0c6e29e4(*(undefined4 *)(pcVar16 + 4),auStack_410);
          pcVar16 = pcVar16 + 0x48;
        } while (uVar19 != uVar24);
LAB_0c6dda96:
        if (!bVar3) {
          FUN_0ca4ef40(4,0,0x2cc70d88,0x2cc6f468,0x2cdd3204,auStack_660);
          FUN_0c6e29a0();
        }
      }
      else {
        uVar24 = 0;
        uVar23 = 0;
        do {
          while ((FUN_0c6dc040(pcVar16), *(int *)(pcVar16 + 4) == 0 || (*(int *)(pcVar16 + 8) == 0))
                ) {
            FUN_0ca4ef40(3,0,0x2cc70d2c,0x2cc6f468,0x2cdd3264);
LAB_0c6dd8f2:
            uVar24 = uVar24 + 1;
            pcVar16 = pcVar16 + 0x48;
            if (uVar19 == uVar24) goto LAB_0c6dd96e;
          }
          uVar6 = FUN_0c6db580();
          uVar23 = uVar6 & 0xff | uVar23;
          FUN_0c6dcc80(auStack_620,pcVar16);
          if ((1 < *(ushort *)(pcVar16 + 0x3c)) &&
             (**(char **)(*(int *)(pcVar16 + 0x40) + 4) != '\0')) {
            uStack_494 = FUN_0c6d9fc4();
          }
          iVar8 = *(int *)(pcVar16 + 4);
          if (iVar8 == 0) {
            FUN_0c6e1ec8(0,auStack_620);
LAB_0c6dd948:
            cVar32 = *pcVar16;
          }
          else {
            iVar13 = func_0x0c597140(iVar8,0x2cc6fb04);
            if ((iVar13 != 0) && (iVar8 = func_0x0c597140(iVar8,0x2cc6fa54), iVar8 != 0)) {
              FUN_0c6e1ec8(*(undefined4 *)(pcVar16 + 4),auStack_620);
              goto LAB_0c6dd948;
            }
            FUN_0c6e2088(auStack_620);
            cVar32 = *pcVar16;
          }
          if (cVar32 != '\x01') goto LAB_0c6dd8f2;
          FUN_0c6dc3c8(auStack_410,pcVar16);
          uVar24 = uVar24 + 1;
          FUN_0c6e29e4(*(undefined4 *)(pcVar16 + 4),auStack_410);
          pcVar16 = pcVar16 + 0x48;
        } while (uVar19 != uVar24);
      }
LAB_0c6dd96e:
      iVar8 = FUN_0c6e28ec();
      if (iVar8 == 0) {
        FUN_0c6dcb58();
      }
      if (uVar23 != 0) {
        uVar19 = FUN_0c54c948(0x2cc6fb48,0);
        if (uVar23 != uVar19) {
          FUN_0ca4ef40(6,0,0x2cc70d58,0x2cc6f468,0x2cdd3204,uVar19,uVar23);
          FUN_0c6dbe3c(uVar23,0);
        }
        goto LAB_0c6dd9b6;
      }
    }
    FUN_0c54bedc(0x2cc6fb48);
LAB_0c6dd9b6:
    piVar7 = (int *)FUN_0c6d99a8(0);
    iVar8 = bRam200dda34 - 0xff;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    cRam20109581 = 0;
    if (piRam20109420 != (int *)(iVar8 * 2)) {
      piRam20109420 = (int *)(iVar8 << 1);
      piVar7 = (int *)FUN_0c54c84c(0x2cc70664);
    }
    return piVar7;
  case 5:
    puStack_20c = *(uint **)(pcVar16 + 0xc);
    if (puStack_20c == (uint *)0x0) {
      puStack_20c = (uint *)0x2cc9bdb4;
    }
    uStack_210 = 0x2cdd31ec;
    piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc712d4,0x2cc6f468);
    break;
  case 6:
    puStack_20c = *(uint **)(pcVar16 + 0xc);
    if (puStack_20c == (uint *)0x0) {
      puStack_20c = (uint *)0x2cc9bdb4;
    }
    uStack_210 = 0x2cdd31d4;
    piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc71300,0x2cc6f468);
    break;
  case 7:
    iVar8 = *(int *)(pcVar16 + 0xc);
    uVar19 = *(uint *)(pcVar16 + 0x10);
    uVar34 = FUN_0ca9d318(uVar19 % 100,param_2,uVar19 * 0x51eb851f);
    uVar34 = FUN_0ca9d40c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0x47ae147b,0x3f847ae1);
    uVar33 = FUN_0ca9d318(uVar19 / 100);
    uVar34 = FUN_0ca9d0a0((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar33,
                          (int)((ulonglong)uVar33 >> 0x20));
    uStack_238 = uVar19;
    uStack_230 = uVar34;
    if (iVar8 != 0) {
      uStack_240 = 0x2cdd31c0;
      iStack_23c = iVar8;
      FUN_0ca4ef40(6,0,0x2cc70b08,0x2cc6f468);
      iVar13 = FUN_0c6e22b4(iVar8,&uStack_228);
      if (iVar13 == 0) {
        uStack_a8 = uVar34;
        iVar8 = FUN_0c6e1ec8(iVar8,&uStack_228);
        if (iVar8 == 0) {
          FUN_0c6dd094(7,0xe0);
          piVar7 = (int *)FUN_0c6d99a8(3,0);
          return piVar7;
        }
      }
      piVar7 = (int *)FUN_0c6dd094(7,0xe2);
      return piVar7;
    }
    iStack_23c = 0x2cc9bdb4;
    uStack_240 = 0x2cdd31c0;
    FUN_0ca4ef40(6,0,0x2cc70b08,0x2cc6f468);
    uVar15 = 0xe2;
    iVar8 = 7;
code_r0x0c6dd094:
    uStack_1d8 = 0x2cdd3338;
    uStack_1cc = (uint *)0x0;
    uStack_1d4 = iVar8;
    uStack_1d0 = uVar15;
    FUN_0ca4ef40(6,0,0x2cc70ab8,0x2cc6f468);
    func_0x0c596e18((int)&uStack_1c4 + 2,0,0x4a);
    piVar7 = (int *)ps_record_2(1,8);
    if (piVar7 == (int *)0x0) {
      return (int *)0x0;
    }
    *(char *)(piVar7 + 1) = '\0';
    *(char *)((int)piVar7 + 5) = (char)uVar15;
    ((char *)((int)piVar7 + 6))[0] = '\0';
    ((char *)((int)piVar7 + 6))[1] = '\0';
    *piVar7 = 6;
    func_0x0c596e18(&bStack_178,0,0x160);
    bStack_178 = 5;
    uStack_176 = 7;
    uStack_175 = uStack_175 & 0xffffff00;
    cVar30 = SCARRY4((int)&uStack_1c8,4);
    cVar31 = '\0';
    uStack_1c4 = CONCAT22(uStack_1c4._2_2_,1);
    bStack_177 = (byte)iVar8;
    cStack_1c0 = (char)piVar7;
    uStack_1bf = (undefined1)((uint)piVar7 >> 8);
    uStack_1be = (undefined2)((uint)piVar7 >> 0x10);
    func_0x0c595e30(&uStack_170,&uStack_1c4);
    FUN_0c8ee6ac(&bStack_178,0,0);
FUN_0ca56d98:
    piVar9 = piRam20133f48;
    pcVar16 = (char *)0x20133f48;
    if (piVar7 == (int *)0x0) {
      return piRam20133f48;
    }
    ppcVar28 = (char **)&stack0xfffffff0;
    iVar8 = FUN_0ca57a5c();
    if (iVar8 == 0) {
      uVar15 = 0xca56dc5;
      uVar34 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar8 = (int)((ulonglong)uVar34 >> 0x20);
      piVar10 = (int *)uVar34;
      if (cVar31 != cVar30) goto code_r0x0ca56e66;
      ppcVar27 = &pcStack_28;
      piVar26 = (int *)(piVar10[1] & 0xfffffffc);
      pcStack_28 = pcVar16;
      if ((piVar10[1] & 1U) == 0) {
        if ((int *)0xf < piVar26) {
          piVar7 = (int *)piVar10[3];
          piVar9 = (int *)piVar7[2];
          if (piVar9 != piVar10) goto LAB_0ca56e2e;
          piVar7 = (int *)piVar7[1];
          if (piVar26 < (int *)((uint)piVar7 & 0xfffffffc)) goto LAB_0ca56e36;
          piVar7 = (int *)piVar9[2];
          if (piVar7 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar8 = (int)((ulonglong)uVar34 >> 0x20);
          *(char **)(iVar8 + 0x14) = (char *)(*(int *)(iVar8 + 0x14) + (int)piVar26);
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          piVar7 = *(int **)((int)uVar34 + 4);
          if (*(int **)(iVar8 + 0xc) < piVar7) {
            *(int **)(iVar8 + 0xc) = piVar26;
          }
          return piVar7;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((int *)0x7 < piVar26) {
        piVar7 = (int *)(*(int *)(iVar8 + 8) + 1);
        *(int **)(iVar8 + 8) = piVar7;
        *(char **)(iVar8 + 0x10) = (char *)(*(int *)(iVar8 + 0x10) + (int)piVar26);
        return piVar7;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar34 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (int *)piVar7[3];
        cVar32 = SBORROW4((int)unaff_r6,(int)piVar9);
        if (unaff_r6 == piVar9) {
          if ((uint)piVar7[1] < 4) goto LAB_0ca56e04;
          piVar7 = (int *)(piVar7[1] & 0xfffffffc);
          cVar32 = SBORROW4((int)piVar7,(int)piVar26);
          if (piVar26 <= piVar7) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar31 = '\0';
        uVar15 = 0xca56e63;
        uVar34 = FUN_0ca3dfe4(0x2ccfdb94);
        ppcVar28 = ppcVar27;
        if (cVar31 != cVar32) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar8 = (int)((ulonglong)uVar34 >> 0x20);
        piVar10 = (int *)uVar34;
        *(undefined4 *)((int)ppcVar28 + -4) = uVar15;
        *(char ***)((int)ppcVar28 + -8) = ppcVar28;
        *(int **)((int)ppcVar28 + -0xc) = unaff_r6;
        *(int **)((int)ppcVar28 + -0x10) = piVar9;
        *(int **)((int)ppcVar28 + -0x14) = piVar7;
        piVar7 = (int *)0x0;
        ppcVar27 = (char **)((int)ppcVar28 + -0x50);
        *(undefined4 *)((int)ppcVar28 + -0x4c) = 0;
        *(undefined4 *)((int)ppcVar28 + -0x48) = 0;
        *(undefined4 *)((int)ppcVar28 + -0x44) = 0;
        *(undefined4 *)((int)ppcVar28 + -0x40) = 0;
        *(undefined4 *)((int)ppcVar28 + -0x3c) = 0;
        *(undefined4 *)((int)ppcVar28 + -0x38) = 0;
        *(undefined4 *)((int)ppcVar28 + -0x50) = 0;
        FUN_0ca56f38(iVar8);
        FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)ppcVar28 + -0x50));
        iVar13 = *(int *)(iVar8 + 0x14);
        *(int *)((int)ppcVar28 + -0x40) = *(int *)((int)ppcVar28 + -0x40) + 0x170;
        iVar20 = *(int *)(iVar8 + 0x18);
        uVar15 = *(undefined4 *)(iVar8 + 0x164);
        *(int *)((int)ppcVar28 + -0x50) = iVar13 + 0x170;
        *(int *)((int)ppcVar28 + -0x38) = iVar20 + 0x170;
        FUN_0ca56148((undefined1 *)((int)ppcVar28 + -0x34),uVar15);
        piVar26 = (int *)(*(int *)((int)ppcVar28 + -0x40) + *(int *)((int)ppcVar28 + -0x3c));
        cVar32 = SBORROW4((int)piVar26,(int)*(int **)((int)ppcVar28 + -0x50));
        *(int *)((int)ppcVar28 + -0x40) =
             *(int *)((int)ppcVar28 + -0x40) - *(int *)((int)ppcVar28 + -0x20);
        *(int *)((int)ppcVar28 + -0x3c) =
             *(int *)((int)ppcVar28 + -0x20) + *(int *)((int)ppcVar28 + -0x3c);
        if (piVar26 == *(int **)((int)ppcVar28 + -0x50)) {
          iVar8 = *(int *)((int)ppcVar28 + -0x4c);
          iVar13 = *(int *)((int)ppcVar28 + -0x48);
          iVar20 = *(int *)((int)ppcVar28 + -0x44);
          *piVar10 = *(int *)((int)ppcVar28 + -0x50);
          piVar10[1] = iVar8;
          piVar10[2] = iVar13;
          piVar10[3] = iVar20;
          iVar8 = *(int *)((int)ppcVar28 + -0x3c);
          iVar13 = *(int *)((int)ppcVar28 + -0x38);
          piVar10[4] = *(int *)((int)ppcVar28 + -0x40);
          piVar10[5] = iVar8;
          piVar10[6] = iVar13;
          return piVar10;
        }
        uVar29 = 0xca56ef3;
        uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        piVar9 = (int *)0x0;
        if (cVar32 == '\0') {
          *(undefined4 *)((int)ppcVar28 + -0x54) = uVar29;
          *(undefined1 **)((int)ppcVar28 + -0x58) = (undefined1 *)((int)ppcVar28 + -0x50);
          *(undefined4 *)((int)ppcVar28 + -0x5c) = 0;
          FUN_0ca5553c(uVar15,(undefined1 *)((int)ppcVar28 + -0x7c));
          *(undefined4 *)((int)ppcVar28 + -0x88) = *(undefined4 *)((int)ppcVar28 + -0x6c);
          *(undefined4 *)((int)ppcVar28 + -0x8c) = *(undefined4 *)((int)ppcVar28 + -0x78);
          *(undefined4 *)((int)ppcVar28 + -0x90) = *(undefined4 *)((int)ppcVar28 + -0x74);
          *(undefined4 *)((int)ppcVar28 + -0x94) = *(undefined4 *)((int)ppcVar28 + -0x7c);
          *(undefined4 *)((int)ppcVar28 + -0x98) = *(undefined4 *)((int)ppcVar28 + -0x70);
          piVar7 = (int *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return piVar7;
        }
      } while( true );
    }
    if (piVar9[0x59] != 0) {
      piVar10 = (int *)FUN_0ca55ee0();
      if (-1 < (int)piVar10) {
        return piVar10;
      }
    }
    iVar8 = FUN_0ca42594(piVar9);
    if (iVar8 < 0) {
      pcVar11 = (char *)0x0;
      piVar10 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(piVar9,piVar7);
      uVar19 = piVar7[-1];
      unaff_r6 = (int *)(uVar19 & 1);
      if (unaff_r6 == (int *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar16 = (char *)0x2ce28000;
        pcStack_4c = pcStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        piStack_60 = piVar7;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar8 = FUN_0ca42720(piVar9);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return piVar7;
      }
      piVar7[-1] = uVar19 & 0xfffffffe;
      pcVar11 = (char *)(uVar19 & 0xfffffffc);
      piVar10 = piVar7 + -2;
      piVar9[7] = piVar9[7] - (int)pcVar11;
      piVar26 = (int *)((int)piVar10 + (int)pcVar11);
      pcVar16 = (char *)piVar26[1];
      if ((int)pcVar16 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (int *)((int)pcVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *piVar26 = (int)pcVar11;
        piVar26[1] = (uint)pcVar16 | 2;
      }
      else {
        pcVar16 = (char *)((uint)pcVar16 & 0xfffffffc);
        unaff_r6 = (int *)((int)piVar26 + (int)pcVar16);
        if (-1 < unaff_r6[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)((int)piVar26 + (int)pcVar16) != pcVar16) goto LAB_0ca56cd8;
        iVar8 = piVar26[3];
        if (iVar8 == 0) goto LAB_0ca56d04;
        iVar13 = piVar26[2];
        *(int *)(iVar8 + 8) = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 0xc) = piVar26[3];
        }
        pcVar11 = pcVar11 + (int)pcVar16;
        piVar7[-1] = piVar7[-1] & 3U | (uint)pcVar11;
        *unaff_r6 = (int)pcVar11;
        piVar26 = unaff_r6;
      }
      if (piVar7[-1] << 0x1e < 0) {
        piVar10 = (int *)((int)piVar10 - piVar7[-2]);
        pcVar16 = (char *)piVar10[1];
        unaff_r6 = (int *)((int)pcVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar7[-2] != ((uint)pcVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar8 = piVar10[3];
        if (iVar8 == 0) goto LAB_0ca56d0c;
        iVar13 = piVar10[2];
        *(int *)(iVar8 + 8) = iVar13;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 0xc) = piVar10[3];
        }
        piVar10[1] = piVar10[1] & 3U | (uint)(pcVar11 + ((uint)pcVar16 & 0xfffffffc));
        *piVar26 = (int)(pcVar11 + ((uint)pcVar16 & 0xfffffffc));
      }
      pcVar11 = (char *)piVar10[1];
      pcVar18 = (char *)((uint)pcVar11 & 0xfffffffc);
      pcVar16 = pcVar11;
      if (pcVar18 < (char *)0x10) goto LAB_0ca56cec;
      pcVar16 = (char *)((int)pcVar11 << 0x1f);
      if ((int)pcVar16 < 0) goto LAB_0ca56cf8;
      if (pcVar18 < (char *)0x400000) {
        iVar13 = (0x1f - LZCOUNT((uint)pcVar11 >> 4)) * 0x10;
        iVar8 = iVar13 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar13 = 0x120;
      }
      pcVar16 = (char *)(iVar13 + (int)piVar9);
      uVar34 = CONCAT44((char *)(iVar8 + (int)piVar9),piVar10);
      pcVar12 = (char *)(iVar8 + (int)piVar9);
      pcVar4 = *(char **)(pcVar16 + 0x34);
      if (*(char **)(pcVar16 + 0x34) == (char *)0x0) {
        iVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar11 = pcVar4;
        pcVar16 = *(char **)(pcVar11 + 4);
        if ((pcVar16 == (char *)0x0) ||
           (pcVar16 = (char *)((uint)pcVar16 & 0xfffffffc), pcVar18 <= pcVar16)) {
          *(int **)(pcVar12 + 8) = piVar10;
          piVar10[2] = (int)pcVar11;
          piVar10[3] = (int)pcVar12;
          *(int **)(pcVar11 + 0xc) = piVar10;
          goto LAB_0ca56be2;
        }
        pcVar16 = *(char **)(pcVar11 + 8);
        pcVar12 = pcVar11;
        pcVar4 = pcVar16;
      } while (pcVar16 != (char *)0x0);
    }
    *(int **)(pcVar11 + 8) = piVar10;
    piVar10[2] = (int)pcVar16;
    piVar10[3] = (int)pcVar11;
LAB_0ca56be2:
    while( true ) {
      piVar7 = (int *)FUN_0ca42720(piVar9);
      if (-1 < (int)piVar7) break;
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar34 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar34;
      *(int *)(pcVar16 + 0x34) = iVar13;
      *(int *)(iVar13 + 8) = iVar8;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar34 >> 0x20);
    }
    return piVar7;
  case 8:
    uStack_210 = 0x2cdd31ac;
    FUN_0ca4ef40(6,0,0x2cc71324,0x2cc6f468);
    pcVar16 = *(char **)(pcVar16 + 0xc);
    if ((pcVar16 != (char *)0x0) && (*pcVar16 != '\0')) {
      if ((pcVar16 == (char *)0x0) ||
         ((*pcVar16 == '\0' || (iVar8 = ps_record_2(1,0x50), iVar8 == 0)))) {
        piVar7 = (int *)0xffffffff;
      }
      else {
        FUN_0ca4ecfc(iVar8,pcVar16,0x40);
        *(undefined4 *)(iVar8 + 0x40) = 0xc6dd3f5;
        *(undefined4 *)(iVar8 + 0x44) = 0;
        *(undefined1 *)(iVar8 + 0x4c) = 0;
        piVar7 = (int *)FUN_0c6e325c(0xc6d9c29,0xc6d9be9,iVar8);
        if (piVar7 != (int *)0x0) {
          FUN_0ca57f88(iVar8);
          return piVar7;
        }
      }
      return piVar7;
    }
    func_0x0c596e18(&uStack_188,0,0x40);
    piVar7 = (int *)FUN_0c6e283c(&uStack_188,0x40);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)FUN_0c6da018(&uStack_188,0xc6dd3f5,0);
    }
    break;
  case 9:
    uStack_210 = 0x2cdd3198;
    piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc7133c,0x2cc6f468);
    break;
  case 10:
    uStack_210 = 0x2cdd3180;
    FUN_0ca4ef40(6,0,0x2cc71354,0x2cc6f468);
    func_0x0c596e18((int)&uStack_1d4 + 2,0,0x4a);
    func_0x0c596e18(&uStack_188,0,0x160);
    uStack_1d4 = CONCAT22(uStack_1d4._2_2_,10);
    uStack_188 = 0x70a05;
    uStack_1d0 = 1;
    goto code_r0x0c6deb7e;
  case 0xb:
    uStack_210 = 0x2cdd3148;
    FUN_0ca4ef40(6,0,0x2cc71388,0x2cc6f468);
    uStack_1e4 = 0;
    uStack_1e0 = 0;
    FUN_0c6e3798(&uStack_1e4);
    func_0x0c596e18((int)&uStack_1d4 + 2,0,0x4a);
    uStack_1d0 = uStack_1e4;
    uStack_1cc = (uint *)uStack_1e0;
    func_0x0c596e18(&uStack_188,0,0x160);
    uStack_188 = 0x70b05;
    uStack_1d4 = CONCAT22(uStack_1d4._2_2_,0xb);
    func_0x0c595e30(&uStack_180,&uStack_1d4,0x4c);
    FUN_0c8ee6ac(&uStack_188,0,0);
    piVar7 = (int *)FUN_0c6e394c(&uStack_1e4);
    break;
  case 0xc:
    uStack_210 = 0x2cdd3124;
    piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc713ac,0x2cc6f468);
    break;
  case 0xd:
    puVar22 = *(uint **)(pcVar16 + 0xc);
    iVar8 = *(int *)(pcVar16 + 0x14);
    uVar19 = (uint)*(ushort *)(pcVar16 + 0x10);
    uStack_208 = uVar19;
    if (puVar22 == (uint *)0x0) {
      uStack_210 = 0x2cdd3104;
      puStack_20c = (uint *)0x2cc9bdb4;
      piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc71764,0x2cc6f468);
      return piVar7;
    }
    uStack_210 = 0x2cdd3104;
    puStack_20c = puVar22;
    piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc71764,0x2cc6f468);
    if (iVar8 == 0) {
      return piVar7;
    }
    iVar13 = FUN_0c6e2714(&uStack_1d4);
    iStack_1ec = iVar13;
    if (iVar13 == 0) {
code_r0x0c6df880:
    }
    else {
      if ((int)uStack_1d4 < 1) {
        FUN_0ca57f88();
        goto code_r0x0c6df880;
      }
      iVar25 = 0;
      iVar20 = FUN_0c6e2aa0(iVar13,&uStack_188);
      if (iVar20 == 0) goto code_r0x0c6def8e;
      while (iVar25 = iVar25 + 1, iVar25 < (int)uStack_1d4) {
        while( true ) {
          iVar13 = iVar13 + 0x210;
          iVar20 = FUN_0c6e2aa0(iVar13,&uStack_188);
          if (iVar20 != 0) break;
code_r0x0c6def8e:
          if (iStack_154 < 1) {
            iVar25 = iVar25 + 1;
            if ((int)uStack_1d4 <= iVar25) goto code_r0x0c6df874;
          }
          else {
            puVar21 = &uStack_188;
            if (uVar19 == 0) {
              for (; (undefined4 *)(auStack_18a + iStack_154 * 2) != puVar21;
                  puVar21 = (undefined4 *)((int)puVar21 + 2)) {
              }
            }
            else {
              while( true ) {
                uVar23 = 0;
                do {
                  if ((*(char *)(iVar8 + uVar23 * 8) == *(char *)(puVar21 + 0xe)) &&
                     (*(char *)((int)puVar21 + 0x39) == *(char *)(iVar8 + 1 + uVar23 * 8))) {
                    if ((int)uStack_1d4 <= iVar25 + 1) {
                      bVar3 = true;
                      goto code_r0x0c6df5e0;
                    }
                    FUN_0ca57f88(iStack_1ec);
                    goto code_r0x0c6defe2;
                  }
                  uVar23 = uVar23 + 1;
                } while (uVar23 != uVar19);
                if (puVar21 == (undefined4 *)(auStack_18a + iStack_154 * 2)) break;
                puVar21 = (undefined4 *)((int)puVar21 + 2);
              }
            }
            iVar25 = iVar25 + 1;
            if ((int)uStack_1d4 <= iVar25) {
              bVar3 = false;
code_r0x0c6df5e0:
              FUN_0ca57f88(iStack_1ec);
              if (!bVar3) goto code_r0x0c6df5ec;
code_r0x0c6defe2:
              uStack_210 = 0x2cdd3104;
              puStack_20c = puVar22;
              FUN_0ca4ef40(3,0,0x2cc713d0,0x2cc6f468);
              func_0x0c596e18((int)&uStack_1d4 + 2,0,0x4a);
              func_0x0c596e18(&uStack_188,0,0x160);
              uStack_188 = 0x70d05;
              uStack_1d0 = CONCAT31(uStack_1d0._1_3_,2);
              uStack_1cc = puVar22;
              goto code_r0x0c6df416;
            }
          }
        }
      }
code_r0x0c6df874:
      FUN_0ca57f88(iStack_1ec);
    }
code_r0x0c6df5ec:
    iVar13 = FUN_0c6e3990(puVar22,iVar8,uVar19);
    if (iVar13 == 0) {
      iVar8 = 0;
    }
    uVar14 = (undefined1)iVar8;
    if (iVar13 != 0) {
      uVar14 = 10;
    }
    func_0x0c596e18((int)&uStack_1d4 + 2,0,0x4a);
    func_0x0c596e18(&uStack_188,0,0x160);
    uStack_188 = 0x70d05;
    uStack_1d4 = CONCAT22(uStack_1d4._2_2_,0xd);
    uStack_1d0 = CONCAT31(uStack_1d0._1_3_,uVar14);
    func_0x0c595e30(&uStack_180,&uStack_1d4,0x4c);
    FUN_0c8ee6ac(&uStack_188,0);
    piVar7 = (int *)FUN_0c54c764(0x2cc713fc,0);
    if (piVar7 != (int *)0x0) {
      uStack_210 = 0x2cdd3104;
      FUN_0ca4ef40(6,0,0x2cc71414,0x2cc6f468);
      FUN_0ca4ef40(6,0,0x2cc732cc,0x2cc6f468);
      func_0x0c596e18(0x2010971a,0,0x104);
      if (cRam20109710 == '\0') {
        uRam20109711 = uRam20109711 & 0xff;
      }
      else {
        if (iRam20109888 != 0) {
          iVar8 = FUN_0c6e00c8();
          if (iVar8 != 0) {
            FUN_0c9860f0(iVar8,iRam20109888);
            FUN_0c986ae0(iVar8,0,0);
          }
          iRam20109888 = 0;
        }
        cRam20109710 = '\0';
        FUN_0ca46318(0x20109870);
        FUN_0ca46318(0x20109860);
        FUN_0ca66058(uRam20109880,0);
        FUN_0ca46224(0x20109870);
        FUN_0ca46224(0x20109860);
        uRam20109711 = 0;
      }
      uRam20109718 = 0;
      uRam20109716 = 0;
      FUN_0c54c618(0x2cc713fc,0);
      FUN_0c54c84c(0x2cc714d4,0);
      FUN_0c54bedc(0x2cc732f4);
      FUN_0c54bedc(0x2cc73318);
      FUN_0c54bedc(0x2cc73334);
      FUN_0c54bedc(0x2cc73354);
      iVar8 = FUN_0c6e00c8();
      if (iVar8 != 0) {
        if (iVar8 != 0) {
          func_0x0c596e18(auStack_d8,0,0xc0);
          uStack_e0 = 0;
          bStack_c0 = 0xff;
          uStack_c8 = 0x35;
          auStack_d8[0] = 0x1b;
          iVar8 = FUN_0c9875a0(iVar8,auStack_d8,&UNK_0c9858f1,0);
          return (int *)(uint)(iVar8 < 1);
        }
        return (int *)0x6;
      }
      return (int *)0x0;
    }
    break;
  case 0xe:
    uVar19 = *(uint *)(pcVar16 + 0xc);
    iVar8 = *(int *)(pcVar16 + 0x14);
    uVar23 = (uint)*(ushort *)(pcVar16 + 0x10);
    uStack_208 = uVar23;
    if (uVar19 == 0) {
      uStack_210 = 0x2cdd30e0;
      puStack_20c = (uint *)0x2cc9bdb4;
      piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc71798,0x2cc6f468);
      return piVar7;
    }
    uStack_210 = 0x2cdd30e0;
    puStack_20c = (uint *)uVar19;
    piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc71798,0x2cc6f468);
    if (iVar8 == 0) {
      return piVar7;
    }
    iVar8 = FUN_0c6e3b00(uVar19,iVar8,uVar23);
    if (iVar8 == 0) {
      uVar19 = 0;
    }
    uVar14 = (undefined1)uVar19;
    if (iVar8 != 0) {
      uVar14 = 10;
    }
    func_0x0c596e18((int)&uStack_1d4 + 2,0,0x4a);
    func_0x0c596e18(&uStack_188,0,0x160);
    uStack_188 = 0x70e05;
    uStack_1d4 = CONCAT22(uStack_1d4._2_2_,0xd);
    uStack_1d0 = CONCAT31(uStack_1d0._1_3_,uVar14);
    goto code_r0x0c6deb7e;
  default:
    uStack_210 = 0x2cdd3328;
    puStack_20c = (uint *)(uint)bVar1;
    piVar7 = (int *)FUN_0ca4ef40(3,0,0x2cc7174c,0x2cc6f468);
    break;
  case 0x10:
    uStack_210 = 0x2cdd3168;
    piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc71370,0x2cc6f468);
    break;
  case 0x11:
    iVar8 = FUN_0c6e00c8();
    if (iVar8 == 0) {
      uStack_210 = 0x2cdd3090;
      piVar7 = (int *)FUN_0ca4ef40(3,0,0x2cc714ec,0x2cc6f468);
    }
    else {
      uStack_210 = 0x2cdd3090;
      FUN_0ca4ef40(6,0,0x2cc71510,0x2cc6f468);
      sRam20109584 = 1;
      uRam20109570 = 1;
      if (cRam201094a2 == '\0') {
        FUN_0c2809d0(uRam200fdf10,0x201094a8);
        cRam201094a2 = '\x01';
      }
      uStack_210 = 0;
      puStack_20c = (uint *)0x0;
      FUN_0c280bc0(0x201094a8,0xc6dd449,35000,0);
      FUN_0c986a34(iVar8,0,0);
      iVar13 = FUN_0c98626c(iVar8);
      if (iVar13 == 1) {
        uVar14 = 1;
code_r0x0c6dedd4:
        if (iVar8 != 0) {
          func_0x0c596e18(auStack_d8,0,0xc0);
          uStack_e0 = 0;
          uStack_c8 = 0x1e;
          auStack_d8[0] = 0x14;
          bStack_c0 = uVar14;
          iVar8 = FUN_0c9875a0(iVar8,auStack_d8,&UNK_0c9858f1,0xc6dc359);
          return (int *)(uint)(iVar8 < 1);
        }
        return (int *)0x6;
      }
      uStack_210 = 0;
      piVar7 = (int *)FUN_0c986a88(iVar8,1,0xb4,0xc6dc32d);
    }
    break;
  case 0x12:
    uStack_188 = *(uint *)(pcVar16 + 0xc);
    uStack_184 = *(uint *)(pcVar16 + 0x10);
    uStack_180 = *(uint *)(pcVar16 + 0x14);
    uStack_17c = *(uint *)(pcVar16 + 0x18);
    uVar15 = *(undefined4 *)(pcVar16 + 0x1c);
    uStack_170 = *(undefined4 *)(pcVar16 + 0x24);
    uStack_16c = *(undefined4 *)(pcVar16 + 0x28);
    bStack_178 = (byte)uVar15;
    bStack_177 = (byte)((uint)uVar15 >> 8);
    uStack_176 = (undefined1)((uint)uVar15 >> 0x10);
    uStack_175._1_3_ = (undefined3)*(undefined4 *)(pcVar16 + 0x20);
    uStack_175 = CONCAT31(uStack_175._1_3_,(char)((uint)uVar15 >> 0x18));
    uStack_171 = (undefined1)((uint)*(undefined4 *)(pcVar16 + 0x20) >> 0x18);
    uStack_168 = *(undefined4 *)(pcVar16 + 0x2c);
    uStack_164 = *(uint *)(pcVar16 + 0x30);
    uStack_160 = *(undefined4 *)(pcVar16 + 0x34);
    uStack_15c = *(undefined4 *)(pcVar16 + 0x38);
    uStack_158 = *(undefined4 *)(pcVar16 + 0x3c);
    iStack_154 = *(int *)(pcVar16 + 0x40);
    uStack_150 = *(undefined4 *)(pcVar16 + 0x44);
    uStack_14c = *(uint *)(pcVar16 + 0x48);
    iVar8 = FUN_0c6e00c8();
    if (iVar8 == 0) {
      uStack_210 = 0x2cdd3038;
      FUN_0ca4ef40(3,0,0x2cc71560,0x2cc6f468);
      piVar7 = (int *)FUN_0c6dd528(0,1,0,0);
    }
    else {
      if (cRam201094a2 == '\0') {
        FUN_0c2809d0(uRam200fdf10,0x201094a8);
        cRam201094a2 = '\x01';
      }
      uStack_210 = 0;
      puStack_20c = (uint *)0x0;
      FUN_0c280bc0(0x201094a8,0xc6dd449,35000,0);
      uStack_204 = uStack_14c & 0xff;
      uStack_210 = 0x2cdd3038;
      uStack_208 = uStack_188 >> 8 & 0xff;
      puStack_20c = (uint *)(uStack_188 & 0xff);
      FUN_0ca4ef40(6,0,0x2cc71588,0x2cc6f468);
      uStack_208 = uStack_180 & 0xff;
      uStack_210 = 0x2cdd3038;
      puStack_20c = (uint *)uStack_184;
      FUN_0ca4ef40(6,0,0x2cc715c0,0x2cc6f468);
      uStack_208 = uStack_180 >> 0x10 & 0xff;
      uStack_210 = 0x2cdd3038;
      puStack_20c = (uint *)(uStack_180 >> 8 & 0xff);
      FUN_0ca4ef40(6,0,0x2cc715ec,0x2cc6f468);
      uStack_1f8 = (uint)bStack_177;
      uStack_210 = 0x2cdd3038;
      uStack_1fc = (uint)bStack_178;
      uStack_200 = uStack_17c >> 0x18;
      uStack_204 = uStack_17c >> 0x10 & 0xff;
      uStack_208 = uStack_17c >> 8 & 0xff;
      puStack_20c = (uint *)(uStack_17c & 0xff);
      FUN_0ca4ef40(6,0,0x2cc7161c,0x2cc6f468);
      uStack_204 = uStack_164 & 0xffff;
      uStack_210 = 0x2cdd3038;
      uStack_208 = uStack_168;
      puStack_20c = (uint *)uStack_16c;
      FUN_0ca4ef40(6,0,0x2cc71640,0x2cc6f468);
      uStack_210 = 0x2cdd3038;
      uStack_1fc = uStack_150;
      uStack_200 = iStack_154;
      uStack_204 = uStack_158;
      uStack_208 = uStack_15c;
      puStack_20c = (uint *)uStack_160;
      FUN_0ca4ef40(6,0,0x2cc71678,0x2cc6f468);
      cStack_1c0 = uStack_180._1_1_;
      if (uStack_180._1_1_ == '\0') {
        uStack_1e4 = uStack_175;
        uVar2 = CONCAT11((undefined1)uStack_170,uStack_171);
      }
      else {
        uVar2 = CONCAT11(bStack_177,bStack_178);
        uStack_1e4 = uStack_17c;
      }
      uStack_1e0 = CONCAT22(uStack_1e0._2_2_,uVar2);
      func_0x0c596e18((int)&uStack_1cc + 2,0,0x32);
      uStack_1d4 = uStack_180 & 0xff;
      uStack_1d0 = uStack_188 & 0xff;
      uStack_1bf = uStack_180._2_1_;
      uStack_1cc = (uint *)CONCAT31(CONCAT21(uStack_1cc._2_2_,(undefined1)uStack_14c),
                                    uStack_188._1_1_);
      uStack_1b4 = uStack_168;
      uStack_1b0 = uStack_164 & 0xffff;
      uStack_1c8 = uStack_184;
      uStack_1b8 = uStack_16c;
      uStack_1be = (undefined2)uStack_1e4;
      uStack_1bc = (undefined2)(uStack_1e4 >> 0x10);
      uStack_1ba = (undefined2)uStack_1e0;
      uStack_1c4 = uStack_1d4;
      func_0x0c595e30(auStack_1ac,&uStack_160,uStack_1b0 << 2);
      piVar7 = (int *)FUN_0c986b34(iVar8,&uStack_1d4,0xc6dd529,0);
    }
    break;
  case 0x13:
    iVar8 = FUN_0c6e00c8();
    if (iVar8 == 0) {
      uStack_210 = 0x2cdd304c;
      piVar7 = (int *)FUN_0ca4ef40(3,0,0x2cc71524,0x2cc6f468);
    }
    else {
      uStack_210 = 0x2cdd304c;
      FUN_0ca4ef40(6,0,0x2cc7154c,0x2cc6f468);
      sRam20109584 = sRam20109584 << 8;
      uRam20109570 = 0;
      if (cRam201094a2 != '\0') {
        FUN_0c280a18(0x201094a8);
      }
      FUN_0c986a34(iVar8,0,0);
      FUN_0c986a34(iVar8,0x4c0,0);
      piVar7 = (int *)FUN_0c98626c(iVar8);
      if (piVar7 == (int *)0x1) {
        uVar14 = 0;
        goto code_r0x0c6dedd4;
      }
    }
    break;
  case 0x14:
    uVar5 = *(ushort *)(pcVar16 + 0xc);
    puStack_20c = (uint *)(uint)uVar5;
    puVar21 = *(undefined4 **)(pcVar16 + 0x10);
    uStack_210 = 0x2cdd3010;
    FUN_0ca4ef40(6,0,0x2cc716a4,0x2cc6f468);
    iVar8 = FUN_0c6e00c8();
    if (iVar8 == 0) {
      uStack_210 = 0x2cdd3010;
      piVar7 = (int *)FUN_0ca4ef40(3,0,0x2cc716c8,0x2cc6f468);
      return piVar7;
    }
    piVar7 = (int *)ps_record_2(1,0x10);
    if (piVar7 == (int *)0x0) {
      return (int *)0x0;
    }
    cVar32 = (char)uVar5;
    *piVar7 = iVar8;
    *(char *)(piVar7 + 1) = cVar32;
    iVar8 = ps_record_2(cVar32,8);
    piVar7[2] = iVar8;
    cVar31 = iVar8 < 0;
    cVar30 = '\0';
    if (iVar8 != 0) {
      if (cVar32 != '\0') {
        uVar19 = 0;
code_r0x0c6df484:
        *(char *)(iVar8 + uVar19 * 8) = (char)*puVar21;
        *(char *)(piVar7[2] + uVar19 * 8 + 1) = (char)*(undefined2 *)(puVar21 + 1);
        uStack_204 = (uint)*(byte *)(piVar7[2] + uVar19 * 8 + 1);
        iVar20 = uVar19 * 8;
        uStack_208 = (uint)*(byte *)(piVar7[2] + uVar19 * 8);
        uStack_210 = 0x2cdd3010;
        puStack_20c = (uint *)uVar19;
        FUN_0ca4ef40(6,0,0x2cc716f4,0x2cc6f468);
        iVar8 = piVar7[2];
        uVar15 = ps_record_2(*(undefined1 *)(iVar8 + iVar20 + 1),6);
        *(undefined4 *)(iVar8 + iVar20 + 4) = uVar15;
        iVar8 = piVar7[2];
        iVar13 = *(int *)(iVar8 + iVar20 + 4);
        if (iVar13 != 0) goto code_r0x0c6df4da;
        cVar30 = false;
        uVar23 = uVar19;
        if (uVar19 != 0) {
          iVar13 = 0;
          while( true ) {
            iVar8 = iVar8 + iVar13;
            iVar13 = iVar13 + 8;
            FUN_0ca57f88(*(undefined4 *)(iVar8 + 4));
            cVar30 = SBORROW4(iVar13,iVar20);
            uVar23 = iVar13 + uVar19 * -8;
            if (iVar13 == iVar20) break;
            iVar8 = piVar7[2];
          }
          iVar8 = piVar7[2];
        }
        cVar31 = (int)uVar23 < 0;
        FUN_0ca57f88(iVar8);
        goto FUN_0ca56d98;
      }
code_r0x0c6df5b4:
      FUN_0c6d9a60();
      iVar13 = 0xc6de2d1;
      iVar8 = 0xc6dcd41;
      goto code_r0x0c6e325c;
    }
    goto FUN_0ca56d98;
  case 0x15:
    uStack_210 = 0x2cdd30c0;
    FUN_0ca4ef40(6,0,0x2cc71440,0x2cc6f468);
    func_0x0c596e18((int)&uStack_1d4 + 2,0,0x4a);
    uVar19 = FUN_0c6e149c();
    uVar5 = FUN_0c6e1748(&uStack_1e4,4);
    uStack_208 = (uint)uVar5;
    uStack_210 = 0x2cdd30c0;
    puStack_20c = (uint *)uVar19;
    FUN_0ca4ef40(6,0,0x2cc71464,0x2cc6f468);
    func_0x0c596e18(&uStack_188,0,0x160);
    uStack_1d4 = CONCAT22(uStack_1d4._2_2_,0x13);
    uStack_1d0 = CONCAT31(uStack_1d0._1_3_,(char)uVar19);
    uStack_188 = 0x71505;
    uStack_1d0 = CONCAT22(uVar5,(undefined2)uStack_1d0);
    uStack_1cc = &uStack_1e4;
code_r0x0c6deb7e:
    func_0x0c595e30(&uStack_180,&uStack_1d4,0x4c);
    piVar7 = (int *)FUN_0c8ee6ac(&uStack_188,0);
    break;
  case 0x16:
    bVar1 = pcVar16[0xc];
    uVar19 = (uint)bVar1;
    uVar23 = (uint)*(ushort *)(pcVar16 + 0xe);
    uVar15 = *(undefined4 *)(pcVar16 + 0x10);
    uStack_210 = 0x2cdd30a0;
    puStack_20c = (uint *)uVar19;
    uStack_208 = uVar23;
    FUN_0ca4ef40(6,0,0x2cc7149c,0x2cc6f468);
    FUN_0c54c618(0x2cc713fc,(int)(char)bVar1);
    FUN_0c54c84c(0x2cc714d4,uVar23);
    FUN_0c6e112c(uVar15,uVar23,uVar19);
    uStack_180 = 0;
    uStack_17c = 0;
    bStack_178 = 0;
    bStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_171 = 0;
    uStack_188 = 5;
    uStack_184 = uVar19;
    uVar34 = FUN_0ca4fa14(0);
    uVar15 = (undefined4)((ulonglong)uVar34 >> 0x20);
    uStack_208 = 6;
    uStack_210 = 0;
    puStack_20c = &uStack_188;
    FUN_0c8fa7bc(8,uVar15,(int)uVar34,uVar15);
    uStack_180 = 0;
    uStack_17c = 0;
    bStack_178 = 0;
    bStack_177 = 0;
    uStack_176 = 0;
    uStack_175 = 0;
    uStack_171 = 0;
    uStack_188 = 6;
    uStack_184 = uVar23;
    uVar34 = FUN_0ca4fa14(0);
    uVar15 = (undefined4)((ulonglong)uVar34 >> 0x20);
    uStack_208 = 6;
    uStack_210 = 0;
    puStack_20c = &uStack_188;
    FUN_0c8fa7bc(8,uVar15,(int)uVar34,uVar15);
    if (uVar19 != 0) {
      FUN_0c6e3e98();
    }
    FUN_0c6d99a8(0);
    func_0x0c596e18((int)&uStack_1d4 + 2,0,0x4a);
    func_0x0c596e18(&uStack_188,0,0x160);
    uStack_188 = 0x71605;
code_r0x0c6df416:
    uStack_1d4 = CONCAT22(uStack_1d4._2_2_,0xd);
    func_0x0c595e30(&uStack_180,&uStack_1d4,0x4c);
    piVar7 = (int *)FUN_0c8ee6ac(&uStack_188,0);
  }
  return piVar7;
code_r0x0c6df4da:
  uVar23 = 0;
  if (*(char *)(iVar8 + iVar20 + 1) != '\0') {
    while( true ) {
      iVar8 = *(int *)(puVar21[2] + uVar23 * 4);
      *(undefined4 *)(iVar13 + uVar23 * 6) = *(undefined4 *)(iVar8 + 2);
      *(undefined2 *)(iVar13 + uVar23 * 6 + 4) = *(undefined2 *)(iVar8 + 6);
      iVar8 = *(int *)(piVar7[2] + iVar20 + 4);
      iVar13 = iVar8 + uVar23 * 6;
      uStack_1f4 = (uint)*(byte *)(iVar13 + 5);
      uStack_1f8 = (uint)*(byte *)(iVar13 + 4);
      uStack_1fc = (uint)*(byte *)(iVar13 + 3);
      uStack_200 = (uint)*(byte *)(iVar13 + 2);
      uStack_204 = (uint)*(byte *)(iVar13 + 1);
      uStack_208 = (uint)*(byte *)(iVar8 + uVar23 * 6);
      uStack_210 = 0x2cdd3010;
      puStack_20c = (uint *)uVar23;
      FUN_0ca4ef40(6,0,0x2cc7171c,0x2cc6f468);
      iVar8 = piVar7[2];
      uVar23 = uVar23 + 1;
      if ((int)(uint)*(byte *)(iVar8 + iVar20 + 1) <= (int)uVar23) break;
      iVar13 = *(int *)(iVar8 + iVar20 + 4);
    }
  }
  uVar19 = uVar19 + 1;
  puVar21 = puVar21 + 3;
  if ((int)(uint)*(byte *)(piVar7 + 1) <= (int)uVar19) goto code_r0x0c6df5b4;
  goto code_r0x0c6df484;
}


